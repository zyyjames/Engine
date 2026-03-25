// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Widgets/MetaHumanGenerateDepthWindowOptions.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanGenerateDepthWindowOptions() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCameraCalibration_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDirectoryPath();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType();
METAHUMANDEPTHGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions();
METAHUMANDEPTHGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanDepthGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanGenerateDepthWindowOptions *************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions;
UClass* UMetaHumanGenerateDepthWindowOptions::GetPrivateStaticClass()
{
	using TClass = UMetaHumanGenerateDepthWindowOptions;
	if (!Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanGenerateDepthWindowOptions"),
			Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.InnerSingleton,
			StaticRegisterNativesUMetaHumanGenerateDepthWindowOptions,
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
	return Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_NoRegister()
{
	return UMetaHumanGenerateDepthWindowOptions::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Widgets/MetaHumanGenerateDepthWindowOptions.h" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssetName_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PackagePath_MetaData[] = {
		{ "Category", "Options" },
		{ "ContentDir", "" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ImageSequenceRootPath_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoSaveAssets_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldExcludeDepthFilesFromImport_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldCompressDepthFiles_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReferenceCameraCalibration_MetaData[] = {
		{ "Category", "Options" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinDistance_MetaData[] = {
		{ "Category", "Depth Options" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "Comment", "/* \n\x09The minimum cm from the camera expected for valid depth information.\n\x09""Depth information closer than this will be ignored to help filter out noise.\n\x09 */" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
		{ "ToolTip", "The minimum cm from the camera expected for valid depth information.\nDepth information closer than this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
		{ "Units", "Centimeters" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDistance_MetaData[] = {
		{ "Category", "Depth Options" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "Comment", "/* \n\x09The maximum cm from the camera expected for valid depth information.\n\x09""Depth information beyond this will be ignored to help filter out noise.\n\x09 */" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
		{ "ToolTip", "The maximum cm from the camera expected for valid depth information.\nDepth information beyond this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
		{ "Units", "Centimeters" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthPrecision_MetaData[] = {
		{ "Category", "Depth Options" },
		{ "Comment", "/* Precision of the calculated depth data. Full precision is more accurate, but requires more disk space to store. */" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
		{ "ToolTip", "Precision of the calculated depth data. Full precision is more accurate, but requires more disk space to store." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthResolution_MetaData[] = {
		{ "Category", "Depth Options" },
		{ "Comment", "/* Resolution scaling applied to the calculated depth data. Full resolution is more accurate, but requires more disk space to store. */" },
		{ "ModuleRelativePath", "Private/Widgets/MetaHumanGenerateDepthWindowOptions.h" },
		{ "ToolTip", "Resolution scaling applied to the calculated depth data. Full resolution is more accurate, but requires more disk space to store." },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanGenerateDepthWindowOptions constinit property declarations *****
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssetName;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PackagePath;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ImageSequenceRootPath;
	static void NewProp_bAutoSaveAssets_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoSaveAssets;
	static void NewProp_bShouldExcludeDepthFilesFromImport_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldExcludeDepthFilesFromImport;
	static void NewProp_bShouldCompressDepthFiles_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldCompressDepthFiles;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReferenceCameraCalibration;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxDistance;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthPrecision_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthPrecision;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthResolution_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthResolution;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanGenerateDepthWindowOptions constinit property declarations *******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanGenerateDepthWindowOptions>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics

// ********** Begin Class UMetaHumanGenerateDepthWindowOptions Property Definitions ****************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_AssetName = { "AssetName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, AssetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetName_MetaData), NewProp_AssetName_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, PackagePath), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PackagePath_MetaData), NewProp_PackagePath_MetaData) }; // 1225349189
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_ImageSequenceRootPath = { "ImageSequenceRootPath", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, ImageSequenceRootPath), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ImageSequenceRootPath_MetaData), NewProp_ImageSequenceRootPath_MetaData) }; // 1225349189
void Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bAutoSaveAssets_SetBit(void* Obj)
{
	((UMetaHumanGenerateDepthWindowOptions*)Obj)->bAutoSaveAssets = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bAutoSaveAssets = { "bAutoSaveAssets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanGenerateDepthWindowOptions), &Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bAutoSaveAssets_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoSaveAssets_MetaData), NewProp_bAutoSaveAssets_MetaData) };
void Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldExcludeDepthFilesFromImport_SetBit(void* Obj)
{
	((UMetaHumanGenerateDepthWindowOptions*)Obj)->bShouldExcludeDepthFilesFromImport = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldExcludeDepthFilesFromImport = { "bShouldExcludeDepthFilesFromImport", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanGenerateDepthWindowOptions), &Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldExcludeDepthFilesFromImport_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldExcludeDepthFilesFromImport_MetaData), NewProp_bShouldExcludeDepthFilesFromImport_MetaData) };
void Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldCompressDepthFiles_SetBit(void* Obj)
{
	((UMetaHumanGenerateDepthWindowOptions*)Obj)->bShouldCompressDepthFiles = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldCompressDepthFiles = { "bShouldCompressDepthFiles", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanGenerateDepthWindowOptions), &Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldCompressDepthFiles_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldCompressDepthFiles_MetaData), NewProp_bShouldCompressDepthFiles_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_ReferenceCameraCalibration = { "ReferenceCameraCalibration", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, ReferenceCameraCalibration), Z_Construct_UClass_UCameraCalibration_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReferenceCameraCalibration_MetaData), NewProp_ReferenceCameraCalibration_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_MinDistance = { "MinDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, MinDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinDistance_MetaData), NewProp_MinDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_MaxDistance = { "MaxDistance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, MaxDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDistance_MetaData), NewProp_MaxDistance_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthPrecision_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthPrecision = { "DepthPrecision", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, DepthPrecision), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthPrecision_MetaData), NewProp_DepthPrecision_MetaData) }; // 3207356000
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthResolution_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthResolution = { "DepthResolution", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanGenerateDepthWindowOptions, DepthResolution), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthResolution_MetaData), NewProp_DepthResolution_MetaData) }; // 467082990
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_AssetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_PackagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_ImageSequenceRootPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bAutoSaveAssets,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldExcludeDepthFilesFromImport,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_bShouldCompressDepthFiles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_ReferenceCameraCalibration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_MinDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_MaxDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthPrecision_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthPrecision,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthResolution_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::NewProp_DepthResolution,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanGenerateDepthWindowOptions Property Definitions ******************
UObject* (*const Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanDepthGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::ClassParams = {
	&UMetaHumanGenerateDepthWindowOptions::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::Class_MetaDataParams)
};
void UMetaHumanGenerateDepthWindowOptions::StaticRegisterNativesUMetaHumanGenerateDepthWindowOptions()
{
}
UClass* Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions()
{
	if (!Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.OuterSingleton, Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions.OuterSingleton;
}
UMetaHumanGenerateDepthWindowOptions::UMetaHumanGenerateDepthWindowOptions(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanGenerateDepthWindowOptions);
UMetaHumanGenerateDepthWindowOptions::~UMetaHumanGenerateDepthWindowOptions() {}
// ********** End Class UMetaHumanGenerateDepthWindowOptions ***************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_Widgets_MetaHumanGenerateDepthWindowOptions_h__Script_MetaHumanDepthGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions, UMetaHumanGenerateDepthWindowOptions::StaticClass, TEXT("UMetaHumanGenerateDepthWindowOptions"), &Z_Registration_Info_UClass_UMetaHumanGenerateDepthWindowOptions, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanGenerateDepthWindowOptions), 1995559917U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_Widgets_MetaHumanGenerateDepthWindowOptions_h__Script_MetaHumanDepthGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_Widgets_MetaHumanGenerateDepthWindowOptions_h__Script_MetaHumanDepthGenerator_2089348482{
	TEXT("/Script/MetaHumanDepthGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_Widgets_MetaHumanGenerateDepthWindowOptions_h__Script_MetaHumanDepthGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_Widgets_MetaHumanGenerateDepthWindowOptions_h__Script_MetaHumanDepthGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
