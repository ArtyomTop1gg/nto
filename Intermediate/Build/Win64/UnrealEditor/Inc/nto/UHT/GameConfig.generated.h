// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "GameConfig.h"

#ifdef NTO_GameConfig_generated_h
#error "GameConfig.generated.h already included, missing '#pragma once' in GameConfig.h"
#endif
#define NTO_GameConfig_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FInteractableComponent ********************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_11_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FInteractableComponent_Statics; \
	NTO_API static class UScriptStruct* StaticStruct();


struct FInteractableComponent;
// ********** End ScriptStruct FInteractableComponent **********************************************

// ********** Begin ScriptStruct FInteractableObject ***********************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_41_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FInteractableObject_Statics; \
	NTO_API static class UScriptStruct* StaticStruct();


struct FInteractableObject;
// ********** End ScriptStruct FInteractableObject *************************************************

// ********** Begin Class UGameConfig **************************************************************
NTO_API UClass* Z_Construct_UClass_UGameConfig_NoRegister();

#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_61_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGameConfig(); \
	friend struct Z_Construct_UClass_UGameConfig_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend NTO_API UClass* Z_Construct_UClass_UGameConfig_NoRegister(); \
public: \
	DECLARE_CLASS2(UGameConfig, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/nto"), Z_Construct_UClass_UGameConfig_NoRegister) \
	DECLARE_SERIALIZER(UGameConfig)


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_61_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGameConfig(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UGameConfig(UGameConfig&&) = delete; \
	UGameConfig(const UGameConfig&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGameConfig); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameConfig); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameConfig) \
	NO_API virtual ~UGameConfig();


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_58_PROLOG
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_61_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_61_INCLASS_NO_PURE_DECLS \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h_61_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UGameConfig;

// ********** End Class UGameConfig ****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_GameConfig_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
