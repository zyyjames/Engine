// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ThumbnailRendering/MetaHumanIdentityThumbnailRenderer.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityThumbnailRenderer() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UDefaultSizedThumbnailRenderer();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanIdentityThumbnailRenderer **************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer;
UClass* UMetaHumanIdentityThumbnailRenderer::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityThumbnailRenderer;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityThumbnailRenderer"),
			Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityThumbnailRenderer,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_NoRegister()
{
	return UMetaHumanIdentityThumbnailRenderer::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityThumbnailRenderer\n" },
		{ "IncludePath", "ThumbnailRendering/MetaHumanIdentityThumbnailRenderer.h" },
		{ "ModuleRelativePath", "Private/ThumbnailRendering/MetaHumanIdentityThumbnailRenderer.h" },
		{ "ToolTip", "UMetaHumanIdentityThumbnailRenderer" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityThumbnailRenderer constinit property declarations ******
// ********** End Class UMetaHumanIdentityThumbnailRenderer constinit property declarations ********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityThumbnailRenderer>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDefaultSizedThumbnailRenderer,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::ClassParams = {
	&UMetaHumanIdentityThumbnailRenderer::StaticClass,
	"Editor",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityThumbnailRenderer::StaticRegisterNativesUMetaHumanIdentityThumbnailRenderer()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer.OuterSingleton;
}
UMetaHumanIdentityThumbnailRenderer::UMetaHumanIdentityThumbnailRenderer(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityThumbnailRenderer);
UMetaHumanIdentityThumbnailRenderer::~UMetaHumanIdentityThumbnailRenderer() {}
// ********** End Class UMetaHumanIdentityThumbnailRenderer ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_ThumbnailRendering_MetaHumanIdentityThumbnailRenderer_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityThumbnailRenderer, UMetaHumanIdentityThumbnailRenderer::StaticClass, TEXT("UMetaHumanIdentityThumbnailRenderer"), &Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailRenderer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityThumbnailRenderer), 2475662552U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_ThumbnailRendering_MetaHumanIdentityThumbnailRenderer_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_ThumbnailRendering_MetaHumanIdentityThumbnailRenderer_h__Script_MetaHumanIdentityEditor_3843250956{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_ThumbnailRendering_MetaHumanIdentityThumbnailRenderer_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_ThumbnailRendering_MetaHumanIdentityThumbnailRenderer_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
