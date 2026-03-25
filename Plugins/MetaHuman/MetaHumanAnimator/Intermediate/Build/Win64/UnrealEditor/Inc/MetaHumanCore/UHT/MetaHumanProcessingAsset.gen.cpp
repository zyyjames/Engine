// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanProcessingAsset.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanProcessingAsset() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanProcessingAsset();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanProcessingAsset_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCore();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanProcessingAsset ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanProcessingAsset;
UClass* UMetaHumanProcessingAsset::GetPrivateStaticClass()
{
	using TClass = UMetaHumanProcessingAsset;
	if (!Z_Registration_Info_UClass_UMetaHumanProcessingAsset.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanProcessingAsset"),
			Z_Registration_Info_UClass_UMetaHumanProcessingAsset.InnerSingleton,
			StaticRegisterNativesUMetaHumanProcessingAsset,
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
	return Z_Registration_Info_UClass_UMetaHumanProcessingAsset.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanProcessingAsset_NoRegister()
{
	return UMetaHumanProcessingAsset::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanProcessingAsset_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanProcessingAsset.h" },
		{ "ModuleRelativePath", "Public/MetaHumanProcessingAsset.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanProcessingAsset constinit property declarations ****************
// ********** End Class UMetaHumanProcessingAsset constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanProcessingAsset>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanProcessingAsset_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::ClassParams = {
	&UMetaHumanProcessingAsset::StaticClass,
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
	0x000800A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::Class_MetaDataParams)
};
void UMetaHumanProcessingAsset::StaticRegisterNativesUMetaHumanProcessingAsset()
{
}
UClass* Z_Construct_UClass_UMetaHumanProcessingAsset()
{
	if (!Z_Registration_Info_UClass_UMetaHumanProcessingAsset.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanProcessingAsset.OuterSingleton, Z_Construct_UClass_UMetaHumanProcessingAsset_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanProcessingAsset.OuterSingleton;
}
UMetaHumanProcessingAsset::UMetaHumanProcessingAsset(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanProcessingAsset);
UMetaHumanProcessingAsset::~UMetaHumanProcessingAsset() {}
// ********** End Class UMetaHumanProcessingAsset **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanProcessingAsset_h__Script_MetaHumanCore_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanProcessingAsset, UMetaHumanProcessingAsset::StaticClass, TEXT("UMetaHumanProcessingAsset"), &Z_Registration_Info_UClass_UMetaHumanProcessingAsset, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanProcessingAsset), 2544875562U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanProcessingAsset_h__Script_MetaHumanCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanProcessingAsset_h__Script_MetaHumanCore_1607177738{
	TEXT("/Script/MetaHumanCore"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanProcessingAsset_h__Script_MetaHumanCore_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanProcessingAsset_h__Script_MetaHumanCore_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
