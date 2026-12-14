// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "DryBones.h"

#ifdef PLATFORMER2D_DryBones_generated_h
#error "DryBones.generated.h already included, missing '#pragma once' in DryBones.h"
#endif
#define PLATFORMER2D_DryBones_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class ADryBones ****************************************************************
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnHit); \
	DECLARE_FUNCTION(execOnBackwardOverlap); \
	DECLARE_FUNCTION(execOnForwardOverlap);


PLATFORMER2D_API UClass* Z_Construct_UClass_ADryBones_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADryBones(); \
	friend struct Z_Construct_UClass_ADryBones_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_ADryBones_NoRegister(); \
public: \
	DECLARE_CLASS2(ADryBones, AEnemy, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_ADryBones_NoRegister) \
	DECLARE_SERIALIZER(ADryBones)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ADryBones(ADryBones&&) = delete; \
	ADryBones(const ADryBones&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADryBones); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADryBones); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ADryBones) \
	NO_API virtual ~ADryBones();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_30_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ADryBones;

// ********** End Class ADryBones ******************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h

// ********** Begin Enum EDryBonesState ************************************************************
#define FOREACH_ENUM_EDRYBONESSTATE(op) \
	op(EDryBonesState::Unknown) \
	op(EDryBonesState::Walking) \
	op(EDryBonesState::Crumbling) \
	op(EDryBonesState::Crumbled) \
	op(EDryBonesState::UnCrumble) 

enum class EDryBonesState : uint8;
template<> struct TIsUEnumClass<EDryBonesState> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<EDryBonesState>();
// ********** End Enum EDryBonesState **************************************************************

// ********** Begin Enum EDryBonesInitialDirection *************************************************
#define FOREACH_ENUM_EDRYBONESINITIALDIRECTION(op) \
	op(EDryBonesInitialDirection::Random) \
	op(EDryBonesInitialDirection::Left) \
	op(EDryBonesInitialDirection::Right) 

enum class EDryBonesInitialDirection : uint8;
template<> struct TIsUEnumClass<EDryBonesInitialDirection> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<EDryBonesInitialDirection>();
// ********** End Enum EDryBonesInitialDirection ***************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
