// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/testy.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodetesty() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
PLATFORMER2D_API UClass* Z_Construct_UClass_Atesty();
PLATFORMER2D_API UClass* Z_Construct_UClass_Atesty_NoRegister();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Class Atesty *******************************************************************
void Atesty::StaticRegisterNativesAtesty()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_Atesty;
UClass* Atesty::GetPrivateStaticClass()
{
	using TClass = Atesty;
	if (!Z_Registration_Info_UClass_Atesty.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("testy"),
			Z_Registration_Info_UClass_Atesty.InnerSingleton,
			StaticRegisterNativesAtesty,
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
	return Z_Registration_Info_UClass_Atesty.InnerSingleton;
}
UClass* Z_Construct_UClass_Atesty_NoRegister()
{
	return Atesty::GetPrivateStaticClass();
}
struct Z_Construct_UClass_Atesty_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "testy.h" },
		{ "ModuleRelativePath", "testy.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Atesty>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_Atesty_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_Atesty_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_Atesty_Statics::ClassParams = {
	&Atesty::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009001A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_Atesty_Statics::Class_MetaDataParams), Z_Construct_UClass_Atesty_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_Atesty()
{
	if (!Z_Registration_Info_UClass_Atesty.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_Atesty.OuterSingleton, Z_Construct_UClass_Atesty_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_Atesty.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(Atesty);
Atesty::~Atesty() {}
// ********** End Class Atesty *********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_testy_h__Script_Platformer2D_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_Atesty, Atesty::StaticClass, TEXT("Atesty"), &Z_Registration_Info_UClass_Atesty, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(Atesty), 1954953547U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_testy_h__Script_Platformer2D_410668816(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_testy_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_FinalAssignment_Unreal_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_testy_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
