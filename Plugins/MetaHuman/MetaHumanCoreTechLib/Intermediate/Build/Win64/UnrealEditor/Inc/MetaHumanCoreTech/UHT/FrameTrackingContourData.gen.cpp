// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FrameTrackingContourData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFrameTrackingContourData() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector3d();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingContourData();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FMarkerCurveState();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FTrackingContour();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FTrackingContour3D();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMarkerCurveState *************************************************
struct Z_Construct_UScriptStruct_FMarkerCurveState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMarkerCurveState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMarkerCurveState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bVisible_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bActive_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSelected_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMarkerCurveState constinit property declarations *****************
	static void NewProp_bVisible_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bVisible;
	static void NewProp_bActive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bActive;
	static void NewProp_bSelected_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSelected;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMarkerCurveState constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMarkerCurveState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMarkerCurveState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMarkerCurveState;
class UScriptStruct* FMarkerCurveState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMarkerCurveState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMarkerCurveState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMarkerCurveState, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("MarkerCurveState"));
	}
	return Z_Registration_Info_UScriptStruct_FMarkerCurveState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMarkerCurveState Property Definitions ****************************
void Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bVisible_SetBit(void* Obj)
{
	((FMarkerCurveState*)Obj)->bVisible = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bVisible = { "bVisible", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMarkerCurveState), &Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bVisible_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bVisible_MetaData), NewProp_bVisible_MetaData) };
void Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bActive_SetBit(void* Obj)
{
	((FMarkerCurveState*)Obj)->bActive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bActive = { "bActive", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMarkerCurveState), &Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bActive_MetaData), NewProp_bActive_MetaData) };
void Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bSelected_SetBit(void* Obj)
{
	((FMarkerCurveState*)Obj)->bSelected = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bSelected = { "bSelected", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMarkerCurveState), &Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bSelected_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSelected_MetaData), NewProp_bSelected_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMarkerCurveState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bVisible,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bActive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewProp_bSelected,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMarkerCurveState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMarkerCurveState Property Definitions ******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMarkerCurveState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"MarkerCurveState",
	Z_Construct_UScriptStruct_FMarkerCurveState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMarkerCurveState_Statics::PropPointers),
	sizeof(FMarkerCurveState),
	alignof(FMarkerCurveState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMarkerCurveState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMarkerCurveState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMarkerCurveState()
{
	if (!Z_Registration_Info_UScriptStruct_FMarkerCurveState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMarkerCurveState.InnerSingleton, Z_Construct_UScriptStruct_FMarkerCurveState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMarkerCurveState.InnerSingleton);
}
// ********** End ScriptStruct FMarkerCurveState ***************************************************

// ********** Begin ScriptStruct FTrackingContour **************************************************
struct Z_Construct_UScriptStruct_FTrackingContour_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTrackingContour); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTrackingContour); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DensePoints_MetaData[] = {
		{ "Category", "InternalPoints" },
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DensePointsConfidence_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartPointName_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndPointName_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[] = {
		{ "Category", "Markers" },
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTrackingContour constinit property declarations ******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_DensePoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DensePoints;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DensePointsConfidence_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DensePointsConfidence;
	static const UECodeGen_Private::FStrPropertyParams NewProp_StartPointName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_EndPointName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_State;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTrackingContour constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrackingContour>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTrackingContour_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTrackingContour;
class UScriptStruct* FTrackingContour::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackingContour.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTrackingContour.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrackingContour, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("TrackingContour"));
	}
	return Z_Registration_Info_UScriptStruct_FTrackingContour.OuterSingleton;
	}

// ********** Begin ScriptStruct FTrackingContour Property Definitions *****************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePoints_Inner = { "DensePoints", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePoints = { "DensePoints", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour, DensePoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DensePoints_MetaData), NewProp_DensePoints_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePointsConfidence_Inner = { "DensePointsConfidence", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePointsConfidence = { "DensePointsConfidence", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour, DensePointsConfidence), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DensePointsConfidence_MetaData), NewProp_DensePointsConfidence_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_StartPointName = { "StartPointName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour, StartPointName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartPointName_MetaData), NewProp_StartPointName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_EndPointName = { "EndPointName", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour, EndPointName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndPointName_MetaData), NewProp_EndPointName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour, State), Z_Construct_UScriptStruct_FMarkerCurveState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_State_MetaData), NewProp_State_MetaData) }; // 3312401456
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrackingContour_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePointsConfidence_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_DensePointsConfidence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_StartPointName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_EndPointName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour_Statics::NewProp_State,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTrackingContour Property Definitions *******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrackingContour_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"TrackingContour",
	Z_Construct_UScriptStruct_FTrackingContour_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour_Statics::PropPointers),
	sizeof(FTrackingContour),
	alignof(FTrackingContour),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrackingContour_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrackingContour()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackingContour.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTrackingContour.InnerSingleton, Z_Construct_UScriptStruct_FTrackingContour_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTrackingContour.InnerSingleton);
}
// ********** End ScriptStruct FTrackingContour ****************************************************

// ********** Begin ScriptStruct FFrameTrackingContourData *****************************************
struct Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FFrameTrackingContourData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FFrameTrackingContourData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "Tracking" },
		{ "DisplayName", "Camera Name" },
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TrackingContours_MetaData[] = {
		{ "Category", "Tracking" },
		{ "DisplayName", "Markers" },
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FFrameTrackingContourData constinit property declarations *********
	static const UECodeGen_Private::FStrPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FStructPropertyParams NewProp_TrackingContours_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TrackingContours_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_TrackingContours;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FFrameTrackingContourData constinit property declarations ***********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFrameTrackingContourData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFrameTrackingContourData;
class UScriptStruct* FFrameTrackingContourData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFrameTrackingContourData, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("FrameTrackingContourData"));
	}
	return Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.OuterSingleton;
	}

// ********** Begin ScriptStruct FFrameTrackingContourData Property Definitions ********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x0010000000000041, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameTrackingContourData, Camera), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours_ValueProp = { "TrackingContours", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FTrackingContour, METADATA_PARAMS(0, nullptr) }; // 1610964644
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours_Key_KeyProp = { "TrackingContours_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours = { "TrackingContours", nullptr, (EPropertyFlags)0x0010000000000041, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameTrackingContourData, TrackingContours), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TrackingContours_MetaData), NewProp_TrackingContours_MetaData) }; // 1610964644
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_Camera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewProp_TrackingContours,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FFrameTrackingContourData Property Definitions **********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"FrameTrackingContourData",
	Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::PropPointers),
	sizeof(FFrameTrackingContourData),
	alignof(FFrameTrackingContourData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingContourData()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.InnerSingleton, Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FFrameTrackingContourData.InnerSingleton);
}
// ********** End ScriptStruct FFrameTrackingContourData *******************************************

// ********** Begin ScriptStruct FTrackingContour3D ************************************************
struct Z_Construct_UScriptStruct_FTrackingContour3D_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTrackingContour3D); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTrackingContour3D); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DensePoints_MetaData[] = {
		{ "Category", "Tracking" },
		{ "ModuleRelativePath", "Public/FrameTrackingContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTrackingContour3D constinit property declarations ****************
	static const UECodeGen_Private::FStructPropertyParams NewProp_DensePoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DensePoints;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTrackingContour3D constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrackingContour3D>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTrackingContour3D_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTrackingContour3D;
class UScriptStruct* FTrackingContour3D::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackingContour3D.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTrackingContour3D.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrackingContour3D, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("TrackingContour3D"));
	}
	return Z_Registration_Info_UScriptStruct_FTrackingContour3D.OuterSingleton;
	}

// ********** Begin ScriptStruct FTrackingContour3D Property Definitions ***************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FTrackingContour3D_Statics::NewProp_DensePoints_Inner = { "DensePoints", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector3d, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FTrackingContour3D_Statics::NewProp_DensePoints = { "DensePoints", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FTrackingContour3D, DensePoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DensePoints_MetaData), NewProp_DensePoints_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrackingContour3D_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour3D_Statics::NewProp_DensePoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackingContour3D_Statics::NewProp_DensePoints,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour3D_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTrackingContour3D Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrackingContour3D_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"TrackingContour3D",
	Z_Construct_UScriptStruct_FTrackingContour3D_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour3D_Statics::PropPointers),
	sizeof(FTrackingContour3D),
	alignof(FTrackingContour3D),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackingContour3D_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrackingContour3D_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrackingContour3D()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackingContour3D.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTrackingContour3D.InnerSingleton, Z_Construct_UScriptStruct_FTrackingContour3D_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTrackingContour3D.InnerSingleton);
}
// ********** End ScriptStruct FTrackingContour3D **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingContourData_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMarkerCurveState::StaticStruct, Z_Construct_UScriptStruct_FMarkerCurveState_Statics::NewStructOps, TEXT("MarkerCurveState"),&Z_Registration_Info_UScriptStruct_FMarkerCurveState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMarkerCurveState), 3312401456U) },
		{ FTrackingContour::StaticStruct, Z_Construct_UScriptStruct_FTrackingContour_Statics::NewStructOps, TEXT("TrackingContour"),&Z_Registration_Info_UScriptStruct_FTrackingContour, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrackingContour), 1610964644U) },
		{ FFrameTrackingContourData::StaticStruct, Z_Construct_UScriptStruct_FFrameTrackingContourData_Statics::NewStructOps, TEXT("FrameTrackingContourData"),&Z_Registration_Info_UScriptStruct_FFrameTrackingContourData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFrameTrackingContourData), 3105026400U) },
		{ FTrackingContour3D::StaticStruct, Z_Construct_UScriptStruct_FTrackingContour3D_Statics::NewStructOps, TEXT("TrackingContour3D"),&Z_Registration_Info_UScriptStruct_FTrackingContour3D, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrackingContour3D), 236469542U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingContourData_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingContourData_h__Script_MetaHumanCoreTech_3631521666{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingContourData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingContourData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
