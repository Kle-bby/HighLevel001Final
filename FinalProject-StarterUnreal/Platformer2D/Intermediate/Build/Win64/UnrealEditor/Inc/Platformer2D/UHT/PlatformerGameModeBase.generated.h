// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "PlatformerGameModeBase.h"

#ifdef PLATFORMER2D_PlatformerGameModeBase_generated_h
#error "PlatformerGameModeBase.generated.h already included, missing '#pragma once' in PlatformerGameModeBase.h"
#endif
#define PLATFORMER2D_PlatformerGameModeBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class APlatformerGameModeBase **************************************************
PLATFORMER2D_API UClass* Z_Construct_UClass_APlatformerGameModeBase_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAPlatformerGameModeBase(); \
	friend struct Z_Construct_UClass_APlatformerGameModeBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_APlatformerGameModeBase_NoRegister(); \
public: \
	DECLARE_CLASS2(APlatformerGameModeBase, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_APlatformerGameModeBase_NoRegister) \
	DECLARE_SERIALIZER(APlatformerGameModeBase)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_29_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	APlatformerGameModeBase(APlatformerGameModeBase&&) = delete; \
	APlatformerGameModeBase(const APlatformerGameModeBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, APlatformerGameModeBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(APlatformerGameModeBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(APlatformerGameModeBase) \
	NO_API virtual ~APlatformerGameModeBase();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_26_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_29_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h_29_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class APlatformerGameModeBase;

// ********** End Class APlatformerGameModeBase ****************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h

// ********** Begin Enum EGameState ****************************************************************
#define FOREACH_ENUM_EGAMESTATE(op) \
	op(EGameState::Unknown) \
	op(EGameState::Gameplay) \
	op(EGameState::FadeOut) \
	op(EGameState::FadeHold) \
	op(EGameState::FadeIn) 

enum class EGameState : uint8;
template<> struct TIsUEnumClass<EGameState> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<EGameState>();
// ********** End Enum EGameState ******************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
