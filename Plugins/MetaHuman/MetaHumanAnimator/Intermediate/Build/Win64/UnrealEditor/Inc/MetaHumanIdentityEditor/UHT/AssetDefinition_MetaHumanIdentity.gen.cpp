// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanIdentity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanIdentity() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanIdentity ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity;
UClass* UAssetDefinition_MetaHumanIdentity::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanIdentity;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanIdentity"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanIdentity,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_NoRegister()
{
	return UAssetDefinition_MetaHumanIdentity::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanIdentity.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanIdentity constinit property declarations *******
// ********** End Class UAssetDefinition_MetaHumanIdentity constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanIdentity>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanIdentity::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanIdentity::StaticRegisterNativesUAssetDefinition_MetaHumanIdentity()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity.OuterSingleton;
}
UAssetDefinition_MetaHumanIdentity::UAssetDefinition_MetaHumanIdentity() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanIdentity);
UAssetDefinition_MetaHumanIdentity::~UAssetDefinition_MetaHumanIdentity() {}
// ********** End Class UAssetDefinition_MetaHumanIdentity *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanIdentity_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanIdentity, UAssetDefinition_MetaHumanIdentity::StaticClass, TEXT("UAssetDefinition_MetaHumanIdentity"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanIdentity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanIdentity), 1144430282U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanIdentity_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanIdentity_h__Script_MetaHumanIdentityEditor_2828242120{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanIdentity_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanIdentity_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
