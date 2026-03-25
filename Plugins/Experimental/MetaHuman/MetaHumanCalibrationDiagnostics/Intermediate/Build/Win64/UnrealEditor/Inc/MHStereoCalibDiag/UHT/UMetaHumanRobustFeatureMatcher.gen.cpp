// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UMetaHumanRobustFeatureMatcher.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeUMetaHumanRobustFeatureMatcher() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
METAHUMANCALIBRATIONDIAGNOSTICS_API UClass* Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_NoRegister();
METAHUMANCALIBRATIONDIAGNOSTICS_API UClass* Z_Construct_UClass_UMetaHumanRobustFeatureMatcher();
METAHUMANCALIBRATIONDIAGNOSTICS_API UClass* Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_NoRegister();
METAHUMANCALIBRATIONDIAGNOSTICS_API UScriptStruct* Z_Construct_UScriptStruct_FCameraPoints();
METAHUMANCALIBRATIONDIAGNOSTICS_API UScriptStruct* Z_Construct_UScriptStruct_FDetectedFeatures();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FCameraPoints *****************************************************
struct Z_Construct_UScriptStruct_FCameraPoints_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FCameraPoints); }
	static inline consteval int16 GetStructAlignment() { return alignof(FCameraPoints); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Points_MetaData[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FCameraPoints constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Points_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Points;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FCameraPoints constinit property declarations ***********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FCameraPoints>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FCameraPoints_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FCameraPoints;
class UScriptStruct* FCameraPoints::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FCameraPoints.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FCameraPoints.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FCameraPoints, (UObject*)Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics(), TEXT("CameraPoints"));
	}
	return Z_Registration_Info_UScriptStruct_FCameraPoints.OuterSingleton;
	}

// ********** Begin ScriptStruct FCameraPoints Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FCameraPoints_Statics::NewProp_Points_Inner = { "Points", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FCameraPoints_Statics::NewProp_Points = { "Points", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FCameraPoints, Points), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Points_MetaData), NewProp_Points_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FCameraPoints_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCameraPoints_Statics::NewProp_Points_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FCameraPoints_Statics::NewProp_Points,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCameraPoints_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FCameraPoints Property Definitions **********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FCameraPoints_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics,
	nullptr,
	&NewStructOps,
	"CameraPoints",
	Z_Construct_UScriptStruct_FCameraPoints_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCameraPoints_Statics::PropPointers),
	sizeof(FCameraPoints),
	alignof(FCameraPoints),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FCameraPoints_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FCameraPoints_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FCameraPoints()
{
	if (!Z_Registration_Info_UScriptStruct_FCameraPoints.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FCameraPoints.InnerSingleton, Z_Construct_UScriptStruct_FCameraPoints_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FCameraPoints.InnerSingleton);
}
// ********** End ScriptStruct FCameraPoints *******************************************************

// ********** Begin ScriptStruct FDetectedFeatures *************************************************
struct Z_Construct_UScriptStruct_FDetectedFeatures_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDetectedFeatures); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDetectedFeatures); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameIndex_MetaData[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Points3d_MetaData[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraPoints_MetaData[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Points3dReprojected_MetaData[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDetectedFeatures constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_FrameIndex;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Points3d_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Points3d;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CameraPoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CameraPoints;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Points3dReprojected_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Points3dReprojected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDetectedFeatures constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDetectedFeatures>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDetectedFeatures_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDetectedFeatures;
class UScriptStruct* FDetectedFeatures::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDetectedFeatures.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDetectedFeatures.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDetectedFeatures, (UObject*)Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics(), TEXT("DetectedFeatures"));
	}
	return Z_Registration_Info_UScriptStruct_FDetectedFeatures.OuterSingleton;
	}

// ********** Begin ScriptStruct FDetectedFeatures Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_FrameIndex = { "FrameIndex", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDetectedFeatures, FrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameIndex_MetaData), NewProp_FrameIndex_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3d_Inner = { "Points3d", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3d = { "Points3d", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDetectedFeatures, Points3d), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Points3d_MetaData), NewProp_Points3d_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_CameraPoints_Inner = { "CameraPoints", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FCameraPoints, METADATA_PARAMS(0, nullptr) }; // 2534758582
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_CameraPoints = { "CameraPoints", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDetectedFeatures, CameraPoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraPoints_MetaData), NewProp_CameraPoints_MetaData) }; // 2534758582
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3dReprojected_Inner = { "Points3dReprojected", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FCameraPoints, METADATA_PARAMS(0, nullptr) }; // 2534758582
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3dReprojected = { "Points3dReprojected", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDetectedFeatures, Points3dReprojected), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Points3dReprojected_MetaData), NewProp_Points3dReprojected_MetaData) }; // 2534758582
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDetectedFeatures_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_FrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3d_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3d,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_CameraPoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_CameraPoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3dReprojected_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewProp_Points3dReprojected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDetectedFeatures_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDetectedFeatures Property Definitions ******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDetectedFeatures_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics,
	nullptr,
	&NewStructOps,
	"DetectedFeatures",
	Z_Construct_UScriptStruct_FDetectedFeatures_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDetectedFeatures_Statics::PropPointers),
	sizeof(FDetectedFeatures),
	alignof(FDetectedFeatures),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDetectedFeatures_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDetectedFeatures_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDetectedFeatures()
{
	if (!Z_Registration_Info_UScriptStruct_FDetectedFeatures.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDetectedFeatures.InnerSingleton, Z_Construct_UScriptStruct_FDetectedFeatures_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDetectedFeatures.InnerSingleton);
}
// ********** End ScriptStruct FDetectedFeatures ***************************************************

// ********** Begin Class UMetaHumanRobustFeatureMatcher Function DetectFeatures *******************
struct Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics
{
	struct MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms
	{
		int64 InFrame;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DetectFeatures constinit property declarations ************************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InFrame;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DetectFeatures constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DetectFeatures Property Definitions ***********************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_InFrame = { "InFrame", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms, InFrame), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms), &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_InFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::PropPointers) < 2048);
// ********** End Function DetectFeatures Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanRobustFeatureMatcher, nullptr, "DetectFeatures", 	Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::MetaHumanRobustFeatureMatcher_eventDetectFeatures_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanRobustFeatureMatcher::execDetectFeatures)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InFrame);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DetectFeatures(Z_Param_InFrame);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanRobustFeatureMatcher Function DetectFeatures *********************

// ********** Begin Class UMetaHumanRobustFeatureMatcher Function GetFeatures **********************
struct Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics
{
	struct MetaHumanRobustFeatureMatcher_eventGetFeatures_Parms
	{
		int64 InFrame;
		FDetectedFeatures ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFeatures constinit property declarations ***************************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_InFrame;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFeatures constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFeatures Property Definitions **************************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::NewProp_InFrame = { "InFrame", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventGetFeatures_Parms, InFrame), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventGetFeatures_Parms, ReturnValue), Z_Construct_UScriptStruct_FDetectedFeatures, METADATA_PARAMS(0, nullptr) }; // 2455265249
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::NewProp_InFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::PropPointers) < 2048);
// ********** End Function GetFeatures Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanRobustFeatureMatcher, nullptr, "GetFeatures", 	Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::MetaHumanRobustFeatureMatcher_eventGetFeatures_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::MetaHumanRobustFeatureMatcher_eventGetFeatures_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanRobustFeatureMatcher::execGetFeatures)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_InFrame);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FDetectedFeatures*)Z_Param__Result=P_THIS->GetFeatures(Z_Param_InFrame);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanRobustFeatureMatcher Function GetFeatures ************************

// ********** Begin Class UMetaHumanRobustFeatureMatcher Function GetImagePaths ********************
struct Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics
{
	struct MetaHumanRobustFeatureMatcher_eventGetImagePaths_Parms
	{
		FString InCameraName;
		TArray<FString> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCameraName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetImagePaths constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InCameraName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetImagePaths constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetImagePaths Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_InCameraName = { "InCameraName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventGetImagePaths_Parms, InCameraName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCameraName_MetaData), NewProp_InCameraName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventGetImagePaths_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_InCameraName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::PropPointers) < 2048);
// ********** End Function GetImagePaths Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanRobustFeatureMatcher, nullptr, "GetImagePaths", 	Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::MetaHumanRobustFeatureMatcher_eventGetImagePaths_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::MetaHumanRobustFeatureMatcher_eventGetImagePaths_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanRobustFeatureMatcher::execGetImagePaths)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InCameraName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FString>*)Z_Param__Result=P_THIS->GetImagePaths(Z_Param_InCameraName);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanRobustFeatureMatcher Function GetImagePaths **********************

// ********** Begin Class UMetaHumanRobustFeatureMatcher Function Init *****************************
struct Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics
{
	struct MetaHumanRobustFeatureMatcher_eventInit_Parms
	{
		UFootageCaptureData* InCaptureData;
		UMetaHumanCalibrationDiagnosticsOptions* InOptions;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Diagnostics" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Init constinit property declarations **********************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCaptureData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InOptions;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Init constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Init Property Definitions *********************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_InCaptureData = { "InCaptureData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventInit_Parms, InCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_InOptions = { "InOptions", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanRobustFeatureMatcher_eventInit_Parms, InOptions), Z_Construct_UClass_UMetaHumanCalibrationDiagnosticsOptions_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanRobustFeatureMatcher_eventInit_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanRobustFeatureMatcher_eventInit_Parms), &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_InCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_InOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::PropPointers) < 2048);
// ********** End Function Init Property Definitions ***********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanRobustFeatureMatcher, nullptr, "Init", 	Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::MetaHumanRobustFeatureMatcher_eventInit_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::MetaHumanRobustFeatureMatcher_eventInit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanRobustFeatureMatcher::execInit)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InCaptureData);
	P_GET_OBJECT(UMetaHumanCalibrationDiagnosticsOptions,Z_Param_InOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Init(Z_Param_InCaptureData,Z_Param_InOptions);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanRobustFeatureMatcher Function Init *******************************

// ********** Begin Class UMetaHumanRobustFeatureMatcher *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher;
UClass* UMetaHumanRobustFeatureMatcher::GetPrivateStaticClass()
{
	using TClass = UMetaHumanRobustFeatureMatcher;
	if (!Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanRobustFeatureMatcher"),
			Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.InnerSingleton,
			StaticRegisterNativesUMetaHumanRobustFeatureMatcher,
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
	return Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_NoRegister()
{
	return UMetaHumanRobustFeatureMatcher::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "UMetaHumanRobustFeatureMatcher.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/UMetaHumanRobustFeatureMatcher.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanRobustFeatureMatcher constinit property declarations ***********
// ********** End Class UMetaHumanRobustFeatureMatcher constinit property declarations *************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DetectFeatures"), .Pointer = &UMetaHumanRobustFeatureMatcher::execDetectFeatures },
		{ .NameUTF8 = UTF8TEXT("GetFeatures"), .Pointer = &UMetaHumanRobustFeatureMatcher::execGetFeatures },
		{ .NameUTF8 = UTF8TEXT("GetImagePaths"), .Pointer = &UMetaHumanRobustFeatureMatcher::execGetImagePaths },
		{ .NameUTF8 = UTF8TEXT("Init"), .Pointer = &UMetaHumanRobustFeatureMatcher::execInit },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_DetectFeatures, "DetectFeatures" }, // 523500388
		{ &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetFeatures, "GetFeatures" }, // 978633914
		{ &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_GetImagePaths, "GetImagePaths" }, // 3948654522
		{ &Z_Construct_UFunction_UMetaHumanRobustFeatureMatcher_Init, "Init" }, // 80038939
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanRobustFeatureMatcher>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationDiagnostics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::ClassParams = {
	&UMetaHumanRobustFeatureMatcher::StaticClass,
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
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::Class_MetaDataParams)
};
void UMetaHumanRobustFeatureMatcher::StaticRegisterNativesUMetaHumanRobustFeatureMatcher()
{
	UClass* Class = UMetaHumanRobustFeatureMatcher::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanRobustFeatureMatcher()
{
	if (!Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.OuterSingleton, Z_Construct_UClass_UMetaHumanRobustFeatureMatcher_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanRobustFeatureMatcher);
UMetaHumanRobustFeatureMatcher::~UMetaHumanRobustFeatureMatcher() {}
// ********** End Class UMetaHumanRobustFeatureMatcher *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FCameraPoints::StaticStruct, Z_Construct_UScriptStruct_FCameraPoints_Statics::NewStructOps, TEXT("CameraPoints"),&Z_Registration_Info_UScriptStruct_FCameraPoints, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FCameraPoints), 2534758582U) },
		{ FDetectedFeatures::StaticStruct, Z_Construct_UScriptStruct_FDetectedFeatures_Statics::NewStructOps, TEXT("DetectedFeatures"),&Z_Registration_Info_UScriptStruct_FDetectedFeatures, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDetectedFeatures), 2455265249U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanRobustFeatureMatcher, UMetaHumanRobustFeatureMatcher::StaticClass, TEXT("UMetaHumanRobustFeatureMatcher"), &Z_Registration_Info_UClass_UMetaHumanRobustFeatureMatcher, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanRobustFeatureMatcher), 3633513036U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_1951374195{
	TEXT("/Script/MetaHumanCalibrationDiagnostics"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_Experimental_MetaHuman_MetaHumanCalibrationDiagnostics_Source_MetaHumanCalibrationDiagnostics_Private_UMetaHumanRobustFeatureMatcher_h__Script_MetaHumanCalibrationDiagnostics_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
