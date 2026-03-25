// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AudioDrivenAnimationMood.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAudioDrivenAnimationMood() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EAudioDrivenAnimationMood *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAudioDrivenAnimationMood;
static UEnum* EAudioDrivenAnimationMood_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("EAudioDrivenAnimationMood"));
	}
	return Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.OuterSingleton;
}
template<> METAHUMANCORETECH_NON_ATTRIBUTED_API UEnum* StaticEnum<EAudioDrivenAnimationMood>()
{
	return EAudioDrivenAnimationMood_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Anger.DisplayName", "Anger" },
		{ "Anger.Name", "EAudioDrivenAnimationMood::Anger" },
		{ "AutoDetect.DisplayName", "Auto Detect" },
		{ "AutoDetect.Name", "EAudioDrivenAnimationMood::AutoDetect" },
		{ "BlueprintType", "true" },
		{ "Boredom.DisplayName", "Bored" },
		{ "Boredom.Name", "EAudioDrivenAnimationMood::Boredom" },
		{ "Confidence.DisplayName", "Confident" },
		{ "Confidence.Name", "EAudioDrivenAnimationMood::Confidence" },
		{ "Confusion.DisplayName", "Confused" },
		{ "Confusion.Name", "EAudioDrivenAnimationMood::Confusion" },
		{ "Disgust.DisplayName", "Disgust" },
		{ "Disgust.Name", "EAudioDrivenAnimationMood::Disgust" },
		{ "Excitement.DisplayName", "Excited" },
		{ "Excitement.Name", "EAudioDrivenAnimationMood::Excitement" },
		{ "Fear.DisplayName", "Fear" },
		{ "Fear.Name", "EAudioDrivenAnimationMood::Fear" },
		{ "Happiness.DisplayName", "Happy" },
		{ "Happiness.Name", "EAudioDrivenAnimationMood::Happiness" },
		{ "ModuleRelativePath", "Public/AudioDrivenAnimationMood.h" },
		{ "Neutral.DisplayName", "Neutral" },
		{ "Neutral.Name", "EAudioDrivenAnimationMood::Neutral" },
		{ "Playfulness.DisplayName", "Playful" },
		{ "Playfulness.Name", "EAudioDrivenAnimationMood::Playfulness" },
		{ "Sadness.DisplayName", "Sad" },
		{ "Sadness.Name", "EAudioDrivenAnimationMood::Sadness" },
		{ "Surprise.DisplayName", "Surprise" },
		{ "Surprise.Name", "EAudioDrivenAnimationMood::Surprise" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAudioDrivenAnimationMood::AutoDetect", (int64)EAudioDrivenAnimationMood::AutoDetect },
		{ "EAudioDrivenAnimationMood::Neutral", (int64)EAudioDrivenAnimationMood::Neutral },
		{ "EAudioDrivenAnimationMood::Happiness", (int64)EAudioDrivenAnimationMood::Happiness },
		{ "EAudioDrivenAnimationMood::Sadness", (int64)EAudioDrivenAnimationMood::Sadness },
		{ "EAudioDrivenAnimationMood::Disgust", (int64)EAudioDrivenAnimationMood::Disgust },
		{ "EAudioDrivenAnimationMood::Anger", (int64)EAudioDrivenAnimationMood::Anger },
		{ "EAudioDrivenAnimationMood::Surprise", (int64)EAudioDrivenAnimationMood::Surprise },
		{ "EAudioDrivenAnimationMood::Fear", (int64)EAudioDrivenAnimationMood::Fear },
		{ "EAudioDrivenAnimationMood::Confidence", (int64)EAudioDrivenAnimationMood::Confidence },
		{ "EAudioDrivenAnimationMood::Excitement", (int64)EAudioDrivenAnimationMood::Excitement },
		{ "EAudioDrivenAnimationMood::Boredom", (int64)EAudioDrivenAnimationMood::Boredom },
		{ "EAudioDrivenAnimationMood::Playfulness", (int64)EAudioDrivenAnimationMood::Playfulness },
		{ "EAudioDrivenAnimationMood::Confusion", (int64)EAudioDrivenAnimationMood::Confusion },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	"EAudioDrivenAnimationMood",
	"EAudioDrivenAnimationMood",
	Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood()
{
	if (!Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAudioDrivenAnimationMood.InnerSingleton;
}
// ********** End Enum EAudioDrivenAnimationMood ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_AudioDrivenAnimationMood_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAudioDrivenAnimationMood_StaticEnum, TEXT("EAudioDrivenAnimationMood"), &Z_Registration_Info_UEnum_EAudioDrivenAnimationMood, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 134343248U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_AudioDrivenAnimationMood_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_AudioDrivenAnimationMood_h__Script_MetaHumanCoreTech_1077938247{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_AudioDrivenAnimationMood_h__Script_MetaHumanCoreTech_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_AudioDrivenAnimationMood_h__Script_MetaHumanCoreTech_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
