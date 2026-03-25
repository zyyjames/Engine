// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformance.h"
#include "AudioDrivenAnimationConfig.h"
#include "DepthMapDiagnosticsResult.h"
#include "FrameAnimationData.h"
#include "FrameRange.h"
#include "FrameTrackingContourData.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformance() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
CAPTUREDATACORE_API UEnum* Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment();
CAPTUREDATACORE_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRange();
CONTROLRIG_API UClass* Z_Construct_UClass_UControlRig_NoRegister();
CONTROLRIGDEVELOPER_API UClass* Z_Construct_UClass_UControlRigBlueprint_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMesh_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
METAHUMANCORETECH_API UClass* Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_NoRegister();
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameAnimationData();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingContourData();
METAHUMANFACEANIMATIONSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister();
METAHUMANFACECONTOURTRACKER_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentity_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_NoRegister();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_EDataInputType();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_ESolveType();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType();
METAHUMANPERFORMANCE_API UFunction* Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature();
METAHUMANSPEECH2FACE_API UEnum* Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls();
METAHUMANSPEECH2FACE_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationModels();
METAHUMANSPEECH2FACE_API UScriptStruct* Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EDataInputType ************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDataInputType;
static UEnum* EDataInputType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDataInputType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDataInputType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPerformance_EDataInputType, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("EDataInputType"));
	}
	return Z_Registration_Info_UEnum_EDataInputType.OuterSingleton;
}
template<> METAHUMANPERFORMANCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EDataInputType>()
{
	return EDataInputType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Audio.DisplayName", "Audio" },
		{ "Audio.Name", "EDataInputType::Audio" },
		{ "Audio.ToolTip", "Process audio into animation" },
		{ "BlueprintType", "true" },
		{ "DepthFootage.DisplayName", "Depth Footage" },
		{ "DepthFootage.Name", "EDataInputType::DepthFootage" },
		{ "DepthFootage.ToolTip", "Process depth enabled footage and an identity into animation" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "MonoFootage.DisplayName", "Monocular Footage" },
		{ "MonoFootage.Name", "EDataInputType::MonoFootage" },
		{ "MonoFootage.ToolTip", "Process single view footage into animation" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDataInputType::DepthFootage", (int64)EDataInputType::DepthFootage },
		{ "EDataInputType::Audio", (int64)EDataInputType::Audio },
		{ "EDataInputType::MonoFootage", (int64)EDataInputType::MonoFootage },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	"EDataInputType",
	"EDataInputType",
	Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPerformance_EDataInputType()
{
	if (!Z_Registration_Info_UEnum_EDataInputType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDataInputType.InnerSingleton, Z_Construct_UEnum_MetaHumanPerformance_EDataInputType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDataInputType.InnerSingleton;
}
// ********** End Enum EDataInputType **************************************************************

// ********** Begin Enum ESolveType ****************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ESolveType;
static UEnum* ESolveType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ESolveType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ESolveType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPerformance_ESolveType, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("ESolveType"));
	}
	return Z_Registration_Info_UEnum_ESolveType.OuterSingleton;
}
template<> METAHUMANPERFORMANCE_NON_ATTRIBUTED_API UEnum* StaticEnum<ESolveType>()
{
	return ESolveType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "AdditionalTweakers.DisplayName", "Additional Tweakers" },
		{ "AdditionalTweakers.Name", "ESolveType::AdditionalTweakers" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "Preview.DisplayName", "Preview" },
		{ "Preview.Name", "ESolveType::Preview" },
		{ "Standard.DisplayName", "Standard" },
		{ "Standard.Name", "ESolveType::Standard" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ESolveType::Preview", (int64)ESolveType::Preview },
		{ "ESolveType::Standard", (int64)ESolveType::Standard },
		{ "ESolveType::AdditionalTweakers", (int64)ESolveType::AdditionalTweakers },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	"ESolveType",
	"ESolveType",
	Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPerformance_ESolveType()
{
	if (!Z_Registration_Info_UEnum_ESolveType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ESolveType.InnerSingleton, Z_Construct_UEnum_MetaHumanPerformance_ESolveType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ESolveType.InnerSingleton;
}
// ********** End Enum ESolveType ******************************************************************

// ********** Begin Enum EPerformanceHeadMovementMode **********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPerformanceHeadMovementMode;
static UEnum* EPerformanceHeadMovementMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("EPerformanceHeadMovementMode"));
	}
	return Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.OuterSingleton;
}
template<> METAHUMANPERFORMANCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EPerformanceHeadMovementMode>()
{
	return EPerformanceHeadMovementMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ControlRig.Comment", "/** Enables the Head Control Switch in the Control Rig to use control rig for the Head Movement */" },
		{ "ControlRig.Name", "EPerformanceHeadMovementMode::ControlRig" },
		{ "ControlRig.ToolTip", "Enables the Head Control Switch in the Control Rig to use control rig for the Head Movement" },
		{ "Disabled.Comment", "/** No head movement */" },
		{ "Disabled.Name", "EPerformanceHeadMovementMode::Disabled" },
		{ "Disabled.ToolTip", "No head movement" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "TransformTrack.Comment", "/** Use a transform track to move the Skeletal Mesh based on its pivot point (root bone) */" },
		{ "TransformTrack.Name", "EPerformanceHeadMovementMode::TransformTrack" },
		{ "TransformTrack.ToolTip", "Use a transform track to move the Skeletal Mesh based on its pivot point (root bone)" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EPerformanceHeadMovementMode::TransformTrack", (int64)EPerformanceHeadMovementMode::TransformTrack },
		{ "EPerformanceHeadMovementMode::ControlRig", (int64)EPerformanceHeadMovementMode::ControlRig },
		{ "EPerformanceHeadMovementMode::Disabled", (int64)EPerformanceHeadMovementMode::Disabled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	"EPerformanceHeadMovementMode",
	"EPerformanceHeadMovementMode",
	Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode()
{
	if (!Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.InnerSingleton, Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EPerformanceHeadMovementMode.InnerSingleton;
}
// ********** End Enum EPerformanceHeadMovementMode ************************************************

// ********** Begin Enum EStartPipelineErrorType ***************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EStartPipelineErrorType;
static UEnum* EStartPipelineErrorType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EStartPipelineErrorType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EStartPipelineErrorType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("EStartPipelineErrorType"));
	}
	return Z_Registration_Info_UEnum_EStartPipelineErrorType.OuterSingleton;
}
template<> METAHUMANPERFORMANCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EStartPipelineErrorType>()
{
	return EStartPipelineErrorType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Disabled.Name", "EStartPipelineErrorType::Disabled" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "NoFrames.Name", "EStartPipelineErrorType::NoFrames" },
		{ "None.Name", "EStartPipelineErrorType::None" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EStartPipelineErrorType::None", (int64)EStartPipelineErrorType::None },
		{ "EStartPipelineErrorType::NoFrames", (int64)EStartPipelineErrorType::NoFrames },
		{ "EStartPipelineErrorType::Disabled", (int64)EStartPipelineErrorType::Disabled },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	"EStartPipelineErrorType",
	"EStartPipelineErrorType",
	Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType()
{
	if (!Z_Registration_Info_UEnum_EStartPipelineErrorType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EStartPipelineErrorType.InnerSingleton, Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EStartPipelineErrorType.InnerSingleton;
}
// ********** End Enum EStartPipelineErrorType *****************************************************

// ********** Begin Delegate FOnProcessingFinishedDynamic ******************************************
struct Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Comment", "//~End UObject interface\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnProcessingFinishedDynamic constinit property declarations **********
// ********** End Delegate FOnProcessingFinishedDynamic constinit property declarations ************
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "OnProcessingFinishedDynamic__DelegateSignature", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UMetaHumanPerformance::FOnProcessingFinishedDynamic_DelegateWrapper(const FMulticastScriptDelegate& OnProcessingFinishedDynamic)
{
	OnProcessingFinishedDynamic.ProcessMulticastDelegate<UObject>(NULL);
}
// ********** End Delegate FOnProcessingFinishedDynamic ********************************************

// ********** Begin Class UMetaHumanPerformance Function CancelPipeline ****************************
struct Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CancelPipeline constinit property declarations ************************
// ********** End Function CancelPipeline constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "CancelPipeline", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execCancelPipeline)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CancelPipeline();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function CancelPipeline ******************************

// ********** Begin Class UMetaHumanPerformance Function CanExportAnimation ************************
struct Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics
{
	struct MetaHumanPerformance_eventCanExportAnimation_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanExportAnimation constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanExportAnimation constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanExportAnimation Property Definitions *******************************
void Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventCanExportAnimation_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventCanExportAnimation_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::PropPointers) < 2048);
// ********** End Function CanExportAnimation Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "CanExportAnimation", 	Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::MetaHumanPerformance_eventCanExportAnimation_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::MetaHumanPerformance_eventCanExportAnimation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execCanExportAnimation)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanExportAnimation();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function CanExportAnimation **************************

// ********** Begin Class UMetaHumanPerformance Function CanProcess ********************************
struct Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics
{
	struct MetaHumanPerformance_eventCanProcess_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanProcess constinit property declarations ****************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanProcess constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanProcess Property Definitions ***************************************
void Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventCanProcess_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventCanProcess_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::PropPointers) < 2048);
// ********** End Function CanProcess Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "CanProcess", 	Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::MetaHumanPerformance_eventCanProcess_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::MetaHumanPerformance_eventCanProcess_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_CanProcess()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_CanProcess_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execCanProcess)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanProcess();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function CanProcess **********************************

// ********** Begin Class UMetaHumanPerformance Function ContainsAnimationData *********************
struct Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics
{
	struct MetaHumanPerformance_eventContainsAnimationData_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AnimationData" },
		{ "Comment", "/** Returns true if there is at least one animation frame with valid data, false otherwise */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Returns true if there is at least one animation frame with valid data, false otherwise" },
	};
#endif // WITH_METADATA

// ********** Begin Function ContainsAnimationData constinit property declarations *****************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ContainsAnimationData constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ContainsAnimationData Property Definitions ****************************
void Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventContainsAnimationData_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventContainsAnimationData_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::PropPointers) < 2048);
// ********** End Function ContainsAnimationData Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "ContainsAnimationData", 	Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::MetaHumanPerformance_eventContainsAnimationData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::MetaHumanPerformance_eventContainsAnimationData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execContainsAnimationData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ContainsAnimationData();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function ContainsAnimationData ***********************

// ********** Begin Class UMetaHumanPerformance Function DiagnosticsIndicatesProcessingIssue *******
struct Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics
{
	struct MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms
	{
		FText OutDiagnosticsWarningMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Diagnostics" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DiagnosticsIndicatesProcessingIssue constinit property declarations ***
	static const UECodeGen_Private::FTextPropertyParams NewProp_OutDiagnosticsWarningMessage;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DiagnosticsIndicatesProcessingIssue constinit property declarations *****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DiagnosticsIndicatesProcessingIssue Property Definitions **************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage = { "OutDiagnosticsWarningMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms, OutDiagnosticsWarningMessage), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers) < 2048);
// ********** End Function DiagnosticsIndicatesProcessingIssue Property Definitions ****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "DiagnosticsIndicatesProcessingIssue", 	Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanPerformance_eventDiagnosticsIndicatesProcessingIssue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execDiagnosticsIndicatesProcessingIssue)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutDiagnosticsWarningMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DiagnosticsIndicatesProcessingIssue(Z_Param_Out_OutDiagnosticsWarningMessage);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function DiagnosticsIndicatesProcessingIssue *********

// ********** Begin Class UMetaHumanPerformance Function ExportAnimation ***************************
struct Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics
{
	struct MetaHumanPerformance_eventExportAnimation_Parms
	{
		EPerformanceExportRange InExportRange;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export" },
		{ "Comment", "/**\n\x09 * (DEPRECATED: use UMetaHumanPerformanceExportUtils::ExportAnimation instead)\n\x09 * Export an animation sequence targeting the face skeleton. This will ask the user where to place the new animation sequence\n\x09 */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "(DEPRECATED: use UMetaHumanPerformanceExportUtils::ExportAnimation instead)\nExport an animation sequence targeting the face skeleton. This will ask the user where to place the new animation sequence" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportAnimation constinit property declarations ***********************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InExportRange_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InExportRange;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportAnimation constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportAnimation Property Definitions **********************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::NewProp_InExportRange_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::NewProp_InExportRange = { "InExportRange", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventExportAnimation_Parms, InExportRange), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange, METADATA_PARAMS(0, nullptr) }; // 4006386081
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::NewProp_InExportRange_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::NewProp_InExportRange,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::PropPointers) < 2048);
// ********** End Function ExportAnimation Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "ExportAnimation", 	Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::MetaHumanPerformance_eventExportAnimation_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::MetaHumanPerformance_eventExportAnimation_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execExportAnimation)
{
	P_GET_ENUM(EPerformanceExportRange,Z_Param_InExportRange);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ExportAnimation(EPerformanceExportRange(Z_Param_InExportRange));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function ExportAnimation *****************************

// ********** Begin Class UMetaHumanPerformance Function GetAnimationData **************************
struct Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics
{
	struct MetaHumanPerformance_eventGetAnimationData_Parms
	{
		int32 InStartFrameNumber;
		int32 InEndFrameNumber;
		TArray<FFrameAnimationData> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AnimationData" },
		{ "Comment", "/** Caller is responsible to ensure data will fit into 32bit TArray */" },
		{ "CPP_Default_InEndFrameNumber", "-1" },
		{ "CPP_Default_InStartFrameNumber", "0" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Caller is responsible to ensure data will fit into 32bit TArray" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetAnimationData constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InStartFrameNumber;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InEndFrameNumber;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetAnimationData constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetAnimationData Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_InStartFrameNumber = { "InStartFrameNumber", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventGetAnimationData_Parms, InStartFrameNumber), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_InEndFrameNumber = { "InEndFrameNumber", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventGetAnimationData_Parms, InEndFrameNumber), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameAnimationData, METADATA_PARAMS(0, nullptr) }; // 760064222
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventGetAnimationData_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) }; // 760064222
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_InStartFrameNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_InEndFrameNumber,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::PropPointers) < 2048);
// ********** End Function GetAnimationData Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "GetAnimationData", 	Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::MetaHumanPerformance_eventGetAnimationData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::MetaHumanPerformance_eventGetAnimationData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execGetAnimationData)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_InStartFrameNumber);
	P_GET_PROPERTY(FIntProperty,Z_Param_InEndFrameNumber);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<FFrameAnimationData>*)Z_Param__Result=P_THIS->GetAnimationData(Z_Param_InStartFrameNumber,Z_Param_InEndFrameNumber);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function GetAnimationData ****************************

// ********** Begin Class UMetaHumanPerformance Function GetNumberOfProcessedFrames ****************
struct Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics
{
	struct MetaHumanPerformance_eventGetNumberOfProcessedFrames_Parms
	{
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AnimationData" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetNumberOfProcessedFrames constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetNumberOfProcessedFrames constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetNumberOfProcessedFrames Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventGetNumberOfProcessedFrames_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::PropPointers) < 2048);
// ********** End Function GetNumberOfProcessedFrames Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "GetNumberOfProcessedFrames", 	Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::MetaHumanPerformance_eventGetNumberOfProcessedFrames_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::MetaHumanPerformance_eventGetNumberOfProcessedFrames_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execGetNumberOfProcessedFrames)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetNumberOfProcessedFrames();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function GetNumberOfProcessedFrames ******************

// ********** Begin Class UMetaHumanPerformance Function IsProcessing ******************************
struct Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics
{
	struct MetaHumanPerformance_eventIsProcessing_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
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
void Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventIsProcessing_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventIsProcessing_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::PropPointers) < 2048);
// ********** End Function IsProcessing Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "IsProcessing", 	Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::MetaHumanPerformance_eventIsProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::MetaHumanPerformance_eventIsProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execIsProcessing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsProcessing();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function IsProcessing ********************************

// ********** Begin Class UMetaHumanPerformance Function SetBlockingProcessing *********************
struct Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics
{
	struct MetaHumanPerformance_eventSetBlockingProcessing_Parms
	{
		bool bInBlockingProcessing;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetBlockingProcessing constinit property declarations *****************
	static void NewProp_bInBlockingProcessing_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInBlockingProcessing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetBlockingProcessing constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetBlockingProcessing Property Definitions ****************************
void Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventSetBlockingProcessing_Parms*)Obj)->bInBlockingProcessing = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing = { "bInBlockingProcessing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventSetBlockingProcessing_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::PropPointers) < 2048);
// ********** End Function SetBlockingProcessing Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "SetBlockingProcessing", 	Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::MetaHumanPerformance_eventSetBlockingProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::MetaHumanPerformance_eventSetBlockingProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execSetBlockingProcessing)
{
	P_GET_UBOOL(Z_Param_bInBlockingProcessing);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBlockingProcessing(Z_Param_bInBlockingProcessing);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function SetBlockingProcessing ***********************

// ********** Begin Class UMetaHumanPerformance Function StartPipeline *****************************
struct Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics
{
	struct MetaHumanPerformance_eventStartPipeline_Parms
	{
		bool bInIsScriptedProcessing;
		EStartPipelineErrorType ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "Comment", "// Export options\n" },
		{ "CPP_Default_bInIsScriptedProcessing", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Export options" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartPipeline constinit property declarations *************************
	static void NewProp_bInIsScriptedProcessing_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInIsScriptedProcessing;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartPipeline constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartPipeline Property Definitions ************************************
void Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_bInIsScriptedProcessing_SetBit(void* Obj)
{
	((MetaHumanPerformance_eventStartPipeline_Parms*)Obj)->bInIsScriptedProcessing = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_bInIsScriptedProcessing = { "bInIsScriptedProcessing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformance_eventStartPipeline_Parms), &Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_bInIsScriptedProcessing_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformance_eventStartPipeline_Parms, ReturnValue), Z_Construct_UEnum_MetaHumanPerformance_EStartPipelineErrorType, METADATA_PARAMS(0, nullptr) }; // 993308851
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_bInIsScriptedProcessing,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::PropPointers) < 2048);
// ********** End Function StartPipeline Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformance, nullptr, "StartPipeline", 	Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::MetaHumanPerformance_eventStartPipeline_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::MetaHumanPerformance_eventStartPipeline_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformance::execStartPipeline)
{
	P_GET_UBOOL(Z_Param_bInIsScriptedProcessing);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EStartPipelineErrorType*)Z_Param__Result=P_THIS->StartPipeline(Z_Param_bInIsScriptedProcessing);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformance Function StartPipeline *******************************

// ********** Begin Class UMetaHumanPerformance ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformance;
UClass* UMetaHumanPerformance::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformance;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformance.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformance"),
			Z_Registration_Info_UClass_UMetaHumanPerformance.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformance,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformance.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister()
{
	return UMetaHumanPerformance::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** MetaHuman Performance Asset\n* \n*   Produces an Animation Sequence for MetaHuman Control Rig by tracking\n*   facial expressions in video-footage from a Capture Source, imported\n*   through Capture Manager, using a SkeletalMesh obtained through\n*   MetaHuman Identity asset toolkit.\n* \n*/" },
		{ "IncludePath", "MetaHumanPerformance.h" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "MetaHuman Performance Asset\n\n Produces an Animation Sequence for MetaHuman Control Rig by tracking\n facial expressions in video-footage from a Capture Source, imported\n through Capture Manager, using a SkeletalMesh obtained through\n MetaHuman Identity asset toolkit." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnProcessingFinishedDynamic_MetaData[] = {
		{ "Category", "Processing" },
		{ "Comment", "// Dynamic delegate called when the pipeline finishes running\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Dynamic delegate called when the pipeline finishes running" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InputType_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Enum to indicate which data input type is being used for the performance */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Enum to indicate which data input type is being used for the performance" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FootageCaptureData_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Real-world footage data with the performance */" },
		{ "EditCondition", "InputType != EDataInputType::Audio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Real-world footage data with the performance" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Audio_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Audio of performance used with the Audio data input type */" },
		{ "EditCondition", "InputType == EDataInputType::Audio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Audio of performance used with the Audio data input type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureDataConfig_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Display name of the config to use with the capture data */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Display name of the config to use with the capture data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Name of camera (view) in the footage capture data calibration to use for display and processing */" },
		{ "EditCondition", "InputType != EDataInputType::Audio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Name of camera (view) in the footage capture data calibration to use for display and processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimecodeAlignment_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** Timecode alignment type */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Timecode alignment type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Identity_MetaData[] = {
		{ "Category", "Data" },
		{ "Comment", "/** A digital double of the person performing in the footage, captured in the MetaHuman Identity asset */" },
		{ "DisplayName", "MetaHuman Identity" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "A digital double of the person performing in the footage, captured in the MetaHuman Identity asset" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlRig_MetaData[] = {
		{ "Comment", "/** Control Rig used to drive the animation */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Control Rig used to drive the animation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlRigClass_MetaData[] = {
		{ "Category", "Visualization" },
		{ "DisplayName", "Control Rig" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VisualizationMesh_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/** Set a different Skeletal Mesh (e.g. MetaHuman head) for visualizing the final animation */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Set a different Skeletal Mesh (e.g. MetaHuman head) for visualizing the final animation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeadMovementMode_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/** Head movement type */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Head movement type" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeadMovementReferenceFrame_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/** Which frame to use as reference frame for head pose (if Auto Choose Head Movement Reference Frame is not selected), default to first processed frame. Changing this will cause a re-bake of Control Rig data */" },
		{ "EditCondition", "!bAutoChooseHeadMovementReferenceFrame" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Which frame to use as reference frame for head pose (if Auto Choose Head Movement Reference Frame is not selected), default to first processed frame. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoChooseHeadMovementReferenceFrame_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/* If set to true, automatically pick the most front - facing frame as the reference frame for control-rig head movement calculation, default to true. Changing this will cause a re-bake of Control Rig data */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "If set to true, automatically pick the most front - facing frame as the reference frame for control-rig head movement calculation, default to true. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeadMovementReferenceFrameCalculated_MetaData[] = {
		{ "Comment", "/** Head reference frame, calculated from the two properties above. If set to -1, indicates it has not been calculated*/" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Head reference frame, calculated from the two properties above. If set to -1, indicates it has not been calculated" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bNeutralPoseCalibrationEnabled_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/* If set to true perform neutral pose calibration for mono solve, default to false. Changing this will cause a re-bake of Control Rig data */" },
		{ "DisplayName", "Enable Neutral Pose Calibration" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "If set to true perform neutral pose calibration for mono solve, default to false. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeutralPoseCalibrationFrame_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/* Which frame to use as the neutral pose calibration for mono solve (if Enable Neutral Pose Calibration is selected), default to first processed frame. Changing this will cause a re-bake of Control Rig data */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Which frame to use as the neutral pose calibration for mono solve (if Enable Neutral Pose Calibration is selected), default to first processed frame. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeutralPoseCalibrationAlpha_MetaData[] = {
		{ "Category", "Visualization" },
		{ "ClampMax", "1.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* Neutral pose calibration alpha parameter, defaults to 1. Changing this will cause a re-bake of Control Rig data */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Neutral pose calibration alpha parameter, defaults to 1. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NeutralPoseCalibrationCurves_MetaData[] = {
		{ "Category", "Visualization" },
		{ "Comment", "/* Set of curve names to apply neutral pose calibration to. Changing this will cause a re-bake of Control Rig data */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Set of curve names to apply neutral pose calibration to. Changing this will cause a re-bake of Control Rig data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultTracker_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Tracker parameters for processing the footage */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Tracker parameters for processing the footage" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultSolver_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Solver parameters for processing the footage */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Solver parameters for processing the footage" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartFrameToProcess_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* The frame to start processing from */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The frame to start processing from" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndFrameToProcess_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* The frame to end processing with */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The frame to end processing with" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SolveType_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Enum to indicate which type of solve to perform */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Enum to indicate which type of solve to perform" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipPreview_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if performance predictive solver preview should be skipped */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if performance predictive solver preview should be skipped" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipFiltering_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if filtering should be skipped */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if filtering should be skipped" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipTongueSolve_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if tongue solving should be skipped */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage || InputType == EDataInputType::MonoFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if tongue solving should be skipped" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipPerVertexSolve_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if per-vertex solve (which is slow to process but gives slightly better animation results) should be skipped */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if per-vertex solve (which is slow to process but gives slightly better animation results) should be skipped" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRealtimeAudio_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if we should use realtime audio solve */" },
		{ "EditCondition", "InputType == EDataInputType::Audio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if we should use realtime audio solve" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDownmixChannels_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Downmix multi channel audio before solving into animation */" },
		{ "EditCondition", "InputType == EDataInputType::Audio && !bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Downmix multi channel audio before solving into animation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioChannelIndex_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "ClampMax", "64" },
		{ "ClampMin", "0" },
		{ "Comment", "/* Specify the audio channel used to solve into animation */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Specify the audio channel used to solve into animation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bGenerateBlinks_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if we should generate blinks */" },
		{ "EditCondition", "InputType == EDataInputType::Audio && !bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if we should generate blinks" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioDrivenAnimationOutputControls_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "DisplayName", "Process Mask" },
		{ "EditCondition", "InputType == EDataInputType::Audio && !bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioDrivenAnimationModels_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* The models to be used by audio driven animation */" },
		{ "DisplayName", "Models" },
		{ "EditCondition", "InputType == EDataInputType::Audio && !bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The models to be used by audio driven animation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FocalLength_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* The estimated focal length of the footage */" },
		{ "EditCondition", "InputType == EDataInputType::MonoFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The estimated focal length of the footage" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHeadStabilization_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Reduces noise in head position and orientation. */" },
		{ "EditCondition", "InputType == EDataInputType::MonoFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Reduces noise in head position and orientation." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MonoSmoothingParams_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Smoothing parameters to use for mono video processing */" },
		{ "DisplayName", "Smoothing" },
		{ "EditCondition", "InputType == EDataInputType::MonoFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Smoothing parameters to use for mono video processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowFramesAsTheyAreProcessed_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Flag indicating if editor updates current frame to show the results as frames are processed */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating if editor updates current frame to show the results as frames are processed" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AudioDrivenAnimationSolveOverrides_MetaData[] = {
		{ "Category", "Processing Parameters" },
		{ "Comment", "/* Settings to change the behavior of the audio driven animation solve */" },
		{ "DisplayName", "Solve Overrides" },
		{ "EditCondition", "InputType == EDataInputType::Audio && !bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ExpandByDefault", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Settings to change the behavior of the audio driven animation solve" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RealtimeAudioMood_MetaData[] = {
		{ "Category", "Processing Parameters|Solve Overrides" },
		{ "Comment", "/* The mood of the realtime audio driven animation solve */" },
		{ "DisplayName", "Mood" },
		{ "EditCondition", "InputType == EDataInputType::Audio && bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The mood of the realtime audio driven animation solve" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RealtimeAudioMoodIntensity_MetaData[] = {
		{ "Category", "Processing Parameters|Solve Overrides" },
		{ "ClampMax", "1.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The mood intensity of the realtime audio driven animation solve */" },
		{ "Delta", "0.010000" },
		{ "DisplayName", "Mood Intensity" },
		{ "EditCondition", "InputType == EDataInputType::Audio && bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The mood intensity of the realtime audio driven animation solve" },
		{ "UIMax", "1.000000" },
		{ "UIMin", "0.000000" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RealtimeAudioLookahead_MetaData[] = {
		{ "Category", "Processing Parameters|Solve Overrides" },
		{ "ClampMax", "240.000000" },
		{ "ClampMin", "80.000000" },
		{ "Comment", "/* The amount of time, in milliseconds, that the audio solver looks ahead into the audio stream to produce the current frame of animation. A larger value will produce higher quality animation but will come at the cost of increased latency. */" },
		{ "Delta", "20.000000" },
		{ "DisplayName", "Lookahead" },
		{ "EditCondition", "InputType == EDataInputType::Audio && bRealtimeAudio" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The amount of time, in milliseconds, that the audio solver looks ahead into the audio stream to produce the current frame of animation. A larger value will produce higher quality animation but will come at the cost of increased latency." },
		{ "UIMax", "240.000000" },
		{ "UIMin", "80.000000" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipDiagnostics_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "Comment", "/* Flag indicating whether processing diagnostics should be calculated during processing */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Flag indicating whether processing diagnostics should be calculated during processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumDepthMapFaceCoverage_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "100.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The minimum percentage of the face region which should have valid depth-map pixels. Below this value a diagnostic warning will be flagged. */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The minimum percentage of the face region which should have valid depth-map pixels. Below this value a diagnostic warning will be flagged." },
		{ "UIMax", "100.000000" },
		{ "UIMin", "0.000000" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumDepthMapFaceWidth_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "10000.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The minimum required width of the face region on the depth-map in pixels. Below this value a diagnostic warning will be flagged. */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The minimum required width of the face region on the depth-map in pixels. Below this value a diagnostic warning will be flagged." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaximumStereoBaselineDifferenceFromIdentity_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "100.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The maximum allowed percentage difference in stereo baseline between Identity and Performance CaptureData camera calibrations. Above this value a diagnostic warning will be flagged. */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The maximum allowed percentage difference in stereo baseline between Identity and Performance CaptureData camera calibrations. Above this value a diagnostic warning will be flagged." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaximumScaleDifferenceFromIdentity_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "100.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The maximum allowed percentage difference in estimated head scale between Identity and Performance. Above this value a diagnostic warning will be flagged. */" },
		{ "EditCondition", "InputType == EDataInputType::DepthFootage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "The maximum allowed percentage difference in estimated head scale between Identity and Performance. Above this value a diagnostic warning will be flagged." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UserExcludedFrames_MetaData[] = {
		{ "Category", "Excluded frames" },
		{ "Comment", "/* Frames that the user has identified which are to be excluded from the processing, eg part of the footage where the face goes out of frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Frames that the user has identified which are to be excluded from the processing, eg part of the footage where the face goes out of frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProcessingExcludedFrames_MetaData[] = {
		{ "Category", "Excluded frames" },
		{ "Comment", "/* Frames that the processing has identified as producing bad results and should not be exported */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Frames that the processing has identified as producing bad results and should not be exported" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewportSettings_MetaData[] = {
		{ "Comment", "/** Stores the viewport settings used in the Performance asset editor */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Stores the viewport settings used in the Performance asset editor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthMapDiagnosticResults_MetaData[] = {
		{ "Comment", "// Outputs\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
		{ "ToolTip", "Outputs" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ScaleEstimate_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContourTrackingResults_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AnimationData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverrideVisualizationMesh_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanPerformance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformance constinit property declarations ********************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnProcessingFinishedDynamic;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InputType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InputType;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FootageCaptureData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Audio;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CaptureDataConfig;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TimecodeAlignment_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TimecodeAlignment;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Identity;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ControlRig;
	static const UECodeGen_Private::FClassPropertyParams NewProp_ControlRigClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_VisualizationMesh;
	static const UECodeGen_Private::FBytePropertyParams NewProp_HeadMovementMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_HeadMovementMode;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_HeadMovementReferenceFrame;
	static void NewProp_bAutoChooseHeadMovementReferenceFrame_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoChooseHeadMovementReferenceFrame;
	static const UECodeGen_Private::FIntPropertyParams NewProp_HeadMovementReferenceFrameCalculated;
	static void NewProp_bNeutralPoseCalibrationEnabled_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bNeutralPoseCalibrationEnabled;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_NeutralPoseCalibrationFrame;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_NeutralPoseCalibrationAlpha;
	static const UECodeGen_Private::FNamePropertyParams NewProp_NeutralPoseCalibrationCurves_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_NeutralPoseCalibrationCurves;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultTracker;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultSolver;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_StartFrameToProcess;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_EndFrameToProcess;
	static const UECodeGen_Private::FBytePropertyParams NewProp_SolveType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_SolveType;
	static void NewProp_bSkipPreview_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipPreview;
	static void NewProp_bSkipFiltering_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipFiltering;
	static void NewProp_bSkipTongueSolve_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipTongueSolve;
	static void NewProp_bSkipPerVertexSolve_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipPerVertexSolve;
	static void NewProp_bRealtimeAudio_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRealtimeAudio;
	static void NewProp_bDownmixChannels_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDownmixChannels;
	static const UECodeGen_Private::FUInt32PropertyParams NewProp_AudioChannelIndex;
	static void NewProp_bGenerateBlinks_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bGenerateBlinks;
	static const UECodeGen_Private::FBytePropertyParams NewProp_AudioDrivenAnimationOutputControls_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_AudioDrivenAnimationOutputControls;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AudioDrivenAnimationModels;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FocalLength;
	static void NewProp_bHeadStabilization_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHeadStabilization;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MonoSmoothingParams;
	static void NewProp_bShowFramesAsTheyAreProcessed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowFramesAsTheyAreProcessed;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AudioDrivenAnimationSolveOverrides;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RealtimeAudioMood_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_RealtimeAudioMood;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RealtimeAudioMoodIntensity;
	static const UECodeGen_Private::FIntPropertyParams NewProp_RealtimeAudioLookahead;
	static void NewProp_bSkipDiagnostics_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipDiagnostics;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinimumDepthMapFaceCoverage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinimumDepthMapFaceWidth;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaximumStereoBaselineDifferenceFromIdentity;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaximumScaleDifferenceFromIdentity;
	static const UECodeGen_Private::FStructPropertyParams NewProp_UserExcludedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_UserExcludedFrames;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ProcessingExcludedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ProcessingExcludedFrames;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewportSettings;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthMapDiagnosticResults_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DepthMapDiagnosticResults;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ScaleEstimate;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ContourTrackingResults_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ContourTrackingResults;
	static const UECodeGen_Private::FStructPropertyParams NewProp_AnimationData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_AnimationData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OverrideVisualizationMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformance constinit property declarations **********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CancelPipeline"), .Pointer = &UMetaHumanPerformance::execCancelPipeline },
		{ .NameUTF8 = UTF8TEXT("CanExportAnimation"), .Pointer = &UMetaHumanPerformance::execCanExportAnimation },
		{ .NameUTF8 = UTF8TEXT("CanProcess"), .Pointer = &UMetaHumanPerformance::execCanProcess },
		{ .NameUTF8 = UTF8TEXT("ContainsAnimationData"), .Pointer = &UMetaHumanPerformance::execContainsAnimationData },
		{ .NameUTF8 = UTF8TEXT("DiagnosticsIndicatesProcessingIssue"), .Pointer = &UMetaHumanPerformance::execDiagnosticsIndicatesProcessingIssue },
		{ .NameUTF8 = UTF8TEXT("ExportAnimation"), .Pointer = &UMetaHumanPerformance::execExportAnimation },
		{ .NameUTF8 = UTF8TEXT("GetAnimationData"), .Pointer = &UMetaHumanPerformance::execGetAnimationData },
		{ .NameUTF8 = UTF8TEXT("GetNumberOfProcessedFrames"), .Pointer = &UMetaHumanPerformance::execGetNumberOfProcessedFrames },
		{ .NameUTF8 = UTF8TEXT("IsProcessing"), .Pointer = &UMetaHumanPerformance::execIsProcessing },
		{ .NameUTF8 = UTF8TEXT("SetBlockingProcessing"), .Pointer = &UMetaHumanPerformance::execSetBlockingProcessing },
		{ .NameUTF8 = UTF8TEXT("StartPipeline"), .Pointer = &UMetaHumanPerformance::execStartPipeline },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanPerformance_CancelPipeline, "CancelPipeline" }, // 1945565688
		{ &Z_Construct_UFunction_UMetaHumanPerformance_CanExportAnimation, "CanExportAnimation" }, // 1132660234
		{ &Z_Construct_UFunction_UMetaHumanPerformance_CanProcess, "CanProcess" }, // 259370462
		{ &Z_Construct_UFunction_UMetaHumanPerformance_ContainsAnimationData, "ContainsAnimationData" }, // 3369219954
		{ &Z_Construct_UFunction_UMetaHumanPerformance_DiagnosticsIndicatesProcessingIssue, "DiagnosticsIndicatesProcessingIssue" }, // 3454020632
		{ &Z_Construct_UFunction_UMetaHumanPerformance_ExportAnimation, "ExportAnimation" }, // 1179494179
		{ &Z_Construct_UFunction_UMetaHumanPerformance_GetAnimationData, "GetAnimationData" }, // 3922288610
		{ &Z_Construct_UFunction_UMetaHumanPerformance_GetNumberOfProcessedFrames, "GetNumberOfProcessedFrames" }, // 3309887478
		{ &Z_Construct_UFunction_UMetaHumanPerformance_IsProcessing, "IsProcessing" }, // 2579854885
		{ &Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature, "OnProcessingFinishedDynamic__DelegateSignature" }, // 1501622450
		{ &Z_Construct_UFunction_UMetaHumanPerformance_SetBlockingProcessing, "SetBlockingProcessing" }, // 893123637
		{ &Z_Construct_UFunction_UMetaHumanPerformance_StartPipeline, "StartPipeline" }, // 3143260700
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformance>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformance_Statics

// ********** Begin Class UMetaHumanPerformance Property Definitions *******************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_OnProcessingFinishedDynamic = { "OnProcessingFinishedDynamic", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, OnProcessingFinishedDynamic), Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnProcessingFinishedDynamic_MetaData), NewProp_OnProcessingFinishedDynamic_MetaData) }; // 1501622450
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_InputType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_InputType = { "InputType", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, InputType), Z_Construct_UEnum_MetaHumanPerformance_EDataInputType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InputType_MetaData), NewProp_InputType_MetaData) }; // 1688119786
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_FootageCaptureData = { "FootageCaptureData", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, FootageCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FootageCaptureData_MetaData), NewProp_FootageCaptureData_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Audio = { "Audio", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, Audio), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Audio_MetaData), NewProp_Audio_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_CaptureDataConfig = { "CaptureDataConfig", nullptr, (EPropertyFlags)0x0010000000022001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, CaptureDataConfig), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureDataConfig_MetaData), NewProp_CaptureDataConfig_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, Camera), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_TimecodeAlignment_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_TimecodeAlignment = { "TimecodeAlignment", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, TimecodeAlignment), Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimecodeAlignment_MetaData), NewProp_TimecodeAlignment_MetaData) }; // 4230368410
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Identity = { "Identity", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, Identity), Z_Construct_UClass_UMetaHumanIdentity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Identity_MetaData), NewProp_Identity_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ControlRig = { "ControlRig", nullptr, (EPropertyFlags)0x0114000020000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ControlRig_DEPRECATED), Z_Construct_UClass_UControlRigBlueprint_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlRig_MetaData), NewProp_ControlRig_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ControlRigClass = { "ControlRigClass", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ControlRigClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UControlRig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlRigClass_MetaData), NewProp_ControlRigClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_VisualizationMesh = { "VisualizationMesh", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, VisualizationMesh), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VisualizationMesh_MetaData), NewProp_VisualizationMesh_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementMode = { "HeadMovementMode", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, HeadMovementMode), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceHeadMovementMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeadMovementMode_MetaData), NewProp_HeadMovementMode_MetaData) }; // 2906339688
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementReferenceFrame = { "HeadMovementReferenceFrame", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, HeadMovementReferenceFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeadMovementReferenceFrame_MetaData), NewProp_HeadMovementReferenceFrame_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bAutoChooseHeadMovementReferenceFrame_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bAutoChooseHeadMovementReferenceFrame = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bAutoChooseHeadMovementReferenceFrame = { "bAutoChooseHeadMovementReferenceFrame", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bAutoChooseHeadMovementReferenceFrame_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoChooseHeadMovementReferenceFrame_MetaData), NewProp_bAutoChooseHeadMovementReferenceFrame_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementReferenceFrameCalculated = { "HeadMovementReferenceFrameCalculated", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, HeadMovementReferenceFrameCalculated), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeadMovementReferenceFrameCalculated_MetaData), NewProp_HeadMovementReferenceFrameCalculated_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bNeutralPoseCalibrationEnabled_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bNeutralPoseCalibrationEnabled = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bNeutralPoseCalibrationEnabled = { "bNeutralPoseCalibrationEnabled", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bNeutralPoseCalibrationEnabled_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bNeutralPoseCalibrationEnabled_MetaData), NewProp_bNeutralPoseCalibrationEnabled_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationFrame = { "NeutralPoseCalibrationFrame", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, NeutralPoseCalibrationFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeutralPoseCalibrationFrame_MetaData), NewProp_NeutralPoseCalibrationFrame_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationAlpha = { "NeutralPoseCalibrationAlpha", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, NeutralPoseCalibrationAlpha), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeutralPoseCalibrationAlpha_MetaData), NewProp_NeutralPoseCalibrationAlpha_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationCurves_Inner = { "NeutralPoseCalibrationCurves", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationCurves = { "NeutralPoseCalibrationCurves", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, NeutralPoseCalibrationCurves), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NeutralPoseCalibrationCurves_MetaData), NewProp_NeutralPoseCalibrationCurves_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DefaultTracker = { "DefaultTracker", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, DefaultTracker), Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultTracker_MetaData), NewProp_DefaultTracker_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DefaultSolver = { "DefaultSolver", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, DefaultSolver), Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultSolver_MetaData), NewProp_DefaultSolver_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_StartFrameToProcess = { "StartFrameToProcess", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, StartFrameToProcess), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartFrameToProcess_MetaData), NewProp_StartFrameToProcess_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_EndFrameToProcess = { "EndFrameToProcess", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, EndFrameToProcess), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndFrameToProcess_MetaData), NewProp_EndFrameToProcess_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_SolveType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_SolveType = { "SolveType", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, SolveType), Z_Construct_UEnum_MetaHumanPerformance_ESolveType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SolveType_MetaData), NewProp_SolveType_MetaData) }; // 4138915708
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPreview_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bSkipPreview = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPreview = { "bSkipPreview", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPreview_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipPreview_MetaData), NewProp_bSkipPreview_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipFiltering_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bSkipFiltering = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipFiltering = { "bSkipFiltering", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipFiltering_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipFiltering_MetaData), NewProp_bSkipFiltering_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipTongueSolve_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bSkipTongueSolve = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipTongueSolve = { "bSkipTongueSolve", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipTongueSolve_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipTongueSolve_MetaData), NewProp_bSkipTongueSolve_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPerVertexSolve_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bSkipPerVertexSolve = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPerVertexSolve = { "bSkipPerVertexSolve", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPerVertexSolve_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipPerVertexSolve_MetaData), NewProp_bSkipPerVertexSolve_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bRealtimeAudio_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bRealtimeAudio = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bRealtimeAudio = { "bRealtimeAudio", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bRealtimeAudio_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRealtimeAudio_MetaData), NewProp_bRealtimeAudio_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bDownmixChannels_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bDownmixChannels = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bDownmixChannels = { "bDownmixChannels", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bDownmixChannels_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDownmixChannels_MetaData), NewProp_bDownmixChannels_MetaData) };
const UECodeGen_Private::FUInt32PropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioChannelIndex = { "AudioChannelIndex", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt32, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, AudioChannelIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioChannelIndex_MetaData), NewProp_AudioChannelIndex_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bGenerateBlinks_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bGenerateBlinks = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bGenerateBlinks = { "bGenerateBlinks", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bGenerateBlinks_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bGenerateBlinks_MetaData), NewProp_bGenerateBlinks_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationOutputControls_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationOutputControls = { "AudioDrivenAnimationOutputControls", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, AudioDrivenAnimationOutputControls), Z_Construct_UEnum_MetaHumanSpeech2Face_EAudioDrivenAnimationOutputControls, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioDrivenAnimationOutputControls_MetaData), NewProp_AudioDrivenAnimationOutputControls_MetaData) }; // 457740282
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationModels = { "AudioDrivenAnimationModels", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, AudioDrivenAnimationModels), Z_Construct_UScriptStruct_FAudioDrivenAnimationModels, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioDrivenAnimationModels_MetaData), NewProp_AudioDrivenAnimationModels_MetaData) }; // 1507130355
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_FocalLength = { "FocalLength", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, FocalLength), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FocalLength_MetaData), NewProp_FocalLength_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bHeadStabilization_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bHeadStabilization = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bHeadStabilization = { "bHeadStabilization", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bHeadStabilization_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHeadStabilization_MetaData), NewProp_bHeadStabilization_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MonoSmoothingParams = { "MonoSmoothingParams", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, MonoSmoothingParams), Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MonoSmoothingParams_MetaData), NewProp_MonoSmoothingParams_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bShowFramesAsTheyAreProcessed_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bShowFramesAsTheyAreProcessed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bShowFramesAsTheyAreProcessed = { "bShowFramesAsTheyAreProcessed", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bShowFramesAsTheyAreProcessed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowFramesAsTheyAreProcessed_MetaData), NewProp_bShowFramesAsTheyAreProcessed_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationSolveOverrides = { "AudioDrivenAnimationSolveOverrides", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, AudioDrivenAnimationSolveOverrides), Z_Construct_UScriptStruct_FAudioDrivenAnimationSolveOverrides, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AudioDrivenAnimationSolveOverrides_MetaData), NewProp_AudioDrivenAnimationSolveOverrides_MetaData) }; // 4259529319
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMood_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMood = { "RealtimeAudioMood", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, RealtimeAudioMood), Z_Construct_UEnum_MetaHumanCoreTech_EAudioDrivenAnimationMood, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RealtimeAudioMood_MetaData), NewProp_RealtimeAudioMood_MetaData) }; // 134343248
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMoodIntensity = { "RealtimeAudioMoodIntensity", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, RealtimeAudioMoodIntensity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RealtimeAudioMoodIntensity_MetaData), NewProp_RealtimeAudioMoodIntensity_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioLookahead = { "RealtimeAudioLookahead", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, RealtimeAudioLookahead), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RealtimeAudioLookahead_MetaData), NewProp_RealtimeAudioLookahead_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipDiagnostics_SetBit(void* Obj)
{
	((UMetaHumanPerformance*)Obj)->bSkipDiagnostics = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipDiagnostics = { "bSkipDiagnostics", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanPerformance), &Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipDiagnostics_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipDiagnostics_MetaData), NewProp_bSkipDiagnostics_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MinimumDepthMapFaceCoverage = { "MinimumDepthMapFaceCoverage", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, MinimumDepthMapFaceCoverage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumDepthMapFaceCoverage_MetaData), NewProp_MinimumDepthMapFaceCoverage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MinimumDepthMapFaceWidth = { "MinimumDepthMapFaceWidth", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, MinimumDepthMapFaceWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumDepthMapFaceWidth_MetaData), NewProp_MinimumDepthMapFaceWidth_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MaximumStereoBaselineDifferenceFromIdentity = { "MaximumStereoBaselineDifferenceFromIdentity", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, MaximumStereoBaselineDifferenceFromIdentity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaximumStereoBaselineDifferenceFromIdentity_MetaData), NewProp_MaximumStereoBaselineDifferenceFromIdentity_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MaximumScaleDifferenceFromIdentity = { "MaximumScaleDifferenceFromIdentity", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, MaximumScaleDifferenceFromIdentity), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaximumScaleDifferenceFromIdentity_MetaData), NewProp_MaximumScaleDifferenceFromIdentity_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_UserExcludedFrames_Inner = { "UserExcludedFrames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameRange, METADATA_PARAMS(0, nullptr) }; // 3074379050
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_UserExcludedFrames = { "UserExcludedFrames", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, UserExcludedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UserExcludedFrames_MetaData), NewProp_UserExcludedFrames_MetaData) }; // 3074379050
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ProcessingExcludedFrames_Inner = { "ProcessingExcludedFrames", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameRange, METADATA_PARAMS(0, nullptr) }; // 3074379050
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ProcessingExcludedFrames = { "ProcessingExcludedFrames", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ProcessingExcludedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProcessingExcludedFrames_MetaData), NewProp_ProcessingExcludedFrames_MetaData) }; // 3074379050
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ViewportSettings = { "ViewportSettings", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ViewportSettings), Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewportSettings_MetaData), NewProp_ViewportSettings_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DepthMapDiagnosticResults_Inner = { "DepthMapDiagnosticResults", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult, METADATA_PARAMS(0, nullptr) }; // 1582500040
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DepthMapDiagnosticResults = { "DepthMapDiagnosticResults", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, DepthMapDiagnosticResults), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthMapDiagnosticResults_MetaData), NewProp_DepthMapDiagnosticResults_MetaData) }; // 1582500040
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ScaleEstimate = { "ScaleEstimate", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ScaleEstimate), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ScaleEstimate_MetaData), NewProp_ScaleEstimate_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ContourTrackingResults_Inner = { "ContourTrackingResults", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameTrackingContourData, METADATA_PARAMS(0, nullptr) }; // 3105026400
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ContourTrackingResults = { "ContourTrackingResults", nullptr, (EPropertyFlags)0x0040000020000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, ContourTrackingResults_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContourTrackingResults_MetaData), NewProp_ContourTrackingResults_MetaData) }; // 3105026400
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AnimationData_Inner = { "AnimationData", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FFrameAnimationData, METADATA_PARAMS(0, nullptr) }; // 760064222
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AnimationData = { "AnimationData", nullptr, (EPropertyFlags)0x0040000020000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, AnimationData_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AnimationData_MetaData), NewProp_AnimationData_MetaData) }; // 760064222
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_OverrideVisualizationMesh = { "OverrideVisualizationMesh", nullptr, (EPropertyFlags)0x0144000020000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformance, OverrideVisualizationMesh_DEPRECATED), Z_Construct_UClass_USkeletalMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverrideVisualizationMesh_MetaData), NewProp_OverrideVisualizationMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_OnProcessingFinishedDynamic,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_InputType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_InputType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_FootageCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Audio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_CaptureDataConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Camera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_TimecodeAlignment_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_TimecodeAlignment,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_Identity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ControlRig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ControlRigClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_VisualizationMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementReferenceFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bAutoChooseHeadMovementReferenceFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_HeadMovementReferenceFrameCalculated,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bNeutralPoseCalibrationEnabled,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationAlpha,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationCurves_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_NeutralPoseCalibrationCurves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DefaultTracker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DefaultSolver,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_StartFrameToProcess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_EndFrameToProcess,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_SolveType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_SolveType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPreview,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipFiltering,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipTongueSolve,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipPerVertexSolve,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bRealtimeAudio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bDownmixChannels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioChannelIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bGenerateBlinks,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationOutputControls_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationOutputControls,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationModels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_FocalLength,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bHeadStabilization,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MonoSmoothingParams,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bShowFramesAsTheyAreProcessed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AudioDrivenAnimationSolveOverrides,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMood_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMood,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioMoodIntensity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_RealtimeAudioLookahead,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_bSkipDiagnostics,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MinimumDepthMapFaceCoverage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MinimumDepthMapFaceWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MaximumStereoBaselineDifferenceFromIdentity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_MaximumScaleDifferenceFromIdentity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_UserExcludedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_UserExcludedFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ProcessingExcludedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ProcessingExcludedFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ViewportSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DepthMapDiagnosticResults_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_DepthMapDiagnosticResults,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ScaleEstimate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ContourTrackingResults_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_ContourTrackingResults,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AnimationData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_AnimationData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformance_Statics::NewProp_OverrideVisualizationMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformance_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformance Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UMetaHumanPerformance_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformance_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformance_Statics::ClassParams = {
	&UMetaHumanPerformance::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanPerformance_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformance_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformance_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformance_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformance::StaticRegisterNativesUMetaHumanPerformance()
{
	UClass* Class = UMetaHumanPerformance::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanPerformance_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanPerformance()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformance.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformance.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformance_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformance.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformance);
UMetaHumanPerformance::~UMetaHumanPerformance() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(UMetaHumanPerformance)
// ********** End Class UMetaHumanPerformance ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EDataInputType_StaticEnum, TEXT("EDataInputType"), &Z_Registration_Info_UEnum_EDataInputType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1688119786U) },
		{ ESolveType_StaticEnum, TEXT("ESolveType"), &Z_Registration_Info_UEnum_ESolveType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4138915708U) },
		{ EPerformanceHeadMovementMode_StaticEnum, TEXT("EPerformanceHeadMovementMode"), &Z_Registration_Info_UEnum_EPerformanceHeadMovementMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2906339688U) },
		{ EStartPipelineErrorType_StaticEnum, TEXT("EStartPipelineErrorType"), &Z_Registration_Info_UEnum_EStartPipelineErrorType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 993308851U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformance, UMetaHumanPerformance::StaticClass, TEXT("UMetaHumanPerformance"), &Z_Registration_Info_UClass_UMetaHumanPerformance, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformance), 222106184U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_1374011651{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformance_h__Script_MetaHumanPerformance_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
