// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCameraCalibrationImporterFactory.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCameraCalibrationImporterFactory() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCOREEDITOR_API UClass* Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory();
METAHUMANCOREEDITOR_API UClass* Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCameraCalibrationImporterFactory *******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory;
UClass* UMetaHumanCameraCalibrationImporterFactory::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCameraCalibrationImporterFactory;
	if (!Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCameraCalibrationImporterFactory"),
			Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.InnerSingleton,
			StaticRegisterNativesUMetaHumanCameraCalibrationImporterFactory,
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
	return Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_NoRegister()
{
	return UMetaHumanCameraCalibrationImporterFactory::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanCameraCalibrationImporterFactory.h" },
		{ "ModuleRelativePath", "Public/MetaHumanCameraCalibrationImporterFactory.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCameraCalibrationImporterFactory constinit property declarations 
// ********** End Class UMetaHumanCameraCalibrationImporterFactory constinit property declarations *
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCameraCalibrationImporterFactory>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::ClassParams = {
	&UMetaHumanCameraCalibrationImporterFactory::StaticClass,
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
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::Class_MetaDataParams)
};
void UMetaHumanCameraCalibrationImporterFactory::StaticRegisterNativesUMetaHumanCameraCalibrationImporterFactory()
{
}
UClass* Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.OuterSingleton, Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCameraCalibrationImporterFactory);
UMetaHumanCameraCalibrationImporterFactory::~UMetaHumanCameraCalibrationImporterFactory() {}
// ********** End Class UMetaHumanCameraCalibrationImporterFactory *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanCameraCalibrationImporterFactory_h__Script_MetaHumanCoreEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCameraCalibrationImporterFactory, UMetaHumanCameraCalibrationImporterFactory::StaticClass, TEXT("UMetaHumanCameraCalibrationImporterFactory"), &Z_Registration_Info_UClass_UMetaHumanCameraCalibrationImporterFactory, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCameraCalibrationImporterFactory), 3083401736U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanCameraCalibrationImporterFactory_h__Script_MetaHumanCoreEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanCameraCalibrationImporterFactory_h__Script_MetaHumanCoreEditor_2840625001{
	TEXT("/Script/MetaHumanCoreEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanCameraCalibrationImporterFactory_h__Script_MetaHumanCoreEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanCameraCalibrationImporterFactory_h__Script_MetaHumanCoreEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
