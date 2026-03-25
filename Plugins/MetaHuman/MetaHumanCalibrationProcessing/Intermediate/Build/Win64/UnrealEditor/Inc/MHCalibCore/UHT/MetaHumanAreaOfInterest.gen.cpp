// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanAreaOfInterest.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanAreaOfInterest() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
METAHUMANCALIBRATIONCORE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationCore();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanAreaOfInterest ******************************************
struct Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanAreaOfInterest); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanAreaOfInterest); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanAreaOfInterest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TopLeft_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Public/MetaHumanAreaOfInterest.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BottomRight_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Public/MetaHumanAreaOfInterest.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanAreaOfInterest constinit property declarations **********
	static const UECodeGen_Private::FStructPropertyParams NewProp_TopLeft;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BottomRight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanAreaOfInterest constinit property declarations ************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanAreaOfInterest>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest;
class UScriptStruct* FMetaHumanAreaOfInterest::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest, (UObject*)Z_Construct_UPackage__Script_MetaHumanCalibrationCore(), TEXT("MetaHumanAreaOfInterest"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanAreaOfInterest Property Definitions *********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::NewProp_TopLeft = { "TopLeft", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanAreaOfInterest, TopLeft), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TopLeft_MetaData), NewProp_TopLeft_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::NewProp_BottomRight = { "BottomRight", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanAreaOfInterest, BottomRight), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BottomRight_MetaData), NewProp_BottomRight_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::NewProp_TopLeft,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::NewProp_BottomRight,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanAreaOfInterest Property Definitions ***********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationCore,
	nullptr,
	&NewStructOps,
	"MetaHumanAreaOfInterest",
	Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::PropPointers),
	sizeof(FMetaHumanAreaOfInterest),
	alignof(FMetaHumanAreaOfInterest),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanAreaOfInterest ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationCore_Public_MetaHumanAreaOfInterest_h__Script_MetaHumanCalibrationCore_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanAreaOfInterest::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanAreaOfInterest_Statics::NewStructOps, TEXT("MetaHumanAreaOfInterest"),&Z_Registration_Info_UScriptStruct_FMetaHumanAreaOfInterest, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanAreaOfInterest), 3438428359U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationCore_Public_MetaHumanAreaOfInterest_h__Script_MetaHumanCalibrationCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationCore_Public_MetaHumanAreaOfInterest_h__Script_MetaHumanCalibrationCore_938003263{
	TEXT("/Script/MetaHumanCalibrationCore"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationCore_Public_MetaHumanAreaOfInterest_h__Script_MetaHumanCalibrationCore_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationCore_Public_MetaHumanAreaOfInterest_h__Script_MetaHumanCalibrationCore_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
