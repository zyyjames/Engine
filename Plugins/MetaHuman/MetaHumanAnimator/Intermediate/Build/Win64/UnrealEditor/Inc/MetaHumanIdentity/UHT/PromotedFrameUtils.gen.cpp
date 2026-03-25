// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "PromotedFrameUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodePromotedFrameUtils() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
CAPTUREDATACORE_API UEnum* Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntPoint();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityFootageFrame_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UPromotedFrameUtils();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UPromotedFrameUtils_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UPromotedFrameUtils Function GetImagePathForFrame ************************
struct Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics
{
	struct PromotedFrameUtils_eventGetImagePathForFrame_Parms
	{
		const UFootageCaptureData* InFootageCaptureData;
		FString InCamera;
		int32 InFrameId;
		bool bInIsImageSequence;
		ETimecodeAlignment InAlignment;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Texture Retrieval" },
		{ "Comment", "/** A helper function to determine the full path to a frame, taking into account timecode alignment */" },
		{ "ModuleRelativePath", "Public/PromotedFrameUtils.h" },
		{ "ToolTip", "A helper function to determine the full path to a frame, taking into account timecode alignment" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFootageCaptureData_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCamera_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFrameId_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetImagePathForFrame constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InFootageCaptureData;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InCamera;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InFrameId;
	static void NewProp_bInIsImageSequence_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInIsImageSequence;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InAlignment_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InAlignment;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetImagePathForFrame constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetImagePathForFrame Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InFootageCaptureData = { "InFootageCaptureData", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetImagePathForFrame_Parms, InFootageCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFootageCaptureData_MetaData), NewProp_InFootageCaptureData_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InCamera = { "InCamera", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetImagePathForFrame_Parms, InCamera), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCamera_MetaData), NewProp_InCamera_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InFrameId = { "InFrameId", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetImagePathForFrame_Parms, InFrameId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFrameId_MetaData), NewProp_InFrameId_MetaData) };
void Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_bInIsImageSequence_SetBit(void* Obj)
{
	((PromotedFrameUtils_eventGetImagePathForFrame_Parms*)Obj)->bInIsImageSequence = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_bInIsImageSequence = { "bInIsImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PromotedFrameUtils_eventGetImagePathForFrame_Parms), &Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_bInIsImageSequence_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InAlignment_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InAlignment = { "InAlignment", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetImagePathForFrame_Parms, InAlignment), Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment, METADATA_PARAMS(0, nullptr) }; // 4230368410
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetImagePathForFrame_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InFootageCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InFrameId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_bInIsImageSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InAlignment_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_InAlignment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PropPointers) < 2048);
// ********** End Function GetImagePathForFrame Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UPromotedFrameUtils, nullptr, "GetImagePathForFrame", 	Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PromotedFrameUtils_eventGetImagePathForFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::PromotedFrameUtils_eventGetImagePathForFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPromotedFrameUtils::execGetImagePathForFrame)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InFootageCaptureData);
	P_GET_PROPERTY(FStrProperty,Z_Param_InCamera);
	P_GET_PROPERTY(FIntProperty,Z_Param_InFrameId);
	P_GET_UBOOL(Z_Param_bInIsImageSequence);
	P_GET_ENUM(ETimecodeAlignment,Z_Param_InAlignment);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UPromotedFrameUtils::GetImagePathForFrame(Z_Param_InFootageCaptureData,Z_Param_InCamera,Z_Param_InFrameId,Z_Param_bInIsImageSequence,ETimecodeAlignment(Z_Param_InAlignment));
	P_NATIVE_END;
}
// ********** End Class UPromotedFrameUtils Function GetImagePathForFrame **************************

// ********** Begin Class UPromotedFrameUtils Function GetPromotedFrameAsPixelArrayFromDisk ********
struct Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics
{
	struct PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms
	{
		FString InImagePath;
		FIntPoint OutImageSize;
		TArray<FColor> OutLocalSamples;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Texture Retrieval" },
		{ "Comment", "/** Assigns loaded texture from specified path to TArray of BGRA colors. Returns true if successfully read and assigned data */" },
		{ "ModuleRelativePath", "Public/PromotedFrameUtils.h" },
		{ "ToolTip", "Assigns loaded texture from specified path to TArray of BGRA colors. Returns true if successfully read and assigned data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InImagePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPromotedFrameAsPixelArrayFromDisk constinit property declarations **
	static const UECodeGen_Private::FStrPropertyParams NewProp_InImagePath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutImageSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutLocalSamples_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OutLocalSamples;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPromotedFrameAsPixelArrayFromDisk constinit property declarations ****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPromotedFrameAsPixelArrayFromDisk Property Definitions *************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_InImagePath = { "InImagePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms, InImagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InImagePath_MetaData), NewProp_InImagePath_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutImageSize = { "OutImageSize", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms, OutImageSize), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutLocalSamples_Inner = { "OutLocalSamples", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutLocalSamples = { "OutLocalSamples", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms, OutLocalSamples), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms), &Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_InImagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutImageSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutLocalSamples_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_OutLocalSamples,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PropPointers) < 2048);
// ********** End Function GetPromotedFrameAsPixelArrayFromDisk Property Definitions ***************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UPromotedFrameUtils, nullptr, "GetPromotedFrameAsPixelArrayFromDisk", 	Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04C22403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::PromotedFrameUtils_eventGetPromotedFrameAsPixelArrayFromDisk_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPromotedFrameUtils::execGetPromotedFrameAsPixelArrayFromDisk)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InImagePath);
	P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_OutImageSize);
	P_GET_TARRAY_REF(FColor,Z_Param_Out_OutLocalSamples);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UPromotedFrameUtils::GetPromotedFrameAsPixelArrayFromDisk(Z_Param_InImagePath,Z_Param_Out_OutImageSize,Z_Param_Out_OutLocalSamples);
	P_NATIVE_END;
}
// ********** End Class UPromotedFrameUtils Function GetPromotedFrameAsPixelArrayFromDisk **********

// ********** Begin Class UPromotedFrameUtils Function InitializeContourDataForFootageFrame ********
struct Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics
{
	struct PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms
	{
		UMetaHumanIdentityPose* InPose;
		UMetaHumanIdentityFootageFrame* InFootageFrame;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Frame Initialization" },
		{ "Comment", "/** Initialization function exposed for scripting - parses contour data config & updates footage frame */" },
		{ "ModuleRelativePath", "Public/PromotedFrameUtils.h" },
		{ "ToolTip", "Initialization function exposed for scripting - parses contour data config & updates footage frame" },
	};
#endif // WITH_METADATA

// ********** Begin Function InitializeContourDataForFootageFrame constinit property declarations **
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPose;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InFootageFrame;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function InitializeContourDataForFootageFrame constinit property declarations ****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function InitializeContourDataForFootageFrame Property Definitions *************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_InPose = { "InPose", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms, InPose), Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_InFootageFrame = { "InFootageFrame", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms, InFootageFrame), Z_Construct_UClass_UMetaHumanIdentityFootageFrame_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms), &Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_InPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_InFootageFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PropPointers) < 2048);
// ********** End Function InitializeContourDataForFootageFrame Property Definitions ***************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UPromotedFrameUtils, nullptr, "InitializeContourDataForFootageFrame", 	Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::PromotedFrameUtils_eventInitializeContourDataForFootageFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UPromotedFrameUtils::execInitializeContourDataForFootageFrame)
{
	P_GET_OBJECT(UMetaHumanIdentityPose,Z_Param_InPose);
	P_GET_OBJECT(UMetaHumanIdentityFootageFrame,Z_Param_InFootageFrame);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UPromotedFrameUtils::InitializeContourDataForFootageFrame(Z_Param_InPose,Z_Param_InFootageFrame);
	P_NATIVE_END;
}
// ********** End Class UPromotedFrameUtils Function InitializeContourDataForFootageFrame **********

// ********** Begin Class UPromotedFrameUtils ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UPromotedFrameUtils;
UClass* UPromotedFrameUtils::GetPrivateStaticClass()
{
	using TClass = UPromotedFrameUtils;
	if (!Z_Registration_Info_UClass_UPromotedFrameUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("PromotedFrameUtils"),
			Z_Registration_Info_UClass_UPromotedFrameUtils.InnerSingleton,
			StaticRegisterNativesUPromotedFrameUtils,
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
	return Z_Registration_Info_UClass_UPromotedFrameUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_UPromotedFrameUtils_NoRegister()
{
	return UPromotedFrameUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UPromotedFrameUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Utility functions to generate data for promoted frame\n */" },
		{ "IncludePath", "PromotedFrameUtils.h" },
		{ "ModuleRelativePath", "Public/PromotedFrameUtils.h" },
		{ "ToolTip", "Utility functions to generate data for promoted frame" },
	};
#endif // WITH_METADATA

// ********** Begin Class UPromotedFrameUtils constinit property declarations **********************
// ********** End Class UPromotedFrameUtils constinit property declarations ************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetImagePathForFrame"), .Pointer = &UPromotedFrameUtils::execGetImagePathForFrame },
		{ .NameUTF8 = UTF8TEXT("GetPromotedFrameAsPixelArrayFromDisk"), .Pointer = &UPromotedFrameUtils::execGetPromotedFrameAsPixelArrayFromDisk },
		{ .NameUTF8 = UTF8TEXT("InitializeContourDataForFootageFrame"), .Pointer = &UPromotedFrameUtils::execInitializeContourDataForFootageFrame },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UPromotedFrameUtils_GetImagePathForFrame, "GetImagePathForFrame" }, // 2326249807
		{ &Z_Construct_UFunction_UPromotedFrameUtils_GetPromotedFrameAsPixelArrayFromDisk, "GetPromotedFrameAsPixelArrayFromDisk" }, // 3689843448
		{ &Z_Construct_UFunction_UPromotedFrameUtils_InitializeContourDataForFootageFrame, "InitializeContourDataForFootageFrame" }, // 208056858
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UPromotedFrameUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UPromotedFrameUtils_Statics
UObject* (*const Z_Construct_UClass_UPromotedFrameUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UPromotedFrameUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UPromotedFrameUtils_Statics::ClassParams = {
	&UPromotedFrameUtils::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UPromotedFrameUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UPromotedFrameUtils_Statics::Class_MetaDataParams)
};
void UPromotedFrameUtils::StaticRegisterNativesUPromotedFrameUtils()
{
	UClass* Class = UPromotedFrameUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UPromotedFrameUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_UPromotedFrameUtils()
{
	if (!Z_Registration_Info_UClass_UPromotedFrameUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UPromotedFrameUtils.OuterSingleton, Z_Construct_UClass_UPromotedFrameUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UPromotedFrameUtils.OuterSingleton;
}
UPromotedFrameUtils::UPromotedFrameUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UPromotedFrameUtils);
UPromotedFrameUtils::~UPromotedFrameUtils() {}
// ********** End Class UPromotedFrameUtils ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_PromotedFrameUtils_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UPromotedFrameUtils, UPromotedFrameUtils::StaticClass, TEXT("UPromotedFrameUtils"), &Z_Registration_Info_UClass_UPromotedFrameUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UPromotedFrameUtils), 1357894170U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_PromotedFrameUtils_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_PromotedFrameUtils_h__Script_MetaHumanIdentity_3085935515{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_PromotedFrameUtils_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_PromotedFrameUtils_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
