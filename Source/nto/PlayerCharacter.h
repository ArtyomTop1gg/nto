#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "Blueprint/UserWidget.h"
#include "Components/AudioComponent.h"
#include "Data.h"
#include "Kismet/GameplayStatics.h"
#include "PlayerCharacter.generated.h"

USTRUCT(BlueprintType)
struct FInteractableObject
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere)
	TSubclassOf<AActor> Object;
	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> Widget;
};

UCLASS()
class NTO_API APlayerCharacter : public ACharacter
{
	GENERATED_BODY()

public:
	APlayerCharacter();

protected:
	virtual void BeginPlay() override;

public:	
	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

protected:
	UPROPERTY(EditAnywhere)
	class UCameraComponent* Camera;

	FTimerHandle TimerHandle;
	int Time;

	UPROPERTY(EditAnywhere)
	TArray<FInteractableObject> Objects;

	UPROPERTY(EditAnywhere)
	TArray<FTransmission> PossibleDailyTransmissions;
	UPROPERTY(EditAnywhere)
	TArray<FTransmission> PossibleRandomEvents;

	UPROPERTY(EditAnywhere)
	int RandomEventsQuantity = 1;
	int RandomEventsIndex;

	UPROPERTY(EditAnywhere)
	bool isRandomEventsQuantityRandom = false;
	UPROPERTY(EditAnywhere)
	int RandomEventsQuantityMin = 1;
	UPROPERTY(EditAnywhere)
	int RandomEventsQuantityMax = 2;

	UPROPERTY(EditAnywhere)
	int WorkTime = 120;
	UPROPERTY(EditAnywhere)
	int Days = 5;

	UUserWidget* Widget;

	UData* Data;

	APlayerController* PlayerController;

	void StartDay();

	void ProcessTransmission(FTransmission& Transmission);

	void onTimer();

	void onClick();
	void onEscape();
};
