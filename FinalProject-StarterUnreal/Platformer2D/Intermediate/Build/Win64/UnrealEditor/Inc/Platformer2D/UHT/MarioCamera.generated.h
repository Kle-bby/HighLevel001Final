// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "MarioCamera.h"

#ifdef PLATFORMER2D_MarioCamera_generated_h
#error "MarioCamera.generated.h already included, missing '#pragma once' in MarioCamera.h"
#endif
#define PLATFORMER2D_MarioCamera_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AMarioCamera *************************************************************
PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioCamera_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAMarioCamera(); \
	friend struct Z_Construct_UClass_AMarioCamera_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioCamera_NoRegister(); \
public: \
	DECLARE_CLASS2(AMarioCamera, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_AMarioCamera_NoRegister) \
	DECLARE_SERIALIZER(AMarioCamera)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_30_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AMarioCamera(AMarioCamera&&) = delete; \
	AMarioCamera(const AMarioCamera&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AMarioCamera); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AMarioCamera); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AMarioCamera) \
	NO_API virtual ~AMarioCamera();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_27_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_30_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AMarioCamera;

// ********** End Class AMarioCamera ***************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h

// ********** Begin Enum ECameraShakeSize **********************************************************
#define FOREACH_ENUM_ECAMERASHAKESIZE(op) \
	op(ECameraShakeSize::Unknown) \
	op(ECameraShakeSize::Small) \
	op(ECameraShakeSize::Medium) \
	op(ECameraShakeSize::Large) 

enum class ECameraShakeSize : uint8;
template<> struct TIsUEnumClass<ECameraShakeSize> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<ECameraShakeSize>();
// ********** End Enum ECameraShakeSize ************************************************************

// ********** Begin Enum ECameraShakeDirection *****************************************************
#define FOREACH_ENUM_ECAMERASHAKEDIRECTION(op) \
	op(ECameraShakeDirection::Unknown) \
	op(ECameraShakeDirection::Negative) \
	op(ECameraShakeDirection::Positive) 

enum class ECameraShakeDirection : uint8;
template<> struct TIsUEnumClass<ECameraShakeDirection> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<ECameraShakeDirection>();
// ********** End Enum ECameraShakeDirection *******************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
