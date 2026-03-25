// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCharacterIdentity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCharacterIdentity() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions();
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions();
METAHUMANCORETECHLIB_API UScriptStruct* Z_Construct_UScriptStruct_FFitToTargetOptions();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTechLib();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EAlignmentOptions *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAlignmentOptions;
static UEnum* EAlignmentOptions_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAlignmentOptions.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAlignmentOptions.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EAlignmentOptions"));
	}
	return Z_Registration_Info_UEnum_EAlignmentOptions.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EAlignmentOptions>()
{
	return EAlignmentOptions_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Comment", "//! the alignment options used when performing FitToTarget\n" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterIdentity.h" },
		{ "None.Name", "EAlignmentOptions::None" },
		{ "RotationTranslation.Name", "EAlignmentOptions::RotationTranslation" },
		{ "ScalingRotationTranslation.Name", "EAlignmentOptions::ScalingRotationTranslation" },
		{ "ScalingTranslation.Name", "EAlignmentOptions::ScalingTranslation" },
		{ "ScriptName", "MetaHumanAlignmentOptions" },
		{ "ToolTip", "! the alignment options used when performing FitToTarget" },
		{ "Translation.Name", "EAlignmentOptions::Translation" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAlignmentOptions::None", (int64)EAlignmentOptions::None },
		{ "EAlignmentOptions::Translation", (int64)EAlignmentOptions::Translation },
		{ "EAlignmentOptions::RotationTranslation", (int64)EAlignmentOptions::RotationTranslation },
		{ "EAlignmentOptions::ScalingTranslation", (int64)EAlignmentOptions::ScalingTranslation },
		{ "EAlignmentOptions::ScalingRotationTranslation", (int64)EAlignmentOptions::ScalingRotationTranslation },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EAlignmentOptions",
	"EAlignmentOptions",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions()
{
	if (!Z_Registration_Info_UEnum_EAlignmentOptions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAlignmentOptions.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAlignmentOptions.InnerSingleton;
}
// ********** End Enum EAlignmentOptions ***********************************************************

// ********** Begin ScriptStruct FFitToTargetOptions ***********************************************
struct Z_Construct_UScriptStruct_FFitToTargetOptions_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FFitToTargetOptions); }
	static inline consteval int16 GetStructAlignment() { return alignof(FFitToTargetOptions); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "//! the options for performing fit to target: how alignment of the head is performed\n" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterIdentity.h" },
		{ "ToolTip", "! the options for performing fit to target: how alignment of the head is performed" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AlignmentOptions_MetaData[] = {
		{ "Category", "Conforming" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDisableHighFrequencyDelta_MetaData[] = {
		{ "Category", "Conforming" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FFitToTargetOptions constinit property declarations ***************
	static const UECodeGen_Private::FBytePropertyParams NewProp_AlignmentOptions_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AlignmentOptions;
	static void NewProp_bDisableHighFrequencyDelta_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDisableHighFrequencyDelta;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FFitToTargetOptions constinit property declarations *****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFitToTargetOptions>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FFitToTargetOptions_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFitToTargetOptions;
class UScriptStruct* FFitToTargetOptions::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFitToTargetOptions.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFitToTargetOptions.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFitToTargetOptions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("FitToTargetOptions"));
	}
	return Z_Registration_Info_UScriptStruct_FFitToTargetOptions.OuterSingleton;
	}

// ********** Begin ScriptStruct FFitToTargetOptions Property Definitions **************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_AlignmentOptions_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_AlignmentOptions = { "AlignmentOptions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFitToTargetOptions, AlignmentOptions), Z_Construct_UEnum_MetaHumanCoreTechLib_EAlignmentOptions, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AlignmentOptions_MetaData), NewProp_AlignmentOptions_MetaData) }; // 3437701617
void Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_bDisableHighFrequencyDelta_SetBit(void* Obj)
{
	((FFitToTargetOptions*)Obj)->bDisableHighFrequencyDelta = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_bDisableHighFrequencyDelta = { "bDisableHighFrequencyDelta", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FFitToTargetOptions), &Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_bDisableHighFrequencyDelta_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDisableHighFrequencyDelta_MetaData), NewProp_bDisableHighFrequencyDelta_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_AlignmentOptions_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_AlignmentOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewProp_bDisableHighFrequencyDelta,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FFitToTargetOptions Property Definitions ****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	&NewStructOps,
	"FitToTargetOptions",
	Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::PropPointers),
	sizeof(FFitToTargetOptions),
	alignof(FFitToTargetOptions),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFitToTargetOptions()
{
	if (!Z_Registration_Info_UScriptStruct_FFitToTargetOptions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFitToTargetOptions.InnerSingleton, Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FFitToTargetOptions.InnerSingleton);
}
// ********** End ScriptStruct FFitToTargetOptions *************************************************

// ********** Begin Enum EBlendOptions *************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EBlendOptions;
static UEnum* EBlendOptions_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EBlendOptions.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EBlendOptions.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EBlendOptions"));
	}
	return Z_Registration_Info_UEnum_EBlendOptions.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EBlendOptions>()
{
	return EBlendOptions_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Both.Name", "EBlendOptions::Both" },
		{ "Comment", "//! the options used when performing Blend\n" },
		{ "Features.Name", "EBlendOptions::Features" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterIdentity.h" },
		{ "Proportions.Name", "EBlendOptions::Proportions" },
		{ "ToolTip", "! the options used when performing Blend" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EBlendOptions::Proportions", (int64)EBlendOptions::Proportions },
		{ "EBlendOptions::Features", (int64)EBlendOptions::Features },
		{ "EBlendOptions::Both", (int64)EBlendOptions::Both },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EBlendOptions",
	"EBlendOptions",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions()
{
	if (!Z_Registration_Info_UEnum_EBlendOptions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EBlendOptions.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EBlendOptions_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EBlendOptions.InnerSingleton;
}
// ********** End Enum EBlendOptions ***************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EAlignmentOptions_StaticEnum, TEXT("EAlignmentOptions"), &Z_Registration_Info_UEnum_EAlignmentOptions, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3437701617U) },
		{ EBlendOptions_StaticEnum, TEXT("EBlendOptions"), &Z_Registration_Info_UEnum_EBlendOptions, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3957501029U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FFitToTargetOptions::StaticStruct, Z_Construct_UScriptStruct_FFitToTargetOptions_Statics::NewStructOps, TEXT("FitToTargetOptions"),&Z_Registration_Info_UScriptStruct_FFitToTargetOptions, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFitToTargetOptions), 2461760150U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_363442383{
	TEXT("/Script/MetaHumanCoreTechLib"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterIdentity_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
