// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AudioDrivenAnimationConfig.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAudioDrivenAnimationConfig() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FSoftObjectPath();
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood();
METAHUMANSPEECH2FACE_API UEnum* Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls();
METAHUMANSPEECH2FACE_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationModels();
METAHUMANSPEECH2FACE_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides();
UPackage* Z_Construct_UPackage__Script_MetaHumanSpeech2Face();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FAudioDrivenAnimationModels ***************************************
struct Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FAudioDrivenAnimationModels); }
	static inline consteval int16 GetStructAlignment() { return alignof(FAudioDrivenAnimationModels); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioEncoder_MetaData[] = {
		{ "AllowedClasses", "/Script/NNE.NNEModelData" },
		{ "Category", "Properties" },
		{ "Comment", "// The model which will be used for audio encoding\n" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
		{ "ToolTip", "The model which will be used for audio encoding" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationDecoder_MetaData[] = {
		{ "AllowedClasses", "/Script/NNE.NNEModelData" },
		{ "Category", "Properties" },
		{ "Comment", "// The model which will be used for decoding the animation\n" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
		{ "ToolTip", "The model which will be used for decoding the animation" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FAudioDrivenAnimationModels constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_AudioEncoder;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AnimationDecoder;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FAudioDrivenAnimationModels constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAudioDrivenAnimationModels>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels;
class UScriptStruct* FAudioDrivenAnimationModels::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAudioDrivenAnimationModels, (UObject*)Z_Construct_UPackage__Script_MetaHumanSpeech2Face(), TEXT("AudioDrivenAnimationModels"));
	}
	return Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.OuterSingleton;
	}

// ********** Begin ScriptStruct FAudioDrivenAnimationModels Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::NewProp_AudioEncoder = { "AudioEncoder", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDrivenAnimationModels, AudioEncoder), Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioEncoder_MetaData), NewProp_AudioEncoder_MetaData) }; // 2425717601
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::NewProp_AnimationDecoder = { "AnimationDecoder", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDrivenAnimationModels, AnimationDecoder), Z_Construct_UScriptStruct_FSoftObjectPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationDecoder_MetaData), NewProp_AnimationDecoder_MetaData) }; // 2425717601
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::NewProp_AudioEncoder,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::NewProp_AnimationDecoder,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FAudioDrivenAnimationModels Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSpeech2Face,
	nullptr,
	&NewStructOps,
	"AudioDrivenAnimationModels",
	Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::PropPointers),
	sizeof(FAudioDrivenAnimationModels),
	alignof(FAudioDrivenAnimationModels),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationModels()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.InnerSingleton, Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels.InnerSingleton);
}
// ********** End ScriptStruct FAudioDrivenAnimationModels *****************************************

// ********** Begin Enum EAudioDrivenAnimationOutputControls ***************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls;
static UEnum* EAudioDrivenAnimationOutputControls_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls, (UObject*)Z_Construct_UPackage__Script_MetaHumanSpeech2Face(), TEXT("EAudioDrivenAnimationOutputControls"));
	}
	return Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.OuterSingleton;
}
template<> METAHUMANSPEECH2FACE_NON_ATTRIBUTED_API UEnum* StaticEnum<EAudioDrivenAnimationOutputControls>()
{
	return EAudioDrivenAnimationOutputControls_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "FullFace.DisplayName", "Default (Full Face)" },
		{ "FullFace.Name", "EAudioDrivenAnimationOutputControls::FullFace" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
		{ "MouthOnly.Name", "EAudioDrivenAnimationOutputControls::MouthOnly" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAudioDrivenAnimationOutputControls::FullFace", (int64)EAudioDrivenAnimationOutputControls::FullFace },
		{ "EAudioDrivenAnimationOutputControls::MouthOnly", (int64)EAudioDrivenAnimationOutputControls::MouthOnly },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanSpeech2Face,
	nullptr,
	"EAudioDrivenAnimationOutputControls",
	"EAudioDrivenAnimationOutputControls",
	Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls()
{
	if (!Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.InnerSingleton, Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls.InnerSingleton;
}
// ********** End Enum EAudioDrivenAnimationOutputControls *****************************************

// ********** Begin ScriptStruct FAudioDrivenAnimationSolveOverrides *******************************
struct Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FAudioDrivenAnimationSolveOverrides); }
	static inline consteval int16 GetStructAlignment() { return alignof(FAudioDrivenAnimationSolveOverrides); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mood_MetaData[] = {
		{ "Category", "Properties" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MoodIntensity_MetaData[] = {
		{ "Category", "Properties" },
		{ "ClampMax", "1.000000" },
		{ "ClampMin", "0.000000" },
		{ "Delta", "0.010000" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationConfig.h" },
		{ "UIMax", "1.000000" },
		{ "UIMin", "0.000000" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FAudioDrivenAnimationSolveOverrides constinit property declarations 
	static const UECodeGen_Private::FBytePropertyParams NewProp_Mood_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Mood;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MoodIntensity;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FAudioDrivenAnimationSolveOverrides constinit property declarations *
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAudioDrivenAnimationSolveOverrides>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides;
class UScriptStruct* FAudioDrivenAnimationSolveOverrides::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides, (UObject*)Z_Construct_UPackage__Script_MetaHumanSpeech2Face(), TEXT("AudioDrivenAnimationSolveOverrides"));
	}
	return Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.OuterSingleton;
	}

// ********** Begin ScriptStruct FAudioDrivenAnimationSolveOverrides Property Definitions **********
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_Mood_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_Mood = { "Mood", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDrivenAnimationSolveOverrides, Mood), Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mood_MetaData), NewProp_Mood_MetaData) }; // 134343248
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_MoodIntensity = { "MoodIntensity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FAudioDrivenAnimationSolveOverrides, MoodIntensity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MoodIntensity_MetaData), NewProp_MoodIntensity_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_Mood_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_Mood,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewProp_MoodIntensity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FAudioDrivenAnimationSolveOverrides Property Definitions ************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSpeech2Face,
	nullptr,
	&NewStructOps,
	"AudioDrivenAnimationSolveOverrides",
	Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::PropPointers),
	sizeof(FAudioDrivenAnimationSolveOverrides),
	alignof(FAudioDrivenAnimationSolveOverrides),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides()
{
	if (!Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.InnerSingleton, Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides.InnerSingleton);
}
// ********** End ScriptStruct FAudioDrivenAnimationSolveOverrides *********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAudioDrivenAnimationOutputControls_StaticEnum, TEXT("EAudioDrivenAnimationOutputControls"), &Z_Registration_Info_UEnum_EAudioDrivenAnimationOutputControls, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 457740282U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FAudioDrivenAnimationModels::StaticStruct, Z_Construct_UScriptStruct_FAudioDrivenAnimationModels_Statics::NewStructOps, TEXT("AudioDrivenAnimationModels"),&Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationModels, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAudioDrivenAnimationModels), 1507130355U) },
		{ FAudioDrivenAnimationSolveOverrides::StaticStruct, Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides_Statics::NewStructOps, TEXT("AudioDrivenAnimationSolveOverrides"),&Z_Registration_Info_UScriptStruct_FAudioDrivenAnimationSolveOverrides, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAudioDrivenAnimationSolveOverrides), 4259529319U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_1705660948{
	TEXT("/Script/MetaHumanSpeech2Face"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSpeech2Face_Public_AudioDrivenAnimationConfig_h__Script_MetaHumanSpeech2Face_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
