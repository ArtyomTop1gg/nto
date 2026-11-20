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

	Data->GlobalVariables.Add(TEXT("Frequency"), TEXT("1650"));
	Data->GlobalVariables.Add(TEXT("Volume"), TEXT("0.5"));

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
			Data->RandomEvents.Add(PossibleRandomEvents[RandomEventsIndex]);
			RandomEventsIndex++;
		}
	}

	if (Days > PossibleDailyTransmissions.Num())
	{
		Days = PossibleDailyTransmissions.Num();
	}

	if (Data->Day == Days)
	{

	}
	else
	{
		GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &APlayerCharacter::onTimer, 1, true);
	}

	Data->Day++;
}

void APlayerCharacter::ProcessTransmission(FTransmission& Transmission)
{
	float Duration = Transmission.Voiceline->Duration * (2 - Transmission.RelativeStartTime - Transmission.RelativeEndTime);

	if (Transmission.Voiceline && Transmission.StartTime <= Time && Transmission.StartTime + Duration >= Time)
	{
		if (FCString::Atoi(*Data->GlobalVariables[TEXT("Frequency")]) == Transmission.Frequency)
		{
			FTransmission CapturedTransmission = Transmission;
			CapturedTransmission.RelativeStartTime += (Time - CapturedTransmission.StartTime) / Transmission.Voiceline->Duration;
			CapturedTransmission.StartTime = Time;

			UAudioComponent* Voiceline = UGameplayStatics::SpawnSound2D(this, Transmission.Voiceline, FCString::Atof(*Data->GlobalVariables[TEXT("Volume")]), 1, CapturedTransmission.RelativeStartTime);

			if (Data->CapturedTransmissions.Num() == 0 || Data->CapturedTransmissions.Last().Voiceline != CapturedTransmission.Voiceline || Data->CapturedTransmissions.Last().Repeatition != CapturedTransmission.Repeatition)
			{
				Data->CapturedTransmissions.Add(CapturedTransmission);
			}
		}

		if (Transmission.Repeatition > 0)
		{
			Transmission.Repeatition--;
			Transmission.StartTime += int(Duration) + 1 + Transmission.RepeatitionInterval;
		}
	}
}

void APlayerCharacter::onTimer()
{
	ProcessTransmission(Data->DailyTransmission);

	for (FTransmission RandomEvent : Data->RandomEvents)
	{
		ProcessTransmission(RandomEvent);
	}

	if (Time == WorkTime)
	{
		GetWorld()->GetTimerManager().ClearTimer(TimerHandle);
	}

	Time++;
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
			if (OverlappedActor->GetClass() == Object.Object && Object.Widget && (!Widget || !Widget->IsInViewport() || Object.Widget != Widget->GetClass()))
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