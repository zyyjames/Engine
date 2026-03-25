// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanMovieSceneChannel.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanMovieSceneChannel() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameNumber();
METAHUMANSEQUENCER_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel();
MOVIESCENE_API UScriptStruct* Z_Construct_UScriptStruct_FMovieSceneChannel();
UPackage* Z_Construct_UPackage__Script_MetaHumanSequencer();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanMovieSceneChannel ***************************************
struct Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanMovieSceneChannel); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanMovieSceneChannel); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneChannel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Times_MetaData[] = {
		{ "KeyTimes", "" },
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneChannel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultValue_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneChannel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasDefaultValue_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneChannel.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Values_MetaData[] = {
		{ "KeyValues", "" },
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneChannel.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanMovieSceneChannel constinit property declarations *******
	static const UECodeGen_Private::FStructPropertyParams NewProp_Times_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Times;
	static void NewProp_DefaultValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_DefaultValue;
	static void NewProp_bHasDefaultValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasDefaultValue;
	static const UECodeGen_Private::FBoolPropertyParams NewProp_Values_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Values;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanMovieSceneChannel constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanMovieSceneChannel>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics
static_assert(std::is_polymorphic<FMetaHumanMovieSceneChannel>() == std::is_polymorphic<FMovieSceneChannel>(), "USTRUCT FMetaHumanMovieSceneChannel cannot be polymorphic unless super FMovieSceneChannel is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel;
class UScriptStruct* FMetaHumanMovieSceneChannel::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel, (UObject*)Z_Construct_UPackage__Script_MetaHumanSequencer(), TEXT("MetaHumanMovieSceneChannel"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanMovieSceneChannel Property Definitions ******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Times_Inner = { "Times", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameNumber, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Times = { "Times", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMovieSceneChannel, Times), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Times_MetaData), NewProp_Times_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_DefaultValue_SetBit(void* Obj)
{
	((FMetaHumanMovieSceneChannel*)Obj)->DefaultValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_DefaultValue = { "DefaultValue", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanMovieSceneChannel), &Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_DefaultValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultValue_MetaData), NewProp_DefaultValue_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_bHasDefaultValue_SetBit(void* Obj)
{
	((FMetaHumanMovieSceneChannel*)Obj)->bHasDefaultValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_bHasDefaultValue = { "bHasDefaultValue", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanMovieSceneChannel), &Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_bHasDefaultValue_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasDefaultValue_MetaData), NewProp_bHasDefaultValue_MetaData) };
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Values_Inner = { "Values", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Values = { "Values", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMovieSceneChannel, Values), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Values_MetaData), NewProp_Values_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Times_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Times,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_DefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_bHasDefaultValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Values_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewProp_Values,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanMovieSceneChannel Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSequencer,
	Z_Construct_UScriptStruct_FMovieSceneChannel,
	&NewStructOps,
	"MetaHumanMovieSceneChannel",
	Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::PropPointers),
	sizeof(FMetaHumanMovieSceneChannel),
	alignof(FMetaHumanMovieSceneChannel),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanMovieSceneChannel *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneChannel_h__Script_MetaHumanSequencer_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanMovieSceneChannel::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel_Statics::NewStructOps, TEXT("MetaHumanMovieSceneChannel"),&Z_Registration_Info_UScriptStruct_FMetaHumanMovieSceneChannel, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanMovieSceneChannel), 475203589U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneChannel_h__Script_MetaHumanSequencer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneChannel_h__Script_MetaHumanSequencer_1088464327{
	TEXT("/Script/MetaHumanSequencer"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneChannel_h__Script_MetaHumanSequencer_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneChannel_h__Script_MetaHumanSequencer_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
