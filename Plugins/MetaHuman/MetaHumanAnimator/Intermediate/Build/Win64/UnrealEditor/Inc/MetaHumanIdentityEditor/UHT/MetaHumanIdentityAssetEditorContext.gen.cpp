// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityAssetEditorContext.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityAssetEditorContext() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanIdentityAssetEditorContext *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext;
UClass* UMetaHumanIdentityAssetEditorContext::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityAssetEditorContext;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityAssetEditorContext"),
			Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityAssetEditorContext,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_NoRegister()
{
	return UMetaHumanIdentityAssetEditorContext::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanIdentityAssetEditorContext.h" },
		{ "ModuleRelativePath", "Private/MetaHumanIdentityAssetEditorContext.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityAssetEditorContext constinit property declarations *****
// ********** End Class UMetaHumanIdentityAssetEditorContext constinit property declarations *******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityAssetEditorContext>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::ClassParams = {
	&UMetaHumanIdentityAssetEditorContext::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityAssetEditorContext::StaticRegisterNativesUMetaHumanIdentityAssetEditorContext()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext.OuterSingleton;
}
UMetaHumanIdentityAssetEditorContext::UMetaHumanIdentityAssetEditorContext(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityAssetEditorContext);
UMetaHumanIdentityAssetEditorContext::~UMetaHumanIdentityAssetEditorContext() {}
// ********** End Class UMetaHumanIdentityAssetEditorContext ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditorContext_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityAssetEditorContext, UMetaHumanIdentityAssetEditorContext::StaticClass, TEXT("UMetaHumanIdentityAssetEditorContext"), &Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditorContext, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityAssetEditorContext), 3284040796U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditorContext_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditorContext_h__Script_MetaHumanIdentityEditor_1964901175{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditorContext_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditorContext_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
