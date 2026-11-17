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

	Data = Cast<UData>(GetWorld()->GetGameInstance());

	Data->GlobalVariables.Add(TEXT("Frequency"), TEXT("1660"));

	StartDay();
}

void APlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	PlayerInputComponent->BindAction("Click", IE_Released, this, &APlayerCharacter::onClick);
	PlayerInputComponent->BindAction("Escape", IE_Released, this, &APlayerCharacter::onEscape);
}

void APlayerCharacter::StartDay()
{
	if (PossibleDailyTransmissions.Num() > 0)
	{
		Data->DailyTransmission = PossibleDailyTransmissions[Data->Day];
	}

	if (PossibleRandomEvents.Num() > 0)
	{
		if (isRandomEventsQuantityRandom)
		{
			RandomEventsQuantity = FMath::RandRange(RandomEventsQuantityMin, RandomEventsQuantityMax);
		}

		for (int i = 0; i < RandomEventsQuantity; i++)
		{
			Data->RandomEvents.Add(PossibleDailyTransmissions[RandomEventsIndex]);
			RandomEventsIndex++;
		}
	}

	Data->Day++;

	/*if (Days > PossibleDailyTransmissions.Num())
	{
		Days = PossibleDailyTransmissions.Num();
	}*/

	if (Data->Day == Days)
	{

	}
	else
	{
		GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &APlayerCharacter::onTimer, 1, true);
	}
}

void APlayerCharacter::onTimer()
{
	if (Data->DailyTransmission.Voiceline && Data->DailyTransmission.StartTime == Time)
	{
		if (Data->GlobalVariables.Contains(TEXT("Frequency")) && FCString::Atoi(*Data->GlobalVariables[TEXT("Frequency")]) == Data->DailyTransmission.Frequency)
		{
			UGameplayStatics::PlaySound2D(this, Data->DailyTransmission.Voiceline, 1, 1);

			Data->CapturedTransmissions.Add(Data->DailyTransmission);
		}

		if (Data->DailyTransmission.Repeatition > 0)
		{
			Data->DailyTransmission.Repeatition--;
			Data->DailyTransmission.StartTime += Data->DailyTransmission.Duration + Data->DailyTransmission.RepeatitionInterval;
		}
	}

	Time++;

	if (Time == WorkTime)
	{
		GetWorld()->GetTimerManager().ClearTimer(TimerHandle);
	}
}

void APlayerCharacter::onClick()
{
	FVector WorldLocation, WorldDirection;
	PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

	FHitResult HitResult;

	if (GetWorld()->LineTraceSingleByChannel(HitResult, WorldLocation, WorldLocation + WorldDirection * 1000, ECC_Visibility, FCollisionQueryParams()))
	{
		AActor* OverlappedActor = HitResult.GetActor();

		for (FInteractableObject Object : Objects)
		{
			if (OverlappedActor->GetClass() == Object.Object && Object.Widget)
			{
				if (Widget && Widget->IsInViewport())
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

void APlayerCharacter::onEscape()
{
	if (Widget && Widget->IsInViewport())
	{
		Widget->RemoveFromParent();
	}
}