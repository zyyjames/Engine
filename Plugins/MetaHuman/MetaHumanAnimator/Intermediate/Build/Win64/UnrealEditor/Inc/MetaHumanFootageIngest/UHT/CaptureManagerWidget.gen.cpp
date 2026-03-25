// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CaptureManagerWidget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeCaptureManagerWidget() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANFOOTAGEINGEST_API UClass* Z_Construct_UClass_UCaptureManagerEditorContext();
METAHUMANFOOTAGEINGEST_API UClass* Z_Construct_UClass_UCaptureManagerEditorContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanFootageIngest();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UCaptureManagerEditorContext *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UCaptureManagerEditorContext;
UClass* UCaptureManagerEditorContext::GetPrivateStaticClass()
{
	using TClass = UCaptureManagerEditorContext;
	if (!Z_Registration_Info_UClass_UCaptureManagerEditorContext.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("CaptureManagerEditorContext"),
			Z_Registration_Info_UClass_UCaptureManagerEditorContext.InnerSingleton,
			StaticRegisterNativesUCaptureManagerEditorContext,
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
	return Z_Registration_Info_UClass_UCaptureManagerEditorContext.InnerSingleton;
}
UClass* Z_Construct_UClass_UCaptureManagerEditorContext_NoRegister()
{
	return UCaptureManagerEditorContext::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UCaptureManagerEditorContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanFootageIngest is deprecated. This functionality is now available in the CaptureManager module" },
		{ "IncludePath", "CaptureManagerWidget.h" },
		{ "ModuleRelativePath", "Public/CaptureManagerWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UCaptureManagerEditorContext constinit property declarations *************
// ********** End Class UCaptureManagerEditorContext constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCaptureManagerEditorContext>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UCaptureManagerEditorContext_Statics
UObject* (*const Z_Construct_UClass_UCaptureManagerEditorContext_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFootageIngest,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureManagerEditorContext_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCaptureManagerEditorContext_Statics::ClassParams = {
	&UCaptureManagerEditorContext::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureManagerEditorContext_Statics::Class_MetaDataParams), Z_Construct_UClass_UCaptureManagerEditorContext_Statics::Class_MetaDataParams)
};
void UCaptureManagerEditorContext::StaticRegisterNativesUCaptureManagerEditorContext()
{
}
UClass* Z_Construct_UClass_UCaptureManagerEditorContext()
{
	if (!Z_Registration_Info_UClass_UCaptureManagerEditorContext.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCaptureManagerEditorContext.OuterSingleton, Z_Construct_UClass_UCaptureManagerEditorContext_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCaptureManagerEditorContext.OuterSingleton;
}
UCaptureManagerEditorContext::UCaptureManagerEditorContext(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UCaptureManagerEditorContext);
UCaptureManagerEditorContext::~UCaptureManagerEditorContext() {}
// ********** End Class UCaptureManagerEditorContext ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFootageIngest_Public_CaptureManagerWidget_h__Script_MetaHumanFootageIngest_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCaptureManagerEditorContext, UCaptureManagerEditorContext::StaticClass, TEXT("UCaptureManagerEditorContext"), &Z_Registration_Info_UClass_UCaptureManagerEditorContext, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCaptureManagerEditorContext), 1018239078U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFootageIngest_Public_CaptureManagerWidget_h__Script_MetaHumanFootageIngest_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFootageIngest_Public_CaptureManagerWidget_h__Script_MetaHumanFootageIngest_845601731{
	TEXT("/Script/MetaHumanFootageIngest"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFootageIngest_Public_CaptureManagerWidget_h__Script_MetaHumanFootageIngest_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFootageIngest_Public_CaptureManagerWidget_h__Script_MetaHumanFootageIngest_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
