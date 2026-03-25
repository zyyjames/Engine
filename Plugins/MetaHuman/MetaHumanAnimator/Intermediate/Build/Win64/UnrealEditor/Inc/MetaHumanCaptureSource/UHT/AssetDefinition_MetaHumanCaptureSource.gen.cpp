// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanCaptureSource.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanCaptureSource() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanCaptureSource **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource;
UClass* UAssetDefinition_MetaHumanCaptureSource::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanCaptureSource;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanCaptureSource"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanCaptureSource,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_NoRegister()
{
	return UAssetDefinition_MetaHumanCaptureSource::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanCaptureSource.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanCaptureSource.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanCaptureSource constinit property declarations **
// ********** End Class UAssetDefinition_MetaHumanCaptureSource constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanCaptureSource>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanCaptureSource::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanCaptureSource::StaticRegisterNativesUAssetDefinition_MetaHumanCaptureSource()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource.OuterSingleton;
}
UAssetDefinition_MetaHumanCaptureSource::UAssetDefinition_MetaHumanCaptureSource() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanCaptureSource);
UAssetDefinition_MetaHumanCaptureSource::~UAssetDefinition_MetaHumanCaptureSource() {}
// ********** End Class UAssetDefinition_MetaHumanCaptureSource ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_AssetDefinitions_AssetDefinition_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanCaptureSource, UAssetDefinition_MetaHumanCaptureSource::StaticClass, TEXT("UAssetDefinition_MetaHumanCaptureSource"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanCaptureSource, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanCaptureSource), 1971617281U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_AssetDefinitions_AssetDefinition_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_AssetDefinitions_AssetDefinition_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_1888846105{
	TEXT("/Script/MetaHumanCaptureSource"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_AssetDefinitions_AssetDefinition_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_AssetDefinitions_AssetDefinition_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
