// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "TrackerOpticalFlowConfiguration.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeTrackerOpticalFlowConfiguration() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FTrackerOpticalFlowConfiguration **********************************
struct Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FTrackerOpticalFlowConfiguration); }
	static inline consteval int16 GetStructAlignment() { return alignof(FTrackerOpticalFlowConfiguration); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/TrackerOpticalFlowConfiguration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseOpticalFlow_MetaData[] = {
		{ "ModuleRelativePath", "Public/TrackerOpticalFlowConfiguration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseConfidence_MetaData[] = {
		{ "ModuleRelativePath", "Public/TrackerOpticalFlowConfiguration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bUseForwardFlow_MetaData[] = {
		{ "ModuleRelativePath", "Public/TrackerOpticalFlowConfiguration.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FTrackerOpticalFlowConfiguration constinit property declarations **
	static void NewProp_bUseOpticalFlow_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseOpticalFlow;
	static void NewProp_bUseConfidence_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseConfidence;
	static void NewProp_bUseForwardFlow_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseForwardFlow;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FTrackerOpticalFlowConfiguration constinit property declarations ****
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FTrackerOpticalFlowConfiguration>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration;
class UScriptStruct* FTrackerOpticalFlowConfiguration::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("TrackerOpticalFlowConfiguration"));
	}
	return Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.OuterSingleton;
	}

// ********** Begin ScriptStruct FTrackerOpticalFlowConfiguration Property Definitions *************
void Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseOpticalFlow_SetBit(void* Obj)
{
	((FTrackerOpticalFlowConfiguration*)Obj)->bUseOpticalFlow = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseOpticalFlow = { "bUseOpticalFlow", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTrackerOpticalFlowConfiguration), &Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseOpticalFlow_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseOpticalFlow_MetaData), NewProp_bUseOpticalFlow_MetaData) };
void Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseConfidence_SetBit(void* Obj)
{
	((FTrackerOpticalFlowConfiguration*)Obj)->bUseConfidence = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseConfidence = { "bUseConfidence", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTrackerOpticalFlowConfiguration), &Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseConfidence_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseConfidence_MetaData), NewProp_bUseConfidence_MetaData) };
void Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseForwardFlow_SetBit(void* Obj)
{
	((FTrackerOpticalFlowConfiguration*)Obj)->bUseForwardFlow = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseForwardFlow = { "bUseForwardFlow", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FTrackerOpticalFlowConfiguration), &Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseForwardFlow_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bUseForwardFlow_MetaData), NewProp_bUseForwardFlow_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseOpticalFlow,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseConfidence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewProp_bUseForwardFlow,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FTrackerOpticalFlowConfiguration Property Definitions ***************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"TrackerOpticalFlowConfiguration",
	Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::PropPointers),
	sizeof(FTrackerOpticalFlowConfiguration),
	alignof(FTrackerOpticalFlowConfiguration),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration()
{
	if (!Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.InnerSingleton, Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration.InnerSingleton);
}
// ********** End ScriptStruct FTrackerOpticalFlowConfiguration ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_TrackerOpticalFlowConfiguration_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FTrackerOpticalFlowConfiguration::StaticStruct, Z_Construct_UScriptStruct_FTrackerOpticalFlowConfiguration_Statics::NewStructOps, TEXT("TrackerOpticalFlowConfiguration"),&Z_Registration_Info_UScriptStruct_FTrackerOpticalFlowConfiguration, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FTrackerOpticalFlowConfiguration), 1842226544U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_TrackerOpticalFlowConfiguration_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_TrackerOpticalFlowConfiguration_h__Script_MetaHumanCoreTech_1574362426{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_TrackerOpticalFlowConfiguration_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_TrackerOpticalFlowConfiguration_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
