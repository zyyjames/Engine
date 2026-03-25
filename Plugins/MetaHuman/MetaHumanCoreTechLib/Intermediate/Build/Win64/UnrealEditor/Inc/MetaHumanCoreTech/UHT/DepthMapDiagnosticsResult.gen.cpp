// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DepthMapDiagnosticsResult.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeDepthMapDiagnosticsResult() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FDepthMapDiagnosticsResult ****************************************
struct Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDepthMapDiagnosticsResult); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDepthMapDiagnosticsResult); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/DepthMapDiagnosticsResult.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumFacePixels_MetaData[] = {
		{ "Category", "Diagnostics" },
		{ "ModuleRelativePath", "Public/DepthMapDiagnosticsResult.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NumFaceValidDepthMapPixels_MetaData[] = {
		{ "Category", "Diagnostics" },
		{ "ModuleRelativePath", "Public/DepthMapDiagnosticsResult.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceWidthInPixels_MetaData[] = {
		{ "Category", "Diagnostics" },
		{ "ModuleRelativePath", "Public/DepthMapDiagnosticsResult.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDepthMapDiagnosticsResult constinit property declarations ********
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumFacePixels;
	static const UECodeGen_Private::FIntPropertyParams NewProp_NumFaceValidDepthMapPixels;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FaceWidthInPixels;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDepthMapDiagnosticsResult constinit property declarations **********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDepthMapDiagnosticsResult>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult;
class UScriptStruct* FDepthMapDiagnosticsResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("DepthMapDiagnosticsResult"));
	}
	return Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.OuterSingleton;
	}

// ********** Begin ScriptStruct FDepthMapDiagnosticsResult Property Definitions *******************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_NumFacePixels = { "NumFacePixels", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDepthMapDiagnosticsResult, NumFacePixels), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumFacePixels_MetaData), NewProp_NumFacePixels_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_NumFaceValidDepthMapPixels = { "NumFaceValidDepthMapPixels", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDepthMapDiagnosticsResult, NumFaceValidDepthMapPixels), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NumFaceValidDepthMapPixels_MetaData), NewProp_NumFaceValidDepthMapPixels_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_FaceWidthInPixels = { "FaceWidthInPixels", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDepthMapDiagnosticsResult, FaceWidthInPixels), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceWidthInPixels_MetaData), NewProp_FaceWidthInPixels_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_NumFacePixels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_NumFaceValidDepthMapPixels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewProp_FaceWidthInPixels,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDepthMapDiagnosticsResult Property Definitions *********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"DepthMapDiagnosticsResult",
	Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::PropPointers),
	sizeof(FDepthMapDiagnosticsResult),
	alignof(FDepthMapDiagnosticsResult),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult()
{
	if (!Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.InnerSingleton, Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult.InnerSingleton);
}
// ********** End ScriptStruct FDepthMapDiagnosticsResult ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_DepthMapDiagnosticsResult_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDepthMapDiagnosticsResult::StaticStruct, Z_Construct_UScriptStruct_FDepthMapDiagnosticsResult_Statics::NewStructOps, TEXT("DepthMapDiagnosticsResult"),&Z_Registration_Info_UScriptStruct_FDepthMapDiagnosticsResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDepthMapDiagnosticsResult), 1582500040U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_DepthMapDiagnosticsResult_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_DepthMapDiagnosticsResult_h__Script_MetaHumanCoreTech_3217051995{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_DepthMapDiagnosticsResult_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_DepthMapDiagnosticsResult_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
