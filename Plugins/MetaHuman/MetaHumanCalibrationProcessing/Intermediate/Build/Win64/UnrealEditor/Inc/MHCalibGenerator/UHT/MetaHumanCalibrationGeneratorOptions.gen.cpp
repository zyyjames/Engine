// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCalibrationGeneratorOptions.h"
#include "MetaHumanAreaOfInterest.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationGeneratorOptions() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDirectoryPath();
METAHUMANCALIBRATIONCORE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationGeneratorOptions Function IsSelectedFramesEmpty *****
struct Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics
{
	struct MetaHumanCalibrationGeneratorOptions_eventIsSelectedFramesEmpty_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSelectedFramesEmpty constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSelectedFramesEmpty constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSelectedFramesEmpty Property Definitions ****************************
void Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCalibrationGeneratorOptions_eventIsSelectedFramesEmpty_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCalibrationGeneratorOptions_eventIsSelectedFramesEmpty_Parms), &Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::PropPointers) < 2048);
// ********** End Function IsSelectedFramesEmpty Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions, nullptr, "IsSelectedFramesEmpty", 	Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::MetaHumanCalibrationGeneratorOptions_eventIsSelectedFramesEmpty_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x40040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::MetaHumanCalibrationGeneratorOptions_eventIsSelectedFramesEmpty_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGeneratorOptions::execIsSelectedFramesEmpty)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSelectedFramesEmpty();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGeneratorOptions Function IsSelectedFramesEmpty *******

// ********** Begin Class UMetaHumanCalibrationGeneratorOptions Function SetSelectedFrames *********
struct Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics
{
	struct MetaHumanCalibrationGeneratorOptions_eventSetSelectedFrames_Parms
	{
		TArray<int32> InSelectedFrames;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSelectedFrames constinit property declarations *********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InSelectedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InSelectedFrames;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSelectedFrames constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSelectedFrames Property Definitions ********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::NewProp_InSelectedFrames_Inner = { "InSelectedFrames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::NewProp_InSelectedFrames = { "InSelectedFrames", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGeneratorOptions_eventSetSelectedFrames_Parms, InSelectedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::NewProp_InSelectedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::NewProp_InSelectedFrames,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::PropPointers) < 2048);
// ********** End Function SetSelectedFrames Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions, nullptr, "SetSelectedFrames", 	Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::MetaHumanCalibrationGeneratorOptions_eventSetSelectedFrames_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04040401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::MetaHumanCalibrationGeneratorOptions_eventSetSelectedFrames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGeneratorOptions::execSetSelectedFrames)
{
	P_GET_TARRAY(int32,Z_Param_InSelectedFrames);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedFrames(Z_Param_InSelectedFrames);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGeneratorOptions Function SetSelectedFrames ***********

// ********** Begin Class UMetaHumanCalibrationGeneratorOptions ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions;
UClass* UMetaHumanCalibrationGeneratorOptions::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationGeneratorOptions;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationGeneratorOptions"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationGeneratorOptions,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister()
{
	return UMetaHumanCalibrationGeneratorOptions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Options that will used as part of the camera calibration process */" },
		{ "IncludePath", "MetaHumanCalibrationGeneratorOptions.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Options that will used as part of the camera calibration process" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssetName_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Name of the Camera Calibration asset. */" },
		{ "ContentDir", "" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Name of the Camera Calibration asset." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PackagePath_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Content Browser path where the Lens Files and Camera Calibration assets will be created. */" },
		{ "ContentDir", "" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Content Browser path where the Lens Files and Camera Calibration assets will be created." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoSaveAssets_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Automatically save created assets. */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Automatically save created assets." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedFrames_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Frames selected for the calibration process */" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Frames selected for the calibration process" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SampleRate_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "SampleRate is deprecated. Use automatic frame selection to obtain the list of frames." },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardPatternWidth_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Board Pattern Width is deprecated. Use UMetaHumanCalibrationGeneratorConfig object." },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardPatternHeight_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Board Pattern Height is deprecated. Use UMetaHumanCalibrationGeneratorConfig object." },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BoardSquareSize_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "Board Square Size is deprecated. Use UMetaHumanCalibrationGeneratorConfig object." },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SharpnessThreshold_MetaData[] = {
		{ "Category", "Options" },
		{ "Comment", "/** Value represents the allowed blurriness (in pixels) of the frame that will be used for calibration process.\n\x09* If the frame has estimated blurriness higher than this threshold, the frame will be discarded.\n\x09*/" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
		{ "ToolTip", "Value represents the allowed blurriness (in pixels) of the frame that will be used for calibration process.\nIf the frame has estimated blurriness higher than this threshold, the frame will be discarded." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AreaOfInterestsForCameras_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGeneratorOptions.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationGeneratorOptions constinit property declarations ****
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssetName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PackagePath;
	static void NewProp_bAutoSaveAssets_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoSaveAssets;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SelectedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_SelectedFrames;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BoardPatternWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BoardPatternHeight;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_BoardSquareSize;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SharpnessThreshold;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AreaOfInterestsForCameras_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AreaOfInterestsForCameras;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCalibrationGeneratorOptions constinit property declarations ******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("IsSelectedFramesEmpty"), .Pointer = &UMetaHumanCalibrationGeneratorOptions::execIsSelectedFramesEmpty },
		{ .NameUTF8 = UTF8TEXT("SetSelectedFrames"), .Pointer = &UMetaHumanCalibrationGeneratorOptions::execSetSelectedFrames },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_IsSelectedFramesEmpty, "IsSelectedFramesEmpty" }, // 2834894449
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGeneratorOptions_SetSelectedFrames, "SetSelectedFrames" }, // 1636447768
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationGeneratorOptions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics

// ********** Begin Class UMetaHumanCalibrationGeneratorOptions Property Definitions ***************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AssetName = { "AssetName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, AssetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetName_MetaData), NewProp_AssetName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, PackagePath), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PackagePath_MetaData), NewProp_PackagePath_MetaData) }; // 1225349189
void Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_bAutoSaveAssets_SetBit(void* Obj)
{
	((UMetaHumanCalibrationGeneratorOptions*)Obj)->bAutoSaveAssets = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_bAutoSaveAssets = { "bAutoSaveAssets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanCalibrationGeneratorOptions), &Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_bAutoSaveAssets_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoSaveAssets_MetaData), NewProp_bAutoSaveAssets_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SelectedFrames_Inner = { "SelectedFrames", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SelectedFrames = { "SelectedFrames", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, SelectedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedFrames_MetaData), NewProp_SelectedFrames_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SampleRate = { "SampleRate", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, SampleRate_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SampleRate_MetaData), NewProp_SampleRate_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardPatternWidth = { "BoardPatternWidth", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, BoardPatternWidth_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardPatternWidth_MetaData), NewProp_BoardPatternWidth_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardPatternHeight = { "BoardPatternHeight", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, BoardPatternHeight_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardPatternHeight_MetaData), NewProp_BoardPatternHeight_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardSquareSize = { "BoardSquareSize", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, BoardSquareSize_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BoardSquareSize_MetaData), NewProp_BoardSquareSize_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SharpnessThreshold = { "SharpnessThreshold", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, SharpnessThreshold), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SharpnessThreshold_MetaData), NewProp_SharpnessThreshold_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AreaOfInterestsForCameras_Inner = { "AreaOfInterestsForCameras", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest, METADATA_PARAMS(0, nullptr) }; // 3438428359
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AreaOfInterestsForCameras = { "AreaOfInterestsForCameras", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCalibrationGeneratorOptions, AreaOfInterestsForCameras), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AreaOfInterestsForCameras_MetaData), NewProp_AreaOfInterestsForCameras_MetaData) }; // 3438428359
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AssetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_PackagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_bAutoSaveAssets,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SelectedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SelectedFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SampleRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardPatternWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardPatternHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_BoardSquareSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_SharpnessThreshold,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AreaOfInterestsForCameras_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::NewProp_AreaOfInterestsForCameras,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCalibrationGeneratorOptions Property Definitions *****************
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::ClassParams = {
	&UMetaHumanCalibrationGeneratorOptions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationGeneratorOptions::StaticRegisterNativesUMetaHumanCalibrationGeneratorOptions()
{
	UClass* Class = UMetaHumanCalibrationGeneratorOptions::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions.OuterSingleton;
}
UMetaHumanCalibrationGeneratorOptions::UMetaHumanCalibrationGeneratorOptions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationGeneratorOptions);
UMetaHumanCalibrationGeneratorOptions::~UMetaHumanCalibrationGeneratorOptions() {}
// ********** End Class UMetaHumanCalibrationGeneratorOptions **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorOptions_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions, UMetaHumanCalibrationGeneratorOptions::StaticClass, TEXT("UMetaHumanCalibrationGeneratorOptions"), &Z_Registration_Info_UClass_UMetaHumanCalibrationGeneratorOptions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationGeneratorOptions), 2910280280U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorOptions_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorOptions_h__Script_MetaHumanCalibrationGenerator_2726703773{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorOptions_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGeneratorOptions_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
