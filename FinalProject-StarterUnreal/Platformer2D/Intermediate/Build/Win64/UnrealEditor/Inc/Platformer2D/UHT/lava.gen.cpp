// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/lava.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodelava() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
PLATFORMER2D_API UClass* Z_Construct_UClass_Alava();
PLATFORMER2D_API UClass* Z_Construct_UClass_Alava_NoRegister();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Class Alava ********************************************************************
void Alava::StaticRegisterNativesAlava()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_Alava;
UClass* Alava::GetPrivateStaticClass()
{
	using TClass = Alava;
	if (!Z_Registration_Info_UClass_Alava.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("lava"),
			Z_Registration_Info_UClass_Alava.InnerSingleton,
			StaticRegisterNativesAlava,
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
	return Z_Registration_Info_UClass_Alava.InnerSingleton;
}
UClass* Z_Construct_UClass_Alava_NoRegister()
{
	return Alava::GetPrivateStaticClass();
}
struct Z_Construct_UClass_Alava_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "lava.h" },
		{ "ModuleRelativePath", "lava.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<Alava>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_Alava_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_Alava_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_Alava_Statics::ClassParams = {
	&Alava::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_Alava_Statics::Class_MetaDataParams), Z_Construct_UClass_Alava_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_Alava()
{
	if (!Z_Registration_Info_UClass_Alava.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_Alava.OuterSingleton, Z_Construct_UClass_Alava_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_Alava.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(Alava);
Alava::~Alava() {}
// ********** End Class Alava **********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_lava_h__Script_Platformer2D_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_Alava, Alava::StaticClass, TEXT("Alava"), &Z_Registration_Info_UClass_Alava, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(Alava), 2584851256U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_lava_h__Script_Platformer2D_3359815787(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_lava_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_lava_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
