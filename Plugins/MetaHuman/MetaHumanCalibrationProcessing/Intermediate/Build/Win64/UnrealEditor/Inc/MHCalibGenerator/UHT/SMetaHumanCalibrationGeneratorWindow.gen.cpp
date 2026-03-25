// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/SMetaHumanCalibrationGeneratorWindow.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeSMetaHumanCalibrationGeneratorWindow() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationMenuContext();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationMenuContext_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationMenuContext *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext;
UClass* UMetaHumanCalibrationMenuContext::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationMenuContext;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationMenuContext"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationMenuContext,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationMenuContext_NoRegister()
{
	return UMetaHumanCalibrationMenuContext::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Widgets/SMetaHumanCalibrationGeneratorWindow.h" },
		{ "ModuleRelativePath", "Private/Widgets/SMetaHumanCalibrationGeneratorWindow.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationMenuContext constinit property declarations *********
// ********** End Class UMetaHumanCalibrationMenuContext constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationMenuContext>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::ClassParams = {
	&UMetaHumanCalibrationMenuContext::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationMenuContext::StaticRegisterNativesUMetaHumanCalibrationMenuContext()
{
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationMenuContext()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationMenuContext_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext.OuterSingleton;
}
UMetaHumanCalibrationMenuContext::UMetaHumanCalibrationMenuContext(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationMenuContext);
UMetaHumanCalibrationMenuContext::~UMetaHumanCalibrationMenuContext() {}
// ********** End Class UMetaHumanCalibrationMenuContext *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Widgets_SMetaHumanCalibrationGeneratorWindow_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationMenuContext, UMetaHumanCalibrationMenuContext::StaticClass, TEXT("UMetaHumanCalibrationMenuContext"), &Z_Registration_Info_UClass_UMetaHumanCalibrationMenuContext, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationMenuContext), 1988943487U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Widgets_SMetaHumanCalibrationGeneratorWindow_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Widgets_SMetaHumanCalibrationGeneratorWindow_h__Script_MetaHumanCalibrationGenerator_1412066581{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Widgets_SMetaHumanCalibrationGeneratorWindow_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Widgets_SMetaHumanCalibrationGeneratorWindow_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
