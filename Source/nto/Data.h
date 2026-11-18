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
	int Frequency;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int StartTime;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float RelativeStartTime;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float RelativeEndTime = 1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Repeatition;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int RepeatitionInterval;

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
	FTransmission DailyTransmission;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> RandomEvents;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> CapturedTransmissions;
};
