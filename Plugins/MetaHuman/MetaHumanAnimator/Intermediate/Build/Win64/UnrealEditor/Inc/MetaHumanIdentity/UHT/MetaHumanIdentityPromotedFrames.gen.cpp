// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityPromotedFrames.h"
#include "DepthMapDiagnosticsResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityPromotedFrames() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_EViewModeIndex();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanContourData_NoRegister();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult();
METAHUMANFACECONTOURTRACKER_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityCameraFrame();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityCameraFrame_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityFootageFrame();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityFootageFrame_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function CanTrack ************************
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventCanTrack_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Tracking" },
		{ "Comment", "/** Returns true if this Promoted Frame has all the required information to track */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Returns true if this Promoted Frame has all the required information to track" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanTrack constinit property declarations ******************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanTrack constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanTrack Property Definitions *****************************************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventCanTrack_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventCanTrack_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::PropPointers) < 2048);
// ********** End Function CanTrack Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "CanTrack", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::MetaHumanIdentityPromotedFrame_eventCanTrack_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::MetaHumanIdentityPromotedFrame_eventCanTrack_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execCanTrack)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanTrack();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function CanTrack **************************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function DiagnosticsIndicatesProcessingIssue 
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms
	{
		float InMinimumDepthMapFaceCoverage;
		float InMinimumDepthMapFaceWidth;
		FText OutDiagnosticsWarningMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Diagnostics" },
		{ "Comment", "/** Returns true if the diagnostics associated with the promoted frame indicate a potential issue, and returns a warning message if so. Note that the thresholds\n\x09supplied for checking whether an issue exists are properties of UMetaHumanIdentityFace and can be obtained from there */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Returns true if the diagnostics associated with the promoted frame indicate a potential issue, and returns a warning message if so. Note that the thresholds\n      supplied for checking whether an issue exists are properties of UMetaHumanIdentityFace and can be obtained from there" },
	};
#endif // WITH_METADATA

// ********** Begin Function DiagnosticsIndicatesProcessingIssue constinit property declarations ***
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InMinimumDepthMapFaceCoverage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InMinimumDepthMapFaceWidth;
	static const UECodeGen_Private::FTextPropertyParams NewProp_OutDiagnosticsWarningMessage;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DiagnosticsIndicatesProcessingIssue constinit property declarations *****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DiagnosticsIndicatesProcessingIssue Property Definitions **************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_InMinimumDepthMapFaceCoverage = { "InMinimumDepthMapFaceCoverage", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms, InMinimumDepthMapFaceCoverage), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_InMinimumDepthMapFaceWidth = { "InMinimumDepthMapFaceWidth", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms, InMinimumDepthMapFaceWidth), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage = { "OutDiagnosticsWarningMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms, OutDiagnosticsWarningMessage), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_InMinimumDepthMapFaceCoverage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_InMinimumDepthMapFaceWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers) < 2048);
// ********** End Function DiagnosticsIndicatesProcessingIssue Property Definitions ****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "DiagnosticsIndicatesProcessingIssue", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentityPromotedFrame_eventDiagnosticsIndicatesProcessingIssue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execDiagnosticsIndicatesProcessingIssue)
{
	P_GET_PROPERTY(FFloatProperty,Z_Param_InMinimumDepthMapFaceCoverage);
	P_GET_PROPERTY(FFloatProperty,Z_Param_InMinimumDepthMapFaceWidth);
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutDiagnosticsWarningMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DiagnosticsIndicatesProcessingIssue(Z_Param_InMinimumDepthMapFaceCoverage,Z_Param_InMinimumDepthMapFaceWidth,Z_Param_Out_OutDiagnosticsWarningMessage);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function DiagnosticsIndicatesProcessingIssue 

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function FrameContoursContainActiveData **
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventFrameContoursContainActiveData_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Tracking" },
		{ "Comment", "/** Returns true if ContourData in ShapeAnnotation contains any curves that are active */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Returns true if ContourData in ShapeAnnotation contains any curves that are active" },
	};
#endif // WITH_METADATA

// ********** Begin Function FrameContoursContainActiveData constinit property declarations ********
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FrameContoursContainActiveData constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FrameContoursContainActiveData Property Definitions *******************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventFrameContoursContainActiveData_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventFrameContoursContainActiveData_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::PropPointers) < 2048);
// ********** End Function FrameContoursContainActiveData Property Definitions *********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "FrameContoursContainActiveData", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::MetaHumanIdentityPromotedFrame_eventFrameContoursContainActiveData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::MetaHumanIdentityPromotedFrame_eventFrameContoursContainActiveData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execFrameContoursContainActiveData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->FrameContoursContainActiveData();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function FrameContoursContainActiveData ****

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function IsNavigationLocked **************
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventIsNavigationLocked_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Navigation" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsNavigationLocked constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsNavigationLocked constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsNavigationLocked Property Definitions *******************************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventIsNavigationLocked_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventIsNavigationLocked_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::PropPointers) < 2048);
// ********** End Function IsNavigationLocked Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "IsNavigationLocked", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::MetaHumanIdentityPromotedFrame_eventIsNavigationLocked_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::MetaHumanIdentityPromotedFrame_eventIsNavigationLocked_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execIsNavigationLocked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsNavigationLocked();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function IsNavigationLocked ****************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function IsTrackingManually **************
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventIsTrackingManually_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Tracking" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsTrackingManually constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsTrackingManually constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsTrackingManually Property Definitions *******************************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventIsTrackingManually_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventIsTrackingManually_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::PropPointers) < 2048);
// ********** End Function IsTrackingManually Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "IsTrackingManually", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::MetaHumanIdentityPromotedFrame_eventIsTrackingManually_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::MetaHumanIdentityPromotedFrame_eventIsTrackingManually_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execIsTrackingManually)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsTrackingManually();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function IsTrackingManually ****************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function IsTrackingOnChange **************
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventIsTrackingOnChange_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Tracking" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsTrackingOnChange constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsTrackingOnChange constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsTrackingOnChange Property Definitions *******************************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventIsTrackingOnChange_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventIsTrackingOnChange_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::PropPointers) < 2048);
// ********** End Function IsTrackingOnChange Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "IsTrackingOnChange", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::MetaHumanIdentityPromotedFrame_eventIsTrackingOnChange_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::MetaHumanIdentityPromotedFrame_eventIsTrackingOnChange_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execIsTrackingOnChange)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsTrackingOnChange();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function IsTrackingOnChange ****************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function SetNavigationLocked *************
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics
{
	struct MetaHumanIdentityPromotedFrame_eventSetNavigationLocked_Parms
	{
		bool bIsLocked;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Navigation" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetNavigationLocked constinit property declarations *******************
	static void NewProp_bIsLocked_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsLocked;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetNavigationLocked constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetNavigationLocked Property Definitions ******************************
void Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::NewProp_bIsLocked_SetBit(void* Obj)
{
	((MetaHumanIdentityPromotedFrame_eventSetNavigationLocked_Parms*)Obj)->bIsLocked = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::NewProp_bIsLocked = { "bIsLocked", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPromotedFrame_eventSetNavigationLocked_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::NewProp_bIsLocked_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::NewProp_bIsLocked,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::PropPointers) < 2048);
// ********** End Function SetNavigationLocked Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "SetNavigationLocked", 	Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::MetaHumanIdentityPromotedFrame_eventSetNavigationLocked_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::MetaHumanIdentityPromotedFrame_eventSetNavigationLocked_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execSetNavigationLocked)
{
	P_GET_UBOOL(Z_Param_bIsLocked);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetNavigationLocked(Z_Param_bIsLocked);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function SetNavigationLocked ***************

// ********** Begin Class UMetaHumanIdentityPromotedFrame Function ToggleNavigationLocked **********
struct Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Navigation" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleNavigationLocked constinit property declarations ****************
// ********** End Function ToggleNavigationLocked constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, nullptr, "ToggleNavigationLocked", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPromotedFrame::execToggleNavigationLocked)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleNavigationLocked();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPromotedFrame Function ToggleNavigationLocked ************

// ********** Begin Class UMetaHumanIdentityPromotedFrame ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame;
UClass* UMetaHumanIdentityPromotedFrame::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityPromotedFrame;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityPromotedFrame"),
			Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityPromotedFrame,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister()
{
	return UMetaHumanIdentityPromotedFrame::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityPromotedFrame\n" },
		{ "IncludePath", "MetaHumanIdentityPromotedFrames.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "UMetaHumanIdentityPromotedFrame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeadAlignment_MetaData[] = {
		{ "Category", "Annotations" },
		{ "Comment", "/** The alignment of the conformal mesh associated with this promoted frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The alignment of the conformal mesh associated with this promoted frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameName_MetaData[] = {
		{ "Category", "Frame" },
		{ "Comment", "/** The name of frame as given by the user */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The name of frame as given by the user" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsHeadAlignmentSet_MetaData[] = {
		{ "Category", "Annotations" },
		{ "Comment", "/** Do we have a valid alignment of the conformal mesh associated with this promoted frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Do we have a valid alignment of the conformal mesh associated with this promoted frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseToSolve_MetaData[] = {
		{ "Category", "Frame" },
		{ "Comment", "/** Whether or not the markers (landmarks) of this Promoted Frame are active */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Whether or not the markers (landmarks) of this Promoted Frame are active" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsNavigationLocked_MetaData[] = {
		{ "Category", "Frame" },
		{ "Comment", "/** Whether or not the navigation is locked for this Promoted frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Whether or not the navigation is locked for this Promoted frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bTrackOnChange_MetaData[] = {
		{ "Comment", "/** Whether or not track on change is enabled */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Whether or not track on change is enabled" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsFrontView_MetaData[] = {
		{ "Category", "Frame" },
		{ "Comment", "/** Whether this promoted frame is front view */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Whether this promoted frame is front view" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContourTracker_MetaData[] = {
		{ "Category", "Trackers" },
		{ "Comment", "/** The tracker that can be used to track landmarks on the data represented by this Promoted Frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The tracker that can be used to track landmarks on the data represented by this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContourData_MetaData[] = {
		{ "Category", "Annotations" },
		{ "Comment", "/** Contour data class that holds all the data for curves and control vertices */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "Contour data class that holds all the data for curves and control vertices" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthMapDiagnostics_MetaData[] = {
		{ "Category", "Diagnostics" },
		{ "Comment", "/** The depth-map diagnostics result for the frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The depth-map diagnostics result for the frame" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityPromotedFrame constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_HeadAlignment;
	static const UECodeGen_Private::FTextPropertyParams NewProp_FrameName;
	static void NewProp_bIsHeadAlignmentSet_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsHeadAlignmentSet;
	static void NewProp_bUseToSolve_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseToSolve;
	static void NewProp_bIsNavigationLocked_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsNavigationLocked;
	static void NewProp_bTrackOnChange_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bTrackOnChange;
	static void NewProp_bIsFrontView_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsFrontView;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ContourTracker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ContourData;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthMapDiagnostics;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityPromotedFrame constinit property declarations ************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanTrack"), .Pointer = &UMetaHumanIdentityPromotedFrame::execCanTrack },
		{ .NameUTF8 = UTF8TEXT("DiagnosticsIndicatesProcessingIssue"), .Pointer = &UMetaHumanIdentityPromotedFrame::execDiagnosticsIndicatesProcessingIssue },
		{ .NameUTF8 = UTF8TEXT("FrameContoursContainActiveData"), .Pointer = &UMetaHumanIdentityPromotedFrame::execFrameContoursContainActiveData },
		{ .NameUTF8 = UTF8TEXT("IsNavigationLocked"), .Pointer = &UMetaHumanIdentityPromotedFrame::execIsNavigationLocked },
		{ .NameUTF8 = UTF8TEXT("IsTrackingManually"), .Pointer = &UMetaHumanIdentityPromotedFrame::execIsTrackingManually },
		{ .NameUTF8 = UTF8TEXT("IsTrackingOnChange"), .Pointer = &UMetaHumanIdentityPromotedFrame::execIsTrackingOnChange },
		{ .NameUTF8 = UTF8TEXT("SetNavigationLocked"), .Pointer = &UMetaHumanIdentityPromotedFrame::execSetNavigationLocked },
		{ .NameUTF8 = UTF8TEXT("ToggleNavigationLocked"), .Pointer = &UMetaHumanIdentityPromotedFrame::execToggleNavigationLocked },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_CanTrack, "CanTrack" }, // 2903799434
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_DiagnosticsIndicatesProcessingIssue, "DiagnosticsIndicatesProcessingIssue" }, // 3589381854
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_FrameContoursContainActiveData, "FrameContoursContainActiveData" }, // 575460366
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsNavigationLocked, "IsNavigationLocked" }, // 2329972056
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingManually, "IsTrackingManually" }, // 2322548206
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_IsTrackingOnChange, "IsTrackingOnChange" }, // 3673490844
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_SetNavigationLocked, "SetNavigationLocked" }, // 2819704875
		{ &Z_Construct_UFunction_UMetaHumanIdentityPromotedFrame_ToggleNavigationLocked, "ToggleNavigationLocked" }, // 4222051844
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityPromotedFrame>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics

// ********** Begin Class UMetaHumanIdentityPromotedFrame Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_HeadAlignment = { "HeadAlignment", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPromotedFrame, HeadAlignment), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeadAlignment_MetaData), NewProp_HeadAlignment_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_FrameName = { "FrameName", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPromotedFrame, FrameName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameName_MetaData), NewProp_FrameName_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsHeadAlignmentSet_SetBit(void* Obj)
{
	((UMetaHumanIdentityPromotedFrame*)Obj)->bIsHeadAlignmentSet = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsHeadAlignmentSet = { "bIsHeadAlignmentSet", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityPromotedFrame), &Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsHeadAlignmentSet_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsHeadAlignmentSet_MetaData), NewProp_bIsHeadAlignmentSet_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bUseToSolve_SetBit(void* Obj)
{
	((UMetaHumanIdentityPromotedFrame*)Obj)->bUseToSolve = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bUseToSolve = { "bUseToSolve", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityPromotedFrame), &Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bUseToSolve_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseToSolve_MetaData), NewProp_bUseToSolve_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsNavigationLocked_SetBit(void* Obj)
{
	((UMetaHumanIdentityPromotedFrame*)Obj)->bIsNavigationLocked = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsNavigationLocked = { "bIsNavigationLocked", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityPromotedFrame), &Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsNavigationLocked_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsNavigationLocked_MetaData), NewProp_bIsNavigationLocked_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bTrackOnChange_SetBit(void* Obj)
{
	((UMetaHumanIdentityPromotedFrame*)Obj)->bTrackOnChange = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bTrackOnChange = { "bTrackOnChange", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityPromotedFrame), &Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bTrackOnChange_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bTrackOnChange_MetaData), NewProp_bTrackOnChange_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsFrontView_SetBit(void* Obj)
{
	((UMetaHumanIdentityPromotedFrame*)Obj)->bIsFrontView = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsFrontView = { "bIsFrontView", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityPromotedFrame), &Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsFrontView_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsFrontView_MetaData), NewProp_bIsFrontView_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_ContourTracker = { "ContourTracker", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPromotedFrame, ContourTracker), Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContourTracker_MetaData), NewProp_ContourTracker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_ContourData = { "ContourData", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPromotedFrame, ContourData), Z_Construct_UClass_UMetaHumanContourData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContourData_MetaData), NewProp_ContourData_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_DepthMapDiagnostics = { "DepthMapDiagnostics", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPromotedFrame, DepthMapDiagnostics), Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthMapDiagnostics_MetaData), NewProp_DepthMapDiagnostics_MetaData) }; // 1582500040
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_HeadAlignment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_FrameName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsHeadAlignmentSet,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bUseToSolve,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsNavigationLocked,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bTrackOnChange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_bIsFrontView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_ContourTracker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_ContourData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::NewProp_DepthMapDiagnostics,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityPromotedFrame Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::ClassParams = {
	&UMetaHumanIdentityPromotedFrame::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::PropPointers),
	0,
	0x000800A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityPromotedFrame::StaticRegisterNativesUMetaHumanIdentityPromotedFrame()
{
	UClass* Class = UMetaHumanIdentityPromotedFrame::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityPromotedFrame);
UMetaHumanIdentityPromotedFrame::~UMetaHumanIdentityPromotedFrame() {}
// ********** End Class UMetaHumanIdentityPromotedFrame ********************************************

// ********** Begin Class UMetaHumanIdentityCameraFrame ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame;
UClass* UMetaHumanIdentityCameraFrame::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityCameraFrame;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityCameraFrame"),
			Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityCameraFrame,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityCameraFrame_NoRegister()
{
	return UMetaHumanIdentityCameraFrame::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanIdentityPromotedFrames.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewLocation_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera location for this Promoted Frame */" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The current camera location for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewRotation_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera rotation for this Promoted Frame */" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The current camera rotation for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LookAtLocation_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera LookAt position for this Promoted Frame */" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The current camera LookAt position for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraViewFOV_MetaData[] = {
		{ "Category", "Camera" },
		{ "ClampMax", "170" },
		{ "ClampMin", "0" },
		{ "Comment", "/** The Camera FoV from when the view was promoted */" },
		{ "DisplayName", "Field Of View" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The Camera FoV from when the view was promoted" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewMode_MetaData[] = {
		{ "Category", "Rendering" },
		{ "Comment", "/** The View Mode from when the frame was promoted */" },
		{ "DisplayName", "Lighting Mode" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The View Mode from when the frame was promoted" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FixedEV100_MetaData[] = {
		{ "Category", "Rendering" },
		{ "Comment", "/** The EV100 value to used for this promoted frame */" },
		{ "DisplayName", "EV100" },
		{ "EditCondition", "!bIsNavigationLocked" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "The EV100 value to used for this promoted frame" },
		{ "UIMax", "20" },
		{ "UIMin", "-10" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityCameraFrame constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ViewLocation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ViewRotation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LookAtLocation;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CameraViewFOV;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ViewMode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FixedEV100;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityCameraFrame constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityCameraFrame>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics

// ********** Begin Class UMetaHumanIdentityCameraFrame Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewLocation = { "ViewLocation", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, ViewLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewLocation_MetaData), NewProp_ViewLocation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewRotation = { "ViewRotation", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, ViewRotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewRotation_MetaData), NewProp_ViewRotation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_LookAtLocation = { "LookAtLocation", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, LookAtLocation), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LookAtLocation_MetaData), NewProp_LookAtLocation_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_CameraViewFOV = { "CameraViewFOV", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, CameraViewFOV), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraViewFOV_MetaData), NewProp_CameraViewFOV_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewMode = { "ViewMode", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, ViewMode), Z_Construct_UEnum_Engine_EViewModeIndex, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewMode_MetaData), NewProp_ViewMode_MetaData) }; // 3645837431
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_FixedEV100 = { "FixedEV100", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityCameraFrame, FixedEV100), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FixedEV100_MetaData), NewProp_FixedEV100_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewRotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_LookAtLocation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_CameraViewFOV,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_ViewMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::NewProp_FixedEV100,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityCameraFrame Property Definitions *************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::ClassParams = {
	&UMetaHumanIdentityCameraFrame::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityCameraFrame::StaticRegisterNativesUMetaHumanIdentityCameraFrame()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityCameraFrame()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityCameraFrame_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityCameraFrame);
UMetaHumanIdentityCameraFrame::~UMetaHumanIdentityCameraFrame() {}
// ********** End Class UMetaHumanIdentityCameraFrame **********************************************

// ********** Begin Class UMetaHumanIdentityFootageFrame *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame;
UClass* UMetaHumanIdentityFootageFrame::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityFootageFrame;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityFootageFrame"),
			Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityFootageFrame,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFootageFrame_NoRegister()
{
	return UMetaHumanIdentityFootageFrame::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityFootageFrame\n" },
		{ "IncludePath", "MetaHumanIdentityPromotedFrames.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
		{ "ToolTip", "UMetaHumanIdentityFootageFrame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameNumber_MetaData[] = {
		{ "Category", "Frame" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPromotedFrames.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityFootageFrame constinit property declarations ***********
	static const UECodeGen_Private::FIntPropertyParams NewProp_FrameNumber;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityFootageFrame constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityFootageFrame>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics

// ********** Begin Class UMetaHumanIdentityFootageFrame Property Definitions **********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::NewProp_FrameNumber = { "FrameNumber", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFootageFrame, FrameNumber), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameNumber_MetaData), NewProp_FrameNumber_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::NewProp_FrameNumber,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityFootageFrame Property Definitions ************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPromotedFrame,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::ClassParams = {
	&UMetaHumanIdentityFootageFrame::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityFootageFrame::StaticRegisterNativesUMetaHumanIdentityFootageFrame()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFootageFrame()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityFootageFrame_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame.OuterSingleton;
}
UMetaHumanIdentityFootageFrame::UMetaHumanIdentityFootageFrame() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityFootageFrame);
UMetaHumanIdentityFootageFrame::~UMetaHumanIdentityFootageFrame() {}
// ********** End Class UMetaHumanIdentityFootageFrame *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPromotedFrames_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityPromotedFrame, UMetaHumanIdentityPromotedFrame::StaticClass, TEXT("UMetaHumanIdentityPromotedFrame"), &Z_Registration_Info_UClass_UMetaHumanIdentityPromotedFrame, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityPromotedFrame), 2334642099U) },
		{ Z_Construct_UClass_UMetaHumanIdentityCameraFrame, UMetaHumanIdentityCameraFrame::StaticClass, TEXT("UMetaHumanIdentityCameraFrame"), &Z_Registration_Info_UClass_UMetaHumanIdentityCameraFrame, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityCameraFrame), 4214679601U) },
		{ Z_Construct_UClass_UMetaHumanIdentityFootageFrame, UMetaHumanIdentityFootageFrame::StaticClass, TEXT("UMetaHumanIdentityFootageFrame"), &Z_Registration_Info_UClass_UMetaHumanIdentityFootageFrame, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityFootageFrame), 480546513U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPromotedFrames_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPromotedFrames_h__Script_MetaHumanIdentity_1763705108{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPromotedFrames_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPromotedFrames_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
