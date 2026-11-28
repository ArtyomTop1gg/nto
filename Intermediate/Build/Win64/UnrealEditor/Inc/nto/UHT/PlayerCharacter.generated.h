// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PlayerCharacter.h"

#ifdef NTO_PlayerCharacter_generated_h
#error "PlayerCharacter.generated.h already included, missing '#pragma once' in PlayerCharacter.h"
#endif
#define NTO_PlayerCharacter_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FInteractableComponent ********************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_17_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FInteractableComponent_Statics; \
	NTO_API static class UScriptStruct* StaticStruct();


struct FInteractableComponent;
// ********** End ScriptStruct FInteractableComponent **********************************************

// ********** Begin ScriptStruct FInteractableObject ***********************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_46_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FInteractableObject_Statics; \
	NTO_API static class UScriptStruct* StaticStruct();


struct FInteractableObject;
// ********** End ScriptStruct FInteractableObject *************************************************

// ********** Begin Class APlayerCharacter *********************************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execonEscape); \
	DECLARE_FUNCTION(execProcessTimeline); \
	DECLARE_FUNCTION(execStartDay);


NTO_API UClass* Z_Construct_UClass_APlayerCharacter_NoRegister();

#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPlayerCharacter(); \
	friend struct Z_Construct_UClass_APlayerCharacter_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend NTO_API UClass* Z_Construct_UClass_APlayerCharacter_NoRegister(); \
public: \
	DECLARE_CLASS2(APlayerCharacter, ACharacter, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/nto"), Z_Construct_UClass_APlayerCharacter_NoRegister) \
	DECLARE_SERIALIZER(APlayerCharacter)


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APlayerCharacter(APlayerCharacter&&) = delete; \
	APlayerCharacter(const APlayerCharacter&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APlayerCharacter); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APlayerCharacter); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APlayerCharacter) \
	NO_API virtual ~APlayerCharacter();


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_62_PROLOG
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_INCLASS_NO_PURE_DECLS \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h_65_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APlayerCharacter;

// ********** End Class APlayerCharacter ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_PlayerCharacter_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
