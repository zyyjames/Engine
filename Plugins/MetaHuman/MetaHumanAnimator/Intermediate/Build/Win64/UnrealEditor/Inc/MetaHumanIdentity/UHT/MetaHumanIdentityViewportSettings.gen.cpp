// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityViewportSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityViewportSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTime();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanViewportSettings();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityViewportSettings();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityViewportSettings_NoRegister();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier();
METAHUMANIDENTITY_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState();
METAHUMANIDENTITY_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanIdentityABViewportState *********************************
struct Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanIdentityABViewportState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanIdentityABViewportState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityViewportSettings\n" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
		{ "ToolTip", "UMetaHumanIdentityViewportSettings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowCurrentPose_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowTemplateMesh_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanIdentityABViewportState constinit property declarations *
	static void NewProp_bShowCurrentPose_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowCurrentPose;
	static void NewProp_bShowTemplateMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowTemplateMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanIdentityABViewportState constinit property declarations ***
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanIdentityABViewportState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState;
class UScriptStruct* FMetaHumanIdentityABViewportState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("MetaHumanIdentityABViewportState"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanIdentityABViewportState Property Definitions ************
void Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowCurrentPose_SetBit(void* Obj)
{
	((FMetaHumanIdentityABViewportState*)Obj)->bShowCurrentPose = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowCurrentPose = { "bShowCurrentPose", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanIdentityABViewportState), &Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowCurrentPose_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowCurrentPose_MetaData), NewProp_bShowCurrentPose_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowTemplateMesh_SetBit(void* Obj)
{
	((FMetaHumanIdentityABViewportState*)Obj)->bShowTemplateMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowTemplateMesh = { "bShowTemplateMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanIdentityABViewportState), &Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowTemplateMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowTemplateMesh_MetaData), NewProp_bShowTemplateMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowCurrentPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewProp_bShowTemplateMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanIdentityABViewportState Property Definitions **************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	&NewStructOps,
	"MetaHumanIdentityABViewportState",
	Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::PropPointers),
	sizeof(FMetaHumanIdentityABViewportState),
	alignof(FMetaHumanIdentityABViewportState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanIdentityABViewportState ***********************************

// ********** Begin ScriptStruct FMetaHumanIdentityPoseState ***************************************
struct Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanIdentityPoseState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanIdentityPoseState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedFrame_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentFrameTime_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanIdentityPoseState constinit property declarations *******
	static const UECodeGen_Private::FIntPropertyParams NewProp_SelectedFrame;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurrentFrameTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanIdentityPoseState constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanIdentityPoseState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState;
class UScriptStruct* FMetaHumanIdentityPoseState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("MetaHumanIdentityPoseState"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanIdentityPoseState Property Definitions ******************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::NewProp_SelectedFrame = { "SelectedFrame", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanIdentityPoseState, SelectedFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedFrame_MetaData), NewProp_SelectedFrame_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::NewProp_CurrentFrameTime = { "CurrentFrameTime", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanIdentityPoseState, CurrentFrameTime), Z_Construct_UScriptStruct_FFrameTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentFrameTime_MetaData), NewProp_CurrentFrameTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::NewProp_SelectedFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::NewProp_CurrentFrameTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanIdentityPoseState Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	&NewStructOps,
	"MetaHumanIdentityPoseState",
	Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::PropPointers),
	sizeof(FMetaHumanIdentityPoseState),
	alignof(FMetaHumanIdentityPoseState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanIdentityPoseState *****************************************

// ********** Begin Enum EIdentityTreeNodeIdentifier ***********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier;
static UEnum* EIdentityTreeNodeIdentifier_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("EIdentityTreeNodeIdentifier"));
	}
	return Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.OuterSingleton;
}
template<> METAHUMANIDENTITY_NON_ATTRIBUTED_API UEnum* StaticEnum<EIdentityTreeNodeIdentifier>()
{
	return EIdentityTreeNodeIdentifier_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BodyNode.Name", "EIdentityTreeNodeIdentifier::BodyNode" },
		{ "FaceNeutralPose.Name", "EIdentityTreeNodeIdentifier::FaceNeutralPose" },
		{ "FaceNode.Name", "EIdentityTreeNodeIdentifier::FaceNode" },
		{ "FacePoseList.Name", "EIdentityTreeNodeIdentifier::FacePoseList" },
		{ "FaceTeethPose.Name", "EIdentityTreeNodeIdentifier::FaceTeethPose" },
		{ "IdentityRoot.Name", "EIdentityTreeNodeIdentifier::IdentityRoot" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
		{ "None.Name", "EIdentityTreeNodeIdentifier::None" },
		{ "SkeletalMesh.Name", "EIdentityTreeNodeIdentifier::SkeletalMesh" },
		{ "TemplateMesh.Name", "EIdentityTreeNodeIdentifier::TemplateMesh" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EIdentityTreeNodeIdentifier::None", (int64)EIdentityTreeNodeIdentifier::None },
		{ "EIdentityTreeNodeIdentifier::IdentityRoot", (int64)EIdentityTreeNodeIdentifier::IdentityRoot },
		{ "EIdentityTreeNodeIdentifier::TemplateMesh", (int64)EIdentityTreeNodeIdentifier::TemplateMesh },
		{ "EIdentityTreeNodeIdentifier::SkeletalMesh", (int64)EIdentityTreeNodeIdentifier::SkeletalMesh },
		{ "EIdentityTreeNodeIdentifier::FaceNode", (int64)EIdentityTreeNodeIdentifier::FaceNode },
		{ "EIdentityTreeNodeIdentifier::BodyNode", (int64)EIdentityTreeNodeIdentifier::BodyNode },
		{ "EIdentityTreeNodeIdentifier::FacePoseList", (int64)EIdentityTreeNodeIdentifier::FacePoseList },
		{ "EIdentityTreeNodeIdentifier::FaceNeutralPose", (int64)EIdentityTreeNodeIdentifier::FaceNeutralPose },
		{ "EIdentityTreeNodeIdentifier::FaceTeethPose", (int64)EIdentityTreeNodeIdentifier::FaceTeethPose },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	"EIdentityTreeNodeIdentifier",
	"EIdentityTreeNodeIdentifier",
	Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier()
{
	if (!Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.InnerSingleton, Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier.InnerSingleton;
}
// ********** End Enum EIdentityTreeNodeIdentifier *************************************************

// ********** Begin Class UMetaHumanIdentityViewportSettings Function GetFrameTimeForPose **********
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics
{
	struct FFrameTime
	{
		FFrameNumber FrameNumber;
		float SubFrame;
	};

	struct MetaHumanIdentityViewportSettings_eventGetFrameTimeForPose_Parms
	{
		EIdentityPoseType InPoseType;
		FFrameTime ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFrameTimeForPose constinit property declarations *******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFrameTimeForPose constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFrameTimeForPose Property Definitions ******************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventGetFrameTimeForPose_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventGetFrameTimeForPose_Parms, ReturnValue), Z_Construct_UScriptStruct_FFrameTime, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::PropPointers) < 2048);
// ********** End Function GetFrameTimeForPose Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "GetFrameTimeForPose", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::MetaHumanIdentityViewportSettings_eventGetFrameTimeForPose_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::MetaHumanIdentityViewportSettings_eventGetFrameTimeForPose_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execGetFrameTimeForPose)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FFrameTime*)Z_Param__Result=P_THIS->GetFrameTimeForPose(EIdentityPoseType(Z_Param_InPoseType));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function GetFrameTimeForPose ************

// ********** Begin Class UMetaHumanIdentityViewportSettings Function GetSelectedPromotedFrame *****
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics
{
	struct MetaHumanIdentityViewportSettings_eventGetSelectedPromotedFrame_Parms
	{
		EIdentityPoseType InPoseType;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSelectedPromotedFrame constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSelectedPromotedFrame constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSelectedPromotedFrame Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventGetSelectedPromotedFrame_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventGetSelectedPromotedFrame_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::PropPointers) < 2048);
// ********** End Function GetSelectedPromotedFrame Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "GetSelectedPromotedFrame", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::MetaHumanIdentityViewportSettings_eventGetSelectedPromotedFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::MetaHumanIdentityViewportSettings_eventGetSelectedPromotedFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execGetSelectedPromotedFrame)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=P_THIS->GetSelectedPromotedFrame(EIdentityPoseType(Z_Param_InPoseType));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function GetSelectedPromotedFrame *******

// ********** Begin Class UMetaHumanIdentityViewportSettings Function IsCurrentPoseVisible *********
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics
{
	struct MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsCurrentPoseVisible constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsCurrentPoseVisible constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsCurrentPoseVisible Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms), &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::PropPointers) < 2048);
// ********** End Function IsCurrentPoseVisible Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "IsCurrentPoseVisible", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::MetaHumanIdentityViewportSettings_eventIsCurrentPoseVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execIsCurrentPoseVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsCurrentPoseVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function IsCurrentPoseVisible ***********

// ********** Begin Class UMetaHumanIdentityViewportSettings Function IsTemplateMeshVisible ********
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics
{
	struct MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsTemplateMeshVisible constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsTemplateMeshVisible constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsTemplateMeshVisible Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms), &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::PropPointers) < 2048);
// ********** End Function IsTemplateMeshVisible Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "IsTemplateMeshVisible", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::MetaHumanIdentityViewportSettings_eventIsTemplateMeshVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execIsTemplateMeshVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsTemplateMeshVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function IsTemplateMeshVisible **********

// ********** Begin Class UMetaHumanIdentityViewportSettings Function SetFrameTimeForPose **********
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics
{
	struct FFrameTime
	{
		FFrameNumber FrameNumber;
		float SubFrame;
	};

	struct MetaHumanIdentityViewportSettings_eventSetFrameTimeForPose_Parms
	{
		EIdentityPoseType InPoseType;
		FFrameTime InFrameTime;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFrameTime_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetFrameTimeForPose constinit property declarations *******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InFrameTime;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetFrameTimeForPose constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetFrameTimeForPose Property Definitions ******************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventSetFrameTimeForPose_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InFrameTime = { "InFrameTime", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventSetFrameTimeForPose_Parms, InFrameTime), Z_Construct_UScriptStruct_FFrameTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFrameTime_MetaData), NewProp_InFrameTime_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::NewProp_InFrameTime,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::PropPointers) < 2048);
// ********** End Function SetFrameTimeForPose Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "SetFrameTimeForPose", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::MetaHumanIdentityViewportSettings_eventSetFrameTimeForPose_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::MetaHumanIdentityViewportSettings_eventSetFrameTimeForPose_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execSetFrameTimeForPose)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_GET_STRUCT_REF(FFrameTime,Z_Param_Out_InFrameTime);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetFrameTimeForPose(EIdentityPoseType(Z_Param_InPoseType),Z_Param_Out_InFrameTime);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function SetFrameTimeForPose ************

// ********** Begin Class UMetaHumanIdentityViewportSettings Function SetSelectedPromotedFrame *****
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics
{
	struct MetaHumanIdentityViewportSettings_eventSetSelectedPromotedFrame_Parms
	{
		EIdentityPoseType InPoseType;
		int32 InPromotedFrameIndex;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSelectedPromotedFrame constinit property declarations **************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InPromotedFrameIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSelectedPromotedFrame constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSelectedPromotedFrame Property Definitions *************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventSetSelectedPromotedFrame_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPromotedFrameIndex = { "InPromotedFrameIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventSetSelectedPromotedFrame_Parms, InPromotedFrameIndex), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::NewProp_InPromotedFrameIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::PropPointers) < 2048);
// ********** End Function SetSelectedPromotedFrame Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "SetSelectedPromotedFrame", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::MetaHumanIdentityViewportSettings_eventSetSelectedPromotedFrame_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::MetaHumanIdentityViewportSettings_eventSetSelectedPromotedFrame_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execSetSelectedPromotedFrame)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_GET_PROPERTY(FIntProperty,Z_Param_InPromotedFrameIndex);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedPromotedFrame(EIdentityPoseType(Z_Param_InPoseType),Z_Param_InPromotedFrameIndex);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function SetSelectedPromotedFrame *******

// ********** Begin Class UMetaHumanIdentityViewportSettings Function ToggleCurrentPoseVisibility **
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics
{
	struct MetaHumanIdentityViewportSettings_eventToggleCurrentPoseVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleCurrentPoseVisibility constinit property declarations ***********
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleCurrentPoseVisibility constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleCurrentPoseVisibility Property Definitions **********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventToggleCurrentPoseVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleCurrentPoseVisibility Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "ToggleCurrentPoseVisibility", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::MetaHumanIdentityViewportSettings_eventToggleCurrentPoseVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::MetaHumanIdentityViewportSettings_eventToggleCurrentPoseVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execToggleCurrentPoseVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleCurrentPoseVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function ToggleCurrentPoseVisibility ****

// ********** Begin Class UMetaHumanIdentityViewportSettings Function ToggleTemplateMeshVisibility *
struct Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics
{
	struct MetaHumanIdentityViewportSettings_eventToggleTemplateMeshVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleTemplateMeshVisibility constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleTemplateMeshVisibility constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleTemplateMeshVisibility Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityViewportSettings_eventToggleTemplateMeshVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleTemplateMeshVisibility Property Definitions ***********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityViewportSettings, nullptr, "ToggleTemplateMeshVisibility", 	Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::MetaHumanIdentityViewportSettings_eventToggleTemplateMeshVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::MetaHumanIdentityViewportSettings_eventToggleTemplateMeshVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityViewportSettings::execToggleTemplateMeshVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleTemplateMeshVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityViewportSettings Function ToggleTemplateMeshVisibility ***

// ********** Begin Class UMetaHumanIdentityViewportSettings ***************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings;
UClass* UMetaHumanIdentityViewportSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityViewportSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityViewportSettings"),
			Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityViewportSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityViewportSettings_NoRegister()
{
	return UMetaHumanIdentityViewportSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanIdentityViewportSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedTreeNode_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IdentityPosesState_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IdentityViewportState_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityViewportSettings constinit property declarations *******
	static const UECodeGen_Private::FIntPropertyParams NewProp_SelectedTreeNode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_SelectedTreeNode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_IdentityPosesState_ValueProp;
	static const UECodeGen_Private::FBytePropertyParams NewProp_IdentityPosesState_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_IdentityPosesState_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_IdentityPosesState;
	static const UECodeGen_Private::FStructPropertyParams NewProp_IdentityViewportState_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_IdentityViewportState_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_IdentityViewportState_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_IdentityViewportState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityViewportSettings constinit property declarations *********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetFrameTimeForPose"), .Pointer = &UMetaHumanIdentityViewportSettings::execGetFrameTimeForPose },
		{ .NameUTF8 = UTF8TEXT("GetSelectedPromotedFrame"), .Pointer = &UMetaHumanIdentityViewportSettings::execGetSelectedPromotedFrame },
		{ .NameUTF8 = UTF8TEXT("IsCurrentPoseVisible"), .Pointer = &UMetaHumanIdentityViewportSettings::execIsCurrentPoseVisible },
		{ .NameUTF8 = UTF8TEXT("IsTemplateMeshVisible"), .Pointer = &UMetaHumanIdentityViewportSettings::execIsTemplateMeshVisible },
		{ .NameUTF8 = UTF8TEXT("SetFrameTimeForPose"), .Pointer = &UMetaHumanIdentityViewportSettings::execSetFrameTimeForPose },
		{ .NameUTF8 = UTF8TEXT("SetSelectedPromotedFrame"), .Pointer = &UMetaHumanIdentityViewportSettings::execSetSelectedPromotedFrame },
		{ .NameUTF8 = UTF8TEXT("ToggleCurrentPoseVisibility"), .Pointer = &UMetaHumanIdentityViewportSettings::execToggleCurrentPoseVisibility },
		{ .NameUTF8 = UTF8TEXT("ToggleTemplateMeshVisibility"), .Pointer = &UMetaHumanIdentityViewportSettings::execToggleTemplateMeshVisibility },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetFrameTimeForPose, "GetFrameTimeForPose" }, // 2058940088
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_GetSelectedPromotedFrame, "GetSelectedPromotedFrame" }, // 1952083634
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsCurrentPoseVisible, "IsCurrentPoseVisible" }, // 443886405
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_IsTemplateMeshVisible, "IsTemplateMeshVisible" }, // 140893458
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetFrameTimeForPose, "SetFrameTimeForPose" }, // 2815840657
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_SetSelectedPromotedFrame, "SetSelectedPromotedFrame" }, // 287568081
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleCurrentPoseVisibility, "ToggleCurrentPoseVisibility" }, // 724336269
		{ &Z_Construct_UFunction_UMetaHumanIdentityViewportSettings_ToggleTemplateMeshVisibility, "ToggleTemplateMeshVisibility" }, // 2765032716
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityViewportSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics

// ********** Begin Class UMetaHumanIdentityViewportSettings Property Definitions ******************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_SelectedTreeNode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_SelectedTreeNode = { "SelectedTreeNode", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityViewportSettings, SelectedTreeNode), Z_Construct_UEnum_MetaHumanIdentity_EIdentityTreeNodeIdentifier, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedTreeNode_MetaData), NewProp_SelectedTreeNode_MetaData) }; // 1350520816
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_ValueProp = { "IdentityPosesState", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState, METADATA_PARAMS(0, nullptr) }; // 3199490495
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_Key_KeyProp = { "IdentityPosesState_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState = { "IdentityPosesState", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityViewportSettings, IdentityPosesState), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IdentityPosesState_MetaData), NewProp_IdentityPosesState_MetaData) }; // 2692847352 3199490495
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_ValueProp = { "IdentityViewportState", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState, METADATA_PARAMS(0, nullptr) }; // 629402515
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_Key_KeyProp = { "IdentityViewportState_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState = { "IdentityViewportState", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityViewportSettings, IdentityViewportState), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IdentityViewportState_MetaData), NewProp_IdentityViewportState_MetaData) }; // 1954738711 629402515
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_SelectedTreeNode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_SelectedTreeNode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityPosesState,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::NewProp_IdentityViewportState,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityViewportSettings Property Definitions ********************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanViewportSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::ClassParams = {
	&UMetaHumanIdentityViewportSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityViewportSettings::StaticRegisterNativesUMetaHumanIdentityViewportSettings()
{
	UClass* Class = UMetaHumanIdentityViewportSettings::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentityViewportSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityViewportSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityViewportSettings);
UMetaHumanIdentityViewportSettings::~UMetaHumanIdentityViewportSettings() {}
// ********** End Class UMetaHumanIdentityViewportSettings *****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EIdentityTreeNodeIdentifier_StaticEnum, TEXT("EIdentityTreeNodeIdentifier"), &Z_Registration_Info_UEnum_EIdentityTreeNodeIdentifier, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1350520816U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanIdentityABViewportState::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanIdentityABViewportState_Statics::NewStructOps, TEXT("MetaHumanIdentityABViewportState"),&Z_Registration_Info_UScriptStruct_FMetaHumanIdentityABViewportState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanIdentityABViewportState), 629402515U) },
		{ FMetaHumanIdentityPoseState::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanIdentityPoseState_Statics::NewStructOps, TEXT("MetaHumanIdentityPoseState"),&Z_Registration_Info_UScriptStruct_FMetaHumanIdentityPoseState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanIdentityPoseState), 3199490495U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityViewportSettings, UMetaHumanIdentityViewportSettings::StaticClass, TEXT("UMetaHumanIdentityViewportSettings"), &Z_Registration_Info_UClass_UMetaHumanIdentityViewportSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityViewportSettings), 2722291550U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_175350071{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityViewportSettings_h__Script_MetaHumanIdentity_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
