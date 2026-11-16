#include "PlayerCharacter.h"

APlayerCharacter::APlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = false;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(RootComponent);
	Camera->bUsePawnControlRotation = false;
}

void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	
	PlayerController = UGameplayStatics::GetPlayerController(GetWorld(), 0);

	PlayerController->bShowMouseCursor = true;
}

void APlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	PlayerInputComponent->BindAction("Click", IE_Released, this, &APlayerCharacter::onClick);
}

void APlayerCharacter::onClick()
{
	if (!Widget || !Widget->IsInViewport())
	{
		FVector WorldLocation, WorldDirection;
		PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

		FHitResult hitResult;

		if (GetWorld()->LineTraceSingleByChannel(hitResult, WorldLocation, WorldLocation + WorldDirection * 1000, ECC_Visibility, FCollisionQueryParams()))
		{
			AActor* OverlappedActor = hitResult.GetActor();

			for (FInteractableObject Object : Objects)
			{
				if (OverlappedActor->GetClass() == Object.Object && Object.Widget)
				{
					if (Widget)
					{
						Widget->RemoveFromParent();
					}

					Widget = CreateWidget<UUserWidget>(PlayerController, Object.Widget);
					Widget->AddToViewport();

					break;
				}
			}
		}
	}
}