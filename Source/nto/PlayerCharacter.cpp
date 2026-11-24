#include "PlayerCharacter.h"

APlayerCharacter::APlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(RootComponent);
	Camera->bUsePawnControlRotation = false;

	Spline = CreateDefaultSubobject<USplineComponent>(TEXT("Direction Spline"));
	Spline->SetupAttachment(RootComponent);
}

void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	
	PlayerController = UGameplayStatics::GetPlayerController(GetWorld(), 0);

	PlayerController->bShowMouseCursor = true;

	Data = Cast<UData>(GetWorld()->GetGameInstance());

	Data->GlobalVariables.Add(TEXT("Frequency"), TEXT("1650"));
	Data->GlobalVariables.Add(TEXT("Volume"), TEXT("0.5"));

	CameraStart = Camera->GetComponentLocation();
	Spline->SetLocationAtSplinePoint(0, CameraStart, ESplineCoordinateSpace::World);

	//delete this when shipping
	StartDay();
}

void APlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (Voiceline && Voiceline->IsPlaying() && Data->GlobalVariables.Find(TEXT("Frequency")) != nullptr && Data->GlobalVariables[TEXT("Frequency")] != TransmissionFrequency)
	{
		Voiceline->Stop();
		Voiceline->DestroyComponent();
	}

	if (Timeline.IsPlaying())
	{
		Timeline.TickTimeline(DeltaTime);
	}
}

void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	PlayerInputComponent->BindAction("Click", IE_Released, this, &APlayerCharacter::onClick);
	PlayerInputComponent->BindAction("Escape", IE_Released, this, &APlayerCharacter::onEscape);
}

void APlayerCharacter::StartDay()
{
	Data->GlobalVariables.Add(TEXT("isPlaying"), TEXT("true"));

	Time = 0;

	Data->CapturedTransmissions.Empty();
	Data->Transmissions.Empty();

	int i = 0;

	for (FTransmission Transmission : Transmissions)
	{
		if ((Transmission.PreviousTransmission == Data->PreviousTransmission || Transmission.PreviousTransmission == -1) && Data->Day == Transmission.Day)
		{
			Data->Transmissions.Add(Transmission);
		}

		i++;
	}

	GetWorld()->GetTimerManager().SetTimer(TimerHandle, this, &APlayerCharacter::onTimer, 1, true);

	Data->Day++;
}

void APlayerCharacter::onTimer()
{
	for (FTransmission &Transmission : Data->Transmissions)
	{
		if (Transmission.Voiceline && Transmission.StartTime <= Time && Transmission.StartTime + Transmission.Voiceline->Duration >= Time)
		{
			if (Data->GlobalVariables[TEXT("Frequency")] == Transmission.Frequency && (Data->CapturedTransmissions.Num() == 0 || Data->CapturedTransmissions.Last().Voiceline != Transmission.Voiceline || Data->CapturedTransmissions.Last().StartTime != Transmission.StartTime))
			{
				Voiceline = UGameplayStatics::SpawnSound2D(this, Transmission.Voiceline, FCString::Atof(*Data->GlobalVariables[TEXT("Volume")]), 1);
				TransmissionFrequency = Data->GlobalVariables[TEXT("Frequency")];

				Data->CapturedTransmissions.Add(Transmission);
			}

			if (Transmission.isRepeating)
			{
				Transmission.StartTime += int(Transmission.Voiceline->Duration) + 1 + Transmission.RepeatitionInterval;
			}
		}
	}

	if (Time == WorkTime)
	{
		if (Data->Day == Days)
		{
			Data->Day = 0;
			Data->PreviousTransmission = -1;

			CreateWidget<UUserWidget>(PlayerController, GameEndWidget)->AddToViewport();
		}
		else
		{
			CreateWidget<UUserWidget>(PlayerController, NewDayWidget)->AddToViewport();
		}

		onEscape();

		Data->GlobalVariables.Add(TEXT("isPlaying"), TEXT("false"));

		GetWorld()->GetTimerManager().ClearTimer(TimerHandle);
	}

	Time++;
}

void APlayerCharacter::ProcessTimeline(float Value)
{
	const float length = Spline->GetSplineLength();

	Camera->SetWorldLocation(Spline->GetLocationAtDistanceAlongSpline(Value * length, ESplineCoordinateSpace::World));
}

void APlayerCharacter::onClick()
{
	FVector WorldLocation, WorldDirection;
	PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

	FHitResult HitResult;

	if (Data->GlobalVariables[TEXT("isPlaying")] == TEXT("true") && GetWorld()->LineTraceSingleByChannel(HitResult, WorldLocation, WorldLocation + WorldDirection * 1000, ECC_Visibility, FCollisionQueryParams()))
	{
		AActor* OverlappedActor = HitResult.GetActor();

		for (FInteractableObject Object : Objects)
		{
			if (Object.Object && OverlappedActor->GetClass() == Object.Object)
			{
				if (Widget && Widget->IsInViewport())
				{
					Widget->RemoveFromParent();
				}

				if (Object.isWidget && Object.Widget && (!Widget || !Widget->IsInViewport() || Object.Widget != Widget->GetClass()))
				{
					Widget = CreateWidget<UUserWidget>(PlayerController, Object.Widget);
					Widget->AddToViewport();

					break;
				}

				if (Object.canZoom && Camera->GetComponentLocation() == CameraStart)
				{
					Spline->SetLocationAtSplinePoint(1, Object.ZoomPoint, ESplineCoordinateSpace::World, false);

					FOnTimelineFloat ProgressFunction;
					ProgressFunction.BindUFunction(this, FName("ProcessTimeline"));

					Timeline.AddInterpFloat(Curve, ProgressFunction);

					Timeline.SetTimelineLengthMode(TL_LastKeyFrame);
					Timeline.PlayFromStart();

					NewObjectWidget = CreateWidget<UUserWidget>(PlayerController, ObjectWidget);
					NewObjectWidget->AddToViewport();
				}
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

	if (NewObjectWidget && NewObjectWidget->IsInViewport())
	{
		NewObjectWidget->RemoveFromParent();
	}

	Timeline.Reverse();
}