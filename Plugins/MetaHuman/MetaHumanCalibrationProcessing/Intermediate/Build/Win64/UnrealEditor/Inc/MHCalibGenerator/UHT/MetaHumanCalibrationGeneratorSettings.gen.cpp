// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Settings/MetaHumanCalibrationGeneratorSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationGeneratorSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntVector2();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationGeneratorSettings ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings;
UClass* UMetaHumanCalibrationGeneratorSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationGeneratorSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationGeneratorSettings"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationGeneratorSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_NoRegister()
{
	return UMetaHumanCalibrationGeneratorSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScaleFactor_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/** Image scaling factor applied during grid detection for display purposes only. This does not affect the accuracy of grid detection during calibration generation */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Image scaling factor applied during grid detection for display purposes only. This does not affect the accuracy of grid detection during calibration generation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumberOfPointsThreshold_MetaData[] = {
		{ "Category", "Visualization" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Maximum number of points for which the block from the grid is considered covered 100% */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Maximum number of points for which the block from the grid is considered covered 100%" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CoverageMap_MetaData[] = {
		{ "Category", "Visualization" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Size of the map to be used for getting an estimate of the coverage of the chessboard in the footage */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Size of the map to be used for getting an estimate of the coverage of the chessboard in the footage" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutomaticFrameSelectionSampleRate_MetaData[] = {
		{ "Category", "Frame Selection" },
		{ "ClampMin", "1" },
		{ "Comment", "/** The parameter used to determine which frames will be involved in the automatic frame selection (N-th frame) */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "The parameter used to determine which frames will be involved in the automatic frame selection (N-th frame)" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetNumberOfFrames_MetaData[] = {
		{ "Category", "Frame Selection" },
		{ "Comment", "/** The number of frames that will be an output from the automatic frame selection process */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "The number of frames that will be an output from the automatic frame selection process" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumPointsPerBlock_MetaData[] = {
		{ "Category", "Frame Selection" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Minimum number of points for which the block from the grid will be considerd occupied for a single frame */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Minimum number of points for which the block from the grid will be considerd occupied for a single frame" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AutomaticFrameSelectionCoverageMap_MetaData[] = {
		{ "Category", "Frame Selection" },
		{ "ClampMin", "1" },
		{ "Comment", "/** Size of the map for getting an estimate of the coverage for the automated frame selection process */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Size of the map for getting an estimate of the coverage for the automated frame selection process" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastConfigUsed_MetaData[] = {
		{ "Comment", "/** Last config used to perform the calibration process */" },
		{ "ModuleRelativePath", "Private/Settings/MetaHumanCalibrationGeneratorSettings.h" },
		{ "ToolTip", "Last config used to perform the calibration process" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationGeneratorSettings constinit property declarations ***
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ScaleFactor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumberOfPointsThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CoverageMap;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AutomaticFrameSelectionSampleRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TargetNumberOfFrames;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MinimumPointsPerBlock;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AutomaticFrameSelectionCoverageMap;
	static const UECodeGen_Private::FStrPropertyParams NewProp_LastConfigUsed;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCalibrationGeneratorSettings constinit property declarations *****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationGeneratorSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics

// ********** Begin Class UMetaHumanCalibrationGeneratorSettings Property Definitions **************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_ScaleFactor = { "ScaleFactor", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, ScaleFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScaleFactor_MetaData), NewProp_ScaleFactor_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_NumberOfPointsThreshold = { "NumberOfPointsThreshold", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, NumberOfPointsThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumberOfPointsThreshold_MetaData), NewProp_NumberOfPointsThreshold_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_CoverageMap = { "CoverageMap", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, CoverageMap), Z_Construct_UScriptStruct_FIntVector2, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CoverageMap_MetaData), NewProp_CoverageMap_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_AutomaticFrameSelectionSampleRate = { "AutomaticFrameSelectionSampleRate", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, AutomaticFrameSelectionSampleRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutomaticFrameSelectionSampleRate_MetaData), NewProp_AutomaticFrameSelectionSampleRate_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_TargetNumberOfFrames = { "TargetNumberOfFrames", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, TargetNumberOfFrames), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetNumberOfFrames_MetaData), NewProp_TargetNumberOfFrames_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_MinimumPointsPerBlock = { "MinimumPointsPerBlock", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, MinimumPointsPerBlock), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumPointsPerBlock_MetaData), NewProp_MinimumPointsPerBlock_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_AutomaticFrameSelectionCoverageMap = { "AutomaticFrameSelectionCoverageMap", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, AutomaticFrameSelectionCoverageMap), Z_Construct_UScriptStruct_FIntVector2, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AutomaticFrameSelectionCoverageMap_MetaData), NewProp_AutomaticFrameSelectionCoverageMap_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_LastConfigUsed = { "LastConfigUsed", nullptr, (EPropertyFlags)0x0010000000004000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorSettings, LastConfigUsed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastConfigUsed_MetaData), NewProp_LastConfigUsed_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_ScaleFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_NumberOfPointsThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_CoverageMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_AutomaticFrameSelectionSampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_TargetNumberOfFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_MinimumPointsPerBlock,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_AutomaticFrameSelectionCoverageMap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::NewProp_LastConfigUsed,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCalibrationGeneratorSettings Property Definitions ****************
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::ClassParams = {
	&UMetaHumanCalibrationGeneratorSettings::StaticClass,
	"EditorPerProjectUserSettings",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::PropPointers),
	0,
	0x000800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationGeneratorSettings::StaticRegisterNativesUMetaHumanCalibrationGeneratorSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings.OuterSingleton;
}
UMetaHumanCalibrationGeneratorSettings::UMetaHumanCalibrationGeneratorSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationGeneratorSettings);
UMetaHumanCalibrationGeneratorSettings::~UMetaHumanCalibrationGeneratorSettings() {}
// ********** End Class UMetaHumanCalibrationGeneratorSettings *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Settings_MetaHumanCalibrationGeneratorSettings_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationGeneratorSettings, UMetaHumanCalibrationGeneratorSettings::StaticClass, TEXT("UMetaHumanCalibrationGeneratorSettings"), &Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationGeneratorSettings), 3394846910U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Settings_MetaHumanCalibrationGeneratorSettings_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Settings_MetaHumanCalibrationGeneratorSettings_h__Script_MetaHumanCalibrationGenerator_1718808908{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Settings_MetaHumanCalibrationGeneratorSettings_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_Settings_MetaHumanCalibrationGeneratorSettings_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
