// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanFaceContourTracker.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanFaceContourTracker() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACECONTOURTRACKEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker();
METAHUMANFACECONTOURTRACKEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceContourTrackerEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanFaceContourTracker *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker;
UClass* UAssetDefinition_MetaHumanFaceContourTracker::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanFaceContourTracker;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanFaceContourTracker"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanFaceContourTracker,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_NoRegister()
{
	return UAssetDefinition_MetaHumanFaceContourTracker::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanFaceContourTracker.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanFaceContourTracker.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanFaceContourTracker constinit property declarations 
// ********** End Class UAssetDefinition_MetaHumanFaceContourTracker constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanFaceContourTracker>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceContourTrackerEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanFaceContourTracker::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanFaceContourTracker::StaticRegisterNativesUAssetDefinition_MetaHumanFaceContourTracker()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker.OuterSingleton;
}
UAssetDefinition_MetaHumanFaceContourTracker::UAssetDefinition_MetaHumanFaceContourTracker() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanFaceContourTracker);
UAssetDefinition_MetaHumanFaceContourTracker::~UAssetDefinition_MetaHumanFaceContourTracker() {}
// ********** End Class UAssetDefinition_MetaHumanFaceContourTracker *******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceContourTracker_h__Script_MetaHumanFaceContourTrackerEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanFaceContourTracker, UAssetDefinition_MetaHumanFaceContourTracker::StaticClass, TEXT("UAssetDefinition_MetaHumanFaceContourTracker"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceContourTracker, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanFaceContourTracker), 3290518351U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceContourTracker_h__Script_MetaHumanFaceContourTrackerEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceContourTracker_h__Script_MetaHumanFaceContourTrackerEditor_401910610{
	TEXT("/Script/MetaHumanFaceContourTrackerEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceContourTracker_h__Script_MetaHumanFaceContourTrackerEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceContourTracker_h__Script_MetaHumanFaceContourTrackerEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
