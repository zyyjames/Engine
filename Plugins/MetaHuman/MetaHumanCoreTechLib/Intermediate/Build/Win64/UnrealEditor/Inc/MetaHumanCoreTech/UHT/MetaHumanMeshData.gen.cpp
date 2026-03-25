// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanMeshData.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanMeshData() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMeshData();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanMeshData ************************************************
struct Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanMeshData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanMeshData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMeshData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceMeshVertData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMeshData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeethMeshVertData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMeshData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeftEyeMeshVertData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMeshData.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RightEyeMeshVertData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMeshData.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanMeshData constinit property declarations ****************
	static const UECodeGen_Private::FFloatPropertyParams NewProp_FaceMeshVertData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_FaceMeshVertData;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TeethMeshVertData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_TeethMeshVertData;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_LeftEyeMeshVertData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_LeftEyeMeshVertData;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RightEyeMeshVertData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RightEyeMeshVertData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanMeshData constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanMeshData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanMeshData;
class UScriptStruct* FMetaHumanMeshData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanMeshData, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("MetaHumanMeshData"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanMeshData Property Definitions ***************************
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_FaceMeshVertData_Inner = { "FaceMeshVertData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_FaceMeshVertData = { "FaceMeshVertData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMeshData, FaceMeshVertData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceMeshVertData_MetaData), NewProp_FaceMeshVertData_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_TeethMeshVertData_Inner = { "TeethMeshVertData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_TeethMeshVertData = { "TeethMeshVertData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMeshData, TeethMeshVertData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeethMeshVertData_MetaData), NewProp_TeethMeshVertData_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_LeftEyeMeshVertData_Inner = { "LeftEyeMeshVertData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_LeftEyeMeshVertData = { "LeftEyeMeshVertData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMeshData, LeftEyeMeshVertData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeftEyeMeshVertData_MetaData), NewProp_LeftEyeMeshVertData_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_RightEyeMeshVertData_Inner = { "RightEyeMeshVertData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_RightEyeMeshVertData = { "RightEyeMeshVertData", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanMeshData, RightEyeMeshVertData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RightEyeMeshVertData_MetaData), NewProp_RightEyeMeshVertData_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_FaceMeshVertData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_FaceMeshVertData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_TeethMeshVertData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_TeethMeshVertData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_LeftEyeMeshVertData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_LeftEyeMeshVertData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_RightEyeMeshVertData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewProp_RightEyeMeshVertData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanMeshData Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"MetaHumanMeshData",
	Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::PropPointers),
	sizeof(FMetaHumanMeshData),
	alignof(FMetaHumanMeshData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMeshData()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanMeshData.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanMeshData **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanMeshData_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanMeshData::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanMeshData_Statics::NewStructOps, TEXT("MetaHumanMeshData"),&Z_Registration_Info_UScriptStruct_FMetaHumanMeshData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanMeshData), 2794131183U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanMeshData_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanMeshData_h__Script_MetaHumanCoreTech_3915109513{
	TEXT("/Script/MetaHumanCoreTech"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanMeshData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanMeshData_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
