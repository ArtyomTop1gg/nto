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
struct FInteractableComponent
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere)
	FString ComponentName;
	UPROPERTY(EditAnywhere)
	FName FunctionName;
	UPROPERTY(EditAnywhere)
	bool UpdateInRealTime;
	UPROPERTY(EditAnywhere)
	int Type;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 1"))
	FVector Start;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 1"))
	FVector End;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 2"))
	FVector Center;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 2"))
	FVector RotationAxis;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 2"))
	FVector BottomAxis;
	UPROPERTY(EditAnywhere, meta = (EditCondition = "Type == 1 || Type == 2"))
	float Step;
	UPROPERTY(EditAnywhere)
	USoundBase* Sound;
};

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
	UPROPERTY(EditAnywhere, meta = (EditCondition = "!isWidget"))
	TArray<FInteractableComponent> Components;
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

	bool isDrag;

	float PreviousValue;

	FInteractableComponent CurrentInteraction;
	UPrimitiveComponent* CurrentComponent;
	AActor* CurrentActor;
	float CurrentDistance;

	double CurrentValue;

	UUserWidget* Widget;
	UUserWidget* NewObjectWidget;

	TWeakObjectPtr<UAudioComponent> Voiceline;
	FString TransmissionFrequency;

	UData* Data;

	APlayerController* PlayerController;

	UFUNCTION(BlueprintCallable)
	void StartDay();

	void onTimer();

	UFUNCTION()
	void ProcessTimeline(float Value);

	void ExecuteFunction();

	void onClick();
	void onRelease();

	UFUNCTION(BlueprintCallable)
	void onEscape();
};
