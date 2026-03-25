// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformanceEditorContext.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceEditorContext() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceEditorContext();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceEditorContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceEditorContext ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext;
UClass* UMetaHumanPerformanceEditorContext::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceEditorContext;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceEditorContext"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceEditorContext,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceEditorContext_NoRegister()
{
	return UMetaHumanPerformanceEditorContext::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanPerformanceEditorContext.h" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceEditorContext.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceEditorContext constinit property declarations *******
// ********** End Class UMetaHumanPerformanceEditorContext constinit property declarations *********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceEditorContext>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::ClassParams = {
	&UMetaHumanPerformanceEditorContext::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceEditorContext::StaticRegisterNativesUMetaHumanPerformanceEditorContext()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceEditorContext()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceEditorContext_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext.OuterSingleton;
}
UMetaHumanPerformanceEditorContext::UMetaHumanPerformanceEditorContext(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceEditorContext);
UMetaHumanPerformanceEditorContext::~UMetaHumanPerformanceEditorContext() {}
// ********** End Class UMetaHumanPerformanceEditorContext *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditorContext_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceEditorContext, UMetaHumanPerformanceEditorContext::StaticClass, TEXT("UMetaHumanPerformanceEditorContext"), &Z_Registration_Info_UClass_UMetaHumanPerformanceEditorContext, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceEditorContext), 4071973846U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditorContext_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditorContext_h__Script_MetaHumanPerformance_1990281114{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditorContext_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditorContext_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
