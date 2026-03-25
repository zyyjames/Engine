// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FrameTrackingConfidenceData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFrameTrackingConfidenceData() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingConfidenceData();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FFrameTrackingConfidenceData **************************************
struct Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FFrameTrackingConfidenceData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FFrameTrackingConfidenceData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingConfidenceData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[] = {
		{ "ModuleRelativePath", "Public/FrameTrackingConfidenceData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FFrameTrackingConfidenceData constinit property declarations ******
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Value;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FFrameTrackingConfidenceData constinit property declarations ********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFrameTrackingConfidenceData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData;
class UScriptStruct* FFrameTrackingConfidenceData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFrameTrackingConfidenceData, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("FrameTrackingConfidenceData"));
	}
	return Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.OuterSingleton;
	}

// ********** Begin ScriptStruct FFrameTrackingConfidenceData Property Definitions *****************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFrameTrackingConfidenceData, Value), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Value_MetaData), NewProp_Value_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::NewProp_Value,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FFrameTrackingConfidenceData Property Definitions *******************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"FrameTrackingConfidenceData",
	Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::PropPointers),
	sizeof(FFrameTrackingConfidenceData),
	alignof(FFrameTrackingConfidenceData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFrameTrackingConfidenceData()
{
	if (!Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.InnerSingleton, Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData.InnerSingleton);
}
// ********** End ScriptStruct FFrameTrackingConfidenceData ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingConfidenceData_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FFrameTrackingConfidenceData::StaticStruct, Z_Construct_UScriptStruct_FFrameTrackingConfidenceData_Statics::NewStructOps, TEXT("FrameTrackingConfidenceData"),&Z_Registration_Info_UScriptStruct_FFrameTrackingConfidenceData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFrameTrackingConfidenceData), 1240330812U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingConfidenceData_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingConfidenceData_h__Script_MetaHumanCoreTech_298812436{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingConfidenceData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_FrameTrackingConfidenceData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
