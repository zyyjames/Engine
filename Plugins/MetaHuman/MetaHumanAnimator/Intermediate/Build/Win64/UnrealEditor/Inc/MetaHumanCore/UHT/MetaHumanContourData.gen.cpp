// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanContourData.h"
#include "FrameTrackingContourData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanContourData() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanContourData();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanContourData_NoRegister();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FControlVertex();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FReducedContour();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingContourData();
UPackage* Z_Construct_UPackage__Script_MetaHumanCore();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FControlVertex ****************************************************
struct Z_Construct_UScriptStruct_FControlVertex_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FControlVertex); }
	static inline consteval int16 GetStructAlignment() { return alignof(FControlVertex); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointPosition_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LinePoints_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurveNames_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PointId_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsSinglePointCurve_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FControlVertex constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_PointPosition;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LinePoints_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_LinePoints;
	static const UECodeGen_Private::FStrPropertyParams NewProp_CurveNames_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_CurveNames;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PointId;
	static void NewProp_bIsSinglePointCurve_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsSinglePointCurve;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FControlVertex constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FControlVertex>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FControlVertex_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FControlVertex;
class UScriptStruct* FControlVertex::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FControlVertex.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FControlVertex.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FControlVertex, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("ControlVertex"));
	}
	return Z_Registration_Info_UScriptStruct_FControlVertex.OuterSingleton;
	}

// ********** Begin ScriptStruct FControlVertex Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_PointPosition = { "PointPosition", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FControlVertex, PointPosition), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointPosition_MetaData), NewProp_PointPosition_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_LinePoints_Inner = { "LinePoints", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_LinePoints = { "LinePoints", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FControlVertex, LinePoints), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LinePoints_MetaData), NewProp_LinePoints_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_CurveNames_Inner = { "CurveNames", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_CurveNames = { "CurveNames", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FControlVertex, CurveNames), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurveNames_MetaData), NewProp_CurveNames_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_PointId = { "PointId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FControlVertex, PointId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PointId_MetaData), NewProp_PointId_MetaData) };
void Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_bIsSinglePointCurve_SetBit(void* Obj)
{
	((FControlVertex*)Obj)->bIsSinglePointCurve = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_bIsSinglePointCurve = { "bIsSinglePointCurve", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FControlVertex), &Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_bIsSinglePointCurve_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsSinglePointCurve_MetaData), NewProp_bIsSinglePointCurve_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FControlVertex_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_PointPosition,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_LinePoints_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_LinePoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_CurveNames_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_CurveNames,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_PointId,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FControlVertex_Statics::NewProp_bIsSinglePointCurve,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FControlVertex_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FControlVertex Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FControlVertex_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"ControlVertex",
	Z_Construct_UScriptStruct_FControlVertex_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FControlVertex_Statics::PropPointers),
	sizeof(FControlVertex),
	alignof(FControlVertex),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FControlVertex_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FControlVertex_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FControlVertex()
{
	if (!Z_Registration_Info_UScriptStruct_FControlVertex.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FControlVertex.InnerSingleton, Z_Construct_UScriptStruct_FControlVertex_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FControlVertex.InnerSingleton);
}
// ********** End ScriptStruct FControlVertex ******************************************************

// ********** Begin ScriptStruct FReducedContour ***************************************************
struct Z_Construct_UScriptStruct_FReducedContour_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FReducedContour); }
	static inline consteval int16 GetStructAlignment() { return alignof(FReducedContour); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlVertices_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FReducedContour constinit property declarations *******************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ControlVertices_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ControlVertices;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FReducedContour constinit property declarations *********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FReducedContour>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FReducedContour_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FReducedContour;
class UScriptStruct* FReducedContour::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FReducedContour.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FReducedContour.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FReducedContour, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("ReducedContour"));
	}
	return Z_Registration_Info_UScriptStruct_FReducedContour.OuterSingleton;
	}

// ********** Begin ScriptStruct FReducedContour Property Definitions ******************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FReducedContour_Statics::NewProp_ControlVertices_Inner = { "ControlVertices", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FControlVertex, METADATA_PARAMS(0, nullptr) }; // 541085602
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FReducedContour_Statics::NewProp_ControlVertices = { "ControlVertices", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FReducedContour, ControlVertices), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlVertices_MetaData), NewProp_ControlVertices_MetaData) }; // 541085602
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FReducedContour_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FReducedContour_Statics::NewProp_ControlVertices_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FReducedContour_Statics::NewProp_ControlVertices,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FReducedContour_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FReducedContour Property Definitions ********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FReducedContour_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"ReducedContour",
	Z_Construct_UScriptStruct_FReducedContour_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FReducedContour_Statics::PropPointers),
	sizeof(FReducedContour),
	alignof(FReducedContour),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FReducedContour_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FReducedContour_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FReducedContour()
{
	if (!Z_Registration_Info_UScriptStruct_FReducedContour.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FReducedContour.InnerSingleton, Z_Construct_UScriptStruct_FReducedContour_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FReducedContour.InnerSingleton);
}
// ********** End ScriptStruct FReducedContour *****************************************************

// ********** Begin Class UMetaHumanContourData ****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanContourData;
UClass* UMetaHumanContourData::GetPrivateStaticClass()
{
	using TClass = UMetaHumanContourData;
	if (!Z_Registration_Info_UClass_UMetaHumanContourData.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanContourData"),
			Z_Registration_Info_UClass_UMetaHumanContourData.InnerSingleton,
			StaticRegisterNativesUMetaHumanContourData,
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
	return Z_Registration_Info_UClass_UMetaHumanContourData.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanContourData_NoRegister()
{
	return UMetaHumanContourData::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanContourData_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanContourData.h" },
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameTrackingContourData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReducedContourData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ManuallyModifiedCurves_MetaData[] = {
		{ "Comment", "/** A list of curves that the user has manually adjusted */" },
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
		{ "ToolTip", "A list of curves that the user has manually adjusted" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ContourDataConfigVersion_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanContourData.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanContourData constinit property declarations ********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_FrameTrackingContourData;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReducedContourData_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReducedContourData_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_ReducedContourData;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ManuallyModifiedCurves_ElementProp;
	static const UECodeGen_Private::FSetPropertyParams NewProp_ManuallyModifiedCurves;
	static const UECodeGen_Private::FStrPropertyParams NewProp_ContourDataConfigVersion;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanContourData constinit property declarations **********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanContourData>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanContourData_Statics

// ********** Begin Class UMetaHumanContourData Property Definitions *******************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_FrameTrackingContourData = { "FrameTrackingContourData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanContourData, FrameTrackingContourData), Z_Construct_UScriptStruct_FFrameTrackingContourData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameTrackingContourData_MetaData), NewProp_FrameTrackingContourData_MetaData) }; // 3105026400
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData_ValueProp = { "ReducedContourData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FReducedContour, METADATA_PARAMS(0, nullptr) }; // 3279530849
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData_Key_KeyProp = { "ReducedContourData_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData = { "ReducedContourData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanContourData, ReducedContourData), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReducedContourData_MetaData), NewProp_ReducedContourData_MetaData) }; // 3279530849
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ManuallyModifiedCurves_ElementProp = { "ManuallyModifiedCurves", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FSetPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ManuallyModifiedCurves = { "ManuallyModifiedCurves", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanContourData, ManuallyModifiedCurves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ManuallyModifiedCurves_MetaData), NewProp_ManuallyModifiedCurves_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ContourDataConfigVersion = { "ContourDataConfigVersion", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanContourData, ContourDataConfigVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ContourDataConfigVersion_MetaData), NewProp_ContourDataConfigVersion_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanContourData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_FrameTrackingContourData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ReducedContourData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ManuallyModifiedCurves_ElementProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ManuallyModifiedCurves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanContourData_Statics::NewProp_ContourDataConfigVersion,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanContourData_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanContourData Property Definitions *********************************
UObject* (*const Z_Construct_UClass_UMetaHumanContourData_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanContourData_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanContourData_Statics::ClassParams = {
	&UMetaHumanContourData::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanContourData_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanContourData_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanContourData_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanContourData_Statics::Class_MetaDataParams)
};
void UMetaHumanContourData::StaticRegisterNativesUMetaHumanContourData()
{
}
UClass* Z_Construct_UClass_UMetaHumanContourData()
{
	if (!Z_Registration_Info_UClass_UMetaHumanContourData.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanContourData.OuterSingleton, Z_Construct_UClass_UMetaHumanContourData_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanContourData.OuterSingleton;
}
UMetaHumanContourData::UMetaHumanContourData(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanContourData);
UMetaHumanContourData::~UMetaHumanContourData() {}
// ********** End Class UMetaHumanContourData ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FControlVertex::StaticStruct, Z_Construct_UScriptStruct_FControlVertex_Statics::NewStructOps, TEXT("ControlVertex"),&Z_Registration_Info_UScriptStruct_FControlVertex, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FControlVertex), 541085602U) },
		{ FReducedContour::StaticStruct, Z_Construct_UScriptStruct_FReducedContour_Statics::NewStructOps, TEXT("ReducedContour"),&Z_Registration_Info_UScriptStruct_FReducedContour, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FReducedContour), 3279530849U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanContourData, UMetaHumanContourData::StaticClass, TEXT("UMetaHumanContourData"), &Z_Registration_Info_UClass_UMetaHumanContourData, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanContourData), 4176133609U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_3949234512{
	TEXT("/Script/MetaHumanCore"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanContourData_h__Script_MetaHumanCore_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
