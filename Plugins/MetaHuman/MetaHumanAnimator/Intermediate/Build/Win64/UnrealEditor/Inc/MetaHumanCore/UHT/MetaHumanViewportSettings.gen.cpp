// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanViewportSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanViewportSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FRotator();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_EViewModeIndex();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanViewportSettings();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanViewportSettings_NoRegister();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanViewportCameraState();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanViewportState();
UPackage* Z_Construct_UPackage__Script_MetaHumanCore();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanViewportState *******************************************
struct Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanViewportState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanViewportState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowCurves_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowControlVertices_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowSkeletalMesh_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowFootage_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowDepthMesh_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowUndistorted_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewModeIndex_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FixedEV100_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanViewportState constinit property declarations ***********
	static void NewProp_bShowCurves_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowCurves;
	static void NewProp_bShowControlVertices_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowControlVertices;
	static void NewProp_bShowSkeletalMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowSkeletalMesh;
	static void NewProp_bShowFootage_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowFootage;
	static void NewProp_bShowDepthMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowDepthMesh;
	static void NewProp_bShowUndistorted_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowUndistorted;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ViewModeIndex;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FixedEV100;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanViewportState constinit property declarations *************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanViewportState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanViewportState;
class UScriptStruct* FMetaHumanViewportState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanViewportState, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("MetaHumanViewportState"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanViewportState Property Definitions **********************
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowCurves_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowCurves = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowCurves = { "bShowCurves", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowCurves_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowCurves_MetaData), NewProp_bShowCurves_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowControlVertices_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowControlVertices = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowControlVertices = { "bShowControlVertices", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowControlVertices_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowControlVertices_MetaData), NewProp_bShowControlVertices_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowSkeletalMesh_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowSkeletalMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowSkeletalMesh = { "bShowSkeletalMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowSkeletalMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowSkeletalMesh_MetaData), NewProp_bShowSkeletalMesh_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowFootage_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowFootage = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowFootage = { "bShowFootage", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowFootage_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowFootage_MetaData), NewProp_bShowFootage_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowDepthMesh_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowDepthMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowDepthMesh = { "bShowDepthMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowDepthMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowDepthMesh_MetaData), NewProp_bShowDepthMesh_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowUndistorted_SetBit(void* Obj)
{
	((FMetaHumanViewportState*)Obj)->bShowUndistorted = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowUndistorted = { "bShowUndistorted", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanViewportState), &Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowUndistorted_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowUndistorted_MetaData), NewProp_bShowUndistorted_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_ViewModeIndex = { "ViewModeIndex", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportState, ViewModeIndex), Z_Construct_UEnum_Engine_EViewModeIndex, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewModeIndex_MetaData), NewProp_ViewModeIndex_MetaData) }; // 3645837431
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_FixedEV100 = { "FixedEV100", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportState, FixedEV100), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FixedEV100_MetaData), NewProp_FixedEV100_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowCurves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowControlVertices,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowSkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowFootage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowDepthMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_bShowUndistorted,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_ViewModeIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewProp_FixedEV100,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanViewportState Property Definitions ************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"MetaHumanViewportState",
	Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::PropPointers),
	sizeof(FMetaHumanViewportState),
	alignof(FMetaHumanViewportState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanViewportState()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanViewportState.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanViewportState *********************************************

// ********** Begin ScriptStruct FMetaHumanViewportCameraState *************************************
struct Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanViewportCameraState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanViewportCameraState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Location_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera location for this Promoted Frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
		{ "ToolTip", "The current camera location for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Rotation_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera rotation for this Promoted Frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
		{ "ToolTip", "The current camera rotation for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LookAt_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The current camera LookAt position for this Promoted Frame */" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
		{ "ToolTip", "The current camera LookAt position for this Promoted Frame" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewFOV_MetaData[] = {
		{ "Category", "Camera" },
		{ "Comment", "/** The Camera FoV from when the view was promoted */" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
		{ "ToolTip", "The Camera FoV from when the view was promoted" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraSpeed_MetaData[] = {
		{ "Category", "Camera" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinCameraSpeed_MetaData[] = {
		{ "Category", "Camera" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxCameraSpeed_MetaData[] = {
		{ "Category", "Camera" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeedSetting_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeedScalar_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanViewportCameraState constinit property declarations *****
	static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Rotation;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LookAt;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ViewFOV;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_CameraSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinCameraSpeed;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxCameraSpeed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeedSetting;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_SpeedScalar;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanViewportCameraState constinit property declarations *******
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanViewportCameraState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState;
class UScriptStruct* FMetaHumanViewportCameraState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanViewportCameraState, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("MetaHumanViewportCameraState"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanViewportCameraState Property Definitions ****************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Location_MetaData), NewProp_Location_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_Rotation = { "Rotation", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, Rotation), Z_Construct_UScriptStruct_FRotator, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Rotation_MetaData), NewProp_Rotation_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_LookAt = { "LookAt", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, LookAt), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LookAt_MetaData), NewProp_LookAt_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_ViewFOV = { "ViewFOV", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, ViewFOV), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewFOV_MetaData), NewProp_ViewFOV_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_CameraSpeed = { "CameraSpeed", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, CameraSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraSpeed_MetaData), NewProp_CameraSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_MinCameraSpeed = { "MinCameraSpeed", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, MinCameraSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinCameraSpeed_MetaData), NewProp_MinCameraSpeed_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_MaxCameraSpeed = { "MaxCameraSpeed", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, MaxCameraSpeed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxCameraSpeed_MetaData), NewProp_MaxCameraSpeed_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_SpeedSetting = { "SpeedSetting", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, SpeedSetting_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeedSetting_MetaData), NewProp_SpeedSetting_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_SpeedScalar = { "SpeedScalar", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanViewportCameraState, SpeedScalar_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeedScalar_MetaData), NewProp_SpeedScalar_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_Location,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_Rotation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_LookAt,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_ViewFOV,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_CameraSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_MinCameraSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_MaxCameraSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_SpeedSetting,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewProp_SpeedScalar,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanViewportCameraState Property Definitions ******************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"MetaHumanViewportCameraState",
	Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::PropPointers),
	sizeof(FMetaHumanViewportCameraState),
	alignof(FMetaHumanViewportCameraState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanViewportCameraState()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanViewportCameraState ***************************************

// ********** Begin Class UMetaHumanViewportSettings Function GetEV100 *****************************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics
{
	struct MetaHumanViewportSettings_eventGetEV100_Parms
	{
		EABImageViewMode InView;
		float ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetEV100 constinit property declarations ******************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetEV100 constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetEV100 Property Definitions *****************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventGetEV100_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventGetEV100_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::PropPointers) < 2048);
// ********** End Function GetEV100 Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "GetEV100", 	Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::MetaHumanViewportSettings_eventGetEV100_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::MetaHumanViewportSettings_eventGetEV100_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execGetEV100)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(float*)Z_Param__Result=P_THIS->GetEV100(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function GetEV100 *******************************

// ********** Begin Class UMetaHumanViewportSettings Function GetViewModeIndex *********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics
{
	struct MetaHumanViewportSettings_eventGetViewModeIndex_Parms
	{
		EABImageViewMode InView;
		TEnumAsByte<EViewModeIndex> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetViewModeIndex constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetViewModeIndex constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetViewModeIndex Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventGetViewModeIndex_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventGetViewModeIndex_Parms, ReturnValue), Z_Construct_UEnum_Engine_EViewModeIndex, METADATA_PARAMS(0, nullptr) }; // 3645837431
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::PropPointers) < 2048);
// ********** End Function GetViewModeIndex Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "GetViewModeIndex", 	Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::MetaHumanViewportSettings_eventGetViewModeIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::MetaHumanViewportSettings_eventGetViewModeIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execGetViewModeIndex)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TEnumAsByte<EViewModeIndex>*)Z_Param__Result=P_THIS->GetViewModeIndex(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function GetViewModeIndex ***********************

// ********** Begin Class UMetaHumanViewportSettings Function IsDepthMeshVisible *******************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics
{
	struct MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsDepthMeshVisible constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsDepthMeshVisible constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsDepthMeshVisible Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::PropPointers) < 2048);
// ********** End Function IsDepthMeshVisible Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsDepthMeshVisible", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::MetaHumanViewportSettings_eventIsDepthMeshVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsDepthMeshVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsDepthMeshVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsDepthMeshVisible *********************

// ********** Begin Class UMetaHumanViewportSettings Function IsFootageVisible *********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics
{
	struct MetaHumanViewportSettings_eventIsFootageVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFootageVisible constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFootageVisible constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFootageVisible Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsFootageVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsFootageVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsFootageVisible_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::PropPointers) < 2048);
// ********** End Function IsFootageVisible Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsFootageVisible", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::MetaHumanViewportSettings_eventIsFootageVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::MetaHumanViewportSettings_eventIsFootageVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsFootageVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFootageVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsFootageVisible ***********************

// ********** Begin Class UMetaHumanViewportSettings Function IsShowingControlVertices *************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics
{
	struct MetaHumanViewportSettings_eventIsShowingControlVertices_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsShowingControlVertices constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsShowingControlVertices constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsShowingControlVertices Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsShowingControlVertices_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsShowingControlVertices_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsShowingControlVertices_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::PropPointers) < 2048);
// ********** End Function IsShowingControlVertices Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsShowingControlVertices", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::MetaHumanViewportSettings_eventIsShowingControlVertices_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::MetaHumanViewportSettings_eventIsShowingControlVertices_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsShowingControlVertices)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsShowingControlVertices(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsShowingControlVertices ***************

// ********** Begin Class UMetaHumanViewportSettings Function IsShowingCurves **********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics
{
	struct MetaHumanViewportSettings_eventIsShowingCurves_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsShowingCurves constinit property declarations ***********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsShowingCurves constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsShowingCurves Property Definitions **********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsShowingCurves_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsShowingCurves_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsShowingCurves_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::PropPointers) < 2048);
// ********** End Function IsShowingCurves Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsShowingCurves", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::MetaHumanViewportSettings_eventIsShowingCurves_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::MetaHumanViewportSettings_eventIsShowingCurves_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsShowingCurves)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsShowingCurves(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsShowingCurves ************************

// ********** Begin Class UMetaHumanViewportSettings Function IsShowingSingleView ******************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics
{
	struct MetaHumanViewportSettings_eventIsShowingSingleView_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsShowingSingleView constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsShowingSingleView constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsShowingSingleView Property Definitions ******************************
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsShowingSingleView_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsShowingSingleView_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::PropPointers) < 2048);
// ********** End Function IsShowingSingleView Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsShowingSingleView", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::MetaHumanViewportSettings_eventIsShowingSingleView_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::MetaHumanViewportSettings_eventIsShowingSingleView_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsShowingSingleView)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsShowingSingleView();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsShowingSingleView ********************

// ********** Begin Class UMetaHumanViewportSettings Function IsShowingUndistorted *****************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics
{
	struct MetaHumanViewportSettings_eventIsShowingUndistorted_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsShowingUndistorted constinit property declarations ******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsShowingUndistorted constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsShowingUndistorted Property Definitions *****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsShowingUndistorted_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsShowingUndistorted_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsShowingUndistorted_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::PropPointers) < 2048);
// ********** End Function IsShowingUndistorted Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsShowingUndistorted", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::MetaHumanViewportSettings_eventIsShowingUndistorted_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::MetaHumanViewportSettings_eventIsShowingUndistorted_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsShowingUndistorted)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsShowingUndistorted(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsShowingUndistorted *******************

// ********** Begin Class UMetaHumanViewportSettings Function IsSkeletalMeshVisible ****************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics
{
	struct MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsSkeletalMeshVisible constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsSkeletalMeshVisible constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsSkeletalMeshVisible Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::PropPointers) < 2048);
// ********** End Function IsSkeletalMeshVisible Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "IsSkeletalMeshVisible", 	Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::MetaHumanViewportSettings_eventIsSkeletalMeshVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execIsSkeletalMeshVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsSkeletalMeshVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function IsSkeletalMeshVisible ******************

// ********** Begin Class UMetaHumanViewportSettings Function SetEV100 *****************************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics
{
	struct MetaHumanViewportSettings_eventSetEV100_Parms
	{
		EABImageViewMode InView;
		float InValue;
		bool bInNotify;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetEV100 constinit property declarations ******************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_InValue;
	static void NewProp_bInNotify_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInNotify;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetEV100 constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetEV100 Property Definitions *****************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventSetEV100_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InValue = { "InValue", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventSetEV100_Parms, InValue), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_bInNotify_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventSetEV100_Parms*)Obj)->bInNotify = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_bInNotify = { "bInNotify", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventSetEV100_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_bInNotify_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_InValue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::NewProp_bInNotify,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::PropPointers) < 2048);
// ********** End Function SetEV100 Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "SetEV100", 	Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::MetaHumanViewportSettings_eventSetEV100_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::MetaHumanViewportSettings_eventSetEV100_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execSetEV100)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_GET_PROPERTY(FFloatProperty,Z_Param_InValue);
	P_GET_UBOOL(Z_Param_bInNotify);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetEV100(EABImageViewMode(Z_Param_InView),Z_Param_InValue,Z_Param_bInNotify);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function SetEV100 *******************************

// ********** Begin Class UMetaHumanViewportSettings Function SetViewModeIndex *********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics
{
	struct MetaHumanViewportSettings_eventSetViewModeIndex_Parms
	{
		EABImageViewMode InView;
		TEnumAsByte<EViewModeIndex> InViewModeIndex;
		bool bInNotify;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetViewModeIndex constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InViewModeIndex;
	static void NewProp_bInNotify_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInNotify;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetViewModeIndex constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetViewModeIndex Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventSetViewModeIndex_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InViewModeIndex = { "InViewModeIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventSetViewModeIndex_Parms, InViewModeIndex), Z_Construct_UEnum_Engine_EViewModeIndex, METADATA_PARAMS(0, nullptr) }; // 3645837431
void Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_bInNotify_SetBit(void* Obj)
{
	((MetaHumanViewportSettings_eventSetViewModeIndex_Parms*)Obj)->bInNotify = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_bInNotify = { "bInNotify", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanViewportSettings_eventSetViewModeIndex_Parms), &Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_bInNotify_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_InViewModeIndex,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::NewProp_bInNotify,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::PropPointers) < 2048);
// ********** End Function SetViewModeIndex Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "SetViewModeIndex", 	Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::MetaHumanViewportSettings_eventSetViewModeIndex_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::MetaHumanViewportSettings_eventSetViewModeIndex_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execSetViewModeIndex)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_GET_PROPERTY(FByteProperty,Z_Param_InViewModeIndex);
	P_GET_UBOOL(Z_Param_bInNotify);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetViewModeIndex(EABImageViewMode(Z_Param_InView),EViewModeIndex(Z_Param_InViewModeIndex),Z_Param_bInNotify);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function SetViewModeIndex ***********************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleDepthMeshVisibility ************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics
{
	struct MetaHumanViewportSettings_eventToggleDepthMeshVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleDepthMeshVisibility constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleDepthMeshVisibility constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleDepthMeshVisibility Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleDepthMeshVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleDepthMeshVisibility Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleDepthMeshVisibility", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::MetaHumanViewportSettings_eventToggleDepthMeshVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::MetaHumanViewportSettings_eventToggleDepthMeshVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleDepthMeshVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleDepthMeshVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleDepthMeshVisibility **************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleDistortion *********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics
{
	struct MetaHumanViewportSettings_eventToggleDistortion_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleDistortion constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleDistortion constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleDistortion Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleDistortion_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::PropPointers) < 2048);
// ********** End Function ToggleDistortion Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleDistortion", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::MetaHumanViewportSettings_eventToggleDistortion_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::MetaHumanViewportSettings_eventToggleDistortion_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleDistortion)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleDistortion(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleDistortion ***********************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleFootageVisibility **************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics
{
	struct MetaHumanViewportSettings_eventToggleFootageVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleFootageVisibility constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleFootageVisibility constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleFootageVisibility Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleFootageVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleFootageVisibility Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleFootageVisibility", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::MetaHumanViewportSettings_eventToggleFootageVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::MetaHumanViewportSettings_eventToggleFootageVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleFootageVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleFootageVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleFootageVisibility ****************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleShowControlVertices ************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics
{
	struct MetaHumanViewportSettings_eventToggleShowControlVertices_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleShowControlVertices constinit property declarations *************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleShowControlVertices constinit property declarations ***************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleShowControlVertices Property Definitions ************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleShowControlVertices_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::PropPointers) < 2048);
// ********** End Function ToggleShowControlVertices Property Definitions **************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleShowControlVertices", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::MetaHumanViewportSettings_eventToggleShowControlVertices_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::MetaHumanViewportSettings_eventToggleShowControlVertices_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleShowControlVertices)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleShowControlVertices(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleShowControlVertices **************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleShowCurves *********************
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics
{
	struct MetaHumanViewportSettings_eventToggleShowCurves_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleShowCurves constinit property declarations **********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleShowCurves constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleShowCurves Property Definitions *********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleShowCurves_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::PropPointers) < 2048);
// ********** End Function ToggleShowCurves Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleShowCurves", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::MetaHumanViewportSettings_eventToggleShowCurves_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::MetaHumanViewportSettings_eventToggleShowCurves_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleShowCurves)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleShowCurves(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleShowCurves ***********************

// ********** Begin Class UMetaHumanViewportSettings Function ToggleSkeletalMeshVisibility *********
struct Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics
{
	struct MetaHumanViewportSettings_eventToggleSkeletalMeshVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleSkeletalMeshVisibility constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleSkeletalMeshVisibility constinit property declarations ************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleSkeletalMeshVisibility Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanViewportSettings_eventToggleSkeletalMeshVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleSkeletalMeshVisibility Property Definitions ***********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanViewportSettings, nullptr, "ToggleSkeletalMeshVisibility", 	Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::MetaHumanViewportSettings_eventToggleSkeletalMeshVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::MetaHumanViewportSettings_eventToggleSkeletalMeshVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanViewportSettings::execToggleSkeletalMeshVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleSkeletalMeshVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanViewportSettings Function ToggleSkeletalMeshVisibility ***********

// ********** Begin Class UMetaHumanViewportSettings ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanViewportSettings;
UClass* UMetaHumanViewportSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanViewportSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanViewportSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanViewportSettings"),
			Z_Registration_Info_UClass_UMetaHumanViewportSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanViewportSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanViewportSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanViewportSettings_NoRegister()
{
	return UMetaHumanViewportSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanViewportSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanViewportSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentViewMode_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthNear_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthFar_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraState_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewportState_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanViewportSettings constinit property declarations ***************
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentViewMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CurrentViewMode;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DepthNear;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DepthFar;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CameraState;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ViewportState_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ViewportState_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ViewportState_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ViewportState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanViewportSettings constinit property declarations *****************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetEV100"), .Pointer = &UMetaHumanViewportSettings::execGetEV100 },
		{ .NameUTF8 = UTF8TEXT("GetViewModeIndex"), .Pointer = &UMetaHumanViewportSettings::execGetViewModeIndex },
		{ .NameUTF8 = UTF8TEXT("IsDepthMeshVisible"), .Pointer = &UMetaHumanViewportSettings::execIsDepthMeshVisible },
		{ .NameUTF8 = UTF8TEXT("IsFootageVisible"), .Pointer = &UMetaHumanViewportSettings::execIsFootageVisible },
		{ .NameUTF8 = UTF8TEXT("IsShowingControlVertices"), .Pointer = &UMetaHumanViewportSettings::execIsShowingControlVertices },
		{ .NameUTF8 = UTF8TEXT("IsShowingCurves"), .Pointer = &UMetaHumanViewportSettings::execIsShowingCurves },
		{ .NameUTF8 = UTF8TEXT("IsShowingSingleView"), .Pointer = &UMetaHumanViewportSettings::execIsShowingSingleView },
		{ .NameUTF8 = UTF8TEXT("IsShowingUndistorted"), .Pointer = &UMetaHumanViewportSettings::execIsShowingUndistorted },
		{ .NameUTF8 = UTF8TEXT("IsSkeletalMeshVisible"), .Pointer = &UMetaHumanViewportSettings::execIsSkeletalMeshVisible },
		{ .NameUTF8 = UTF8TEXT("SetEV100"), .Pointer = &UMetaHumanViewportSettings::execSetEV100 },
		{ .NameUTF8 = UTF8TEXT("SetViewModeIndex"), .Pointer = &UMetaHumanViewportSettings::execSetViewModeIndex },
		{ .NameUTF8 = UTF8TEXT("ToggleDepthMeshVisibility"), .Pointer = &UMetaHumanViewportSettings::execToggleDepthMeshVisibility },
		{ .NameUTF8 = UTF8TEXT("ToggleDistortion"), .Pointer = &UMetaHumanViewportSettings::execToggleDistortion },
		{ .NameUTF8 = UTF8TEXT("ToggleFootageVisibility"), .Pointer = &UMetaHumanViewportSettings::execToggleFootageVisibility },
		{ .NameUTF8 = UTF8TEXT("ToggleShowControlVertices"), .Pointer = &UMetaHumanViewportSettings::execToggleShowControlVertices },
		{ .NameUTF8 = UTF8TEXT("ToggleShowCurves"), .Pointer = &UMetaHumanViewportSettings::execToggleShowCurves },
		{ .NameUTF8 = UTF8TEXT("ToggleSkeletalMeshVisibility"), .Pointer = &UMetaHumanViewportSettings::execToggleSkeletalMeshVisibility },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_GetEV100, "GetEV100" }, // 2293625449
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_GetViewModeIndex, "GetViewModeIndex" }, // 985581632
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsDepthMeshVisible, "IsDepthMeshVisible" }, // 1796647106
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsFootageVisible, "IsFootageVisible" }, // 2297837448
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingControlVertices, "IsShowingControlVertices" }, // 394369522
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingCurves, "IsShowingCurves" }, // 465617882
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingSingleView, "IsShowingSingleView" }, // 1943357793
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsShowingUndistorted, "IsShowingUndistorted" }, // 1169210451
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_IsSkeletalMeshVisible, "IsSkeletalMeshVisible" }, // 2124260639
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_SetEV100, "SetEV100" }, // 1678744922
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_SetViewModeIndex, "SetViewModeIndex" }, // 523909983
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDepthMeshVisibility, "ToggleDepthMeshVisibility" }, // 3949465179
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleDistortion, "ToggleDistortion" }, // 3919570156
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleFootageVisibility, "ToggleFootageVisibility" }, // 2867597937
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowControlVertices, "ToggleShowControlVertices" }, // 2600988740
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleShowCurves, "ToggleShowCurves" }, // 3344141474
		{ &Z_Construct_UFunction_UMetaHumanViewportSettings_ToggleSkeletalMeshVisibility, "ToggleSkeletalMeshVisibility" }, // 918421290
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanViewportSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanViewportSettings_Statics

// ********** Begin Class UMetaHumanViewportSettings Property Definitions **************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CurrentViewMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CurrentViewMode = { "CurrentViewMode", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanViewportSettings, CurrentViewMode), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentViewMode_MetaData), NewProp_CurrentViewMode_MetaData) }; // 1954738711
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_DepthNear = { "DepthNear", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanViewportSettings, DepthNear), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthNear_MetaData), NewProp_DepthNear_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_DepthFar = { "DepthFar", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanViewportSettings, DepthFar), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthFar_MetaData), NewProp_DepthFar_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CameraState = { "CameraState", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanViewportSettings, CameraState), Z_Construct_UScriptStruct_FMetaHumanViewportCameraState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraState_MetaData), NewProp_CameraState_MetaData) }; // 2878852504
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_ValueProp = { "ViewportState", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FMetaHumanViewportState, METADATA_PARAMS(0, nullptr) }; // 3649418353
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_Key_KeyProp = { "ViewportState_Key", nullptr, (EPropertyFlags)0x0000000000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState = { "ViewportState", nullptr, (EPropertyFlags)0x0020080000020001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanViewportSettings, ViewportState), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewportState_MetaData), NewProp_ViewportState_MetaData) }; // 1954738711 3649418353
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanViewportSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CurrentViewMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CurrentViewMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_DepthNear,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_DepthFar,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_CameraState,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanViewportSettings_Statics::NewProp_ViewportState,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanViewportSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanViewportSettings Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UMetaHumanViewportSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanViewportSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanViewportSettings_Statics::ClassParams = {
	&UMetaHumanViewportSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanViewportSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanViewportSettings_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanViewportSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanViewportSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanViewportSettings::StaticRegisterNativesUMetaHumanViewportSettings()
{
	UClass* Class = UMetaHumanViewportSettings::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanViewportSettings_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanViewportSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanViewportSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanViewportSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanViewportSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanViewportSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanViewportSettings);
UMetaHumanViewportSettings::~UMetaHumanViewportSettings() {}
// ********** End Class UMetaHumanViewportSettings *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanViewportState::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanViewportState_Statics::NewStructOps, TEXT("MetaHumanViewportState"),&Z_Registration_Info_UScriptStruct_FMetaHumanViewportState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanViewportState), 3649418353U) },
		{ FMetaHumanViewportCameraState::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanViewportCameraState_Statics::NewStructOps, TEXT("MetaHumanViewportCameraState"),&Z_Registration_Info_UScriptStruct_FMetaHumanViewportCameraState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanViewportCameraState), 2878852504U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanViewportSettings, UMetaHumanViewportSettings::StaticClass, TEXT("UMetaHumanViewportSettings"), &Z_Registration_Info_UClass_UMetaHumanViewportSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanViewportSettings), 66582927U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_3218061787{
	TEXT("/Script/MetaHumanCore"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportSettings_h__Script_MetaHumanCore_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
