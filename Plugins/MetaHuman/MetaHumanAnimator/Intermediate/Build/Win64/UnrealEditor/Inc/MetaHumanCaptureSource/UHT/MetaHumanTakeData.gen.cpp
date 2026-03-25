// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanTakeData.h"
#include "FrameRange.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanTakeData() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCameraCalibration_NoRegister();
CAPTUREDATACORE_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRange();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDateTime();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRate();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntPoint();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTimecode();
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
IMGMEDIA_API UClass* Z_Construct_UClass_UImgMediaSource_NoRegister();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTake();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTakeInfo();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTakeView();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETakeIngestMode ***********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETakeIngestMode;
static UEnum* ETakeIngestMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETakeIngestMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETakeIngestMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("ETakeIngestMode"));
	}
	return Z_Registration_Info_UEnum_ETakeIngestMode.OuterSingleton;
}
template<> METAHUMANCAPTURESOURCE_NON_ATTRIBUTED_API UEnum* StaticEnum<ETakeIngestMode>()
{
	return ETakeIngestMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Async.Name", "ETakeIngestMode::Async" },
		{ "Blocking.Name", "ETakeIngestMode::Blocking" },
		{ "Comment", "/**\n * Enum that describes how the operations of the capture source should be executed\n */" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
		{ "ToolTip", "Enum that describes how the operations of the capture source should be executed" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETakeIngestMode::Async", (int64)ETakeIngestMode::Async },
		{ "ETakeIngestMode::Blocking", (int64)ETakeIngestMode::Blocking },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	"ETakeIngestMode",
	"ETakeIngestMode",
	Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode()
{
	if (!Z_Registration_Info_UEnum_ETakeIngestMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETakeIngestMode.InnerSingleton, Z_Construct_UEnum_MetaHumanCaptureSource_ETakeIngestMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETakeIngestMode.InnerSingleton;
}
// ********** End Enum ETakeIngestMode *************************************************************

// ********** Begin ScriptStruct FMetaHumanTakeInfo ************************************************
struct Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanTakeInfo); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanTakeInfo); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "// DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module.\n" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
		{ "ToolTip", "DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Take Info" },
		{ "Comment", "// Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\n// we can't suppress, or else warnings in UHT generated files which we likewise can't suppress.\n" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
		{ "ToolTip", "Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\nwe can't suppress, or else warnings in UHT generated files which we likewise can't suppress." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumFrames_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TakeNumber_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Resolution_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthResolution_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Date_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumStreams_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceModel_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Tags_MetaData[] = {
		{ "Category", "Take Info" },
		{ "Comment", "// A list of tags that describe this take, if any\n" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
		{ "ToolTip", "A list of tags that describe this take, if any" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metadata_MetaData[] = {
		{ "Category", "Take Info" },
		{ "Comment", "// Any data we want to have on a per-take basis\n" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
		{ "ToolTip", "Any data we want to have on a per-take basis" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawThumbnailData_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OutputDirectory_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Issues_MetaData[] = {
		{ "Category", "Take Info" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanTakeInfo constinit property declarations ****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Id;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumFrames;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FrameRate;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TakeNumber;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Resolution;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthResolution;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Date;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumStreams;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeviceModel;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Tags_ElementProp;
	static const UECodeGen_Private::FSetPropertyParams NewProp_Tags;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Metadata_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Metadata_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Metadata;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RawThumbnailData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawThumbnailData;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutputDirectory;
	static const UECodeGen_Private::FTextPropertyParams NewProp_Issues_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Issues;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanTakeInfo constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanTakeInfo>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo;
class UScriptStruct* FMetaHumanTakeInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanTakeInfo, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("MetaHumanTakeInfo"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanTakeInfo Property Definitions ***************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Id), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Id_MetaData), NewProp_Id_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_NumFrames = { "NumFrames", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, NumFrames), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumFrames_MetaData), NewProp_NumFrames_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, FrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_TakeNumber = { "TakeNumber", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, TakeNumber), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TakeNumber_MetaData), NewProp_TakeNumber_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Resolution = { "Resolution", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Resolution), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Resolution_MetaData), NewProp_Resolution_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_DepthResolution = { "DepthResolution", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, DepthResolution), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthResolution_MetaData), NewProp_DepthResolution_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Date = { "Date", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Date), Z_Construct_UScriptStruct_FDateTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Date_MetaData), NewProp_Date_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_NumStreams = { "NumStreams", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, NumStreams), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumStreams_MetaData), NewProp_NumStreams_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_DeviceModel = { "DeviceModel", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, DeviceModel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceModel_MetaData), NewProp_DeviceModel_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Tags_ElementProp = { "Tags", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FSetPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Tags = { "Tags", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Tags), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Tags_MetaData), NewProp_Tags_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata_ValueProp = { "Metadata", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata_Key_KeyProp = { "Metadata_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata = { "Metadata", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Metadata), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metadata_MetaData), NewProp_Metadata_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_RawThumbnailData_Inner = { "RawThumbnailData", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_RawThumbnailData = { "RawThumbnailData", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, RawThumbnailData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawThumbnailData_MetaData), NewProp_RawThumbnailData_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_OutputDirectory = { "OutputDirectory", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, OutputDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OutputDirectory_MetaData), NewProp_OutputDirectory_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Issues_Inner = { "Issues", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Issues = { "Issues", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeInfo, Issues), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Issues_MetaData), NewProp_Issues_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Id,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_NumFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_FrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_TakeNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Resolution,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_DepthResolution,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Date,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_NumStreams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_DeviceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Tags_ElementProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Tags,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Metadata,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_RawThumbnailData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_RawThumbnailData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_OutputDirectory,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Issues_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewProp_Issues,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanTakeInfo Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"MetaHumanTakeInfo",
	Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::PropPointers),
	sizeof(FMetaHumanTakeInfo),
	alignof(FMetaHumanTakeInfo),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTakeInfo()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanTakeInfo **************************************************

// ********** Begin ScriptStruct FMetaHumanTakeView ************************************************
struct Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanTakeView); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanTakeView); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Video_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bVideoTimecodePresent_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoTimecode_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoTimecodeRate_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Depth_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDepthTimecodePresent_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthTimecode_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthTimecodeRate_MetaData[] = {
		{ "Category", "Take View" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanTakeView constinit property declarations ****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Video;
	static void NewProp_bVideoTimecodePresent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bVideoTimecodePresent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VideoTimecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VideoTimecodeRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Depth;
	static void NewProp_bDepthTimecodePresent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDepthTimecodePresent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthTimecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthTimecodeRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanTakeView constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanTakeView>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanTakeView;
class UScriptStruct* FMetaHumanTakeView::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanTakeView, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("MetaHumanTakeView"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanTakeView Property Definitions ***************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_Video = { "Video", nullptr, (EPropertyFlags)0x0114000000020005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, Video), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Video_MetaData), NewProp_Video_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bVideoTimecodePresent_SetBit(void* Obj)
{
	((FMetaHumanTakeView*)Obj)->bVideoTimecodePresent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bVideoTimecodePresent = { "bVideoTimecodePresent", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanTakeView), &Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bVideoTimecodePresent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bVideoTimecodePresent_MetaData), NewProp_bVideoTimecodePresent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_VideoTimecode = { "VideoTimecode", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, VideoTimecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoTimecode_MetaData), NewProp_VideoTimecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_VideoTimecodeRate = { "VideoTimecodeRate", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, VideoTimecodeRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoTimecodeRate_MetaData), NewProp_VideoTimecodeRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_Depth = { "Depth", nullptr, (EPropertyFlags)0x0114000000020005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, Depth), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Depth_MetaData), NewProp_Depth_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bDepthTimecodePresent_SetBit(void* Obj)
{
	((FMetaHumanTakeView*)Obj)->bDepthTimecodePresent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bDepthTimecodePresent = { "bDepthTimecodePresent", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanTakeView), &Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bDepthTimecodePresent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDepthTimecodePresent_MetaData), NewProp_bDepthTimecodePresent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_DepthTimecode = { "DepthTimecode", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, DepthTimecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthTimecode_MetaData), NewProp_DepthTimecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_DepthTimecodeRate = { "DepthTimecodeRate", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTakeView, DepthTimecodeRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthTimecodeRate_MetaData), NewProp_DepthTimecodeRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_Video,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bVideoTimecodePresent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_VideoTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_VideoTimecodeRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_Depth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_bDepthTimecodePresent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_DepthTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewProp_DepthTimecodeRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanTakeView Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"MetaHumanTakeView",
	Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::PropPointers),
	sizeof(FMetaHumanTakeView),
	alignof(FMetaHumanTakeView),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTakeView()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanTakeView.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanTakeView **************************************************

// ********** Begin ScriptStruct FMetaHumanTake ****************************************************
struct Z_Construct_UScriptStruct_FMetaHumanTake_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanTake); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanTake); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TakeId_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Views_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraCalibration_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Audio_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAudioTimecodePresent_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioTimecode_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioTimecodeRate_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureExcludedFrames_MetaData[] = {
		{ "Category", "Take" },
		{ "ModuleRelativePath", "Public/MetaHumanTakeData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanTake constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_TakeId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Views_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Views;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraCalibration;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Audio;
	static void NewProp_bAudioTimecodePresent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAudioTimecodePresent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AudioTimecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AudioTimecodeRate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CaptureExcludedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CaptureExcludedFrames;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanTake constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanTake>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanTake_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanTake;
class UScriptStruct* FMetaHumanTake::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTake.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanTake.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanTake, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("MetaHumanTake"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanTake.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanTake Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_TakeId = { "TakeId", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, TakeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TakeId_MetaData), NewProp_TakeId_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Views_Inner = { "Views", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FMetaHumanTakeView, METADATA_PARAMS(0, nullptr) }; // 1070514353
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Views = { "Views", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, Views), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Views_MetaData), NewProp_Views_MetaData) }; // 1070514353
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CameraCalibration = { "CameraCalibration", nullptr, (EPropertyFlags)0x0114000000020005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, CameraCalibration), Z_Construct_UClass_UCameraCalibration_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraCalibration_MetaData), NewProp_CameraCalibration_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Audio = { "Audio", nullptr, (EPropertyFlags)0x0114000000020005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, Audio), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Audio_MetaData), NewProp_Audio_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_bAudioTimecodePresent_SetBit(void* Obj)
{
	((FMetaHumanTake*)Obj)->bAudioTimecodePresent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_bAudioTimecodePresent = { "bAudioTimecodePresent", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanTake), &Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_bAudioTimecodePresent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAudioTimecodePresent_MetaData), NewProp_bAudioTimecodePresent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_AudioTimecode = { "AudioTimecode", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, AudioTimecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioTimecode_MetaData), NewProp_AudioTimecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_AudioTimecodeRate = { "AudioTimecodeRate", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, AudioTimecodeRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioTimecodeRate_MetaData), NewProp_AudioTimecodeRate_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CaptureExcludedFrames_Inner = { "CaptureExcludedFrames", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameRange, METADATA_PARAMS(0, nullptr) }; // 3074379050
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CaptureExcludedFrames = { "CaptureExcludedFrames", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanTake, CaptureExcludedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureExcludedFrames_MetaData), NewProp_CaptureExcludedFrames_MetaData) }; // 3074379050
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanTake_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_TakeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Views_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Views,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CameraCalibration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_Audio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_bAudioTimecodePresent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_AudioTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_AudioTimecodeRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CaptureExcludedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewProp_CaptureExcludedFrames,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTake_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanTake Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanTake_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"MetaHumanTake",
	Z_Construct_UScriptStruct_FMetaHumanTake_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTake_Statics::PropPointers),
	sizeof(FMetaHumanTake),
	alignof(FMetaHumanTake),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanTake_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanTake_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTake()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanTake.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanTake.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanTake_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanTake.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanTake ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETakeIngestMode_StaticEnum, TEXT("ETakeIngestMode"), &Z_Registration_Info_UEnum_ETakeIngestMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4243614743U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanTakeInfo::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanTakeInfo_Statics::NewStructOps, TEXT("MetaHumanTakeInfo"),&Z_Registration_Info_UScriptStruct_FMetaHumanTakeInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanTakeInfo), 393381190U) },
		{ FMetaHumanTakeView::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanTakeView_Statics::NewStructOps, TEXT("MetaHumanTakeView"),&Z_Registration_Info_UScriptStruct_FMetaHumanTakeView, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanTakeView), 1070514353U) },
		{ FMetaHumanTake::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanTake_Statics::NewStructOps, TEXT("MetaHumanTake"),&Z_Registration_Info_UScriptStruct_FMetaHumanTake, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanTake), 2830954314U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_2625250283{
	TEXT("/Script/MetaHumanCaptureSource"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanTakeData_h__Script_MetaHumanCaptureSource_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
