// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceContourTrackerAsset.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceContourTrackerAsset() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANFACECONTOURTRACKER_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset();
METAHUMANFACECONTOURTRACKER_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister();
NNE_API UClass* Z_Construct_UClass_UNNEModelData_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceContourTracker();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanFaceContourTrackerAsset ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset;
UClass* UMetaHumanFaceContourTrackerAsset::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceContourTrackerAsset;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceContourTrackerAsset"),
			Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceContourTrackerAsset,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_NoRegister()
{
	return UMetaHumanFaceContourTrackerAsset::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Face Contour Tracker Asset\n* \n*   Contains trackers for different facial features\n*   Used in MetaHuman Identity and Performance assets\n* \n**/" },
		{ "IncludePath", "MetaHumanFaceContourTrackerAsset.h" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
		{ "ToolTip", "Face Contour Tracker Asset\n\n Contains trackers for different facial features\n Used in MetaHuman Identity and Performance assets" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceDetectorModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FullFaceTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BrowsDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EyesDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_NasioLabialsDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MouthDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LipzipDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ChinDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeethDenseTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeethConfidenceTrackerModelData_MetaData[] = {
		{ "Category", "TrackerModels" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LoadedTrackerModelData_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanFaceContourTrackerAsset.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceContourTrackerAsset constinit property declarations ********
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_FaceDetectorModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_FullFaceTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_BrowsDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_EyesDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_NasioLabialsDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_MouthDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_LipzipDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_ChinDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_TeethDenseTrackerModelData;
	static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_TeethConfidenceTrackerModelData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LoadedTrackerModelData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_LoadedTrackerModelData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanFaceContourTrackerAsset constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceContourTrackerAsset>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics

// ********** Begin Class UMetaHumanFaceContourTrackerAsset Property Definitions *******************
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_FaceDetectorModelData = { "FaceDetectorModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, FaceDetectorModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceDetectorModelData_MetaData), NewProp_FaceDetectorModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_FullFaceTrackerModelData = { "FullFaceTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, FullFaceTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FullFaceTrackerModelData_MetaData), NewProp_FullFaceTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_BrowsDenseTrackerModelData = { "BrowsDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, BrowsDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BrowsDenseTrackerModelData_MetaData), NewProp_BrowsDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_EyesDenseTrackerModelData = { "EyesDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, EyesDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EyesDenseTrackerModelData_MetaData), NewProp_EyesDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_NasioLabialsDenseTrackerModelData = { "NasioLabialsDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, NasioLabialsDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_NasioLabialsDenseTrackerModelData_MetaData), NewProp_NasioLabialsDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_MouthDenseTrackerModelData = { "MouthDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, MouthDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MouthDenseTrackerModelData_MetaData), NewProp_MouthDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LipzipDenseTrackerModelData = { "LipzipDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, LipzipDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LipzipDenseTrackerModelData_MetaData), NewProp_LipzipDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_ChinDenseTrackerModelData = { "ChinDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, ChinDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ChinDenseTrackerModelData_MetaData), NewProp_ChinDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_TeethDenseTrackerModelData = { "TeethDenseTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, TeethDenseTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeethDenseTrackerModelData_MetaData), NewProp_TeethDenseTrackerModelData_MetaData) };
const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_TeethConfidenceTrackerModelData = { "TeethConfidenceTrackerModelData", nullptr, (EPropertyFlags)0x0014000000000001, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, TeethConfidenceTrackerModelData), Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeethConfidenceTrackerModelData_MetaData), NewProp_TeethConfidenceTrackerModelData_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LoadedTrackerModelData_Inner = { "LoadedTrackerModelData", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UNNEModelData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LoadedTrackerModelData = { "LoadedTrackerModelData", nullptr, (EPropertyFlags)0x0144000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceContourTrackerAsset, LoadedTrackerModelData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LoadedTrackerModelData_MetaData), NewProp_LoadedTrackerModelData_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_FaceDetectorModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_FullFaceTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_BrowsDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_EyesDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_NasioLabialsDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_MouthDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LipzipDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_ChinDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_TeethDenseTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_TeethConfidenceTrackerModelData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LoadedTrackerModelData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::NewProp_LoadedTrackerModelData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanFaceContourTrackerAsset Property Definitions *********************
UObject* (*const Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceContourTracker,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::ClassParams = {
	&UMetaHumanFaceContourTrackerAsset::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceContourTrackerAsset::StaticRegisterNativesUMetaHumanFaceContourTrackerAsset()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset.OuterSingleton;
}
UMetaHumanFaceContourTrackerAsset::UMetaHumanFaceContourTrackerAsset(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceContourTrackerAsset);
UMetaHumanFaceContourTrackerAsset::~UMetaHumanFaceContourTrackerAsset() {}
// ********** End Class UMetaHumanFaceContourTrackerAsset ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTracker_Public_MetaHumanFaceContourTrackerAsset_h__Script_MetaHumanFaceContourTracker_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceContourTrackerAsset, UMetaHumanFaceContourTrackerAsset::StaticClass, TEXT("UMetaHumanFaceContourTrackerAsset"), &Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAsset, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceContourTrackerAsset), 3563168905U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTracker_Public_MetaHumanFaceContourTrackerAsset_h__Script_MetaHumanFaceContourTracker_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTracker_Public_MetaHumanFaceContourTrackerAsset_h__Script_MetaHumanFaceContourTracker_2075774232{
	TEXT("/Script/MetaHumanFaceContourTracker"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTracker_Public_MetaHumanFaceContourTrackerAsset_h__Script_MetaHumanFaceContourTracker_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTracker_Public_MetaHumanFaceContourTrackerAsset_h__Script_MetaHumanFaceContourTracker_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
