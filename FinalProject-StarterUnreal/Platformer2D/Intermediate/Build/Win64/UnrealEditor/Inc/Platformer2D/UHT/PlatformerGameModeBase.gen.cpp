// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/PlatformerGameModeBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodePlatformerGameModeBase() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
PLATFORMER2D_API UClass* Z_Construct_UClass_ADeadMario_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioCamera_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioTransform_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_APlatformerGameModeBase();
PLATFORMER2D_API UClass* Z_Construct_UClass_APlatformerGameModeBase_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_UGameDataAsset_NoRegister();
PLATFORMER2D_API UEnum* Z_Construct_UEnum_Platformer2D_EGameState();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EGameState ****************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EGameState;
static UEnum* EGameState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EGameState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EGameState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Platformer2D_EGameState, (UObject*)Z_Construct_UPackage__Script_Platformer2D(), TEXT("EGameState"));
	}
	return Z_Registration_Info_UEnum_EGameState.OuterSingleton;
}
template<> PLATFORMER2D_API UEnum* StaticEnum<EGameState>()
{
	return EGameState_StaticEnum();
}
struct Z_Construct_UEnum_Platformer2D_EGameState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "FadeHold.DisplayName", "FadeHold" },
		{ "FadeHold.Name", "EGameState::FadeHold" },
		{ "FadeIn.DisplayName", "FadeIn" },
		{ "FadeIn.Name", "EGameState::FadeIn" },
		{ "FadeOut.DisplayName", "FadeOut" },
		{ "FadeOut.Name", "EGameState::FadeOut" },
		{ "Gameplay.DisplayName", "Gameplay" },
		{ "Gameplay.Name", "EGameState::Gameplay" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
		{ "Unknown.DisplayName", "Unknown" },
		{ "Unknown.Name", "EGameState::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EGameState::Unknown", (int64)EGameState::Unknown },
		{ "EGameState::Gameplay", (int64)EGameState::Gameplay },
		{ "EGameState::FadeOut", (int64)EGameState::FadeOut },
		{ "EGameState::FadeHold", (int64)EGameState::FadeHold },
		{ "EGameState::FadeIn", (int64)EGameState::FadeIn },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Platformer2D_EGameState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Platformer2D,
	nullptr,
	"EGameState",
	"EGameState",
	Z_Construct_UEnum_Platformer2D_EGameState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EGameState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_EGameState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Platformer2D_EGameState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Platformer2D_EGameState()
{
	if (!Z_Registration_Info_UEnum_EGameState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EGameState.InnerSingleton, Z_Construct_UEnum_Platformer2D_EGameState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EGameState.InnerSingleton;
}
// ********** End Enum EGameState ******************************************************************

// ********** Begin Class APlatformerGameModeBase **************************************************
void APlatformerGameModeBase::StaticRegisterNativesAPlatformerGameModeBase()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_APlatformerGameModeBase;
UClass* APlatformerGameModeBase::GetPrivateStaticClass()
{
	using TClass = APlatformerGameModeBase;
	if (!Z_Registration_Info_UClass_APlatformerGameModeBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("PlatformerGameModeBase"),
			Z_Registration_Info_UClass_APlatformerGameModeBase.InnerSingleton,
			StaticRegisterNativesAPlatformerGameModeBase,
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
	return Z_Registration_Info_UClass_APlatformerGameModeBase.InnerSingleton;
}
UClass* Z_Construct_UClass_APlatformerGameModeBase_NoRegister()
{
	return APlatformerGameModeBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_APlatformerGameModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
#if !UE_BUILD_SHIPPING
		{ "Comment", "/**\n * \n */" },
#endif
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "PlatformerGameModeBase.h" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DataAsset_MetaData[] = {
		{ "Category", "Data Asset" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeadMarioTemplate_MetaData[] = {
		{ "Category", "Templates" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_GameOverTemplate_MetaData[] = {
		{ "Category", "Templates" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MarioTransformTemplate_MetaData[] = {
		{ "Category", "Templates" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraTemplate_MetaData[] = {
		{ "Category", "Templates" },
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeadMario_MetaData[] = {
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MarioTransform_MetaData[] = {
		{ "ModuleRelativePath", "PlatformerGameModeBase.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DataAsset;
	static const UECodeGen_Private::FClassPropertyParams NewProp_DeadMarioTemplate;
	static const UECodeGen_Private::FClassPropertyParams NewProp_GameOverTemplate;
	static const UECodeGen_Private::FClassPropertyParams NewProp_MarioTransformTemplate;
	static const UECodeGen_Private::FClassPropertyParams NewProp_CameraTemplate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DeadMario;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MarioTransform;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<APlatformerGameModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DataAsset = { "DataAsset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, DataAsset), Z_Construct_UClass_UGameDataAsset_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DataAsset_MetaData), NewProp_DataAsset_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DeadMarioTemplate = { "DeadMarioTemplate", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, DeadMarioTemplate), Z_Construct_UClass_UClass, Z_Construct_UClass_ADeadMario_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeadMarioTemplate_MetaData), NewProp_DeadMarioTemplate_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_GameOverTemplate = { "GameOverTemplate", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, GameOverTemplate), Z_Construct_UClass_UClass, Z_Construct_UClass_ADeadMario_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_GameOverTemplate_MetaData), NewProp_GameOverTemplate_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_MarioTransformTemplate = { "MarioTransformTemplate", nullptr, (EPropertyFlags)0x0014000000010015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, MarioTransformTemplate), Z_Construct_UClass_UClass, Z_Construct_UClass_AMarioTransform_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MarioTransformTemplate_MetaData), NewProp_MarioTransformTemplate_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_CameraTemplate = { "CameraTemplate", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, CameraTemplate), Z_Construct_UClass_UClass, Z_Construct_UClass_AMarioCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraTemplate_MetaData), NewProp_CameraTemplate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, Camera), Z_Construct_UClass_AMarioCamera_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DeadMario = { "DeadMario", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, DeadMario), Z_Construct_UClass_ADeadMario_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeadMario_MetaData), NewProp_DeadMario_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_MarioTransform = { "MarioTransform", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(APlatformerGameModeBase, MarioTransform), Z_Construct_UClass_AMarioTransform_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MarioTransform_MetaData), NewProp_MarioTransform_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_APlatformerGameModeBase_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DataAsset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DeadMarioTemplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_GameOverTemplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_MarioTransformTemplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_CameraTemplate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_Camera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_DeadMario,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_APlatformerGameModeBase_Statics::NewProp_MarioTransform,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlatformerGameModeBase_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_APlatformerGameModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_APlatformerGameModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_APlatformerGameModeBase_Statics::ClassParams = {
	&APlatformerGameModeBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_APlatformerGameModeBase_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_APlatformerGameModeBase_Statics::PropPointers),
	0,
	0x009003ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_APlatformerGameModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_APlatformerGameModeBase_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_APlatformerGameModeBase()
{
	if (!Z_Registration_Info_UClass_APlatformerGameModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_APlatformerGameModeBase.OuterSingleton, Z_Construct_UClass_APlatformerGameModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_APlatformerGameModeBase.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(APlatformerGameModeBase);
APlatformerGameModeBase::~APlatformerGameModeBase() {}
// ********** End Class APlatformerGameModeBase ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EGameState_StaticEnum, TEXT("EGameState"), &Z_Registration_Info_UEnum_EGameState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1144615520U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_APlatformerGameModeBase, APlatformerGameModeBase::StaticClass, TEXT("APlatformerGameModeBase"), &Z_Registration_Info_UClass_APlatformerGameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(APlatformerGameModeBase), 132028884U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_196392476(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_PlatformerGameModeBase_h__Script_Platformer2D_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
