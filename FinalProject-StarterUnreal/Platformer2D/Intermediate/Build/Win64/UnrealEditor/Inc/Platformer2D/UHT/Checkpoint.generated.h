// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Checkpoint.h"

#ifdef PLATFORMER2D_Checkpoint_generated_h
#error "Checkpoint.generated.h already included, missing '#pragma once' in Checkpoint.h"
#endif
#define PLATFORMER2D_Checkpoint_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

class AActor;
class UPrimitiveComponent;
struct FHitResult;

// ********** Begin Class ACheckpoint **************************************************************
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execOnFlipbookFinished); \
	DECLARE_FUNCTION(execOnOverlapBegan);


PLATFORMER2D_API UClass* Z_Construct_UClass_ACheckpoint_NoRegister();

#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesACheckpoint(); \
	friend struct Z_Construct_UClass_ACheckpoint_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend PLATFORMER2D_API UClass* Z_Construct_UClass_ACheckpoint_NoRegister(); \
public: \
	DECLARE_CLASS2(ACheckpoint, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Platformer2D"), Z_Construct_UClass_ACheckpoint_NoRegister) \
	DECLARE_SERIALIZER(ACheckpoint)


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	ACheckpoint(ACheckpoint&&) = delete; \
	ACheckpoint(const ACheckpoint&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ACheckpoint); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ACheckpoint); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ACheckpoint) \
	NO_API virtual ~ACheckpoint();


#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_19_PROLOG
#define FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_INCLASS_NO_PURE_DECLS \
	FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class ACheckpoint;

// ********** End Class ACheckpoint ****************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Checkpoint_h

// ********** Begin Enum ECheckpointState **********************************************************
#define FOREACH_ENUM_ECHECKPOINTSTATE(op) \
	op(ECheckpointState::Unknown) \
	op(ECheckpointState::Default) \
	op(ECheckpointState::Animating) \
	op(ECheckpointState::Mario) 

enum class ECheckpointState : uint8;
template<> struct TIsUEnumClass<ECheckpointState> { enum { Value = true }; };
template<> PLATFORMER2D_API UEnum* StaticEnum<ECheckpointState>();
// ********** End Enum ECheckpointState ************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
