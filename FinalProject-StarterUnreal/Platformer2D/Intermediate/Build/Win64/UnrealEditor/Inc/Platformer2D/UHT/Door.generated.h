// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Door.h"

#ifdef PLATFORMER2D_Door_generated_h
#error "Door.generated.h already included, missing '#pragma once' in Door.h"
#endif
#define PLATFORMER2D_Door_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class ADoor ********************************************************************
PLATFORMER2D_API UClass* Z_Construct_UClass_ADoor_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADoor(); \
	friend struct Z_Construct_UClass_ADoor_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_ADoor_NoRegister(); \
public: \
	DECLARE_CLASS2(ADoor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_ADoor_NoRegister) \
	DECLARE_SERIALIZER(ADoor)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_21_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ADoor(ADoor&&) = delete; \
	ADoor(const ADoor&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADoor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADoor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ADoor) \
	NO_API virtual ~ADoor();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_18_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_21_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ADoor;

// ********** End Class ADoor **********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Door_h

// ********** Begin Enum EDoorType *****************************************************************
#define FOREACH_ENUM_EDOORTYPE(op) \
	op(EDoorType::Unknown) \
	op(EDoorType::Exit) \
	op(EDoorType::Entrance) 

enum class EDoorType : uint8;
template<> struct TIsUEnumClass<EDoorType> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<EDoorType>();
// ********** End Enum EDoorType *******************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
