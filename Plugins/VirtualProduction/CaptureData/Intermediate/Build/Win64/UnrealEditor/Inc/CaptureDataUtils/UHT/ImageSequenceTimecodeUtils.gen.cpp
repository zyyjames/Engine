// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ImageSequenceTimecodeUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeImageSequenceTimecodeUtils() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_UImageSequenceTimecodeUtils();
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_UImageSequenceTimecodeUtils_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRate();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTimecode();
IMGMEDIA_API UClass* Z_Construct_UClass_UImgMediaSource_NoRegister();
UPackage* Z_Construct_UPackage__Script_CaptureDataUtils();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UImageSequenceTimecodeUtils Function GetFrameRate ************************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics
{
	struct FFrameRate
	{
		int32 Numerator;
		int32 Denominator;
	};

	struct ImageSequenceTimecodeUtils_eventGetFrameRate_Parms
	{
		UImgMediaSource* InImageSequence;
		FFrameRate ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFrameRate constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFrameRate constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFrameRate Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetFrameRate_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetFrameRate_Parms, ReturnValue), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::NewProp_InImageSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::PropPointers) < 2048);
// ********** End Function GetFrameRate Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "GetFrameRate", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::ImageSequenceTimecodeUtils_eventGetFrameRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::ImageSequenceTimecodeUtils_eventGetFrameRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execGetFrameRate)
{
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FFrameRate*)Z_Param__Result=UImageSequenceTimecodeUtils::GetFrameRate(Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function GetFrameRate **************************

// ********** Begin Class UImageSequenceTimecodeUtils Function GetFrameRateString ******************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics
{
	struct ImageSequenceTimecodeUtils_eventGetFrameRateString_Parms
	{
		UImgMediaSource* InImageSequence;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFrameRateString constinit property declarations ********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFrameRateString constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFrameRateString Property Definitions *******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetFrameRateString_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetFrameRateString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::NewProp_InImageSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::PropPointers) < 2048);
// ********** End Function GetFrameRateString Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "GetFrameRateString", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::ImageSequenceTimecodeUtils_eventGetFrameRateString_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::ImageSequenceTimecodeUtils_eventGetFrameRateString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execGetFrameRateString)
{
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UImageSequenceTimecodeUtils::GetFrameRateString(Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function GetFrameRateString ********************

// ********** Begin Class UImageSequenceTimecodeUtils Function GetTimecode *************************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics
{
	struct FTimecode
	{
		int32 Hours;
		int32 Minutes;
		int32 Seconds;
		int32 Frames;
		float Subframe;
		bool bDropFrameFormat;
	};

	struct ImageSequenceTimecodeUtils_eventGetTimecode_Parms
	{
		UImgMediaSource* InImageSequence;
		FTimecode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTimecode constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTimecode constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTimecode Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetTimecode_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetTimecode_Parms, ReturnValue), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::NewProp_InImageSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::PropPointers) < 2048);
// ********** End Function GetTimecode Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "GetTimecode", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::ImageSequenceTimecodeUtils_eventGetTimecode_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::ImageSequenceTimecodeUtils_eventGetTimecode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execGetTimecode)
{
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTimecode*)Z_Param__Result=UImageSequenceTimecodeUtils::GetTimecode(Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function GetTimecode ***************************

// ********** Begin Class UImageSequenceTimecodeUtils Function GetTimecodeString *******************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics
{
	struct ImageSequenceTimecodeUtils_eventGetTimecodeString_Parms
	{
		UImgMediaSource* InImageSequence;
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTimecodeString constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTimecodeString constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTimecodeString Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetTimecodeString_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventGetTimecodeString_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::NewProp_InImageSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::PropPointers) < 2048);
// ********** End Function GetTimecodeString Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "GetTimecodeString", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::ImageSequenceTimecodeUtils_eventGetTimecodeString_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::ImageSequenceTimecodeUtils_eventGetTimecodeString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execGetTimecodeString)
{
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=UImageSequenceTimecodeUtils::GetTimecodeString(Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function GetTimecodeString *********************

// ********** Begin Class UImageSequenceTimecodeUtils Function SetTimecodeInfo *********************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics
{
	struct FFrameRate
	{
		int32 Numerator;
		int32 Denominator;
	};

	struct FTimecode
	{
		int32 Hours;
		int32 Minutes;
		int32 Seconds;
		int32 Frames;
		float Subframe;
		bool bDropFrameFormat;
	};

	struct ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms
	{
		FTimecode InTimecode;
		FFrameRate InFrameRate;
		UImgMediaSource* InImageSequence;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTimecode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTimecodeInfo constinit property declarations ***********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InTimecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InFrameRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTimecodeInfo constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTimecodeInfo Property Definitions **********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InTimecode = { "InTimecode", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms, InTimecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTimecode_MetaData), NewProp_InTimecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InFrameRate = { "InFrameRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms, InFrameRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFrameRate_MetaData), NewProp_InFrameRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InFrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InImageSequence,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::PropPointers) < 2048);
// ********** End Function SetTimecodeInfo Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "SetTimecodeInfo", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::ImageSequenceTimecodeUtils_eventSetTimecodeInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execSetTimecodeInfo)
{
	P_GET_STRUCT_REF(FTimecode,Z_Param_Out_InTimecode);
	P_GET_STRUCT_REF(FFrameRate,Z_Param_Out_InFrameRate);
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	UImageSequenceTimecodeUtils::SetTimecodeInfo(Z_Param_Out_InTimecode,Z_Param_Out_InFrameRate,Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function SetTimecodeInfo ***********************

// ********** Begin Class UImageSequenceTimecodeUtils Function SetTimecodeInfoString ***************
struct Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics
{
	struct ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms
	{
		FString InTimecode;
		FString InFrameRate;
		UImgMediaSource* InImageSequence;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "ImageSequence" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTimecode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTimecodeInfoString constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InTimecode;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InFrameRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InImageSequence;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTimecodeInfoString constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTimecodeInfoString Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InTimecode = { "InTimecode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms, InTimecode), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTimecode_MetaData), NewProp_InTimecode_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InFrameRate = { "InFrameRate", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms, InFrameRate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFrameRate_MetaData), NewProp_InFrameRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InImageSequence = { "InImageSequence", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms, InImageSequence), Z_Construct_UClass_UImgMediaSource_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InFrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::NewProp_InImageSequence,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::PropPointers) < 2048);
// ********** End Function SetTimecodeInfoString Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UImageSequenceTimecodeUtils, nullptr, "SetTimecodeInfoString", 	Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::Function_MetaDataParams), Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::ImageSequenceTimecodeUtils_eventSetTimecodeInfoString_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UImageSequenceTimecodeUtils::execSetTimecodeInfoString)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InTimecode);
	P_GET_PROPERTY(FStrProperty,Z_Param_InFrameRate);
	P_GET_OBJECT(UImgMediaSource,Z_Param_InImageSequence);
	P_FINISH;
	P_NATIVE_BEGIN;
	UImageSequenceTimecodeUtils::SetTimecodeInfoString(Z_Param_InTimecode,Z_Param_InFrameRate,Z_Param_InImageSequence);
	P_NATIVE_END;
}
// ********** End Class UImageSequenceTimecodeUtils Function SetTimecodeInfoString *****************

// ********** Begin Class UImageSequenceTimecodeUtils **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UImageSequenceTimecodeUtils;
UClass* UImageSequenceTimecodeUtils::GetPrivateStaticClass()
{
	using TClass = UImageSequenceTimecodeUtils;
	if (!Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ImageSequenceTimecodeUtils"),
			Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.InnerSingleton,
			StaticRegisterNativesUImageSequenceTimecodeUtils,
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
	return Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_UImageSequenceTimecodeUtils_NoRegister()
{
	return UImageSequenceTimecodeUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "ImageSequenceTimecodeUtils.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ImageSequenceTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UImageSequenceTimecodeUtils constinit property declarations **************
// ********** End Class UImageSequenceTimecodeUtils constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetFrameRate"), .Pointer = &UImageSequenceTimecodeUtils::execGetFrameRate },
		{ .NameUTF8 = UTF8TEXT("GetFrameRateString"), .Pointer = &UImageSequenceTimecodeUtils::execGetFrameRateString },
		{ .NameUTF8 = UTF8TEXT("GetTimecode"), .Pointer = &UImageSequenceTimecodeUtils::execGetTimecode },
		{ .NameUTF8 = UTF8TEXT("GetTimecodeString"), .Pointer = &UImageSequenceTimecodeUtils::execGetTimecodeString },
		{ .NameUTF8 = UTF8TEXT("SetTimecodeInfo"), .Pointer = &UImageSequenceTimecodeUtils::execSetTimecodeInfo },
		{ .NameUTF8 = UTF8TEXT("SetTimecodeInfoString"), .Pointer = &UImageSequenceTimecodeUtils::execSetTimecodeInfoString },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRate, "GetFrameRate" }, // 103124489
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetFrameRateString, "GetFrameRateString" }, // 1151413773
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecode, "GetTimecode" }, // 795535508
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_GetTimecodeString, "GetTimecodeString" }, // 1176198231
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfo, "SetTimecodeInfo" }, // 672376389
		{ &Z_Construct_UFunction_UImageSequenceTimecodeUtils_SetTimecodeInfoString, "SetTimecodeInfoString" }, // 2728983908
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UImageSequenceTimecodeUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics
UObject* (*const Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_CaptureDataUtils,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::ClassParams = {
	&UImageSequenceTimecodeUtils::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::Class_MetaDataParams)
};
void UImageSequenceTimecodeUtils::StaticRegisterNativesUImageSequenceTimecodeUtils()
{
	UClass* Class = UImageSequenceTimecodeUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_UImageSequenceTimecodeUtils()
{
	if (!Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.OuterSingleton, Z_Construct_UClass_UImageSequenceTimecodeUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UImageSequenceTimecodeUtils.OuterSingleton;
}
UImageSequenceTimecodeUtils::UImageSequenceTimecodeUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UImageSequenceTimecodeUtils);
UImageSequenceTimecodeUtils::~UImageSequenceTimecodeUtils() {}
// ********** End Class UImageSequenceTimecodeUtils ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_ImageSequenceTimecodeUtils_h__Script_CaptureDataUtils_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UImageSequenceTimecodeUtils, UImageSequenceTimecodeUtils::StaticClass, TEXT("UImageSequenceTimecodeUtils"), &Z_Registration_Info_UClass_UImageSequenceTimecodeUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UImageSequenceTimecodeUtils), 4190083449U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_ImageSequenceTimecodeUtils_h__Script_CaptureDataUtils_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_ImageSequenceTimecodeUtils_h__Script_CaptureDataUtils_1379878989{
	TEXT("/Script/CaptureDataUtils"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_ImageSequenceTimecodeUtils_h__Script_CaptureDataUtils_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_ImageSequenceTimecodeUtils_h__Script_CaptureDataUtils_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
