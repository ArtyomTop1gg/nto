// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Data.h"

#ifdef NTO_Data_generated_h
#error "Data.generated.h already included, missing '#pragma once' in Data.h"
#endif
#define NTO_Data_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FTransmission *****************************************************
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_10_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTransmission_Statics; \
	NTO_API static class UScriptStruct* StaticStruct();


struct FTransmission;
// ********** End ScriptStruct FTransmission *******************************************************

// ********** Begin Class UData ********************************************************************
NTO_API UClass* Z_Construct_UClass_UData_NoRegister();

#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_37_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUData(); \
	friend struct Z_Construct_UClass_UData_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend NTO_API UClass* Z_Construct_UClass_UData_NoRegister(); \
public: \
	DECLARE_CLASS2(UData, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/nto"), Z_Construct_UClass_UData_NoRegister) \
	DECLARE_SERIALIZER(UData)


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_37_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UData(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UData(UData&&) = delete; \
	UData(const UData&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UData); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UData); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UData) \
	NO_API virtual ~UData();


#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_34_PROLOG
#define FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_37_INCLASS_NO_PURE_DECLS \
	FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h_37_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UData;

// ********** End Class UData **********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_User_Documents_Unreal_Projects_nto_Source_nto_Data_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
