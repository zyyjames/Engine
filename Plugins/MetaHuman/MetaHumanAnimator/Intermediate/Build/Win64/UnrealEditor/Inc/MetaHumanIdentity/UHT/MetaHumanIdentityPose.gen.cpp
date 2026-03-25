// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityPose.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityPose() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCaptureData_NoRegister();
CAPTUREDATACORE_API UEnum* Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment();
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
METAHUMANFACECONTOURTRACKER_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPose();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EIdentityPoseType *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EIdentityPoseType;
static UEnum* EIdentityPoseType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EIdentityPoseType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EIdentityPoseType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("EIdentityPoseType"));
	}
	return Z_Registration_Info_UEnum_EIdentityPoseType.OuterSingleton;
}
template<> METAHUMANIDENTITY_NON_ATTRIBUTED_API UEnum* StaticEnum<EIdentityPoseType>()
{
	return EIdentityPoseType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Count.Hidden", "" },
		{ "Count.Name", "EIdentityPoseType::Count" },
		{ "Custom.Name", "EIdentityPoseType::Custom" },
		{ "Invalid.Name", "EIdentityPoseType::Invalid" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "Neutral.Name", "EIdentityPoseType::Neutral" },
		{ "Teeth.Name", "EIdentityPoseType::Teeth" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EIdentityPoseType::Invalid", (int64)EIdentityPoseType::Invalid },
		{ "EIdentityPoseType::Neutral", (int64)EIdentityPoseType::Neutral },
		{ "EIdentityPoseType::Teeth", (int64)EIdentityPoseType::Teeth },
		{ "EIdentityPoseType::Custom", (int64)EIdentityPoseType::Custom },
		{ "EIdentityPoseType::Count", (int64)EIdentityPoseType::Count },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	"EIdentityPoseType",
	"EIdentityPoseType",
	Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType()
{
	if (!Z_Registration_Info_UEnum_EIdentityPoseType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EIdentityPoseType.InnerSingleton, Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EIdentityPoseType.InnerSingleton;
}
// ********** End Enum EIdentityPoseType ***********************************************************

// ********** Begin Class UMetaHumanIdentityPose Function AddNewPromotedFrame **********************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics
{
	struct MetaHumanIdentityPose_eventAddNewPromotedFrame_Parms
	{
		int32 OutPromotedFrameIndex;
		UMetaHumanIdentityPromotedFrame* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Frame Promotion" },
		{ "Comment", "/**\n\x09 * @brief Creates a new promoted frame suitable for this pose.\n\x09 *\x09The type of the promoted frame will be based on PromotedFrameClass.\n\x09 *\x09It also sets the default tracker for the frame to be the same as DefaultTracker.\n\x09 *\n\x09 * @param OutPromotedFrameIndex The index of the newly created promoted frame in the internal array\n\x09 * @return A new UMetaHumanIdentityPromotedFrame based on PromotedFrameClass\n\x09 */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "@brief Creates a new promoted frame suitable for this pose.\n     The type of the promoted frame will be based on PromotedFrameClass.\n     It also sets the default tracker for the frame to be the same as DefaultTracker.\n\n@param OutPromotedFrameIndex The index of the newly created promoted frame in the internal array\n@return A new UMetaHumanIdentityPromotedFrame based on PromotedFrameClass" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddNewPromotedFrame constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_OutPromotedFrameIndex;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddNewPromotedFrame constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddNewPromotedFrame Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::NewProp_OutPromotedFrameIndex = { "OutPromotedFrameIndex", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPose_eventAddNewPromotedFrame_Parms, OutPromotedFrameIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPose_eventAddNewPromotedFrame_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::NewProp_OutPromotedFrameIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::PropPointers) < 2048);
// ********** End Function AddNewPromotedFrame Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "AddNewPromotedFrame", 	Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::MetaHumanIdentityPose_eventAddNewPromotedFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::MetaHumanIdentityPose_eventAddNewPromotedFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execAddNewPromotedFrame)
{
	P_GET_PROPERTY_REF(FIntProperty,Z_Param_Out_OutPromotedFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanIdentityPromotedFrame**)Z_Param__Result=P_THIS->AddNewPromotedFrame(Z_Param_Out_OutPromotedFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function AddNewPromotedFrame ************************

// ********** Begin Class UMetaHumanIdentityPose Function GetCaptureData ***************************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics
{
	struct MetaHumanIdentityPose_eventGetCaptureData_Parms
	{
		UCaptureData* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Target" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetCaptureData constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetCaptureData constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetCaptureData Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPose_eventGetCaptureData_Parms, ReturnValue), Z_Construct_UClass_UCaptureData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::PropPointers) < 2048);
// ********** End Function GetCaptureData Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "GetCaptureData", 	Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::MetaHumanIdentityPose_eventGetCaptureData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::MetaHumanIdentityPose_eventGetCaptureData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execGetCaptureData)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UCaptureData**)Z_Param__Result=P_THIS->GetCaptureData();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function GetCaptureData *****************************

// ********** Begin Class UMetaHumanIdentityPose Function IsCaptureDataValid ***********************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics
{
	struct MetaHumanIdentityPose_eventIsCaptureDataValid_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Target" },
		{ "Comment", "/** Returns true if the capture is initialized */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Returns true if the capture is initialized" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsCaptureDataValid constinit property declarations ********************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsCaptureDataValid constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsCaptureDataValid Property Definitions *******************************
void Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPose_eventIsCaptureDataValid_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPose_eventIsCaptureDataValid_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::PropPointers) < 2048);
// ********** End Function IsCaptureDataValid Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "IsCaptureDataValid", 	Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::MetaHumanIdentityPose_eventIsCaptureDataValid_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::MetaHumanIdentityPose_eventIsCaptureDataValid_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execIsCaptureDataValid)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsCaptureDataValid();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function IsCaptureDataValid *************************

// ********** Begin Class UMetaHumanIdentityPose Function LoadDefaultTracker ***********************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Trackers" },
		{ "Comment", "/** Sets the default tracker based on the PoseType. Only changes it DefaultTracker is not currently set */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Sets the default tracker based on the PoseType. Only changes it DefaultTracker is not currently set" },
	};
#endif // WITH_METADATA

// ********** Begin Function LoadDefaultTracker constinit property declarations ********************
// ********** End Function LoadDefaultTracker constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "LoadDefaultTracker", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execLoadDefaultTracker)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LoadDefaultTracker();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function LoadDefaultTracker *************************

// ********** Begin Class UMetaHumanIdentityPose Function RemovePromotedFrame **********************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics
{
	struct MetaHumanIdentityPose_eventRemovePromotedFrame_Parms
	{
		UMetaHumanIdentityPromotedFrame* InPromotedFrame;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Frame Promotion" },
		{ "Comment", "/** Removes the given promoted frame from this pose */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Removes the given promoted frame from this pose" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemovePromotedFrame constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPromotedFrame;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemovePromotedFrame constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemovePromotedFrame Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::NewProp_InPromotedFrame = { "InPromotedFrame", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPose_eventRemovePromotedFrame_Parms, InPromotedFrame), Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::NewProp_InPromotedFrame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::PropPointers) < 2048);
// ********** End Function RemovePromotedFrame Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "RemovePromotedFrame", 	Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::MetaHumanIdentityPose_eventRemovePromotedFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::MetaHumanIdentityPose_eventRemovePromotedFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execRemovePromotedFrame)
{
	P_GET_OBJECT(UMetaHumanIdentityPromotedFrame,Z_Param_InPromotedFrame);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RemovePromotedFrame(Z_Param_InPromotedFrame);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function RemovePromotedFrame ************************

// ********** Begin Class UMetaHumanIdentityPose Function SetCaptureData ***************************
struct Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics
{
	struct MetaHumanIdentityPose_eventSetCaptureData_Parms
	{
		UCaptureData* InCaptureData;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Target" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetCaptureData constinit property declarations ************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCaptureData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetCaptureData constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetCaptureData Property Definitions ***********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::NewProp_InCaptureData = { "InCaptureData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPose_eventSetCaptureData_Parms, InCaptureData), Z_Construct_UClass_UCaptureData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::NewProp_InCaptureData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::PropPointers) < 2048);
// ********** End Function SetCaptureData Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPose, nullptr, "SetCaptureData", 	Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::MetaHumanIdentityPose_eventSetCaptureData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::MetaHumanIdentityPose_eventSetCaptureData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPose::execSetCaptureData)
{
	P_GET_OBJECT(UCaptureData,Z_Param_InCaptureData);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetCaptureData(Z_Param_InCaptureData);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPose Function SetCaptureData *****************************

// ********** Begin Class UMetaHumanIdentityPose ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityPose;
UClass* UMetaHumanIdentityPose::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityPose;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPose.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityPose"),
			Z_Registration_Info_UClass_UMetaHumanIdentityPose.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityPose,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityPose.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister()
{
	return UMetaHumanIdentityPose::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityPose_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * A Pose describes the appearance of the MetaHuman Identity in some way. It could be a mesh or footage showing the\n * Identity's teeth or its neutral expression.\n */" },
		{ "HideCategories", "Preview" },
		{ "IncludePath", "MetaHumanIdentityPose.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "A Pose describes the appearance of the MetaHuman Identity in some way. It could be a mesh or footage showing the\nIdentity's teeth or its neutral expression." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PoseName_MetaData[] = {
		{ "Category", "Pose" },
		{ "Comment", "/** The display name of the pose. This can be edited for custom poses */" },
		{ "EditCondition", "PoseType == EIdentityPoseType::Custom" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The display name of the pose. This can be edited for custom poses" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PoseType_MetaData[] = {
		{ "Category", "Pose" },
		{ "Comment", "/** The type this pose represents */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The type this pose represents" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bFitEyes_MetaData[] = {
		{ "Category", "Pose" },
		{ "Comment", "/** Whether or not to use the data driven approach to fit the eyes in the template mesh */" },
		{ "DisplayName", "Use Data Driven Eyes" },
		{ "EditCondition", "PoseType == EIdentityPoseType::Neutral" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Whether or not to use the data driven approach to fit the eyes in the template mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PoseTransform_MetaData[] = {
		{ "Category", "Pose" },
		{ "Comment", "/** The transform for the pose if changed in the viewport */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The transform for the pose if changed in the viewport" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultTracker_MetaData[] = {
		{ "Category", "Trackers" },
		{ "Comment", "/** The default tracker that should be used for tracking a Promoted Frame of this pose. This can still be customized in a per-frame basis */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The default tracker that should be used for tracking a Promoted Frame of this pose. This can still be customized in a per-frame basis" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromotedFrameClass_MetaData[] = {
		{ "Category", "Frame Promotion" },
		{ "Comment", "/** The class the defines the Promoted Frame type for this pose */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The class the defines the Promoted Frame type for this pose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromotedFrames_Inner_MetaData[] = {
		{ "Category", "Frame Promotion" },
		{ "Comment", "/** The array of Promoted Frames for this pose */" },
		{ "EditFixedOrder", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The array of Promoted Frames for this pose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromotedFrames_MetaData[] = {
		{ "Category", "Frame Promotion" },
		{ "Comment", "/** The array of Promoted Frames for this pose */" },
		{ "EditFixedOrder", "" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The array of Promoted Frames for this pose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureDataSceneComponent_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** The scene component that represents the capture data for this pose */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "The scene component that represents the capture data for this pose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ManualTeethDepthOffset_MetaData[] = {
		{ "Category", "Pose" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "-1.0" },
		{ "DisplayName", "Manual Teeth Depth Offset" },
		{ "EditCondition", "PoseType == EIdentityPoseType::Teeth" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Unit: cm" },
		{ "UIMax", "1.0" },
		{ "UIMin", "-1.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureData_MetaData[] = {
		{ "Category", "Target" },
		{ "Comment", "/** Source data for this pose, this could be a mesh or footage */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Source data for this pose, this could be a mesh or footage" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureDataConfig_MetaData[] = {
		{ "Category", "Target" },
		{ "Comment", "/** Display name of the config to use with the capture data */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Display name of the config to use with the capture data" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "Target" },
		{ "Comment", "/** Name of camera (view) in the footage capture data to use for display and processing */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Name of camera (view) in the footage capture data to use for display and processing" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimecodeAlignment_MetaData[] = {
		{ "Category", "Target" },
		{ "Comment", "/** Controls alignment of media tracks via their timecode */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityPose.h" },
		{ "ToolTip", "Controls alignment of media tracks via their timecode" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityPose constinit property declarations *******************
	static const UECodeGen_Private::FTextPropertyParams NewProp_PoseName;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PoseType;
	static void NewProp_bFitEyes_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFitEyes;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PoseTransform;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultTracker;
	static const UECodeGen_Private::FClassPropertyParams NewProp_PromotedFrameClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PromotedFrames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PromotedFrames;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CaptureDataSceneComponent;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ManualTeethDepthOffset;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CaptureData;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CaptureDataConfig;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TimecodeAlignment_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TimecodeAlignment;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityPose constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddNewPromotedFrame"), .Pointer = &UMetaHumanIdentityPose::execAddNewPromotedFrame },
		{ .NameUTF8 = UTF8TEXT("GetCaptureData"), .Pointer = &UMetaHumanIdentityPose::execGetCaptureData },
		{ .NameUTF8 = UTF8TEXT("IsCaptureDataValid"), .Pointer = &UMetaHumanIdentityPose::execIsCaptureDataValid },
		{ .NameUTF8 = UTF8TEXT("LoadDefaultTracker"), .Pointer = &UMetaHumanIdentityPose::execLoadDefaultTracker },
		{ .NameUTF8 = UTF8TEXT("RemovePromotedFrame"), .Pointer = &UMetaHumanIdentityPose::execRemovePromotedFrame },
		{ .NameUTF8 = UTF8TEXT("SetCaptureData"), .Pointer = &UMetaHumanIdentityPose::execSetCaptureData },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_AddNewPromotedFrame, "AddNewPromotedFrame" }, // 95149970
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_GetCaptureData, "GetCaptureData" }, // 2950874142
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_IsCaptureDataValid, "IsCaptureDataValid" }, // 231525121
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_LoadDefaultTracker, "LoadDefaultTracker" }, // 953475297
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_RemovePromotedFrame, "RemovePromotedFrame" }, // 2166287143
		{ &Z_Construct_UFunction_UMetaHumanIdentityPose_SetCaptureData, "SetCaptureData" }, // 4283002593
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityPose>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityPose_Statics

// ********** Begin Class UMetaHumanIdentityPose Property Definitions ******************************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseName = { "PoseName", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, PoseName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PoseName_MetaData), NewProp_PoseName_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseType = { "PoseType", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, PoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PoseType_MetaData), NewProp_PoseType_MetaData) }; // 2692847352
void Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_bFitEyes_SetBit(void* Obj)
{
	((UMetaHumanIdentityPose*)Obj)->bFitEyes = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_bFitEyes = { "bFitEyes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanIdentityPose), &Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_bFitEyes_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bFitEyes_MetaData), NewProp_bFitEyes_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseTransform = { "PoseTransform", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, PoseTransform), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PoseTransform_MetaData), NewProp_PoseTransform_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_DefaultTracker = { "DefaultTracker", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, DefaultTracker), Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultTracker_MetaData), NewProp_DefaultTracker_MetaData) };
const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrameClass = { "PromotedFrameClass", nullptr, (EPropertyFlags)0x0014000000020015, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, PromotedFrameClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromotedFrameClass_MetaData), NewProp_PromotedFrameClass_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrames_Inner = { "PromotedFrames", nullptr, (EPropertyFlags)0x01060000000a0008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromotedFrames_Inner_MetaData), NewProp_PromotedFrames_Inner_MetaData) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrames = { "PromotedFrames", nullptr, (EPropertyFlags)0x011400800002001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, PromotedFrames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromotedFrames_MetaData), NewProp_PromotedFrames_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureDataSceneComponent = { "CaptureDataSceneComponent", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, CaptureDataSceneComponent), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureDataSceneComponent_MetaData), NewProp_CaptureDataSceneComponent_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_ManualTeethDepthOffset = { "ManualTeethDepthOffset", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, ManualTeethDepthOffset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ManualTeethDepthOffset_MetaData), NewProp_ManualTeethDepthOffset_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureData = { "CaptureData", nullptr, (EPropertyFlags)0x0144000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, CaptureData), Z_Construct_UClass_UCaptureData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureData_MetaData), NewProp_CaptureData_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureDataConfig = { "CaptureDataConfig", nullptr, (EPropertyFlags)0x0040000000022001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, CaptureDataConfig), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureDataConfig_MetaData), NewProp_CaptureDataConfig_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, Camera), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_TimecodeAlignment_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_TimecodeAlignment = { "TimecodeAlignment", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityPose, TimecodeAlignment), Z_Construct_UEnum_CaptureDataCore_ETimecodeAlignment, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimecodeAlignment_MetaData), NewProp_TimecodeAlignment_MetaData) }; // 4230368410
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityPose_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_bFitEyes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PoseTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_DefaultTracker,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrameClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_PromotedFrames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureDataSceneComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_ManualTeethDepthOffset,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_CaptureDataConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_Camera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_TimecodeAlignment_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityPose_Statics::NewProp_TimecodeAlignment,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPose_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityPose Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityPose_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPose_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityPose_Statics::ClassParams = {
	&UMetaHumanIdentityPose::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanIdentityPose_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPose_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPose_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityPose_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityPose::StaticRegisterNativesUMetaHumanIdentityPose()
{
	UClass* Class = UMetaHumanIdentityPose::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentityPose_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPose()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPose.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityPose.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityPose_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityPose.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityPose);
UMetaHumanIdentityPose::~UMetaHumanIdentityPose() {}
// ********** End Class UMetaHumanIdentityPose *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EIdentityPoseType_StaticEnum, TEXT("EIdentityPoseType"), &Z_Registration_Info_UEnum_EIdentityPoseType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2692847352U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityPose, UMetaHumanIdentityPose::StaticClass, TEXT("UMetaHumanIdentityPose"), &Z_Registration_Info_UClass_UMetaHumanIdentityPose, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityPose), 1856759795U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_3467622454{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityPose_h__Script_MetaHumanIdentity_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
