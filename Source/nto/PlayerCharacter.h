#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "Camera/CameraComponent.h"
#include "Blueprint/UserWidget.h"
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

	UPROPERTY(EditAnywhere)
	TArray<FInteractableObject> Objects;

	UPROPERTY()
	UUserWidget* Widget;

	APlayerController* PlayerController;

	void onClick();
};
