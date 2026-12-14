// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Thwomp.h"

#ifdef PLATFORMER2D_Thwomp_generated_h
#error "Thwomp.generated.h already included, missing '#pragma once' in Thwomp.h"
#endif
#define PLATFORMER2D_Thwomp_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class AThwomp ******************************************************************
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnForwardOverlap); \
	DECLARE_FUNCTION(execOnHit);


PLATFORMER2D_API UClass* Z_Construct_UClass_AThwomp_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAThwomp(); \
	friend struct Z_Construct_UClass_AThwomp_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_AThwomp_NoRegister(); \
public: \
	DECLARE_CLASS2(AThwomp, AEnemy, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_AThwomp_NoRegister) \
	DECLARE_SERIALIZER(AThwomp)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AThwomp(AThwomp&&) = delete; \
	AThwomp(const AThwomp&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AThwomp); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AThwomp); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AThwomp) \
	NO_API virtual ~AThwomp();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_23_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AThwomp;

// ********** End Class AThwomp ********************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Thwomp_h

// ********** Begin Enum EThwompState **************************************************************
#define FOREACH_ENUM_ETHWOMPSTATE(op) \
	op(EThwompState::Unknown) \
	op(EThwompState::Hiding) \
	op(EThwompState::Shaking) \
	op(EThwompState::Sitting) \
	op(EThwompState::AnimatingUp) \
	op(EThwompState::AnimatingDown) 

enum class EThwompState : uint8;
template<> struct TIsUEnumClass<EThwompState> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<EThwompState>();
// ********** End Enum EThwompState ****************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
