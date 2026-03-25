// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LoadLiveLinkFaceCameraCalibration.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeLoadLiveLinkFaceCameraCalibration() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FDimensions();
METAHUMANCORE_API UScriptStruct* Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData();
UPackage* Z_Construct_UPackage__Script_MetaHumanCore();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FDimensions *******************************************************
struct Z_Construct_UScriptStruct_FDimensions_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDimensions); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDimensions); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "// simple structs allowing us to use FJsonObjectConverter::JsonObjectStringToUStruct to load in a camera calibration json file\n" },
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
		{ "ToolTip", "simple structs allowing us to use FJsonObjectConverter::JsonObjectStringToUStruct to load in a camera calibration json file" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Width_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDimensions constinit property declarations ***********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Width;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDimensions constinit property declarations *************************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDimensions>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDimensions_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDimensions;
class UScriptStruct* FDimensions::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDimensions.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDimensions.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDimensions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("Dimensions"));
	}
	return Z_Registration_Info_UScriptStruct_FDimensions.OuterSingleton;
	}

// ********** Begin ScriptStruct FDimensions Property Definitions **********************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDimensions_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDimensions, Width), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Width_MetaData), NewProp_Width_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FDimensions_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDimensions, Height), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDimensions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDimensions_Statics::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDimensions_Statics::NewProp_Height,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDimensions_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDimensions Property Definitions ************************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDimensions_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"Dimensions",
	Z_Construct_UScriptStruct_FDimensions_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDimensions_Statics::PropPointers),
	sizeof(FDimensions),
	alignof(FDimensions),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDimensions_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDimensions_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDimensions()
{
	if (!Z_Registration_Info_UScriptStruct_FDimensions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDimensions.InnerSingleton, Z_Construct_UScriptStruct_FDimensions_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDimensions.InnerSingleton);
}
// ********** End ScriptStruct FDimensions *********************************************************

// ********** Begin ScriptStruct FLiveLinkFaceCalibrationData **************************************
struct Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FLiveLinkFaceCalibrationData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FLiveLinkFaceCalibrationData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceModel_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_VideoDimensions_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthDimensions_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LensDistortionCenter_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntrinsicMatrix_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LensDistortionLookupTable_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InverseLensDistortionLookupTable_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PixelSize_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IntrinsicMatrixReferenceDimensions_MetaData[] = {
		{ "ModuleRelativePath", "Public/LoadLiveLinkFaceCameraCalibration.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FLiveLinkFaceCalibrationData constinit property declarations ******
	static const UECodeGen_Private::FStrPropertyParams NewProp_Version;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeviceModel;
	static const UECodeGen_Private::FStructPropertyParams NewProp_VideoDimensions;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DepthDimensions;
	static const UECodeGen_Private::FStructPropertyParams NewProp_LensDistortionCenter;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_IntrinsicMatrix_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_IntrinsicMatrix;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_LensDistortionLookupTable_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_LensDistortionLookupTable;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_InverseLensDistortionLookupTable_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InverseLensDistortionLookupTable;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_PixelSize;
	static const UECodeGen_Private::FStructPropertyParams NewProp_IntrinsicMatrixReferenceDimensions;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FLiveLinkFaceCalibrationData constinit property declarations ********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLiveLinkFaceCalibrationData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData;
class UScriptStruct* FLiveLinkFaceCalibrationData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("LiveLinkFaceCalibrationData"));
	}
	return Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.OuterSingleton;
	}

// ********** Begin ScriptStruct FLiveLinkFaceCalibrationData Property Definitions *****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_DeviceModel = { "DeviceModel", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, DeviceModel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceModel_MetaData), NewProp_DeviceModel_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_VideoDimensions = { "VideoDimensions", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, VideoDimensions), Z_Construct_UScriptStruct_FDimensions, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_VideoDimensions_MetaData), NewProp_VideoDimensions_MetaData) }; // 2792521779
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_DepthDimensions = { "DepthDimensions", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, DepthDimensions), Z_Construct_UScriptStruct_FDimensions, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthDimensions_MetaData), NewProp_DepthDimensions_MetaData) }; // 2792521779
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionCenter = { "LensDistortionCenter", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, LensDistortionCenter), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LensDistortionCenter_MetaData), NewProp_LensDistortionCenter_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrix_Inner = { "IntrinsicMatrix", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrix = { "IntrinsicMatrix", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, IntrinsicMatrix), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntrinsicMatrix_MetaData), NewProp_IntrinsicMatrix_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionLookupTable_Inner = { "LensDistortionLookupTable", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionLookupTable = { "LensDistortionLookupTable", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, LensDistortionLookupTable), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LensDistortionLookupTable_MetaData), NewProp_LensDistortionLookupTable_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_InverseLensDistortionLookupTable_Inner = { "InverseLensDistortionLookupTable", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_InverseLensDistortionLookupTable = { "InverseLensDistortionLookupTable", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, InverseLensDistortionLookupTable), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InverseLensDistortionLookupTable_MetaData), NewProp_InverseLensDistortionLookupTable_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_PixelSize = { "PixelSize", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, PixelSize), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PixelSize_MetaData), NewProp_PixelSize_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrixReferenceDimensions = { "IntrinsicMatrixReferenceDimensions", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FLiveLinkFaceCalibrationData, IntrinsicMatrixReferenceDimensions), Z_Construct_UScriptStruct_FDimensions, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IntrinsicMatrixReferenceDimensions_MetaData), NewProp_IntrinsicMatrixReferenceDimensions_MetaData) }; // 2792521779
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_Version,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_DeviceModel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_VideoDimensions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_DepthDimensions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionCenter,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrix_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionLookupTable_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_LensDistortionLookupTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_InverseLensDistortionLookupTable_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_InverseLensDistortionLookupTable,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_PixelSize,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewProp_IntrinsicMatrixReferenceDimensions,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FLiveLinkFaceCalibrationData Property Definitions *******************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	&NewStructOps,
	"LiveLinkFaceCalibrationData",
	Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::PropPointers),
	sizeof(FLiveLinkFaceCalibrationData),
	alignof(FLiveLinkFaceCalibrationData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData()
{
	if (!Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.InnerSingleton, Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData.InnerSingleton);
}
// ********** End ScriptStruct FLiveLinkFaceCalibrationData ****************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_LoadLiveLinkFaceCameraCalibration_h__Script_MetaHumanCore_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDimensions::StaticStruct, Z_Construct_UScriptStruct_FDimensions_Statics::NewStructOps, TEXT("Dimensions"),&Z_Registration_Info_UScriptStruct_FDimensions, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDimensions), 2792521779U) },
		{ FLiveLinkFaceCalibrationData::StaticStruct, Z_Construct_UScriptStruct_FLiveLinkFaceCalibrationData_Statics::NewStructOps, TEXT("LiveLinkFaceCalibrationData"),&Z_Registration_Info_UScriptStruct_FLiveLinkFaceCalibrationData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLiveLinkFaceCalibrationData), 2309748346U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_LoadLiveLinkFaceCameraCalibration_h__Script_MetaHumanCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_LoadLiveLinkFaceCameraCalibration_h__Script_MetaHumanCore_4281437889{
	TEXT("/Script/MetaHumanCore"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_LoadLiveLinkFaceCameraCalibration_h__Script_MetaHumanCore_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_LoadLiveLinkFaceCameraCalibration_h__Script_MetaHumanCore_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
