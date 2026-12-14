// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/MarioCamera.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeMarioCamera() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
ENGINE_API UClass* Z_Construct_UClass_UCameraComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USphereComponent_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioCamera();
PLATFORMER2D_API UClass* Z_Construct_UClass_AMarioCamera_NoRegister();
PLATFORMER2D_API UClass* Z_Construct_UClass_UCameraDataAsset_NoRegister();
PLATFORMER2D_API UEnum* Z_Construct_UEnum_Platformer2D_ECameraShakeDirection();
PLATFORMER2D_API UEnum* Z_Construct_UEnum_Platformer2D_ECameraShakeSize();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ECameraShakeSize **********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ECameraShakeSize;
static UEnum* ECameraShakeSize_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ECameraShakeSize.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ECameraShakeSize.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Platformer2D_ECameraShakeSize, (UObject*)Z_Construct_UPackage__Script_Platformer2D(), TEXT("ECameraShakeSize"));
	}
	return Z_Registration_Info_UEnum_ECameraShakeSize.OuterSingleton;
}
template<> PLATFORMER2D_API UEnum* StaticEnum<ECameraShakeSize>()
{
	return ECameraShakeSize_StaticEnum();
}
struct Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Large.DisplayName", "Large" },
		{ "Large.Name", "ECameraShakeSize::Large" },
		{ "Medium.DisplayName", "Medium" },
		{ "Medium.Name", "ECameraShakeSize::Medium" },
		{ "ModuleRelativePath", "MarioCamera.h" },
		{ "Small.DisplayName", "Small" },
		{ "Small.Name", "ECameraShakeSize::Small" },
		{ "Unknown.DisplayName", "Unknown" },
		{ "Unknown.Name", "ECameraShakeSize::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ECameraShakeSize::Unknown", (int64)ECameraShakeSize::Unknown },
		{ "ECameraShakeSize::Small", (int64)ECameraShakeSize::Small },
		{ "ECameraShakeSize::Medium", (int64)ECameraShakeSize::Medium },
		{ "ECameraShakeSize::Large", (int64)ECameraShakeSize::Large },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Platformer2D,
	nullptr,
	"ECameraShakeSize",
	"ECameraShakeSize",
	Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Platformer2D_ECameraShakeSize()
{
	if (!Z_Registration_Info_UEnum_ECameraShakeSize.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ECameraShakeSize.InnerSingleton, Z_Construct_UEnum_Platformer2D_ECameraShakeSize_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ECameraShakeSize.InnerSingleton;
}
// ********** End Enum ECameraShakeSize ************************************************************

// ********** Begin Enum ECameraShakeDirection *****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ECameraShakeDirection;
static UEnum* ECameraShakeDirection_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ECameraShakeDirection.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ECameraShakeDirection.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Platformer2D_ECameraShakeDirection, (UObject*)Z_Construct_UPackage__Script_Platformer2D(), TEXT("ECameraShakeDirection"));
	}
	return Z_Registration_Info_UEnum_ECameraShakeDirection.OuterSingleton;
}
template<> PLATFORMER2D_API UEnum* StaticEnum<ECameraShakeDirection>()
{
	return ECameraShakeDirection_StaticEnum();
}
struct Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "MarioCamera.h" },
		{ "Negative.DisplayName", "Negative" },
		{ "Negative.Name", "ECameraShakeDirection::Negative" },
		{ "Positive.DisplayName", "Positive" },
		{ "Positive.Name", "ECameraShakeDirection::Positive" },
		{ "Unknown.DisplayName", "Unknown" },
		{ "Unknown.Name", "ECameraShakeDirection::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ECameraShakeDirection::Unknown", (int64)ECameraShakeDirection::Unknown },
		{ "ECameraShakeDirection::Negative", (int64)ECameraShakeDirection::Negative },
		{ "ECameraShakeDirection::Positive", (int64)ECameraShakeDirection::Positive },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
};
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_Platformer2D,
	nullptr,
	"ECameraShakeDirection",
	"ECameraShakeDirection",
	Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::Enum_MetaDataParams), Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_Platformer2D_ECameraShakeDirection()
{
	if (!Z_Registration_Info_UEnum_ECameraShakeDirection.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ECameraShakeDirection.InnerSingleton, Z_Construct_UEnum_Platformer2D_ECameraShakeDirection_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ECameraShakeDirection.InnerSingleton;
}
// ********** End Enum ECameraShakeDirection *******************************************************

// ********** Begin Class AMarioCamera *************************************************************
void AMarioCamera::StaticRegisterNativesAMarioCamera()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_AMarioCamera;
UClass* AMarioCamera::GetPrivateStaticClass()
{
	using TClass = AMarioCamera;
	if (!Z_Registration_Info_UClass_AMarioCamera.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("MarioCamera"),
			Z_Registration_Info_UClass_AMarioCamera.InnerSingleton,
			StaticRegisterNativesAMarioCamera,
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
	return Z_Registration_Info_UClass_AMarioCamera.InnerSingleton;
}
UClass* Z_Construct_UClass_AMarioCamera_NoRegister()
{
	return AMarioCamera::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AMarioCamera_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MarioCamera.h" },
		{ "ModuleRelativePath", "MarioCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Settings_MetaData[] = {
		{ "Category", "Settings" },
		{ "ModuleRelativePath", "MarioCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SphereComponent_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "MarioCamera.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "Camera" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "MarioCamera.h" },
	};
#endif // WITH_METADATA
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Settings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_SphereComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMarioCamera>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMarioCamera_Statics::NewProp_Settings = { "Settings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMarioCamera, Settings), Z_Construct_UClass_UCameraDataAsset_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Settings_MetaData), NewProp_Settings_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMarioCamera_Statics::NewProp_SphereComponent = { "SphereComponent", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMarioCamera, SphereComponent), Z_Construct_UClass_USphereComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SphereComponent_MetaData), NewProp_SphereComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMarioCamera_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x00100000000a000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AMarioCamera, Camera), Z_Construct_UClass_UCameraComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMarioCamera_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMarioCamera_Statics::NewProp_Settings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMarioCamera_Statics::NewProp_SphereComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMarioCamera_Statics::NewProp_Camera,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMarioCamera_Statics::PropPointers) < 2048);
UObject* (*const Z_Construct_UClass_AMarioCamera_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AMarioCamera_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AMarioCamera_Statics::ClassParams = {
	&AMarioCamera::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_AMarioCamera_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_AMarioCamera_Statics::PropPointers),
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AMarioCamera_Statics::Class_MetaDataParams), Z_Construct_UClass_AMarioCamera_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_AMarioCamera()
{
	if (!Z_Registration_Info_UClass_AMarioCamera.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMarioCamera.OuterSingleton, Z_Construct_UClass_AMarioCamera_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AMarioCamera.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(AMarioCamera);
AMarioCamera::~AMarioCamera() {}
// ********** End Class AMarioCamera ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ECameraShakeSize_StaticEnum, TEXT("ECameraShakeSize"), &Z_Registration_Info_UEnum_ECameraShakeSize, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1115503946U) },
		{ ECameraShakeDirection_StaticEnum, TEXT("ECameraShakeDirection"), &Z_Registration_Info_UEnum_ECameraShakeDirection, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2608204477U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AMarioCamera, AMarioCamera::StaticClass, TEXT("AMarioCamera"), &Z_Registration_Info_UClass_AMarioCamera, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMarioCamera), 125667776U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_3251708124(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_MarioCamera_h__Script_Platformer2D_Statics::EnumInfo));
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
