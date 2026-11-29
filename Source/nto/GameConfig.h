#pragma once

#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "Data.h"
#include "GameConfig.generated.h"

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
class NTO_API UGameConfig : public UDataAsset
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere)
	TArray<FInteractableObject> Objects;
	UPROPERTY(EditAnywhere)
	TArray<FTransmission> Transmissions;

	UPROPERTY(EditAnywhere)
	int WorkTime;
	UPROPERTY(EditAnywhere)
	int Days;
};
