// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FrameAnimationData.h"
#include "MetaHumanMeshData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFrameAnimationData() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode();
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameAnimationData();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMeshData();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EFrameAnimationQuality ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EFrameAnimationQuality;
static UEnum* EFrameAnimationQuality_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EFrameAnimationQuality.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EFrameAnimationQuality.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("EFrameAnimationQuality"));
	}
	return Z_Registration_Info_UEnum_EFrameAnimationQuality.OuterSingleton;
}
template<> METAHUMANCORETECH_NON_ATTRIBUTED_API UEnum* StaticEnum<EFrameAnimationQuality>()
{
	return EFrameAnimationQuality_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Final.Name", "EFrameAnimationQuality::Final" },
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
		{ "PostFiltered.Name", "EFrameAnimationQuality::PostFiltered" },
		{ "Preview.Name", "EFrameAnimationQuality::Preview" },
		{ "Undefined.Name", "EFrameAnimationQuality::Undefined" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EFrameAnimationQuality::Undefined", (int64)EFrameAnimationQuality::Undefined },
		{ "EFrameAnimationQuality::Preview", (int64)EFrameAnimationQuality::Preview },
		{ "EFrameAnimationQuality::Final", (int64)EFrameAnimationQuality::Final },
		{ "EFrameAnimationQuality::PostFiltered", (int64)EFrameAnimationQuality::PostFiltered },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	"EFrameAnimationQuality",
	"EFrameAnimationQuality",
	Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality()
{
	if (!Z_Registration_Info_UEnum_EFrameAnimationQuality.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EFrameAnimationQuality.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EFrameAnimationQuality.InnerSingleton;
}
// ********** End Enum EFrameAnimationQuality ******************************************************

// ********** Begin Enum EAudioProcessingMode ******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAudioProcessingMode;
static UEnum* EAudioProcessingMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAudioProcessingMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAudioProcessingMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("EAudioProcessingMode"));
	}
	return Z_Registration_Info_UEnum_EAudioProcessingMode.OuterSingleton;
}
template<> METAHUMANCORETECH_NON_ATTRIBUTED_API UEnum* StaticEnum<EAudioProcessingMode>()
{
	return EAudioProcessingMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "FullFace.Name", "EAudioProcessingMode::FullFace" },
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
		{ "MouthOnly.Name", "EAudioProcessingMode::MouthOnly" },
		{ "TongueTracking.Name", "EAudioProcessingMode::TongueTracking" },
		{ "Undefined.Name", "EAudioProcessingMode::Undefined" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAudioProcessingMode::Undefined", (int64)EAudioProcessingMode::Undefined },
		{ "EAudioProcessingMode::FullFace", (int64)EAudioProcessingMode::FullFace },
		{ "EAudioProcessingMode::TongueTracking", (int64)EAudioProcessingMode::TongueTracking },
		{ "EAudioProcessingMode::MouthOnly", (int64)EAudioProcessingMode::MouthOnly },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	"EAudioProcessingMode",
	"EAudioProcessingMode",
	Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode()
{
	if (!Z_Registration_Info_UEnum_EAudioProcessingMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAudioProcessingMode.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAudioProcessingMode.InnerSingleton;
}
// ********** End Enum EAudioProcessingMode ********************************************************

// ********** Begin ScriptStruct FFrameAnimationData ***********************************************
struct Z_Construct_UScriptStruct_FFrameAnimationData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FFrameAnimationData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FFrameAnimationData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Pose_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawPoseData_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationData_MetaData[] = {
		{ "Category", "AnimationData" },
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawAnimationData_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MeshData_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationQuality_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioProcessingMode_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameAnimationData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FFrameAnimationData constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Pose;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RawPoseData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawPoseData;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_AnimationData_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AnimationData_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_AnimationData;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RawAnimationData_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_RawAnimationData_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_RawAnimationData;
	static const UECodeGen_Private::FStructPropertyParams NewProp_MeshData;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AnimationQuality_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AnimationQuality;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AudioProcessingMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AudioProcessingMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FFrameAnimationData constinit property declarations *****************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFrameAnimationData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FFrameAnimationData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFrameAnimationData;
class UScriptStruct* FFrameAnimationData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameAnimationData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFrameAnimationData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFrameAnimationData, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("FrameAnimationData"));
	}
	return Z_Registration_Info_UScriptStruct_FFrameAnimationData.OuterSingleton;
	}

// ********** Begin ScriptStruct FFrameAnimationData Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_Pose = { "Pose", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, Pose), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Pose_MetaData), NewProp_Pose_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawPoseData_Inner = { "RawPoseData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawPoseData = { "RawPoseData", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, RawPoseData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawPoseData_MetaData), NewProp_RawPoseData_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData_ValueProp = { "AnimationData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData_Key_KeyProp = { "AnimationData_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData = { "AnimationData", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, AnimationData), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationData_MetaData), NewProp_AnimationData_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData_ValueProp = { "RawAnimationData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData_Key_KeyProp = { "RawAnimationData_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData = { "RawAnimationData", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, RawAnimationData), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawAnimationData_MetaData), NewProp_RawAnimationData_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_MeshData = { "MeshData", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, MeshData), Z_Construct_UScriptStruct_FMetaHumanMeshData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MeshData_MetaData), NewProp_MeshData_MetaData) }; // 2794131183
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationQuality_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationQuality = { "AnimationQuality", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, AnimationQuality), Z_Construct_UEnum_MetaHumanCoreTech_EFrameAnimationQuality, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationQuality_MetaData), NewProp_AnimationQuality_MetaData) }; // 2769280060
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AudioProcessingMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AudioProcessingMode = { "AudioProcessingMode", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameAnimationData, AudioProcessingMode), Z_Construct_UEnum_MetaHumanCoreTech_EAudioProcessingMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioProcessingMode_MetaData), NewProp_AudioProcessingMode_MetaData) }; // 1171081241
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFrameAnimationData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_Pose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawPoseData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawPoseData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_RawAnimationData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_MeshData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationQuality_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AnimationQuality,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AudioProcessingMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewProp_AudioProcessingMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameAnimationData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FFrameAnimationData Property Definitions ****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFrameAnimationData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"FrameAnimationData",
	Z_Construct_UScriptStruct_FFrameAnimationData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameAnimationData_Statics::PropPointers),
	sizeof(FFrameAnimationData),
	alignof(FFrameAnimationData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameAnimationData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFrameAnimationData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFrameAnimationData()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameAnimationData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFrameAnimationData.InnerSingleton, Z_Construct_UScriptStruct_FFrameAnimationData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FFrameAnimationData.InnerSingleton);
}
// ********** End ScriptStruct FFrameAnimationData *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EFrameAnimationQuality_StaticEnum, TEXT("EFrameAnimationQuality"), &Z_Registration_Info_UEnum_EFrameAnimationQuality, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2769280060U) },
		{ EAudioProcessingMode_StaticEnum, TEXT("EAudioProcessingMode"), &Z_Registration_Info_UEnum_EAudioProcessingMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1171081241U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FFrameAnimationData::StaticStruct, Z_Construct_UScriptStruct_FFrameAnimationData_Statics::NewStructOps, TEXT("FrameAnimationData"),&Z_Registration_Info_UScriptStruct_FFrameAnimationData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFrameAnimationData), 760064222U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_793303893{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameAnimationData_h__Script_MetaHumanCoreTech_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
