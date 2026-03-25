// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCalibrationDiagnosticsOptions.h"
#include "MetaHumanAreaOfInterest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationDiagnosticsOptions() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCameraCalibration_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCALIBRATIONCORE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest();
METAHUMANCALIBRATIONDIAGNOSTICS_API UClass* Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions();
METAHUMANCALIBRATIONDIAGNOSTICS_API UClass* Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationDiagnosticsOptions **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions;
UClass* UMetaHumanCalibrationDiagnosticsOptions::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationDiagnosticsOptions;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationDiagnosticsOptions"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationDiagnosticsOptions,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_NoRegister()
{
	return UMetaHumanCalibrationDiagnosticsOptions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Options that will used as part of the camera calibration diagnostics process */" },
		{ "IncludePath", "MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Options that will used as part of the camera calibration diagnostics process" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraCalibration_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Calibration that will be used to run the diagnostics */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Calibration that will be used to run the diagnostics" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AreaOfInterestsForCameras_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Area for which the calibration diagnostics will be presented */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Area for which the calibration diagnostics will be presented" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RMSErrorThreshold_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** \n\x09* Maximum acceptable root mean square (RMS) reprojection error for calibration to be considered valid \n\x09*\n\x09* Note: The points and lines drawn will be colored using an HSL gradient: 0 = green, 1 = red, with intermediate values transitioning smoothly.\n\x09*/" },
		{ "DisplayName", "RMS Error Threshold" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Maximum acceptable root mean square (RMS) reprojection error for calibration to be considered valid\n\nNote: The points and lines drawn will be colored using an HSL gradient: 0 = green, 1 = red, with intermediate values transitioning smoothly." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FeatureMatchErrorThreshold_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Maximum acceptable feature match reprojection error for which the detected points will be considered valid */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Maximum acceptable feature match reprojection error for which the detected points will be considered valid" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReprojectionErrorThreshold_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** \n\x09* Maximum acceptable reprojection error for detected points to be considered valid \n\x09* \n\x09* Note: The points and lines drawn will be colored using an HSL gradient: 0 = green, 1 = red, with intermediate values transitioning smoothly.\n\x09*/" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
		{ "ToolTip", "Maximum acceptable reprojection error for detected points to be considered valid\n\nNote: The points and lines drawn will be colored using an HSL gradient: 0 = green, 1 = red, with intermediate values transitioning smoothly." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RatioThreshold_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationDiagnosticsOptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationDiagnosticsOptions constinit property declarations **
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraCalibration;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AreaOfInterestsForCameras_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AreaOfInterestsForCameras;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_RMSErrorThreshold;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FeatureMatchErrorThreshold;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReprojectionErrorThreshold;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_RatioThreshold;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCalibrationDiagnosticsOptions constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationDiagnosticsOptions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics

// ********** Begin Class UMetaHumanCalibrationDiagnosticsOptions Property Definitions *************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_CameraCalibration = { "CameraCalibration", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, CameraCalibration), Z_Construct_UClass_UCameraCalibration_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraCalibration_MetaData), NewProp_CameraCalibration_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_AreaOfInterestsForCameras_Inner = { "AreaOfInterestsForCameras", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest, METADATA_PARAMS(0, nullptr) }; // 3438428359
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_AreaOfInterestsForCameras = { "AreaOfInterestsForCameras", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, AreaOfInterestsForCameras), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AreaOfInterestsForCameras_MetaData), NewProp_AreaOfInterestsForCameras_MetaData) }; // 3438428359
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_RMSErrorThreshold = { "RMSErrorThreshold", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, RMSErrorThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RMSErrorThreshold_MetaData), NewProp_RMSErrorThreshold_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_FeatureMatchErrorThreshold = { "FeatureMatchErrorThreshold", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, FeatureMatchErrorThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FeatureMatchErrorThreshold_MetaData), NewProp_FeatureMatchErrorThreshold_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_ReprojectionErrorThreshold = { "ReprojectionErrorThreshold", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, ReprojectionErrorThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReprojectionErrorThreshold_MetaData), NewProp_ReprojectionErrorThreshold_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_RatioThreshold = { "RatioThreshold", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationDiagnosticsOptions, RatioThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RatioThreshold_MetaData), NewProp_RatioThreshold_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_CameraCalibration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_AreaOfInterestsForCameras_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_AreaOfInterestsForCameras,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_RMSErrorThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_FeatureMatchErrorThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_ReprojectionErrorThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::NewProp_RatioThreshold,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCalibrationDiagnosticsOptions Property Definitions ***************
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::ClassParams = {
	&UMetaHumanCalibrationDiagnosticsOptions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationDiagnosticsOptions::StaticRegisterNativesUMetaHumanCalibrationDiagnosticsOptions()
{
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions.OuterSingleton;
}
UMetaHumanCalibrationDiagnosticsOptions::UMetaHumanCalibrationDiagnosticsOptions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationDiagnosticsOptions);
UMetaHumanCalibrationDiagnosticsOptions::~UMetaHumanCalibrationDiagnosticsOptions() {}
// ********** End Class UMetaHumanCalibrationDiagnosticsOptions ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_MetaHumanCalibrationDiagnosticsOptions_h__Script_MetaHumanCalibrationDiagnostics_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions, UMetaHumanCalibrationDiagnosticsOptions::StaticClass, TEXT("UMetaHumanCalibrationDiagnosticsOptions"), &Z_Registration_Info_UClass_UMetaHumanCalibrationDiagnosticsOptions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationDiagnosticsOptions), 996664067U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_MetaHumanCalibrationDiagnosticsOptions_h__Script_MetaHumanCalibrationDiagnostics_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_MetaHumanCalibrationDiagnosticsOptions_h__Script_MetaHumanCalibrationDiagnostics_302196096{
	TEXT("/Script/MetaHumanCalibrationDiagnostics"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_MetaHumanCalibrationDiagnosticsOptions_h__Script_MetaHumanCalibrationDiagnostics_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_MetaHumanCalibrationDiagnosticsOptions_h__Script_MetaHumanCalibrationDiagnostics_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
