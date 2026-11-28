// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "nto/GameConfig.h"
#include "nto/Data.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeGameConfig() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
ENGINE_API UClass* Z_Construct_UClass_USoundBase_NoRegister();
NTO_API UClass* Z_Construct_UClass_UGameConfig();
NTO_API UClass* Z_Construct_UClass_UGameConfig_NoRegister();
NTO_API UScriptStruct* Z_Construct_UScriptStruct_FInteractableComponent();
NTO_API UScriptStruct* Z_Construct_UScriptStruct_FInteractableObject();
NTO_API UScriptStruct* Z_Construct_UScriptStruct_FTransmission();
UMG_API UClass* Z_Construct_UClass_UUserWidget_NoRegister();
UPackage* Z_Construct_UPackage__Script_nto();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FInteractableComponent ********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FInteractableComponent;
class UScriptStruct* FInteractableComponent::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FInteractableComponent.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FInteractableComponent.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FInteractableComponent, (UObject*)Z_Construct_UPackage__Script_nto(), TEXT("InteractableComponent"));
	}
	return Z_Registration_Info_UScriptStruct_FInteractableComponent.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FInteractableComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ComponentName_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FunctionName_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UpdateInRealTime_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Start_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 1" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_End_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 1" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Center_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 2" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RotationAxis_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 2" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BottomAxis_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 2" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Step_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "EditCondition", "Type == 1 || Type == 2" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Sound_MetaData[] = {
		{ "Category", "InteractableComponent" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStrPropertyParams NewProp_ComponentName;
	static const UECodeGen_Private::FNamePropertyParams NewProp_FunctionName;
	static void NewProp_UpdateInRealTime_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_UpdateInRealTime;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Start;
	static const UECodeGen_Private::FStructPropertyParams NewProp_End;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Center;
	static const UECodeGen_Private::FStructPropertyParams NewProp_RotationAxis;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BottomAxis;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_Step;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Sound;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FInteractableComponent>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_ComponentName = { "ComponentName", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, ComponentName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ComponentName_MetaData), NewProp_ComponentName_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_FunctionName = { "FunctionName", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, FunctionName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FunctionName_MetaData), NewProp_FunctionName_MetaData) };
void Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_UpdateInRealTime_SetBit(void* Obj)
{
	((FInteractableComponent*)Obj)->UpdateInRealTime = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_UpdateInRealTime = { "UpdateInRealTime", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FInteractableComponent), &Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_UpdateInRealTime_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UpdateInRealTime_MetaData), NewProp_UpdateInRealTime_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, Type), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Start = { "Start", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, Start), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Start_MetaData), NewProp_Start_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_End = { "End", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, End), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_End_MetaData), NewProp_End_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Center = { "Center", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, Center), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Center_MetaData), NewProp_Center_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_RotationAxis = { "RotationAxis", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, RotationAxis), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RotationAxis_MetaData), NewProp_RotationAxis_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_BottomAxis = { "BottomAxis", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, BottomAxis), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BottomAxis_MetaData), NewProp_BottomAxis_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Step = { "Step", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, Step), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Step_MetaData), NewProp_Step_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Sound = { "Sound", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableComponent, Sound), Z_Construct_UClass_USoundBase_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Sound_MetaData), NewProp_Sound_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FInteractableComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_ComponentName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_FunctionName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_UpdateInRealTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Start,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_End,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Center,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_RotationAxis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_BottomAxis,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Step,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewProp_Sound,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableComponent_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FInteractableComponent_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_nto,
	nullptr,
	&NewStructOps,
	"InteractableComponent",
	Z_Construct_UScriptStruct_FInteractableComponent_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableComponent_Statics::PropPointers),
	sizeof(FInteractableComponent),
	alignof(FInteractableComponent),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableComponent_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FInteractableComponent_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FInteractableComponent()
{
	if (!Z_Registration_Info_UScriptStruct_FInteractableComponent.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FInteractableComponent.InnerSingleton, Z_Construct_UScriptStruct_FInteractableComponent_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FInteractableComponent.InnerSingleton;
}
// ********** End ScriptStruct FInteractableComponent **********************************************

// ********** Begin ScriptStruct FInteractableObject ***********************************************
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FInteractableObject;
class UScriptStruct* FInteractableObject::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FInteractableObject.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FInteractableObject.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FInteractableObject, (UObject*)Z_Construct_UPackage__Script_nto(), TEXT("InteractableObject"));
	}
	return Z_Registration_Info_UScriptStruct_FInteractableObject.OuterSingleton;
}
struct Z_Construct_UScriptStruct_FInteractableObject_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Object_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_isWidget_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Widget_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "EditCondition", "isWidget" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_canZoom_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ZoomPoint_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "EditCondition", "canZoom" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Components_MetaData[] = {
		{ "Category", "InteractableObject" },
		{ "EditCondition", "!isWidget" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FClassPropertyParams NewProp_Object;
	static void NewProp_isWidget_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_isWidget;
	static const UECodeGen_Private::FClassPropertyParams NewProp_Widget;
	static void NewProp_canZoom_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_canZoom;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ZoomPoint;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Components_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Components;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FInteractableObject>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
};
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Object = { "Object", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableObject, Object), Z_Construct_UClass_UClass, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Object_MetaData), NewProp_Object_MetaData) };
void Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_isWidget_SetBit(void* Obj)
{
	((FInteractableObject*)Obj)->isWidget = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_isWidget = { "isWidget", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FInteractableObject), &Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_isWidget_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_isWidget_MetaData), NewProp_isWidget_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Widget = { "Widget", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableObject, Widget), Z_Construct_UClass_UClass, Z_Construct_UClass_UUserWidget_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Widget_MetaData), NewProp_Widget_MetaData) };
void Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_canZoom_SetBit(void* Obj)
{
	((FInteractableObject*)Obj)->canZoom = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_canZoom = { "canZoom", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FInteractableObject), &Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_canZoom_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_canZoom_MetaData), NewProp_canZoom_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_ZoomPoint = { "ZoomPoint", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableObject, ZoomPoint), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ZoomPoint_MetaData), NewProp_ZoomPoint_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Components_Inner = { "Components", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FInteractableComponent, METADATA_PARAMS(0, nullptr) }; // 2406901909
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Components = { "Components", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FInteractableObject, Components), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Components_MetaData), NewProp_Components_MetaData) }; // 2406901909
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FInteractableObject_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Object,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_isWidget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Widget,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_canZoom,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_ZoomPoint,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Components_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FInteractableObject_Statics::NewProp_Components,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableObject_Statics::PropPointers) < 2048);
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FInteractableObject_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_nto,
	nullptr,
	&NewStructOps,
	"InteractableObject",
	Z_Construct_UScriptStruct_FInteractableObject_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableObject_Statics::PropPointers),
	sizeof(FInteractableObject),
	alignof(FInteractableObject),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FInteractableObject_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FInteractableObject_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FInteractableObject()
{
	if (!Z_Registration_Info_UScriptStruct_FInteractableObject.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FInteractableObject.InnerSingleton, Z_Construct_UScriptStruct_FInteractableObject_Statics::StructParams);
	}
	return Z_Registration_Info_UScriptStruct_FInteractableObject.InnerSingleton;
}
// ********** End ScriptStruct FInteractableObject *************************************************

// ********** Begin Class UGameConfig **************************************************************
void UGameConfig::StaticRegisterNativesUGameConfig()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_UGameConfig;
UClass* UGameConfig::GetPrivateStaticClass()
{
	using TClass = UGameConfig;
	if (!Z_Registration_Info_UClass_UGameConfig.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("GameConfig"),
			Z_Registration_Info_UClass_UGameConfig.InnerSingleton,
			StaticRegisterNativesUGameConfig,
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
	return Z_Registration_Info_UClass_UGameConfig.InnerSingleton;
}
UClass* Z_Construct_UClass_UGameConfig_NoRegister()
{
	return UGameConfig::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UGameConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "GameConfig.h" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Objects_MetaData[] = {
		{ "Category", "GameConfig" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Transmissions_MetaData[] = {
		{ "Category", "GameConfig" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WorkTime_MetaData[] = {
		{ "Category", "GameConfig" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Days_MetaData[] = {
		{ "Category", "GameConfig" },
		{ "ModuleRelativePath", "GameConfig.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FStructPropertyParams NewProp_Objects_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Objects;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Transmissions_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Transmissions;
	static const UECodeGen_Private::FIntPropertyParams NewProp_WorkTime;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Days;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGameConfig>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_Objects_Inner = { "Objects", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FInteractableObject, METADATA_PARAMS(0, nullptr) }; // 2497836751
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_Objects = { "Objects", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGameConfig, Objects), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Objects_MetaData), NewProp_Objects_MetaData) }; // 2497836751
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_Transmissions_Inner = { "Transmissions", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FTransmission, METADATA_PARAMS(0, nullptr) }; // 3700175850
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_Transmissions = { "Transmissions", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGameConfig, Transmissions), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Transmissions_MetaData), NewProp_Transmissions_MetaData) }; // 3700175850
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_WorkTime = { "WorkTime", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGameConfig, WorkTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WorkTime_MetaData), NewProp_WorkTime_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UGameConfig_Statics::NewProp_Days = { "Days", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UGameConfig, Days), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Days_MetaData), NewProp_Days_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGameConfig_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_Objects_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_Objects,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_Transmissions_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_Transmissions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_WorkTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGameConfig_Statics::NewProp_Days,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGameConfig_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_UGameConfig_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_nto,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UGameConfig_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UGameConfig_Statics::ClassParams = {
	&UGameConfig::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UGameConfig_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UGameConfig_Statics::PropPointers),
	0,
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UGameConfig_Statics::Class_MetaDataParams), Z_Construct_UClass_UGameConfig_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_UGameConfig()
{
	if (!Z_Registration_Info_UClass_UGameConfig.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGameConfig.OuterSingleton, Z_Construct_UClass_UGameConfig_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UGameConfig.OuterSingleton;
}
UGameConfig::UGameConfig(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR(UGameConfig);
UGameConfig::~UGameConfig() {}
// ********** End Class UGameConfig ****************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FInteractableComponent::StaticStruct, Z_Construct_UScriptStruct_FInteractableComponent_Statics::NewStructOps, TEXT("InteractableComponent"), &Z_Registration_Info_UScriptStruct_FInteractableComponent, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FInteractableComponent), 2406901909U) },
		{ FInteractableObject::StaticStruct, Z_Construct_UScriptStruct_FInteractableObject_Statics::NewStructOps, TEXT("InteractableObject"), &Z_Registration_Info_UScriptStruct_FInteractableObject, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FInteractableObject), 2497836751U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UGameConfig, UGameConfig::StaticClass, TEXT("UGameConfig"), &Z_Registration_Info_UClass_UGameConfig, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGameConfig), 194861703U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_4136479817(TEXT("/Script/nto"),
	Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h__Script_nto_Statics::ScriptStructInfo),
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
