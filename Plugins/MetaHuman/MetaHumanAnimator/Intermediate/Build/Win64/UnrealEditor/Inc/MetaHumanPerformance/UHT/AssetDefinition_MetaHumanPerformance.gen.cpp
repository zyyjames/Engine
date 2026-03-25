// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanPerformance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanPerformance() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanPerformance ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance;
UClass* UAssetDefinition_MetaHumanPerformance::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanPerformance;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanPerformance"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanPerformance,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_NoRegister()
{
	return UAssetDefinition_MetaHumanPerformance::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanPerformance.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanPerformance constinit property declarations ****
// ********** End Class UAssetDefinition_MetaHumanPerformance constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanPerformance>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanPerformance::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanPerformance::StaticRegisterNativesUAssetDefinition_MetaHumanPerformance()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance.OuterSingleton;
}
UAssetDefinition_MetaHumanPerformance::UAssetDefinition_MetaHumanPerformance() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanPerformance);
UAssetDefinition_MetaHumanPerformance::~UAssetDefinition_MetaHumanPerformance() {}
// ********** End Class UAssetDefinition_MetaHumanPerformance **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_AssetDefinitions_AssetDefinition_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanPerformance, UAssetDefinition_MetaHumanPerformance::StaticClass, TEXT("UAssetDefinition_MetaHumanPerformance"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanPerformance, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanPerformance), 3801969803U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_AssetDefinitions_AssetDefinition_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_AssetDefinitions_AssetDefinition_MetaHumanPerformance_h__Script_MetaHumanPerformance_497551274{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_AssetDefinitions_AssetDefinition_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_AssetDefinitions_AssetDefinition_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
