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
	bool isRepeating;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (EditCondition = "isRepeating"))
	int RepeatitionInterval;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Day;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int PreviousTransmission = -1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool isStory;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool isJammed;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, meta = (Multiline = "true"))
	FString Subtitles;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	USoundBase* Voiceline;
};

UCLASS()
class NTO_API UData : public UGameInstance
{
	GENERATED_BODY()
	
public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Frequency;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Volume;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Amplitude;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	float Phase;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	FString SubspaceTransmission;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int CurrentPageIndex;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	bool isPlaying;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Day;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Fine;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int Ending;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> Transmissions;
	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	int PreviousTransmission = -1;

	UPROPERTY(EditAnywhere, BlueprintReadWrite)
	TArray<FTransmission> CapturedTransmissions;
};
