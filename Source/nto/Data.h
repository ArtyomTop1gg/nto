#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "Data.generated.h"

USTRUCT(BlueprintType)
struct FTransmission
{
	GENERATED_BODY()
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString Frequency;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int StartTime;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool isRepeating;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (EditCondition = "isRepeating"))
	int RepeatitionInterval;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Day;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int PreviousTransmission = -1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FText Subtitles;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USoundBase* Voiceline;
};

UCLASS()
class NTO_API UData : public UGameInstance
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TMap<FString, FString> GlobalVariables;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Day;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> Transmissions;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int PreviousTransmission = -1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> CapturedTransmissions;
};
