// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanSpeechProcessingSettings.h"
#include "AudioDrivenAnimationConfig.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanSpeechProcessingSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprint_NoRegister();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_ERichCurveInterpMode();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_NoRegister();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_NoRegister();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_NoRegister();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_NoRegister();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToPerformance();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanSpeechToPerformance_NoRegister();
METAHUMANBATCHPROCESSOR_API UScriptStruct* Z_Construct_UScriptStruct_FExportAnimSequenceSettings();
METAHUMANBATCHPROCESSOR_API UScriptStruct* Z_Construct_UScriptStruct_FExportLevelSequenceSettings();
METAHUMANBATCHPROCESSOR_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings();
METAHUMANSPEECH2FACE_API UEnum* Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls();
METAHUMANSPEECH2FACE_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides();
UPackage* Z_Construct_UPackage__Script_MetaHumanBatchProcessor();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanSpeechProcessingSettings ********************************
struct Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanSpeechProcessingSettings); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanSpeechProcessingSettings); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bGenerateBlinks_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "Comment", "/** Option to generate blinks */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to generate blinks" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bMixAudioChannels_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "Comment", "/** Option to down mix audio channels into single channel before processing */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to down mix audio channels into single channel before processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioChannelIndex_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "ClampMax", "64" },
		{ "ClampMin", "0" },
		{ "Comment", "/** Audio channel used for processing */" },
		{ "EditCondition", "bMixAudioChannels == false" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Audio channel used for processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutputControls_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "Comment", "/** Process the full face or a particular subset of controls. */" },
		{ "DisplayName", "Process Mask" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Process the full face or a particular subset of controls." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SolveOverrides_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "Comment", "/** Overrides for the solve. */" },
		{ "DisplayName", "Solve Overrides" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Overrides for the solve." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableHeadMovement_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanSpeechProcessingSettings constinit property declarations 
	static void NewProp_bGenerateBlinks_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bGenerateBlinks;
	static void NewProp_bMixAudioChannels_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bMixAudioChannels;
	static const UECodeGen_Private::FIntPropertyParams NewProp_AudioChannelIndex;
	static const UECodeGen_Private::FBytePropertyParams NewProp_OutputControls_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_OutputControls;
	static const UECodeGen_Private::FStructPropertyParams NewProp_SolveOverrides;
	static void NewProp_bEnableHeadMovement_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableHeadMovement;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanSpeechProcessingSettings constinit property declarations **
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanSpeechProcessingSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings;
class UScriptStruct* FMetaHumanSpeechProcessingSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings, (UObject*)Z_Construct_UPackage__Script_MetaHumanBatchProcessor(), TEXT("MetaHumanSpeechProcessingSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanSpeechProcessingSettings Property Definitions ***********
void Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bGenerateBlinks_SetBit(void* Obj)
{
	((FMetaHumanSpeechProcessingSettings*)Obj)->bGenerateBlinks = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bGenerateBlinks = { "bGenerateBlinks", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanSpeechProcessingSettings), &Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bGenerateBlinks_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bGenerateBlinks_MetaData), NewProp_bGenerateBlinks_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bMixAudioChannels_SetBit(void* Obj)
{
	((FMetaHumanSpeechProcessingSettings*)Obj)->bMixAudioChannels = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bMixAudioChannels = { "bMixAudioChannels", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanSpeechProcessingSettings), &Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bMixAudioChannels_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bMixAudioChannels_MetaData), NewProp_bMixAudioChannels_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_AudioChannelIndex = { "AudioChannelIndex", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanSpeechProcessingSettings, AudioChannelIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioChannelIndex_MetaData), NewProp_AudioChannelIndex_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_OutputControls_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_OutputControls = { "OutputControls", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanSpeechProcessingSettings, OutputControls), Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutputControls_MetaData), NewProp_OutputControls_MetaData) }; // 457740282
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_SolveOverrides = { "SolveOverrides", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanSpeechProcessingSettings, SolveOverrides), Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SolveOverrides_MetaData), NewProp_SolveOverrides_MetaData) }; // 4259529319
void Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bEnableHeadMovement_SetBit(void* Obj)
{
	((FMetaHumanSpeechProcessingSettings*)Obj)->bEnableHeadMovement = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bEnableHeadMovement = { "bEnableHeadMovement", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanSpeechProcessingSettings), &Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bEnableHeadMovement_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableHeadMovement_MetaData), NewProp_bEnableHeadMovement_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bGenerateBlinks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bMixAudioChannels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_AudioChannelIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_OutputControls_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_OutputControls,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_SolveOverrides,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewProp_bEnableHeadMovement,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanSpeechProcessingSettings Property Definitions *************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
	nullptr,
	&NewStructOps,
	"MetaHumanSpeechProcessingSettings",
	Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::PropPointers),
	sizeof(FMetaHumanSpeechProcessingSettings),
	alignof(FMetaHumanSpeechProcessingSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanSpeechProcessingSettings **********************************

// ********** Begin ScriptStruct FExportAnimSequenceSettings ***************************************
struct Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FExportAnimSequenceSettings); }
	static inline consteval int16 GetStructAlignment() { return alignof(FExportAnimSequenceSettings); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverwriteAssets_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name*/" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetSkeletonOrSkeletalMesh_MetaData[] = {
		{ "AllowedClasses", "/Script/Engine.Skeleton, /Script/Engine.SkeletalMesh" },
		{ "Category", "Export Settings" },
		{ "Comment", "/** The Skeleton or Skeletal Mesh to be used when recording the Animation Sequence */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "The Skeleton or Skeletal Mesh to be used when recording the Animation Sequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurveInterpolation_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** This defines how values between keys are calculated for curves */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "This defines how values between keys are calculated for curves" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveRedundantKeys_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Whether or not to remove redundant keys, default to true */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Whether or not to remove redundant keys, default to true" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FExportAnimSequenceSettings constinit property declarations *******
	static void NewProp_bOverwriteAssets_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverwriteAssets;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_TargetSkeletonOrSkeletalMesh;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurveInterpolation;
	static void NewProp_bRemoveRedundantKeys_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveRedundantKeys;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FExportAnimSequenceSettings constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FExportAnimSequenceSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings;
class UScriptStruct* FExportAnimSequenceSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FExportAnimSequenceSettings, (UObject*)Z_Construct_UPackage__Script_MetaHumanBatchProcessor(), TEXT("ExportAnimSequenceSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.OuterSingleton;
	}

// ********** Begin ScriptStruct FExportAnimSequenceSettings Property Definitions ******************
void Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bOverwriteAssets_SetBit(void* Obj)
{
	((FExportAnimSequenceSettings*)Obj)->bOverwriteAssets = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bOverwriteAssets = { "bOverwriteAssets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportAnimSequenceSettings), &Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bOverwriteAssets_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverwriteAssets_MetaData), NewProp_bOverwriteAssets_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_TargetSkeletonOrSkeletalMesh = { "TargetSkeletonOrSkeletalMesh", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FExportAnimSequenceSettings, TargetSkeletonOrSkeletalMesh), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetSkeletonOrSkeletalMesh_MetaData), NewProp_TargetSkeletonOrSkeletalMesh_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_CurveInterpolation = { "CurveInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FExportAnimSequenceSettings, CurveInterpolation), Z_Construct_UEnum_Engine_ERichCurveInterpMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurveInterpolation_MetaData), NewProp_CurveInterpolation_MetaData) }; // 3137508823
void Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit(void* Obj)
{
	((FExportAnimSequenceSettings*)Obj)->bRemoveRedundantKeys = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bRemoveRedundantKeys = { "bRemoveRedundantKeys", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportAnimSequenceSettings), &Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRemoveRedundantKeys_MetaData), NewProp_bRemoveRedundantKeys_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bOverwriteAssets,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_TargetSkeletonOrSkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_CurveInterpolation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewProp_bRemoveRedundantKeys,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FExportAnimSequenceSettings Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
	nullptr,
	&NewStructOps,
	"ExportAnimSequenceSettings",
	Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::PropPointers),
	sizeof(FExportAnimSequenceSettings),
	alignof(FExportAnimSequenceSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FExportAnimSequenceSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.InnerSingleton, Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings.InnerSingleton);
}
// ********** End ScriptStruct FExportAnimSequenceSettings *****************************************

// ********** Begin ScriptStruct FExportLevelSequenceSettings **************************************
struct Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FExportLevelSequenceSettings); }
	static inline consteval int16 GetStructAlignment() { return alignof(FExportLevelSequenceSettings); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverwriteAssets_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name*/" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurveInterpolation_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** This defines how values between keys are calculated for curves */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "This defines how values between keys are calculated for curves" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveRedundantKeys_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Whether or not to remove redundant keys, default to true */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Whether or not to remove redundant keys, default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetMetaHumanClass_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Target actor to be spawned in the exported level sequence */" },
		{ "DisplayName", "Target MetaHuman Class" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Target actor to be spawned in the exported level sequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportAudioTrack_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Option to export the audio track in the level sequence */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to export the audio track in the level sequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportCamera_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Option to export the camera track in the level sequence */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to export the camera track in the level sequence" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FExportLevelSequenceSettings constinit property declarations ******
	static void NewProp_bOverwriteAssets_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverwriteAssets;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurveInterpolation;
	static void NewProp_bRemoveRedundantKeys_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveRedundantKeys;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_TargetMetaHumanClass;
	static void NewProp_bExportAudioTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportAudioTrack;
	static void NewProp_bExportCamera_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportCamera;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FExportLevelSequenceSettings constinit property declarations ********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FExportLevelSequenceSettings>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings;
class UScriptStruct* FExportLevelSequenceSettings::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FExportLevelSequenceSettings, (UObject*)Z_Construct_UPackage__Script_MetaHumanBatchProcessor(), TEXT("ExportLevelSequenceSettings"));
	}
	return Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.OuterSingleton;
	}

// ********** Begin ScriptStruct FExportLevelSequenceSettings Property Definitions *****************
void Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bOverwriteAssets_SetBit(void* Obj)
{
	((FExportLevelSequenceSettings*)Obj)->bOverwriteAssets = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bOverwriteAssets = { "bOverwriteAssets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportLevelSequenceSettings), &Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bOverwriteAssets_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverwriteAssets_MetaData), NewProp_bOverwriteAssets_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_CurveInterpolation = { "CurveInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FExportLevelSequenceSettings, CurveInterpolation), Z_Construct_UEnum_Engine_ERichCurveInterpMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurveInterpolation_MetaData), NewProp_CurveInterpolation_MetaData) }; // 3137508823
void Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit(void* Obj)
{
	((FExportLevelSequenceSettings*)Obj)->bRemoveRedundantKeys = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys = { "bRemoveRedundantKeys", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportLevelSequenceSettings), &Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRemoveRedundantKeys_MetaData), NewProp_bRemoveRedundantKeys_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_TargetMetaHumanClass = { "TargetMetaHumanClass", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FExportLevelSequenceSettings, TargetMetaHumanClass), Z_Construct_UClass_UBlueprint_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetMetaHumanClass_MetaData), NewProp_TargetMetaHumanClass_MetaData) };
void Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack_SetBit(void* Obj)
{
	((FExportLevelSequenceSettings*)Obj)->bExportAudioTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack = { "bExportAudioTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportLevelSequenceSettings), &Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportAudioTrack_MetaData), NewProp_bExportAudioTrack_MetaData) };
void Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportCamera_SetBit(void* Obj)
{
	((FExportLevelSequenceSettings*)Obj)->bExportCamera = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportCamera = { "bExportCamera", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FExportLevelSequenceSettings), &Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportCamera_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportCamera_MetaData), NewProp_bExportCamera_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bOverwriteAssets,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_CurveInterpolation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_TargetMetaHumanClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewProp_bExportCamera,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FExportLevelSequenceSettings Property Definitions *******************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
	nullptr,
	&NewStructOps,
	"ExportLevelSequenceSettings",
	Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::PropPointers),
	sizeof(FExportLevelSequenceSettings),
	alignof(FExportLevelSequenceSettings),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FExportLevelSequenceSettings()
{
	if (!Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.InnerSingleton, Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings.InnerSingleton);
}
// ********** End ScriptStruct FExportLevelSequenceSettings ****************************************

// ********** Begin Class UMetaHumanSpeechToPerformance ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance;
UClass* UMetaHumanSpeechToPerformance::GetPrivateStaticClass()
{
	using TClass = UMetaHumanSpeechToPerformance;
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanSpeechToPerformance"),
			Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.InnerSingleton,
			StaticRegisterNativesUMetaHumanSpeechToPerformance,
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
	return Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToPerformance_NoRegister()
{
	return UMetaHumanSpeechToPerformance::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanSpeechProcessingSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VisualizationMesh_MetaData[] = {
		{ "AllowedClasses", "/Script/Engine.Skeleton, /Script/Engine.SkeletalMesh" },
		{ "Category", "Processing Settings" },
		{ "Comment", "/** The visualization mesh to be set in the MetaHuman performances */" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "The visualization mesh to be set in the MetaHuman performances" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProcessingSettings_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverwriteAssets_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "/** Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name*/" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ToolTip", "Option to override existing output assets. Otherwise, a unique asset name is generated by appending a number at the end of the asset name" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanSpeechToPerformance constinit property declarations ************
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_VisualizationMesh;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProcessingSettings;
	static void NewProp_bOverwriteAssets_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverwriteAssets;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanSpeechToPerformance constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanSpeechToPerformance>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics

// ********** Begin Class UMetaHumanSpeechToPerformance Property Definitions ***********************
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_VisualizationMesh = { "VisualizationMesh", nullptr, (EPropertyFlags)0x0014000000000005, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToPerformance, VisualizationMesh), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VisualizationMesh_MetaData), NewProp_VisualizationMesh_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_ProcessingSettings = { "ProcessingSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToPerformance, ProcessingSettings), Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProcessingSettings_MetaData), NewProp_ProcessingSettings_MetaData) }; // 1659305272
void Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_bOverwriteAssets_SetBit(void* Obj)
{
	((UMetaHumanSpeechToPerformance*)Obj)->bOverwriteAssets = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_bOverwriteAssets = { "bOverwriteAssets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanSpeechToPerformance), &Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_bOverwriteAssets_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverwriteAssets_MetaData), NewProp_bOverwriteAssets_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_VisualizationMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_ProcessingSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::NewProp_bOverwriteAssets,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanSpeechToPerformance Property Definitions *************************
UObject* (*const Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::ClassParams = {
	&UMetaHumanSpeechToPerformance::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::Class_MetaDataParams)
};
void UMetaHumanSpeechToPerformance::StaticRegisterNativesUMetaHumanSpeechToPerformance()
{
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToPerformance()
{
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.OuterSingleton, Z_Construct_UClass_UMetaHumanSpeechToPerformance_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance.OuterSingleton;
}
UMetaHumanSpeechToPerformance::UMetaHumanSpeechToPerformance(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanSpeechToPerformance);
UMetaHumanSpeechToPerformance::~UMetaHumanSpeechToPerformance() {}
// ********** End Class UMetaHumanSpeechToPerformance **********************************************

// ********** Begin Class UMetaHumanExportAnimSequenceSettings *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings;
UClass* UMetaHumanExportAnimSequenceSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanExportAnimSequenceSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanExportAnimSequenceSettings"),
			Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanExportAnimSequenceSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_NoRegister()
{
	return UMetaHumanExportAnimSequenceSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanSpeechProcessingSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportSettings_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanExportAnimSequenceSettings constinit property declarations *****
	static const UECodeGen_Private::FStructPropertyParams NewProp_ExportSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanExportAnimSequenceSettings constinit property declarations *******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanExportAnimSequenceSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics

// ********** Begin Class UMetaHumanExportAnimSequenceSettings Property Definitions ****************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::NewProp_ExportSettings = { "ExportSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanExportAnimSequenceSettings, ExportSettings), Z_Construct_UScriptStruct_FExportAnimSequenceSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportSettings_MetaData), NewProp_ExportSettings_MetaData) }; // 2909499769
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::NewProp_ExportSettings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanExportAnimSequenceSettings Property Definitions ******************
UObject* (*const Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::ClassParams = {
	&UMetaHumanExportAnimSequenceSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanExportAnimSequenceSettings::StaticRegisterNativesUMetaHumanExportAnimSequenceSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings.OuterSingleton;
}
UMetaHumanExportAnimSequenceSettings::UMetaHumanExportAnimSequenceSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanExportAnimSequenceSettings);
UMetaHumanExportAnimSequenceSettings::~UMetaHumanExportAnimSequenceSettings() {}
// ********** End Class UMetaHumanExportAnimSequenceSettings ***************************************

// ********** Begin Class UMetaHumanSpeechToAnimSequenceProcessingSettings *************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings;
UClass* UMetaHumanSpeechToAnimSequenceProcessingSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanSpeechToAnimSequenceProcessingSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanSpeechToAnimSequenceProcessingSettings"),
			Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanSpeechToAnimSequenceProcessingSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_NoRegister()
{
	return UMetaHumanSpeechToAnimSequenceProcessingSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanSpeechProcessingSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProcessingSettings_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportSettings_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanSpeechToAnimSequenceProcessingSettings constinit property declarations 
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProcessingSettings;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ExportSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanSpeechToAnimSequenceProcessingSettings constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanSpeechToAnimSequenceProcessingSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics

// ********** Begin Class UMetaHumanSpeechToAnimSequenceProcessingSettings Property Definitions ****
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::NewProp_ProcessingSettings = { "ProcessingSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToAnimSequenceProcessingSettings, ProcessingSettings), Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProcessingSettings_MetaData), NewProp_ProcessingSettings_MetaData) }; // 1659305272
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::NewProp_ExportSettings = { "ExportSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToAnimSequenceProcessingSettings, ExportSettings), Z_Construct_UScriptStruct_FExportAnimSequenceSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportSettings_MetaData), NewProp_ExportSettings_MetaData) }; // 2909499769
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::NewProp_ProcessingSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::NewProp_ExportSettings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanSpeechToAnimSequenceProcessingSettings Property Definitions ******
UObject* (*const Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::ClassParams = {
	&UMetaHumanSpeechToAnimSequenceProcessingSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanSpeechToAnimSequenceProcessingSettings::StaticRegisterNativesUMetaHumanSpeechToAnimSequenceProcessingSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings.OuterSingleton;
}
UMetaHumanSpeechToAnimSequenceProcessingSettings::UMetaHumanSpeechToAnimSequenceProcessingSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanSpeechToAnimSequenceProcessingSettings);
UMetaHumanSpeechToAnimSequenceProcessingSettings::~UMetaHumanSpeechToAnimSequenceProcessingSettings() {}
// ********** End Class UMetaHumanSpeechToAnimSequenceProcessingSettings ***************************

// ********** Begin Class UMetaHumanExportLevelSequenceSettings ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings;
UClass* UMetaHumanExportLevelSequenceSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanExportLevelSequenceSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanExportLevelSequenceSettings"),
			Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanExportLevelSequenceSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_NoRegister()
{
	return UMetaHumanExportLevelSequenceSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanSpeechProcessingSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportSettings_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanExportLevelSequenceSettings constinit property declarations ****
	static const UECodeGen_Private::FStructPropertyParams NewProp_ExportSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanExportLevelSequenceSettings constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanExportLevelSequenceSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics

// ********** Begin Class UMetaHumanExportLevelSequenceSettings Property Definitions ***************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::NewProp_ExportSettings = { "ExportSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanExportLevelSequenceSettings, ExportSettings), Z_Construct_UScriptStruct_FExportLevelSequenceSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportSettings_MetaData), NewProp_ExportSettings_MetaData) }; // 807429872
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::NewProp_ExportSettings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanExportLevelSequenceSettings Property Definitions *****************
UObject* (*const Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::ClassParams = {
	&UMetaHumanExportLevelSequenceSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanExportLevelSequenceSettings::StaticRegisterNativesUMetaHumanExportLevelSequenceSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings.OuterSingleton;
}
UMetaHumanExportLevelSequenceSettings::UMetaHumanExportLevelSequenceSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanExportLevelSequenceSettings);
UMetaHumanExportLevelSequenceSettings::~UMetaHumanExportLevelSequenceSettings() {}
// ********** End Class UMetaHumanExportLevelSequenceSettings **************************************

// ********** Begin Class UMetaHumanSpeechToLevelSequenceSettings **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings;
UClass* UMetaHumanSpeechToLevelSequenceSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanSpeechToLevelSequenceSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanSpeechToLevelSequenceSettings"),
			Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanSpeechToLevelSequenceSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_NoRegister()
{
	return UMetaHumanSpeechToLevelSequenceSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanSpeechProcessingSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProcessingSettings_MetaData[] = {
		{ "Category", "Processing Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportSettings_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanSpeechProcessingSettings.h" },
		{ "ShowOnlyInnerProperties", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanSpeechToLevelSequenceSettings constinit property declarations **
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProcessingSettings;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ExportSettings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanSpeechToLevelSequenceSettings constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanSpeechToLevelSequenceSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics

// ********** Begin Class UMetaHumanSpeechToLevelSequenceSettings Property Definitions *************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::NewProp_ProcessingSettings = { "ProcessingSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToLevelSequenceSettings, ProcessingSettings), Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProcessingSettings_MetaData), NewProp_ProcessingSettings_MetaData) }; // 1659305272
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::NewProp_ExportSettings = { "ExportSettings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSpeechToLevelSequenceSettings, ExportSettings), Z_Construct_UScriptStruct_FExportLevelSequenceSettings, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportSettings_MetaData), NewProp_ExportSettings_MetaData) }; // 807429872
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::NewProp_ProcessingSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::NewProp_ExportSettings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanSpeechToLevelSequenceSettings Property Definitions ***************
UObject* (*const Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::ClassParams = {
	&UMetaHumanSpeechToLevelSequenceSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanSpeechToLevelSequenceSettings::StaticRegisterNativesUMetaHumanSpeechToLevelSequenceSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings.OuterSingleton;
}
UMetaHumanSpeechToLevelSequenceSettings::UMetaHumanSpeechToLevelSequenceSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanSpeechToLevelSequenceSettings);
UMetaHumanSpeechToLevelSequenceSettings::~UMetaHumanSpeechToLevelSequenceSettings() {}
// ********** End Class UMetaHumanSpeechToLevelSequenceSettings ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanSpeechProcessingSettings::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanSpeechProcessingSettings_Statics::NewStructOps, TEXT("MetaHumanSpeechProcessingSettings"),&Z_Registration_Info_UScriptStruct_FMetaHumanSpeechProcessingSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanSpeechProcessingSettings), 1659305272U) },
		{ FExportAnimSequenceSettings::StaticStruct, Z_Construct_UScriptStruct_FExportAnimSequenceSettings_Statics::NewStructOps, TEXT("ExportAnimSequenceSettings"),&Z_Registration_Info_UScriptStruct_FExportAnimSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FExportAnimSequenceSettings), 2909499769U) },
		{ FExportLevelSequenceSettings::StaticStruct, Z_Construct_UScriptStruct_FExportLevelSequenceSettings_Statics::NewStructOps, TEXT("ExportLevelSequenceSettings"),&Z_Registration_Info_UScriptStruct_FExportLevelSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FExportLevelSequenceSettings), 807429872U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanSpeechToPerformance, UMetaHumanSpeechToPerformance::StaticClass, TEXT("UMetaHumanSpeechToPerformance"), &Z_Registration_Info_UClass_UMetaHumanSpeechToPerformance, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanSpeechToPerformance), 768243562U) },
		{ Z_Construct_UClass_UMetaHumanExportAnimSequenceSettings, UMetaHumanExportAnimSequenceSettings::StaticClass, TEXT("UMetaHumanExportAnimSequenceSettings"), &Z_Registration_Info_UClass_UMetaHumanExportAnimSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanExportAnimSequenceSettings), 4278992670U) },
		{ Z_Construct_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings, UMetaHumanSpeechToAnimSequenceProcessingSettings::StaticClass, TEXT("UMetaHumanSpeechToAnimSequenceProcessingSettings"), &Z_Registration_Info_UClass_UMetaHumanSpeechToAnimSequenceProcessingSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanSpeechToAnimSequenceProcessingSettings), 2902013874U) },
		{ Z_Construct_UClass_UMetaHumanExportLevelSequenceSettings, UMetaHumanExportLevelSequenceSettings::StaticClass, TEXT("UMetaHumanExportLevelSequenceSettings"), &Z_Registration_Info_UClass_UMetaHumanExportLevelSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanExportLevelSequenceSettings), 3909100863U) },
		{ Z_Construct_UClass_UMetaHumanSpeechToLevelSequenceSettings, UMetaHumanSpeechToLevelSequenceSettings::StaticClass, TEXT("UMetaHumanSpeechToLevelSequenceSettings"), &Z_Registration_Info_UClass_UMetaHumanSpeechToLevelSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanSpeechToLevelSequenceSettings), 1718878093U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_1487205264{
	TEXT("/Script/MetaHumanBatchProcessor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanSpeechProcessingSettings_h__Script_MetaHumanBatchProcessor_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
