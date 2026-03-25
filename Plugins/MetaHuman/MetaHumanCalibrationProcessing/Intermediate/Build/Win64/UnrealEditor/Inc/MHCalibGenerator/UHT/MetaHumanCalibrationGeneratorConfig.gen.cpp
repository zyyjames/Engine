// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCalibrationGeneratorConfig.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationGeneratorConfig() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationGeneratorConfig *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig;
UClass* UMetaHumanCalibrationGeneratorConfig::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationGeneratorConfig;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationGeneratorConfig"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationGeneratorConfig,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister()
{
	return UMetaHumanCalibrationGeneratorConfig::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Options that will used as part of the camera calibration process */" },
		{ "IncludePath", "MetaHumanCalibrationGeneratorConfig.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorConfig.h" },
		{ "ToolTip", "Options that will used as part of the camera calibration process" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardPatternWidth_MetaData[] = {
		{ "Category", "Config" },
		{ "Comment", "/** The width of the chessboard used to record the calibration footage. */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorConfig.h" },
		{ "ToolTip", "The width of the chessboard used to record the calibration footage." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardPatternHeight_MetaData[] = {
		{ "Category", "Config" },
		{ "Comment", "/** The height of the chessboard used to record the calibration footage. */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorConfig.h" },
		{ "ToolTip", "The height of the chessboard used to record the calibration footage." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardSquareSize_MetaData[] = {
		{ "Category", "Config" },
		{ "Comment", "/** The square size of the chessboard used to record the calibration footage. */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorConfig.h" },
		{ "ToolTip", "The square size of the chessboard used to record the calibration footage." },
		{ "Units", "Centimeters" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationGeneratorConfig constinit property declarations *****
	static const UECodeGen_Private::FIntPropertyParams NewProp_BoardPatternWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BoardPatternHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BoardSquareSize;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCalibrationGeneratorConfig constinit property declarations *******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationGeneratorConfig>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics

// ********** Begin Class UMetaHumanCalibrationGeneratorConfig Property Definitions ****************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardPatternWidth = { "BoardPatternWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorConfig, BoardPatternWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardPatternWidth_MetaData), NewProp_BoardPatternWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardPatternHeight = { "BoardPatternHeight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorConfig, BoardPatternHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardPatternHeight_MetaData), NewProp_BoardPatternHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardSquareSize = { "BoardSquareSize", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorConfig, BoardSquareSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardSquareSize_MetaData), NewProp_BoardSquareSize_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardPatternWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardPatternHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::NewProp_BoardSquareSize,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCalibrationGeneratorConfig Property Definitions ******************
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::ClassParams = {
	&UMetaHumanCalibrationGeneratorConfig::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationGeneratorConfig::StaticRegisterNativesUMetaHumanCalibrationGeneratorConfig()
{
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig.OuterSingleton;
}
UMetaHumanCalibrationGeneratorConfig::UMetaHumanCalibrationGeneratorConfig(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationGeneratorConfig);
UMetaHumanCalibrationGeneratorConfig::~UMetaHumanCalibrationGeneratorConfig() {}
// ********** End Class UMetaHumanCalibrationGeneratorConfig ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorConfig_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig, UMetaHumanCalibrationGeneratorConfig::StaticClass, TEXT("UMetaHumanCalibrationGeneratorConfig"), &Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorConfig, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationGeneratorConfig), 1785167253U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorConfig_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorConfig_h__Script_MetaHumanCalibrationGenerator_656701472{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorConfig_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorConfig_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
