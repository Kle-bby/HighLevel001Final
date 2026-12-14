// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/DryBones.h"
#include "Engine/HitResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeDryBones() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent_NoRegister();
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
PAPER2D_API UClass* Z_Construct_UClass_UPaperFlipbook_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_ADryBones();
PLATFORMER2D_API UClass* Z_Construct_UClass_ADryBones_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_AEnemy();
PLATFORMER2D_API UEnum* Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection();
PLATFORMER2D_API UEnum* Z_Construct_UEnum_Platformer2D_EDryBonesState();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EDryBonesState ************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDryBonesState;
static UEnum* EDryBonesState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDryBonesState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDryBonesState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Platformer2D_EDryBonesState, (UObject*)Z_Construct_UPackage__Script_Platformer2D(), TEXT("EDryBonesState"));
	}
	return Z_Registration_Info_UEnum_EDryBonesState.OuterSingleton;
}
template<> PLATFORMER2D_API UEnum* StaticEnum<EDryBonesState>()
{
	return EDryBonesState_StaticEnum();
}
struct Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Crumbled.DisplayName", "Crumbled" },
		{ "Crumbled.Name", "EDryBonesState::Crumbled" },
		{ "Crumbling.DisplayName", "Crumbling" },
		{ "Crumbling.Name", "EDryBonesState::Crumbling" },
		{ "ModuleRelativePath", "DryBones.h" },
		{ "UnCrumble.DisplayName", "UnCrumble" },
		{ "UnCrumble.Name", "EDryBonesState::UnCrumble" },
		{ "Unknown.DisplayName", "Unknown" },
		{ "Unknown.Name", "EDryBonesState::Unknown" },
		{ "Walking.DisplayName", "Walking" },
		{ "Walking.Name", "EDryBonesState::Walking" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDryBonesState::Unknown", (int64)EDryBonesState::Unknown },
		{ "EDryBonesState::Walking", (int64)EDryBonesState::Walking },
		{ "EDryBonesState::Crumbling", (int64)EDryBonesState::Crumbling },
		{ "EDryBonesState::Crumbled", (int64)EDryBonesState::Crumbled },
		{ "EDryBonesState::UnCrumble", (int64)EDryBonesState::UnCrumble },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Platformer2D,
	nullptr,
	"EDryBonesState",
	"EDryBonesState",
	Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Platformer2D_EDryBonesState()
{
	if (!Z_Registration_Info_UEnum_EDryBonesState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDryBonesState.InnerSingleton, Z_Construct_UEnum_Platformer2D_EDryBonesState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDryBonesState.InnerSingleton;
}
// ********** End Enum EDryBonesState **************************************************************

// ********** Begin Enum EDryBonesInitialDirection *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDryBonesInitialDirection;
static UEnum* EDryBonesInitialDirection_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDryBonesInitialDirection.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDryBonesInitialDirection.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection, (UObject*)Z_Construct_UPackage__Script_Platformer2D(), TEXT("EDryBonesInitialDirection"));
	}
	return Z_Registration_Info_UEnum_EDryBonesInitialDirection.OuterSingleton;
}
template<> PLATFORMER2D_API UEnum* StaticEnum<EDryBonesInitialDirection>()
{
	return EDryBonesInitialDirection_StaticEnum();
}
struct Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Left.DisplayName", "Left" },
		{ "Left.Name", "EDryBonesInitialDirection::Left" },
		{ "ModuleRelativePath", "DryBones.h" },
		{ "Random.DisplayName", "Random" },
		{ "Random.Name", "EDryBonesInitialDirection::Random" },
		{ "Right.DisplayName", "Right" },
		{ "Right.Name", "EDryBonesInitialDirection::Right" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDryBonesInitialDirection::Random", (int64)EDryBonesInitialDirection::Random },
		{ "EDryBonesInitialDirection::Left", (int64)EDryBonesInitialDirection::Left },
		{ "EDryBonesInitialDirection::Right", (int64)EDryBonesInitialDirection::Right },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Platformer2D,
	nullptr,
	"EDryBonesInitialDirection",
	"EDryBonesInitialDirection",
	Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection()
{
	if (!Z_Registration_Info_UEnum_EDryBonesInitialDirection.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDryBonesInitialDirection.InnerSingleton, Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDryBonesInitialDirection.InnerSingleton;
}
// ********** End Enum EDryBonesInitialDirection ***************************************************

// ********** Begin Class ADryBones Function OnBackwardOverlap *************************************
struct Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics
{
	struct DryBones_eventOnBackwardOverlap_Parms
	{
		UPrimitiveComponent* OverlapComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
		bool bFromSweep;
		FHitResult SweepResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlapComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SweepResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlapComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static void NewProp_bFromSweep_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFromSweep;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SweepResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OverlapComponent = { "OverlapComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnBackwardOverlap_Parms, OverlapComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlapComponent_MetaData), NewProp_OverlapComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnBackwardOverlap_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnBackwardOverlap_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnBackwardOverlap_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_bFromSweep_SetBit(void* Obj)
{
	((DryBones_eventOnBackwardOverlap_Parms*)Obj)->bFromSweep = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_bFromSweep = { "bFromSweep", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DryBones_eventOnBackwardOverlap_Parms), &Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_bFromSweep_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_SweepResult = { "SweepResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnBackwardOverlap_Parms, SweepResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SweepResult_MetaData), NewProp_SweepResult_MetaData) }; // 267591329
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OverlapComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_OtherBodyIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_bFromSweep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::NewProp_SweepResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ADryBones, nullptr, "OnBackwardOverlap", Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::DryBones_eventOnBackwardOverlap_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::DryBones_eventOnBackwardOverlap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADryBones_OnBackwardOverlap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADryBones_OnBackwardOverlap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADryBones::execOnBackwardOverlap)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlapComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_GET_UBOOL(Z_Param_bFromSweep);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_SweepResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnBackwardOverlap(Z_Param_OverlapComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex,Z_Param_bFromSweep,Z_Param_Out_SweepResult);
	P_NATIVE_END;
}
// ********** End Class ADryBones Function OnBackwardOverlap ***************************************

// ********** Begin Class ADryBones Function OnForwardOverlap **************************************
struct Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics
{
	struct DryBones_eventOnForwardOverlap_Parms
	{
		UPrimitiveComponent* OverlapComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		int32 OtherBodyIndex;
		bool bFromSweep;
		FHitResult SweepResult;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverlapComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SweepResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverlapComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_OtherBodyIndex;
	static void NewProp_bFromSweep_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFromSweep;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SweepResult;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OverlapComponent = { "OverlapComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnForwardOverlap_Parms, OverlapComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverlapComponent_MetaData), NewProp_OverlapComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnForwardOverlap_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnForwardOverlap_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherBodyIndex = { "OtherBodyIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnForwardOverlap_Parms, OtherBodyIndex), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_bFromSweep_SetBit(void* Obj)
{
	((DryBones_eventOnForwardOverlap_Parms*)Obj)->bFromSweep = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_bFromSweep = { "bFromSweep", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(DryBones_eventOnForwardOverlap_Parms), &Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_bFromSweep_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_SweepResult = { "SweepResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnForwardOverlap_Parms, SweepResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SweepResult_MetaData), NewProp_SweepResult_MetaData) }; // 267591329
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OverlapComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_OtherBodyIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_bFromSweep,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::NewProp_SweepResult,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ADryBones, nullptr, "OnForwardOverlap", Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::DryBones_eventOnForwardOverlap_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00480401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::DryBones_eventOnForwardOverlap_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADryBones_OnForwardOverlap()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADryBones_OnForwardOverlap_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADryBones::execOnForwardOverlap)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OverlapComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_PROPERTY(FIntProperty,Z_Param_OtherBodyIndex);
	P_GET_UBOOL(Z_Param_bFromSweep);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_SweepResult);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnForwardOverlap(Z_Param_OverlapComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_OtherBodyIndex,Z_Param_bFromSweep,Z_Param_Out_SweepResult);
	P_NATIVE_END;
}
// ********** End Class ADryBones Function OnForwardOverlap ****************************************

// ********** Begin Class ADryBones Function OnHit *************************************************
struct Z_Construct_UFunction_ADryBones_OnHit_Statics
{
	struct DryBones_eventOnHit_Parms
	{
		UPrimitiveComponent* HitComponent;
		AActor* OtherActor;
		UPrimitiveComponent* OtherComp;
		FVector NormalImpulse;
		FHitResult Hit;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HitComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OtherComp_MetaData[] = {
		{ "EditInline", "true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Hit_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HitComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherActor;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OtherComp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_NormalImpulse;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Hit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_HitComponent = { "HitComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnHit_Parms, HitComponent), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HitComponent_MetaData), NewProp_HitComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_OtherActor = { "OtherActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnHit_Parms, OtherActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_OtherComp = { "OtherComp", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnHit_Parms, OtherComp), Z_Construct_UClass_UPrimitiveComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OtherComp_MetaData), NewProp_OtherComp_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_NormalImpulse = { "NormalImpulse", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnHit_Parms, NormalImpulse), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_Hit = { "Hit", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(DryBones_eventOnHit_Parms, Hit), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Hit_MetaData), NewProp_Hit_MetaData) }; // 267591329
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ADryBones_OnHit_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_HitComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_OtherActor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_OtherComp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_NormalImpulse,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ADryBones_OnHit_Statics::NewProp_Hit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnHit_Statics::PropPointers) < 2048);
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ADryBones_OnHit_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_ADryBones, nullptr, "OnHit", Z_Construct_UFunction_ADryBones_OnHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnHit_Statics::PropPointers), sizeof(Z_Construct_UFunction_ADryBones_OnHit_Statics::DryBones_eventOnHit_Parms), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00C80401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_ADryBones_OnHit_Statics::Function_MetaDataParams), Z_Construct_UFunction_ADryBones_OnHit_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_ADryBones_OnHit_Statics::DryBones_eventOnHit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_ADryBones_OnHit()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ADryBones_OnHit_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(ADryBones::execOnHit)
{
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_HitComponent);
	P_GET_OBJECT(AActor,Z_Param_OtherActor);
	P_GET_OBJECT(UPrimitiveComponent,Z_Param_OtherComp);
	P_GET_STRUCT(FVector,Z_Param_NormalImpulse);
	P_GET_STRUCT_REF(FHitResult,Z_Param_Out_Hit);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->OnHit(Z_Param_HitComponent,Z_Param_OtherActor,Z_Param_OtherComp,Z_Param_NormalImpulse,Z_Param_Out_Hit);
	P_NATIVE_END;
}
// ********** End Class ADryBones Function OnHit ***************************************************

// ********** Begin Class ADryBones ****************************************************************
void ADryBones::StaticRegisterNativesADryBones()
{
	UClass* Class = ADryBones::StaticClass();
	static const FNameNativePtrPair Funcs[] = {
		{ "OnBackwardOverlap", &ADryBones::execOnBackwardOverlap },
		{ "OnForwardOverlap", &ADryBones::execOnForwardOverlap },
		{ "OnHit", &ADryBones::execOnHit },
	};
	FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
}
FClassRegistrationInfo Z_Registration_Info_UClass_ADryBones;
UClass* ADryBones::GetPrivateStaticClass()
{
	using TClass = ADryBones;
	if (!Z_Registration_Info_UClass_ADryBones.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("DryBones"),
			Z_Registration_Info_UClass_ADryBones.InnerSingleton,
			StaticRegisterNativesADryBones,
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
	return Z_Registration_Info_UClass_ADryBones.InnerSingleton;
}
UClass* Z_Construct_UClass_ADryBones_NoRegister()
{
	return ADryBones::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ADryBones_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "IncludePath", "DryBones.h" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InitialDirection_MetaData[] = {
		{ "Category", "Direction" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrontOverlap_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BackOverlap_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_WalkingFlipbook_MetaData[] = {
		{ "Category", "DryBones flipbooks" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CrumblingFlipbook_MetaData[] = {
		{ "Category", "DryBones flipbooks" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CrumbledFlipbook_MetaData[] = {
		{ "Category", "DryBones flipbooks" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnCrumbleFlipbook_MetaData[] = {
		{ "Category", "DryBones flipbooks" },
		{ "ModuleRelativePath", "DryBones.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FBytePropertyParams NewProp_InitialDirection_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InitialDirection;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FrontOverlap;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_BackOverlap;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_WalkingFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CrumblingFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CrumbledFlipbook;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_UnCrumbleFlipbook;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_ADryBones_OnBackwardOverlap, "OnBackwardOverlap" }, // 1624851815
		{ &Z_Construct_UFunction_ADryBones_OnForwardOverlap, "OnForwardOverlap" }, // 955662428
		{ &Z_Construct_UFunction_ADryBones_OnHit, "OnHit" }, // 2125658125
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ADryBones>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_InitialDirection_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_InitialDirection = { "InitialDirection", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, InitialDirection), Z_Construct_UEnum_Platformer2D_EDryBonesInitialDirection, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InitialDirection_MetaData), NewProp_InitialDirection_MetaData) }; // 1653693129
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_FrontOverlap = { "FrontOverlap", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, FrontOverlap), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrontOverlap_MetaData), NewProp_FrontOverlap_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_BackOverlap = { "BackOverlap", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, BackOverlap), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BackOverlap_MetaData), NewProp_BackOverlap_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_WalkingFlipbook = { "WalkingFlipbook", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, WalkingFlipbook), Z_Construct_UClass_UPaperFlipbook_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_WalkingFlipbook_MetaData), NewProp_WalkingFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_CrumblingFlipbook = { "CrumblingFlipbook", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, CrumblingFlipbook), Z_Construct_UClass_UPaperFlipbook_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CrumblingFlipbook_MetaData), NewProp_CrumblingFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_CrumbledFlipbook = { "CrumbledFlipbook", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, CrumbledFlipbook), Z_Construct_UClass_UPaperFlipbook_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CrumbledFlipbook_MetaData), NewProp_CrumbledFlipbook_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ADryBones_Statics::NewProp_UnCrumbleFlipbook = { "UnCrumbleFlipbook", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ADryBones, UnCrumbleFlipbook), Z_Construct_UClass_UPaperFlipbook_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnCrumbleFlipbook_MetaData), NewProp_UnCrumbleFlipbook_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ADryBones_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_InitialDirection_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_InitialDirection,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_FrontOverlap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_BackOverlap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_WalkingFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_CrumblingFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_CrumbledFlipbook,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ADryBones_Statics::NewProp_UnCrumbleFlipbook,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADryBones_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_ADryBones_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AEnemy,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ADryBones_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ADryBones_Statics::ClassParams = {
	&ADryBones::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_ADryBones_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_ADryBones_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ADryBones_Statics::Class_MetaDataParams), Z_Construct_UClass_ADryBones_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ADryBones()
{
	if (!Z_Registration_Info_UClass_ADryBones.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ADryBones.OuterSingleton, Z_Construct_UClass_ADryBones_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ADryBones.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ADryBones);
ADryBones::~ADryBones() {}
// ********** End Class ADryBones ******************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EDryBonesState_StaticEnum, TEXT("EDryBonesState"), &Z_Registration_Info_UEnum_EDryBonesState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1334114419U) },
		{ EDryBonesInitialDirection_StaticEnum, TEXT("EDryBonesInitialDirection"), &Z_Registration_Info_UEnum_EDryBonesInitialDirection, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1653693129U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ADryBones, ADryBones::StaticClass, TEXT("ADryBones"), &Z_Registration_Info_UClass_ADryBones, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ADryBones), 2493202609U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_2366631475(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_DryBones_h__Script_Platformer2D_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
