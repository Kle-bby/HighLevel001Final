// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Platformer2D/Testy2.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

void EmptyLinkFunctionForGeneratedCodeTesty2() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
PLATFORMER2D_API UClass* Z_Construct_UClass_ATesty2();
PLATFORMER2D_API UClass* Z_Construct_UClass_ATesty2_NoRegister();
UPackage* Z_Construct_UPackage__Script_Platformer2D();
// ********** End Cross Module References **********************************************************

// ********** Begin Class ATesty2 ******************************************************************
void ATesty2::StaticRegisterNativesATesty2()
{
}
FClassRegistrationInfo Z_Registration_Info_UClass_ATesty2;
UClass* ATesty2::GetPrivateStaticClass()
{
	using TClass = ATesty2;
	if (!Z_Registration_Info_UClass_ATesty2.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			StaticPackage(),
			TEXT("Testy2"),
			Z_Registration_Info_UClass_ATesty2.InnerSingleton,
			StaticRegisterNativesATesty2,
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
	return Z_Registration_Info_UClass_ATesty2.InnerSingleton;
}
UClass* Z_Construct_UClass_ATesty2_NoRegister()
{
	return ATesty2::GetPrivateStaticClass();
}
struct Z_Construct_UClass_ATesty2_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Testy2.h" },
		{ "ModuleRelativePath", "Testy2.h" },
	};
#endif // WITH_METADATA
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATesty2>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
};
UObject* (*const Z_Construct_UClass_ATesty2_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_Platformer2D,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_ATesty2_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_ATesty2_Statics::ClassParams = {
	&ATesty2::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_ATesty2_Statics::Class_MetaDataParams), Z_Construct_UClass_ATesty2_Statics::Class_MetaDataParams)
};
UClass* Z_Construct_UClass_ATesty2()
{
	if (!Z_Registration_Info_UClass_ATesty2.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ATesty2.OuterSingleton, Z_Construct_UClass_ATesty2_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_ATesty2.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR(ATesty2);
ATesty2::~ATesty2() {}
// ********** End Class ATesty2 ********************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Testy2_h__Script_Platformer2D_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_ATesty2, ATesty2::StaticClass, TEXT("ATesty2"), &Z_Registration_Info_UClass_ATesty2, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ATesty2), 2968369724U) },
	};
};
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Testy2_h__Script_Platformer2D_2609049987(TEXT("/Script/Platformer2D"),
	Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Testy2_h__Script_Platformer2D_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_orou0049_Documents_GitHub_HighLevel001Final_FinalProject_StarterUnreal_Platformer2D_Source_Platformer2D_Testy2_h__Script_Platformer2D_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0);
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
