// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanConfig.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanConfig() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCONFIGEDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanConfig();
METAHUMANCONFIGEDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanConfigEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanConfig *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig;
UClass* UAssetDefinition_MetaHumanConfig::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanConfig;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanConfig"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanConfig,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_NoRegister()
{
	return UAssetDefinition_MetaHumanConfig::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanConfig.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanConfig.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanConfig constinit property declarations *********
// ********** End Class UAssetDefinition_MetaHumanConfig constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanConfig>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanConfigEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanConfig::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanConfig::StaticRegisterNativesUAssetDefinition_MetaHumanConfig()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanConfig()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanConfig_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig.OuterSingleton;
}
UAssetDefinition_MetaHumanConfig::UAssetDefinition_MetaHumanConfig() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanConfig);
UAssetDefinition_MetaHumanConfig::~UAssetDefinition_MetaHumanConfig() {}
// ********** End Class UAssetDefinition_MetaHumanConfig *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanConfig_h__Script_MetaHumanConfigEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanConfig, UAssetDefinition_MetaHumanConfig::StaticClass, TEXT("UAssetDefinition_MetaHumanConfig"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanConfig, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanConfig), 2251675223U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanConfig_h__Script_MetaHumanConfigEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanConfig_h__Script_MetaHumanConfigEditor_3675490766{
	TEXT("/Script/MetaHumanConfigEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanConfig_h__Script_MetaHumanConfigEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanConfig_h__Script_MetaHumanConfigEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
