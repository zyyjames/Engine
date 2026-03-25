// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SMetaHumanEditorViewportToolBar.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeSMetaHumanEditorViewportToolBar() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANTOOLKIT_API UClass* Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext();
METAHUMANTOOLKIT_API UClass* Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UEditorViewportViewMenuContext();
UPackage* Z_Construct_UPackage__Script_MetaHumanToolkit();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanEditorViewportViewMenuContext **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext;
UClass* UMetaHumanEditorViewportViewMenuContext::GetPrivateStaticClass()
{
	using TClass = UMetaHumanEditorViewportViewMenuContext;
	if (!Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanEditorViewportViewMenuContext"),
			Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.InnerSingleton,
			StaticRegisterNativesUMetaHumanEditorViewportViewMenuContext,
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
	return Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_NoRegister()
{
	return UMetaHumanEditorViewportViewMenuContext::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "SMetaHumanEditorViewportToolBar.h" },
		{ "ModuleRelativePath", "Public/SMetaHumanEditorViewportToolBar.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanEditorViewportViewMenuContext constinit property declarations **
// ********** End Class UMetaHumanEditorViewportViewMenuContext constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanEditorViewportViewMenuContext>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UEditorViewportViewMenuContext,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanToolkit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::ClassParams = {
	&UMetaHumanEditorViewportViewMenuContext::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::Class_MetaDataParams)
};
void UMetaHumanEditorViewportViewMenuContext::StaticRegisterNativesUMetaHumanEditorViewportViewMenuContext()
{
}
UClass* Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext()
{
	if (!Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.OuterSingleton, Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext.OuterSingleton;
}
UMetaHumanEditorViewportViewMenuContext::UMetaHumanEditorViewportViewMenuContext(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanEditorViewportViewMenuContext);
UMetaHumanEditorViewportViewMenuContext::~UMetaHumanEditorViewportViewMenuContext() {}
// ********** End Class UMetaHumanEditorViewportViewMenuContext ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanToolkit_Public_SMetaHumanEditorViewportToolBar_h__Script_MetaHumanToolkit_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanEditorViewportViewMenuContext, UMetaHumanEditorViewportViewMenuContext::StaticClass, TEXT("UMetaHumanEditorViewportViewMenuContext"), &Z_Registration_Info_UClass_UMetaHumanEditorViewportViewMenuContext, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanEditorViewportViewMenuContext), 3141427242U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanToolkit_Public_SMetaHumanEditorViewportToolBar_h__Script_MetaHumanToolkit_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanToolkit_Public_SMetaHumanEditorViewportToolBar_h__Script_MetaHumanToolkit_3113137465{
	TEXT("/Script/MetaHumanToolkit"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanToolkit_Public_SMetaHumanEditorViewportToolBar_h__Script_MetaHumanToolkit_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanToolkit_Public_SMetaHumanEditorViewportToolBar_h__Script_MetaHumanToolkit_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
