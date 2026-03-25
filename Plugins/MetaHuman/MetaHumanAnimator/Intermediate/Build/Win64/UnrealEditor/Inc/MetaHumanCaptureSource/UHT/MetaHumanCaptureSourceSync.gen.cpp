// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCaptureSourceSync.h"
#include "IpAddressDetailsCustomization.h"
#include "MetaHumanTakeData.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCaptureSourceSync() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDirectoryPath();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSource_NoRegister();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSync();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSync_NoRegister();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FDeviceAddress();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTake();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanTakeInfo();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function CanCancel ***************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics
{
	struct MetaHumanCaptureSourceSync_eventCanCancel_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanCancel constinit property declarations *****************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanCancel constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanCancel Property Definitions ****************************************
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventCanCancel_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventCanCancel_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::PropPointers) < 2048);
// ********** End Function CanCancel Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "CanCancel", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::MetaHumanCaptureSourceSync_eventCanCancel_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::MetaHumanCaptureSourceSync_eventCanCancel_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execCanCancel)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanCancel();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function CanCancel *****************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function CancelProcessing ********************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics
{
	struct MetaHumanCaptureSourceSync_eventCancelProcessing_Parms
	{
		TArray<int32> InTakeIdList;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTakeIdList_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CancelProcessing constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InTakeIdList_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InTakeIdList;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CancelProcessing constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CancelProcessing Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::NewProp_InTakeIdList_Inner = { "InTakeIdList", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::NewProp_InTakeIdList = { "InTakeIdList", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventCancelProcessing_Parms, InTakeIdList), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTakeIdList_MetaData), NewProp_InTakeIdList_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::NewProp_InTakeIdList_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::NewProp_InTakeIdList,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::PropPointers) < 2048);
// ********** End Function CancelProcessing Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "CancelProcessing", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::MetaHumanCaptureSourceSync_eventCancelProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::MetaHumanCaptureSourceSync_eventCancelProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execCancelProcessing)
{
	P_GET_TARRAY_REF(int32,Z_Param_Out_InTakeIdList);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelProcessing(Z_Param_Out_InTakeIdList);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function CancelProcessing **********************

// ********** Begin Class UMetaHumanCaptureSourceSync Function CanIngestTakes **********************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics
{
	struct MetaHumanCaptureSourceSync_eventCanIngestTakes_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanIngestTakes constinit property declarations ************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanIngestTakes constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanIngestTakes Property Definitions ***********************************
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventCanIngestTakes_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventCanIngestTakes_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::PropPointers) < 2048);
// ********** End Function CanIngestTakes Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "CanIngestTakes", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::MetaHumanCaptureSourceSync_eventCanIngestTakes_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::MetaHumanCaptureSourceSync_eventCanIngestTakes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execCanIngestTakes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanIngestTakes();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function CanIngestTakes ************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function CanStartup **************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics
{
	struct MetaHumanCaptureSourceSync_eventCanStartup_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanStartup constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanStartup constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanStartup Property Definitions ***************************************
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventCanStartup_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventCanStartup_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::PropPointers) < 2048);
// ********** End Function CanStartup Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "CanStartup", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::MetaHumanCaptureSourceSync_eventCanStartup_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::MetaHumanCaptureSourceSync_eventCanStartup_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execCanStartup)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanStartup();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function CanStartup ****************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function GetNumTakes *************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics
{
	struct MetaHumanCaptureSourceSync_eventGetNumTakes_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNumTakes constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNumTakes constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNumTakes Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetNumTakes_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::PropPointers) < 2048);
// ********** End Function GetNumTakes Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "GetNumTakes", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::MetaHumanCaptureSourceSync_eventGetNumTakes_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::MetaHumanCaptureSourceSync_eventGetNumTakes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execGetNumTakes)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetNumTakes();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function GetNumTakes ***************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function GetTakeIds **************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics
{
	struct MetaHumanCaptureSourceSync_eventGetTakeIds_Parms
	{
		TArray<int32> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTakeIds constinit property declarations ****************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTakeIds constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTakeIds Property Definitions ***************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetTakeIds_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::PropPointers) < 2048);
// ********** End Function GetTakeIds Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "GetTakeIds", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::MetaHumanCaptureSourceSync_eventGetTakeIds_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::MetaHumanCaptureSourceSync_eventGetTakeIds_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execGetTakeIds)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<int32>*)Z_Param__Result=P_THIS->GetTakeIds();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function GetTakeIds ****************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function GetTakeInfo *************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics
{
	struct MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms
	{
		int32 InTakeId;
		FMetaHumanTakeInfo OutTakeInfo;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTakeInfo constinit property declarations ***************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InTakeId;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OutTakeInfo;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTakeInfo constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTakeInfo Property Definitions **************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_InTakeId = { "InTakeId", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms, InTakeId), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_OutTakeInfo = { "OutTakeInfo", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms, OutTakeInfo), Z_Construct_UScriptStruct_FMetaHumanTakeInfo, METADATA_PARAMS(0, nullptr) }; // 393381190
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_InTakeId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_OutTakeInfo,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::PropPointers) < 2048);
// ********** End Function GetTakeInfo Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "GetTakeInfo", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::MetaHumanCaptureSourceSync_eventGetTakeInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execGetTakeInfo)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InTakeId);
	P_GET_STRUCT_REF(FMetaHumanTakeInfo,Z_Param_Out_OutTakeInfo);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->GetTakeInfo(Z_Param_InTakeId,Z_Param_Out_OutTakeInfo);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function GetTakeInfo ***************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function GetTakes ****************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics
{
	struct MetaHumanCaptureSourceSync_eventGetTakes_Parms
	{
		TArray<int32> InTakeIdList;
		TArray<FMetaHumanTake> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTakeIdList_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTakes constinit property declarations ******************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InTakeIdList_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InTakeIdList;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTakes constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTakes Property Definitions *****************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_InTakeIdList_Inner = { "InTakeIdList", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_InTakeIdList = { "InTakeIdList", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetTakes_Parms, InTakeIdList), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTakeIdList_MetaData), NewProp_InTakeIdList_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FMetaHumanTake, METADATA_PARAMS(0, nullptr) }; // 2830954314
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventGetTakes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 2830954314
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_InTakeIdList_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_InTakeIdList,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::PropPointers) < 2048);
// ********** End Function GetTakes Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "GetTakes", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::MetaHumanCaptureSourceSync_eventGetTakes_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::MetaHumanCaptureSourceSync_eventGetTakes_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execGetTakes)
{
	P_GET_TARRAY_REF(int32,Z_Param_Out_InTakeIdList);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FMetaHumanTake>*)Z_Param__Result=P_THIS->GetTakes(Z_Param_Out_InTakeIdList);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function GetTakes ******************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function IsCancelling ************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics
{
	struct MetaHumanCaptureSourceSync_eventIsCancelling_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsCancelling constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsCancelling constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsCancelling Property Definitions *************************************
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventIsCancelling_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventIsCancelling_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::PropPointers) < 2048);
// ********** End Function IsCancelling Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "IsCancelling", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::MetaHumanCaptureSourceSync_eventIsCancelling_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::MetaHumanCaptureSourceSync_eventIsCancelling_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execIsCancelling)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsCancelling();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function IsCancelling **************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function IsProcessing ************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics
{
	struct MetaHumanCaptureSourceSync_eventIsProcessing_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsProcessing constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsProcessing constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsProcessing Property Definitions *************************************
void Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCaptureSourceSync_eventIsProcessing_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCaptureSourceSync_eventIsProcessing_Parms), &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::PropPointers) < 2048);
// ********** End Function IsProcessing Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "IsProcessing", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::MetaHumanCaptureSourceSync_eventIsProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::MetaHumanCaptureSourceSync_eventIsProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execIsProcessing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsProcessing();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function IsProcessing **************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function Refresh *****************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics
{
	struct MetaHumanCaptureSourceSync_eventRefresh_Parms
	{
		TArray<FMetaHumanTakeInfo> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Refresh constinit property declarations *******************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Refresh constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Refresh Property Definitions ******************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FMetaHumanTakeInfo, METADATA_PARAMS(0, nullptr) }; // 393381190
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventRefresh_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 393381190
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::PropPointers) < 2048);
// ********** End Function Refresh Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "Refresh", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::MetaHumanCaptureSourceSync_eventRefresh_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::MetaHumanCaptureSourceSync_eventRefresh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execRefresh)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FMetaHumanTakeInfo>*)Z_Param__Result=P_THIS->Refresh();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function Refresh *******************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function SetTargetPath ***********************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics
{
	struct MetaHumanCaptureSourceSync_eventSetTargetPath_Parms
	{
		FString InTargetIngestDirectory;
		FString InTargetFolderAssetPath;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTargetIngestDirectory_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTargetFolderAssetPath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTargetPath constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InTargetIngestDirectory;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InTargetFolderAssetPath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTargetPath constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTargetPath Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::NewProp_InTargetIngestDirectory = { "InTargetIngestDirectory", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventSetTargetPath_Parms, InTargetIngestDirectory), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTargetIngestDirectory_MetaData), NewProp_InTargetIngestDirectory_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::NewProp_InTargetFolderAssetPath = { "InTargetFolderAssetPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCaptureSourceSync_eventSetTargetPath_Parms, InTargetFolderAssetPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTargetFolderAssetPath_MetaData), NewProp_InTargetFolderAssetPath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::NewProp_InTargetIngestDirectory,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::NewProp_InTargetFolderAssetPath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::PropPointers) < 2048);
// ********** End Function SetTargetPath Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "SetTargetPath", 	Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::MetaHumanCaptureSourceSync_eventSetTargetPath_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::MetaHumanCaptureSourceSync_eventSetTargetPath_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execSetTargetPath)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InTargetIngestDirectory);
	P_GET_PROPERTY(FStrProperty,Z_Param_InTargetFolderAssetPath);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetTargetPath(Z_Param_InTargetIngestDirectory,Z_Param_InTargetFolderAssetPath);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function SetTargetPath *************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function Shutdown ****************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Shutdown constinit property declarations ******************************
// ********** End Function Shutdown constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "Shutdown", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execShutdown)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Shutdown();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function Shutdown ******************************

// ********** Begin Class UMetaHumanCaptureSourceSync Function Startup *****************************
struct Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Footage Ingest API" },
		{ "Comment", "/**\n\x09 * @brief Startup the MetaHuman|Footage Ingest API. Get information on the available takes based on the type of this Capture Source\n\x09 * @param bSynchronous If true, this will be a blocking function. Useful when initializing from blueprints or python\n\x09 */" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "@brief Startup the MetaHuman|Footage Ingest API. Get information on the available takes based on the type of this Capture Source\n@param bSynchronous If true, this will be a blocking function. Useful when initializing from blueprints or python" },
	};
#endif // WITH_METADATA

// ********** Begin Function Startup constinit property declarations *******************************
// ********** End Function Startup constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCaptureSourceSync, nullptr, "Startup", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCaptureSourceSync::execStartup)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Startup();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCaptureSourceSync Function Startup *******************************

// ********** Begin Class UMetaHumanCaptureSourceSync **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync;
UClass* UMetaHumanCaptureSourceSync::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCaptureSourceSync;
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCaptureSourceSync"),
			Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.InnerSingleton,
			StaticRegisterNativesUMetaHumanCaptureSourceSync,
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
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSync_NoRegister()
{
	return UMetaHumanCaptureSourceSync::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "IncludePath", "MetaHumanCaptureSourceSync.h" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureSourceType_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StoragePath_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchivesRGB || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceAddress_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "This property has changed its type" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceIpAddress_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "DisplayName", "Device Address" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceControlPort_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportListeningPort_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "This property isn't used anymore as the port is being provided automatically by the OS" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShouldCompressDepthFiles_MetaData[] = {
		{ "Comment", "/*EditAnywhere, DisplayName = \"Compress Depth Files\", Category = \"Capture Source\", meta = (EditCondition = \"CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection\", EditConditionHides)*/" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "EditAnywhere, DisplayName = \"Compress Depth Files\", Category = \"Capture Source\", meta = (EditCondition = \"CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection\", EditConditionHides)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CopyImagesToProject_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinDistance_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "The minimum cm from the camera expected for valid depth information.\n Depth information closer than this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDistance_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "The maximum cm from the camera expected for valid depth information.\n Depth information beyond this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthPrecision_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchivesRGB || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "Precision of the calculated depth data. Full precision is more accurate, but requires more disk space to store." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthResolution_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchivesRGB || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "Resolution scaling applied to the calculated depth data. Full resolution is more accurate, but requires more disk space to store." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MetaHumanCaptureSource_MetaData[] = {
		{ "Comment", "// Do not expose this property to the editor or blueprints, it is only for garbage collection purposes.\n" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSourceSync.h" },
		{ "ToolTip", "Do not expose this property to the editor or blueprints, it is only for garbage collection purposes." },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCaptureSourceSync constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_CaptureSourceType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CaptureSourceType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StoragePath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeviceAddress;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DeviceIpAddress;
	static const UECodeGen_Private::FUInt16PropertyParams NewProp_DeviceControlPort;
	static const UECodeGen_Private::FUInt16PropertyParams NewProp_ExportListeningPort;
	static void NewProp_ShouldCompressDepthFiles_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ShouldCompressDepthFiles;
	static void NewProp_CopyImagesToProject_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_CopyImagesToProject;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxDistance;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthPrecision_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthPrecision;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthResolution_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthResolution;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MetaHumanCaptureSource;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCaptureSourceSync constinit property declarations ****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanCancel"), .Pointer = &UMetaHumanCaptureSourceSync::execCanCancel },
		{ .NameUTF8 = UTF8TEXT("CancelProcessing"), .Pointer = &UMetaHumanCaptureSourceSync::execCancelProcessing },
		{ .NameUTF8 = UTF8TEXT("CanIngestTakes"), .Pointer = &UMetaHumanCaptureSourceSync::execCanIngestTakes },
		{ .NameUTF8 = UTF8TEXT("CanStartup"), .Pointer = &UMetaHumanCaptureSourceSync::execCanStartup },
		{ .NameUTF8 = UTF8TEXT("GetNumTakes"), .Pointer = &UMetaHumanCaptureSourceSync::execGetNumTakes },
		{ .NameUTF8 = UTF8TEXT("GetTakeIds"), .Pointer = &UMetaHumanCaptureSourceSync::execGetTakeIds },
		{ .NameUTF8 = UTF8TEXT("GetTakeInfo"), .Pointer = &UMetaHumanCaptureSourceSync::execGetTakeInfo },
		{ .NameUTF8 = UTF8TEXT("GetTakes"), .Pointer = &UMetaHumanCaptureSourceSync::execGetTakes },
		{ .NameUTF8 = UTF8TEXT("IsCancelling"), .Pointer = &UMetaHumanCaptureSourceSync::execIsCancelling },
		{ .NameUTF8 = UTF8TEXT("IsProcessing"), .Pointer = &UMetaHumanCaptureSourceSync::execIsProcessing },
		{ .NameUTF8 = UTF8TEXT("Refresh"), .Pointer = &UMetaHumanCaptureSourceSync::execRefresh },
		{ .NameUTF8 = UTF8TEXT("SetTargetPath"), .Pointer = &UMetaHumanCaptureSourceSync::execSetTargetPath },
		{ .NameUTF8 = UTF8TEXT("Shutdown"), .Pointer = &UMetaHumanCaptureSourceSync::execShutdown },
		{ .NameUTF8 = UTF8TEXT("Startup"), .Pointer = &UMetaHumanCaptureSourceSync::execStartup },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanCancel, "CanCancel" }, // 3560721308
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CancelProcessing, "CancelProcessing" }, // 3338868025
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanIngestTakes, "CanIngestTakes" }, // 2844797323
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_CanStartup, "CanStartup" }, // 2820452312
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetNumTakes, "GetNumTakes" }, // 2028952496
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeIds, "GetTakeIds" }, // 99349211
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakeInfo, "GetTakeInfo" }, // 1322071244
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_GetTakes, "GetTakes" }, // 2637347042
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsCancelling, "IsCancelling" }, // 4218949659
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_IsProcessing, "IsProcessing" }, // 885425673
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Refresh, "Refresh" }, // 1972159513
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_SetTargetPath, "SetTargetPath" }, // 990013160
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Shutdown, "Shutdown" }, // 1594718284
		{ &Z_Construct_UFunction_UMetaHumanCaptureSourceSync_Startup, "Startup" }, // 2018300933
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCaptureSourceSync>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics

// ********** Begin Class UMetaHumanCaptureSourceSync Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CaptureSourceType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CaptureSourceType = { "CaptureSourceType", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, CaptureSourceType), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureSourceType_MetaData), NewProp_CaptureSourceType_MetaData) }; // 2431618879
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_StoragePath = { "StoragePath", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, StoragePath), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StoragePath_MetaData), NewProp_StoragePath_MetaData) }; // 1225349189
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceAddress = { "DeviceAddress", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, DeviceAddress_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceAddress_MetaData), NewProp_DeviceAddress_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceIpAddress = { "DeviceIpAddress", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, DeviceIpAddress), Z_Construct_UScriptStruct_FDeviceAddress, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceIpAddress_MetaData), NewProp_DeviceIpAddress_MetaData) }; // 1164450567
const UECodeGen_Private::FUInt16PropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceControlPort = { "DeviceControlPort", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt16, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, DeviceControlPort), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceControlPort_MetaData), NewProp_DeviceControlPort_MetaData) };
const UECodeGen_Private::FUInt16PropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ExportListeningPort = { "ExportListeningPort", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::UInt16, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, ExportListeningPort_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportListeningPort_MetaData), NewProp_ExportListeningPort_MetaData) };
void Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ShouldCompressDepthFiles_SetBit(void* Obj)
{
	((UMetaHumanCaptureSourceSync*)Obj)->ShouldCompressDepthFiles = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ShouldCompressDepthFiles = { "ShouldCompressDepthFiles", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanCaptureSourceSync), &Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ShouldCompressDepthFiles_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShouldCompressDepthFiles_MetaData), NewProp_ShouldCompressDepthFiles_MetaData) };
void Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CopyImagesToProject_SetBit(void* Obj)
{
	((UMetaHumanCaptureSourceSync*)Obj)->CopyImagesToProject = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CopyImagesToProject = { "CopyImagesToProject", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanCaptureSourceSync), &Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CopyImagesToProject_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CopyImagesToProject_MetaData), NewProp_CopyImagesToProject_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MinDistance = { "MinDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, MinDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinDistance_MetaData), NewProp_MinDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MaxDistance = { "MaxDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, MaxDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDistance_MetaData), NewProp_MaxDistance_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthPrecision_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthPrecision = { "DepthPrecision", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, DepthPrecision), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthPrecision_MetaData), NewProp_DepthPrecision_MetaData) }; // 3207356000
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthResolution_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthResolution = { "DepthResolution", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, DepthResolution), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthResolution_MetaData), NewProp_DepthResolution_MetaData) }; // 467082990
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MetaHumanCaptureSource = { "MetaHumanCaptureSource", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSourceSync, MetaHumanCaptureSource), Z_Construct_UClass_UMetaHumanCaptureSource_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MetaHumanCaptureSource_MetaData), NewProp_MetaHumanCaptureSource_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CaptureSourceType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CaptureSourceType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_StoragePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceAddress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceIpAddress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DeviceControlPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ExportListeningPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_ShouldCompressDepthFiles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_CopyImagesToProject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MinDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MaxDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthPrecision_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthPrecision,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthResolution_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_DepthResolution,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::NewProp_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCaptureSourceSync Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::ClassParams = {
	&UMetaHumanCaptureSourceSync::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::Class_MetaDataParams)
};
void UMetaHumanCaptureSourceSync::StaticRegisterNativesUMetaHumanCaptureSourceSync()
{
	UClass* Class = UMetaHumanCaptureSourceSync::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSync()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.OuterSingleton, Z_Construct_UClass_UMetaHumanCaptureSourceSync_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync.OuterSingleton;
}
// ********** End Class UMetaHumanCaptureSourceSync ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSourceSync_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCaptureSourceSync, UMetaHumanCaptureSourceSync::StaticClass, TEXT("UMetaHumanCaptureSourceSync"), &Z_Registration_Info_UClass_UMetaHumanCaptureSourceSync, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCaptureSourceSync), 3222849536U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSourceSync_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSourceSync_h__Script_MetaHumanCaptureSource_1070042300{
	TEXT("/Script/MetaHumanCaptureSource"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSourceSync_h__Script_MetaHumanCaptureSource_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSourceSync_h__Script_MetaHumanCaptureSource_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
