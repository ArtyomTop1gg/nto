#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "Blueprint/UserWidget.h"
#include "Components/AudioComponent.h"
#include "Components/SplineComponent.h"
#include "Components/TimelineComponent.h"
#include "GameConfig.h"
#include "Data.h"
#include "Kismet/GameplayStatics.h"
#include "PlayerCharacter.generated.h"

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
	TSubclassOf<UUserWidget> MainMenuWidget;
	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> NewDayWidget;
	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> GameEndWidget;

	UPROPERTY(EditAnywhere)
	TSubclassOf<UUserWidget> ObjectWidget;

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
	int TransmissionFrequency;

	UPROPERTY(EditAnywhere)
	UGameConfig* Config;
	UData* Data;

	APlayerController* PlayerController;

	UFUNCTION(BlueprintCallable)
	void StartDay();
	UFUNCTION(BlueprintCallable)
	void EndDay(FString Transmission);

	void EndGame(int Ending);

	float StringPercentage(FString FirstString, FString SecondString);

	void onTimer();

	UFUNCTION()
	void ProcessTimeline(float Value);

	void ExecuteFunction();

	void onClick();
	void onRelease();

	UFUNCTION(BlueprintCallable)
	void onEscape();
};
