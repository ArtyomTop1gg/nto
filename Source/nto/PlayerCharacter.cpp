#include "PlayerCharacter.h"

APlayerCharacter::APlayerCharacter()
{
	PrimaryActorTick.bCanEverTick = true;

	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	Camera->SetupAttachment(RootComponent);
	Camera->bUsePawnControlRotation = false;

	Spline = CreateDefaultSubobject<USplineComponent>(TEXT("Spline"));
	Spline->SetupAttachment(RootComponent);
}

void APlayerCharacter::BeginPlay()
{
	Super::BeginPlay();
	
	PlayerController = UGameplayStatics::GetPlayerController(GetWorld(), 0);

	if (!PlayerController)
	{
		UE_LOG(LogTemp, Error, TEXT("PlayerController not found"));
		return;
	}

	PlayerController->bShowMouseCursor = true;
	
	Data = Cast<UData>(GetWorld()->GetGameInstance());

	if (!Data)
	{
		UE_LOG(LogTemp, Error, TEXT("GameInstance not found"));
		return;
	}

	Data->Frequency = 1650;
	Data->Volume = 100;

	CameraStart = Camera->GetComponentLocation();
	Spline->SetLocationAtSplinePoint(0, CameraStart, ESplineCoordinateSpace::World);

	if (!Config)
	{
		UE_LOG(LogTemp, Error, TEXT("GameConfig DataAsset not found"));
		return;
	}

	if (Config->Days < 0)
	{
		UE_LOG(LogTemp, Error, TEXT("Incorrect Days value. Value will be counted as positive"));
	}

	if (Config->WorkTime < 0)
	{
		UE_LOG(LogTemp, Error, TEXT("Incorrect WorkTime value. Value will be counted as positive"));
	}

	CreateWidget<UUserWidget>(PlayerController, MainMenuWidget)->AddToViewport();
}

void APlayerCharacter::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (isDrag)
	{
		if (!CurrentActor || !CurrentComponent)
		{
			isDrag = false;
		}

		if (CurrentInteraction.Type == 0)
		{
			ExecuteFunction();

			if (CurrentInteraction.Sound)
			{
				UGameplayStatics::PlaySound2D(this, CurrentInteraction.Sound);
			}
			
			isDrag = false;
		}
		else if (CurrentInteraction.Type == 1)
		{
			FVector WorldLocation, WorldDirection;
			PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

			FVector WorldCoordinates = CurrentActor->GetActorLocation();

			FVector NewLocation = FMath::ClosestPointOnLine(CurrentInteraction.Start, CurrentInteraction.End, WorldLocation + WorldDirection * CurrentDistance - WorldCoordinates);

			float Length = FVector::Dist(CurrentInteraction.Start, CurrentInteraction.End);

			if (Length > KINDA_SMALL_NUMBER)
			{
				CurrentValue = FVector::Dist(CurrentInteraction.Start, NewLocation) / Length;
			}

			if (CurrentInteraction.Step != 0)
			{
				CurrentValue = FMath::GridSnap(CurrentValue, CurrentInteraction.Step);

				NewLocation = (CurrentInteraction.End - CurrentInteraction.Start) * CurrentValue + CurrentInteraction.Start;

				if (CurrentInteraction.Sound && PreviousValue != CurrentValue)
				{
					UGameplayStatics::PlaySound2D(this, CurrentInteraction.Sound);
				}
			}

			CurrentComponent->SetRelativeLocation(NewLocation);

			PreviousValue = CurrentValue;

			if (CurrentInteraction.UpdateInRealTime)
			{
				ExecuteFunction();
			}
		}
		else if (CurrentInteraction.Type == 2)
		{
			FVector WorldLocation, WorldDirection;
			PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

			FVector WorldCoordinates = CurrentActor->GetActorLocation();

			FVector Axis = CurrentInteraction.RotationAxis - CurrentInteraction.Center;
			FVector A = CurrentInteraction.BottomAxis - CurrentInteraction.Center;
			FVector B = WorldLocation + WorldDirection * CurrentDistance - WorldCoordinates - CurrentInteraction.Center;
			B = B - FVector::DotProduct(B, Axis) * Axis;

			float M = A.Length() * B.Length();

			if (M > KINDA_SMALL_NUMBER)
			{
				CurrentValue = acos(FMath::Clamp(FVector::DotProduct(A, B) / M, -1, 1));
			}

			float Side = FVector::DotProduct(FVector::CrossProduct(A, B), Axis);

			if (Side < 0)
			{
				CurrentValue = 2 * PI - CurrentValue;
			}
			
			if (CurrentInteraction.Step != 0)
			{
				CurrentValue = FMath::GridSnap(CurrentValue, CurrentInteraction.Step);

				if (CurrentInteraction.Sound && !FMath::IsNearlyEqual(CurrentValue, PreviousValue, CurrentInteraction.Step * 0.5))
				{
					UGameplayStatics::PlaySound2D(this, CurrentInteraction.Sound);
				}
			}

			CurrentComponent->AddRelativeRotation(FQuat(Axis.GetSafeNormal(), CurrentValue - PreviousValue));

			PreviousValue = CurrentValue;

			CurrentValue = CurrentValue / 2 / PI;

			if (CurrentInteraction.UpdateInRealTime)
			{
				ExecuteFunction();
			}
		}
		else
		{
			isDrag = false;
		}
	}

	if (Voiceline.IsValid() && Voiceline->IsPlaying())
	{
		if (Data->Frequency != TransmissionFrequency)
		{
			Voiceline->Stop();
			Voiceline->DestroyComponent();
		}
	}

	if (Timeline.IsPlaying())
	{
		Timeline.TickTimeline(DeltaTime);
	}
}

void APlayerCharacter::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

	PlayerInputComponent->BindAction("Click", IE_Pressed, this, &APlayerCharacter::onClick);
	PlayerInputComponent->BindAction("Click", IE_Released, this, &APlayerCharacter::onRelease);

	PlayerInputComponent->BindAction("Escape", IE_Released, this, &APlayerCharacter::onEscape);
}

void APlayerCharacter::StartDay()
{
	Data->isPlaying = true;

	Time = 0;

	Data->SubspaceTransmission = TEXT("");

	Data->CapturedTransmissions.Empty();
	Data->Transmissions.Empty();

	if (Data->PreviousTransmission != 10 || Data->Day != 4)
	{
		int i = 0;

		for (FTransmission Transmission : Config->Transmissions)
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
	else
	{
		EndGame(3);
	}
}

void APlayerCharacter::EndDay(FString Transmission)
{
	Data->isPlaying = false;

	GetWorld()->GetTimerManager().ClearTimer(TimerHandle);

	onEscape();

	if (Data->Day == abs(Config->Days))
	{
		const TArray<int> Endings = {-1, 12, 13};

		if (Endings.Contains(Data->PreviousTransmission))
		{
			EndGame(Endings.Find(Data->PreviousTransmission));
			return;
		}
	}

	if (Transmission == TEXT(""))
	{
		Data->Fine++;

		if (Data->Fine == 3)
		{
			EndGame(0);
			return;
		}
	}
	else
	{
		bool isRight = false;

		for (FTransmission PossibleTransmission : Data->Transmissions)
		{
			if (PossibleTransmission.isStory && StringPercentage(Transmission, PossibleTransmission.Subtitles) >= 0.9)
			{
				isRight = true;

				for (int i = 0; i < Config->Transmissions.Num(); i++)
				{
					if (Config->Transmissions[i].Subtitles == PossibleTransmission.Subtitles && Data->PreviousTransmission != 10)
					{
						Data->PreviousTransmission = i;
						break;
					}
				}
			}
		}

		if (!isRight)
		{
			Data->Fine++;
		}

		if (Data->Fine == 3)
		{
			EndGame(0);
			return;
		}
	}

	CreateWidget<UUserWidget>(PlayerController, NewDayWidget)->AddToViewport();
}

void APlayerCharacter::EndGame(int Ending)
{
	Data->Ending = Ending;
	Data->Day = 0;
	Data->Fine = 0;
	Data->PreviousTransmission = -1;

	CreateWidget<UUserWidget>(PlayerController, GameEndWidget)->AddToViewport();
}

float APlayerCharacter::StringPercentage(FString FirstString, FString SecondString)
{
	if (FirstString == SecondString)
	{
		return 1;
	}
	else
	{
		TArray<FString> FirstStringArray;
		FirstString.ToLower().ParseIntoArray(FirstStringArray, TEXT(" "));
		TArray<FString> SecondStringArray;
		SecondString.ToLower().ParseIntoArray(SecondStringArray, TEXT(" "));

		int N = 0;

		for (FString Word : SecondStringArray)
		{
			if (FirstStringArray.Contains(Word))
			{
				N++;
			}
		}

		return float(N) / float(SecondStringArray.Num());
	}
}

void APlayerCharacter::onTimer()
{
	for (FTransmission &Transmission : Data->Transmissions)
	{
		if (Transmission.Voiceline && Transmission.StartTime <= Time && Transmission.StartTime + Transmission.Voiceline->Duration >= Time)
		{
			if (Data->Frequency == Transmission.Frequency && (Data->CapturedTransmissions.Num() == 0 || Data->CapturedTransmissions.Last().Voiceline != Transmission.Voiceline || Data->CapturedTransmissions.Last().StartTime != Transmission.StartTime))
			{
				FString FrequencyString = FString::FromInt(Data->Frequency);

				if (!Transmission.isJammed || (int(Data->Phase * 10) == FCString::Atoi(*FrequencyString.Mid(FrequencyString.Len() - 2, 1)) && Data->Amplitude == Data->Frequency / 25 * 3))
				{
					Voiceline = UGameplayStatics::SpawnSound2D(this, Transmission.Voiceline, Data->Volume / 100);

					TransmissionFrequency = Data->Frequency;

					Data->CapturedTransmissions.Add(Transmission);
				}
				else
				{
					Voiceline = UGameplayStatics::SpawnSound2D(this, Transmission.Voiceline, Data->Volume / 100);

					TransmissionFrequency = Data->Frequency;

					FTransmission CorruptedTransmission = Transmission;
					CorruptedTransmission.Subtitles = TEXT("@~@#@~#~@##~@~@");

					Data->CapturedTransmissions.Add(CorruptedTransmission);
				}
			}

			if (Transmission.isRepeating)
			{
				Transmission.StartTime += int(Transmission.Voiceline->Duration) + 1 + Transmission.RepeatitionInterval;
			}
		}
	}

	if (Time == abs(Config->WorkTime))
	{
		EndDay(TEXT(""));
	}

	Time++;
}

void APlayerCharacter::ProcessTimeline(float Value)
{
	const float length = Spline->GetSplineLength();

	Camera->SetWorldLocation(Spline->GetLocationAtDistanceAlongSpline(Value * length, ESplineCoordinateSpace::World));
}

void APlayerCharacter::ExecuteFunction()
{
	if (CurrentActor)
	{
		UFunction* InteractableFunction = CurrentActor->FindFunction(CurrentInteraction.FunctionName);

		if (InteractableFunction)
		{
			if (InteractableFunction->NumParms == 0)
			{
				CurrentActor->ProcessEvent(InteractableFunction, nullptr);
			}
			else if (InteractableFunction->NumParms == 1)
			{
				CurrentActor->ProcessEvent(InteractableFunction, &CurrentValue);
			}
		}
	}
}

void APlayerCharacter::onClick()
{
	FVector WorldLocation, WorldDirection;
	PlayerController->DeprojectMousePositionToWorld(WorldLocation, WorldDirection);

	FHitResult HitResult;

	if (Data->isPlaying == true && GetWorld()->LineTraceSingleByChannel(HitResult, WorldLocation, WorldLocation + WorldDirection * 1000, ECC_Visibility, FCollisionQueryParams()))
	{
		AActor* OverlappedActor = HitResult.GetActor();
		UPrimitiveComponent* OverlappedComponent = HitResult.GetComponent();

		for (const FInteractableObject& Object : Config->Objects)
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
				}

				if (Object.canZoom && Camera->GetComponentLocation() == CameraStart)
				{
					Spline->SetLocationAtSplinePoint(1, Object.ZoomPoint, ESplineCoordinateSpace::World);

					FOnTimelineFloat ProgressFunction;
					ProgressFunction.BindUFunction(this, FName("ProcessTimeline"));

					Timeline.AddInterpFloat(Curve, ProgressFunction);

					Timeline.SetTimelineLengthMode(TL_LastKeyFrame);
					Timeline.PlayFromStart();

					NewObjectWidget = CreateWidget<UUserWidget>(PlayerController, ObjectWidget);
					NewObjectWidget->AddToViewport();
				}

				if (Camera->GetComponentLocation() != CameraStart)
				{
					for (const FInteractableComponent& Component : Object.Components)
					{
						if (OverlappedComponent->GetName() == Component.ComponentName)
						{
							CurrentInteraction = Component;
							CurrentComponent = OverlappedComponent;
							CurrentActor = OverlappedActor;
							CurrentDistance = HitResult.Distance;

							isDrag = true;

							break;
						}
					}
				}

				break;
			}
		}
	}
}

void APlayerCharacter::onRelease()
{
	if (CurrentInteraction.Type != 0)
	{
		ExecuteFunction();
	}

	isDrag = false;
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