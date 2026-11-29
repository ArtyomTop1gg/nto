// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "nto/Data.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeData() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstance();
ENGINE_API UClass* Z_Construct_UClass_USoundBase_NoRegister();
NTO_API UClass* Z_Construct_UClass_UData();
NTO_API UClass* Z_Construct_UClass_UData_NoRegister();
NTO_API UScriptStruct* Z_Construct_UScriptStruct_FTransmission();
UPackage* Z_Construct_UPackage__Script_nto();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTransmission *****************************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTransmission;
class UScriptStruct* FTransmission::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTransmission.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTransmission.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTransmission, (UObject*)Z_Construct_UPackage__Script_nto(), TEXT("Transmission"));
	}
	return Z_Registration_Info_UScriptStruct_FTransmission.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FTransmission_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Frequency_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartTime_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isRepeating_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RepeatitionInterval_MetaData[] = {
		{ "Category", "Transmission" },
		{ "EditCondition", "isRepeating" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Day_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviousTransmission_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isStory_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isJammed_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Subtitles_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
		{ "Multiline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Voiceline_MetaData[] = {
		{ "Category", "Transmission" },
		{ "ModuleRelativePath", "Data.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Frequency;
	static const UECodeGen_Private::FIntPropertyParams NewProp_StartTime;
	static void NewProp_isRepeating_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isRepeating;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RepeatitionInterval;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Day;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PreviousTransmission;
	static void NewProp_isStory_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isStory;
	static void NewProp_isJammed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isJammed;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Subtitles;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Voiceline;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTransmission>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Frequency = { "Frequency", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, Frequency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Frequency_MetaData), NewProp_Frequency_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_StartTime = { "StartTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, StartTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartTime_MetaData), NewProp_StartTime_MetaData) };
void Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isRepeating_SetBit(void* Obj)
{
	((FTransmission*)Obj)->isRepeating = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isRepeating = { "isRepeating", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTransmission), &Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isRepeating_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isRepeating_MetaData), NewProp_isRepeating_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_RepeatitionInterval = { "RepeatitionInterval", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, RepeatitionInterval), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RepeatitionInterval_MetaData), NewProp_RepeatitionInterval_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Day = { "Day", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, Day), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Day_MetaData), NewProp_Day_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_PreviousTransmission = { "PreviousTransmission", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, PreviousTransmission), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviousTransmission_MetaData), NewProp_PreviousTransmission_MetaData) };
void Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isStory_SetBit(void* Obj)
{
	((FTransmission*)Obj)->isStory = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isStory = { "isStory", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTransmission), &Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isStory_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isStory_MetaData), NewProp_isStory_MetaData) };
void Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isJammed_SetBit(void* Obj)
{
	((FTransmission*)Obj)->isJammed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isJammed = { "isJammed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTransmission), &Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isJammed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isJammed_MetaData), NewProp_isJammed_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Subtitles = { "Subtitles", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, Subtitles), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Subtitles_MetaData), NewProp_Subtitles_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Voiceline = { "Voiceline", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTransmission, Voiceline), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Voiceline_MetaData), NewProp_Voiceline_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTransmission_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Frequency,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_StartTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isRepeating,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_RepeatitionInterval,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Day,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_PreviousTransmission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isStory,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_isJammed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Subtitles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTransmission_Statics::NewProp_Voiceline,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTransmission_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTransmission_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_nto,
	nullptr,
	&NewStructOps,
	"Transmission",
	Z_Construct_UScriptStruct_FTransmission_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTransmission_Statics::PropPointers),
	sizeof(FTransmission),
	alignof(FTransmission),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTransmission_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTransmission_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTransmission()
{
	if (!Z_Registration_Info_UScriptStruct_FTransmission.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTransmission.InnerSingleton, Z_Construct_UScriptStruct_FTransmission_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FTransmission.InnerSingleton;
}
// ********** End ScriptStruct FTransmission *******************************************************

// ********** Begin Class UData ********************************************************************
void UData::StaticRegisterNativesUData()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UData;
UClass* UData::GetPrivateStaticClass()
{
	using TClass = UData;
	if (!Z_Registration_Info_UClass_UData.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Data"),
			Z_Registration_Info_UClass_UData.InnerSingleton,
			StaticRegisterNativesUData,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UData.InnerSingleton;
}
UClass* Z_Construct_UClass_UData_NoRegister()
{
	return UData::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Data.h" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Frequency_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Volume_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Amplitude_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Phase_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SubspaceTransmission_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentPageIndex_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isPlaying_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Day_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Fine_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ending_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transmissions_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PreviousTransmission_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CapturedTransmissions_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Data.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FIntPropertyParams NewProp_Frequency;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Volume;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Amplitude;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Phase;
	static const UECodeGen_Private::FStrPropertyParams NewProp_SubspaceTransmission;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentPageIndex;
	static void NewProp_isPlaying_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isPlaying;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Day;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Fine;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Ending;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Transmissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Transmissions;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PreviousTransmission;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CapturedTransmissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CapturedTransmissions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Frequency = { "Frequency", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Frequency), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Frequency_MetaData), NewProp_Frequency_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Volume = { "Volume", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Volume), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Volume_MetaData), NewProp_Volume_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Amplitude = { "Amplitude", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Amplitude), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Amplitude_MetaData), NewProp_Amplitude_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Phase = { "Phase", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Phase), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Phase_MetaData), NewProp_Phase_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UData_Statics::NewProp_SubspaceTransmission = { "SubspaceTransmission", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, SubspaceTransmission), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SubspaceTransmission_MetaData), NewProp_SubspaceTransmission_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_CurrentPageIndex = { "CurrentPageIndex", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, CurrentPageIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentPageIndex_MetaData), NewProp_CurrentPageIndex_MetaData) };
void Z_Construct_UClass_UData_Statics::NewProp_isPlaying_SetBit(void* Obj)
{
	((UData*)Obj)->isPlaying = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UData_Statics::NewProp_isPlaying = { "isPlaying", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UData), &Z_Construct_UClass_UData_Statics::NewProp_isPlaying_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isPlaying_MetaData), NewProp_isPlaying_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Day = { "Day", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Day), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Day_MetaData), NewProp_Day_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Fine = { "Fine", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Fine), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Fine_MetaData), NewProp_Fine_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Ending = { "Ending", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Ending), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ending_MetaData), NewProp_Ending_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Transmissions_Inner = { "Transmissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTransmission, METADATA_PARAMS(0, nullptr) }; // 285726535
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UData_Statics::NewProp_Transmissions = { "Transmissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, Transmissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transmissions_MetaData), NewProp_Transmissions_MetaData) }; // 285726535
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UData_Statics::NewProp_PreviousTransmission = { "PreviousTransmission", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, PreviousTransmission), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PreviousTransmission_MetaData), NewProp_PreviousTransmission_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UData_Statics::NewProp_CapturedTransmissions_Inner = { "CapturedTransmissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTransmission, METADATA_PARAMS(0, nullptr) }; // 285726535
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UData_Statics::NewProp_CapturedTransmissions = { "CapturedTransmissions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UData, CapturedTransmissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CapturedTransmissions_MetaData), NewProp_CapturedTransmissions_MetaData) }; // 285726535
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Frequency,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Volume,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Amplitude,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Phase,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_SubspaceTransmission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_CurrentPageIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_isPlaying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Day,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Fine,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Ending,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Transmissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_Transmissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_PreviousTransmission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_CapturedTransmissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UData_Statics::NewProp_CapturedTransmissions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UData_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstance,
	(UObject* (*)())Z_Construct_UPackage__Script_nto,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UData_Statics::ClassParams = {
	&UData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UData_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UData_Statics::PropPointers),
	0,
	0x009000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UData_Statics::Class_MetaDataParams), Z_Construct_UClass_UData_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UData()
{
	if (!Z_Registration_Info_UClass_UData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UData.OuterSingleton, Z_Construct_UClass_UData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UData.OuterSingleton;
}
UData::UData(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UData);
UData::~UData() {}
// ********** End Class UData **********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTransmission::StaticStruct, Z_Construct_UScriptStruct_FTransmission_Statics::NewStructOps, TEXT("Transmission"), &Z_Registration_Info_UScriptStruct_FTransmission, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTransmission), 285726535U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UData, UData::StaticClass, TEXT("UData"), &Z_Registration_Info_UClass_UData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UData), 939597074U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_2731830262(TEXT("/Script/nto"),
	Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h__Script_nto_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
