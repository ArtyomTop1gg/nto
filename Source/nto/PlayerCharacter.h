#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "Blueprint/UserWidget.h"
#include "Components/AudioComponent.h"
#include "Components/SplineComponent.h"
#include "Components/TimelineComponent.h"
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
	bool isWidget;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "isWidget"))
	TSubclassOf<UUserWidget> Widget;
	UPROPERTY(EditAnywhere)
	bool canZoom;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "canZoom"))
	FVector ZoomPoint;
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
	UPROPERTY(EditAnywhere)
	class USplineComponent* Spline;

	UPROPERTY(EditAnywhere)
	UCurveFloat* Curve;

	FTimeline Timeline;

	FTimerHandle TimerHandle;
	int Time;

	FVector CameraStart;

	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> NewDayWidget;
	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> GameEndWidget;

	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> ObjectWidget;

	UPROPERTY(EditAnywhere)
	TArray<FInteractableObject> Objects;

	UPROPERTY(EditAnywhere)
	TArray<FTransmission> Transmissions;

	UPROPERTY(EditAnywhere)
	int WorkTime = 120;
	UPROPERTY(EditAnywhere)
	int Days = 5;

	UUserWidget* Widget;
	UUserWidget* NewObjectWidget;

	UAudioComponent* Voiceline;
	FString TransmissionFrequency;

	UData* Data;

	APlayerController* PlayerController;

	UFUNCTION(BlueprintCallable)
	void StartDay();

	void onTimer();

	UFUNCTION()
	void ProcessTimeline(float Value);

	void onClick();
	UFUNCTION(BlueprintCallable)
	void onEscape();
};
