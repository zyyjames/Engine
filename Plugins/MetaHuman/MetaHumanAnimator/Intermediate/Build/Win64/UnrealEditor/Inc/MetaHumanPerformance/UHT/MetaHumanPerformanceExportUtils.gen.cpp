// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformanceExportUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceExportUtils() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UAnimSequence_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UBlueprint_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_USkeleton_NoRegister();
ENGINE_API UEnum* Z_Construct_UEnum_Engine_ERichCurveInterpMode();
LEVELSEQUENCE_API UClass* Z_Construct_UClass_ULevelSequence_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportUtils();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceExportUtils_NoRegister();
METAHUMANPERFORMANCE_API UEnum* Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EPerformanceExportRange ***************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPerformanceExportRange;
static UEnum* EPerformanceExportRange_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EPerformanceExportRange.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EPerformanceExportRange.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("EPerformanceExportRange"));
	}
	return Z_Registration_Info_UEnum_EPerformanceExportRange.OuterSingleton;
}
template<> METAHUMANPERFORMANCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EPerformanceExportRange>()
{
	return EPerformanceExportRange_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ProcessingRange.DisplayName", "Processing Range" },
		{ "ProcessingRange.Name", "EPerformanceExportRange::ProcessingRange" },
		{ "WholeSequence.DisplayName", "Whole Sequence" },
		{ "WholeSequence.Name", "EPerformanceExportRange::WholeSequence" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EPerformanceExportRange::ProcessingRange", (int64)EPerformanceExportRange::ProcessingRange },
		{ "EPerformanceExportRange::WholeSequence", (int64)EPerformanceExportRange::WholeSequence },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	"EPerformanceExportRange",
	"EPerformanceExportRange",
	Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange()
{
	if (!Z_Registration_Info_UEnum_EPerformanceExportRange.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPerformanceExportRange.InnerSingleton, Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EPerformanceExportRange.InnerSingleton;
}
// ********** End Enum EPerformanceExportRange *****************************************************

// ********** Begin Class UMetaHumanPerformanceExportAnimationSettings Function GetTargetSkeleton **
struct Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics
{
	struct MetaHumanPerformanceExportAnimationSettings_eventGetTargetSkeleton_Parms
	{
		USkeleton* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Compatibility" },
		{ "Comment", "/** Returns the target Skeleton derived from TargetSkeletonOrSkeletalMesh */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Returns the target Skeleton derived from TargetSkeletonOrSkeletalMesh" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTargetSkeleton constinit property declarations *********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTargetSkeleton constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTargetSkeleton Property Definitions ********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportAnimationSettings_eventGetTargetSkeleton_Parms, ReturnValue), Z_Construct_UClass_USkeleton_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::PropPointers) < 2048);
// ********** End Function GetTargetSkeleton Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings, nullptr, "GetTargetSkeleton", 	Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::MetaHumanPerformanceExportAnimationSettings_eventGetTargetSkeleton_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::MetaHumanPerformanceExportAnimationSettings_eventGetTargetSkeleton_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportAnimationSettings::execGetTargetSkeleton)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(USkeleton**)Z_Param__Result=P_THIS->GetTargetSkeleton();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportAnimationSettings Function GetTargetSkeleton ****

// ********** Begin Class UMetaHumanPerformanceExportAnimationSettings Function IsTargetSkeletonCompatible 
struct Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics
{
	struct MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms
	{
		TSet<FString> InCurves;
		TArray<FString> OutMissingCurvesInSkeleton;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Compatibility" },
		{ "Comment", "/**\n\x09 * Checks if the Target Skeleton set in TargetSkeletonOrSkeletalMesh may have compatibility issues.\n\x09 * The compatibility test will check if the the skeleton has all the requested curves and will return the missing curves in OutMissingCurvesInSkeleton.\n\x09 */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Checks if the Target Skeleton set in TargetSkeletonOrSkeletalMesh may have compatibility issues.\nThe compatibility test will check if the the skeleton has all the requested curves and will return the missing curves in OutMissingCurvesInSkeleton." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCurves_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsTargetSkeletonCompatible constinit property declarations ************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InCurves_ElementProp;
	static const UECodeGen_Private::FSetPropertyParams NewProp_InCurves;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OutMissingCurvesInSkeleton_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_OutMissingCurvesInSkeleton;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsTargetSkeletonCompatible constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsTargetSkeletonCompatible Property Definitions ***********************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_InCurves_ElementProp = { "InCurves", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FSetPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_InCurves = { "InCurves", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms, InCurves), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCurves_MetaData), NewProp_InCurves_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_OutMissingCurvesInSkeleton_Inner = { "OutMissingCurvesInSkeleton", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_OutMissingCurvesInSkeleton = { "OutMissingCurvesInSkeleton", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms, OutMissingCurvesInSkeleton), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms), &Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_InCurves_ElementProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_InCurves,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_OutMissingCurvesInSkeleton_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_OutMissingCurvesInSkeleton,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::PropPointers) < 2048);
// ********** End Function IsTargetSkeletonCompatible Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings, nullptr, "IsTargetSkeletonCompatible", 	Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::MetaHumanPerformanceExportAnimationSettings_eventIsTargetSkeletonCompatible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportAnimationSettings::execIsTargetSkeletonCompatible)
{
	P_GET_TSET_REF(FString,Z_Param_Out_InCurves);
	P_GET_TARRAY_REF(FString,Z_Param_Out_OutMissingCurvesInSkeleton);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsTargetSkeletonCompatible(Z_Param_Out_InCurves,Z_Param_Out_OutMissingCurvesInSkeleton);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportAnimationSettings Function IsTargetSkeletonCompatible 

// ********** Begin Class UMetaHumanPerformanceExportAnimationSettings *****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings;
UClass* UMetaHumanPerformanceExportAnimationSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceExportAnimationSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceExportAnimationSettings"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceExportAnimationSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_NoRegister()
{
	return UMetaHumanPerformanceExportAnimationSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanPerformanceExportAnimationSettings\n" },
		{ "IncludePath", "MetaHumanPerformanceExportUtils.h" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "UMetaHumanPerformanceExportAnimationSettings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableHeadMovement_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to enable the Head Movement in the exported Animation Sequence, default to true if head pose available\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to enable the Head Movement in the exported Animation Sequence, default to true if head pose available" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowExportDialog_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to show the export dialog allowing the user to select where to place the animation sequence, default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to show the export dialog allowing the user to select where to place the animation sequence, default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoSaveAnimSequence_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to auto save the generated animation sequence, default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to auto save the generated animation sequence, default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bFortniteCompatibility_MetaData[] = {
		{ "Comment", "// Whether or not to set the metadata tags required to make the generated animation sequence compatible with Fortnite characters, default to true\n// Currently this parameter is not exposed but could be in future.\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to set the metadata tags required to make the generated animation sequence compatible with Fortnite characters, default to true\nCurrently this parameter is not exposed but could be in future." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportRange_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// The export range that will be used to generate the animation sequence, defaults to EPerformanceExportRange::WholeSequence\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The export range that will be used to generate the animation sequence, defaults to EPerformanceExportRange::WholeSequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetSkeletonOrSkeletalMesh_MetaData[] = {
		{ "AllowedClasses", "/Script/Engine.Skeleton, /Script/Engine.SkeletalMesh" },
		{ "Category", "Export Settings" },
		{ "Comment", "// The Skeleton or Skeletal Mesh to be used when recording the Animation Sequence\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The Skeleton or Skeletal Mesh to be used when recording the Animation Sequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurveInterpolation_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// This defines how values between keys are calculated for curves\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "This defines how values between keys are calculated for curves" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveRedundantKeys_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to remove redundant keys, default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to remove redundant keys, default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssetName_MetaData[] = {
		{ "Category", "Asset Placement" },
		{ "Comment", "// The name of the level sequence. If bShowExportDialog is true the user will be able to select this value\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The name of the level sequence. If bShowExportDialog is true the user will be able to select this value" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PackagePath_MetaData[] = {
		{ "Category", "Asset Placement" },
		{ "Comment", "// The package path where the animation sequence will be placed, if bShowExportDialog is true this option is ignored\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The package path where the animation sequence will be placed, if bShowExportDialog is true this option is ignored" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceExportAnimationSettings constinit property declarations 
	static void NewProp_bEnableHeadMovement_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableHeadMovement;
	static void NewProp_bShowExportDialog_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowExportDialog;
	static void NewProp_bAutoSaveAnimSequence_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoSaveAnimSequence;
	static void NewProp_bFortniteCompatibility_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bFortniteCompatibility;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ExportRange_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ExportRange;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetSkeletonOrSkeletalMesh;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurveInterpolation;
	static void NewProp_bRemoveRedundantKeys_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveRedundantKeys;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssetName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PackagePath;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceExportAnimationSettings constinit property declarations 
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetTargetSkeleton"), .Pointer = &UMetaHumanPerformanceExportAnimationSettings::execGetTargetSkeleton },
		{ .NameUTF8 = UTF8TEXT("IsTargetSkeletonCompatible"), .Pointer = &UMetaHumanPerformanceExportAnimationSettings::execIsTargetSkeletonCompatible },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_GetTargetSkeleton, "GetTargetSkeleton" }, // 3120214035
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportAnimationSettings_IsTargetSkeletonCompatible, "IsTargetSkeletonCompatible" }, // 1890946950
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceExportAnimationSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics

// ********** Begin Class UMetaHumanPerformanceExportAnimationSettings Property Definitions ********
void Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bEnableHeadMovement_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportAnimationSettings*)Obj)->bEnableHeadMovement = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bEnableHeadMovement = { "bEnableHeadMovement", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportAnimationSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bEnableHeadMovement_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableHeadMovement_MetaData), NewProp_bEnableHeadMovement_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bShowExportDialog_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportAnimationSettings*)Obj)->bShowExportDialog = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bShowExportDialog = { "bShowExportDialog", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportAnimationSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bShowExportDialog_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowExportDialog_MetaData), NewProp_bShowExportDialog_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bAutoSaveAnimSequence_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportAnimationSettings*)Obj)->bAutoSaveAnimSequence = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bAutoSaveAnimSequence = { "bAutoSaveAnimSequence", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportAnimationSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bAutoSaveAnimSequence_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoSaveAnimSequence_MetaData), NewProp_bAutoSaveAnimSequence_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bFortniteCompatibility_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportAnimationSettings*)Obj)->bFortniteCompatibility = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bFortniteCompatibility = { "bFortniteCompatibility", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportAnimationSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bFortniteCompatibility_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bFortniteCompatibility_MetaData), NewProp_bFortniteCompatibility_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_ExportRange_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_ExportRange = { "ExportRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportAnimationSettings, ExportRange), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportRange_MetaData), NewProp_ExportRange_MetaData) }; // 4006386081
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_TargetSkeletonOrSkeletalMesh = { "TargetSkeletonOrSkeletalMesh", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportAnimationSettings, TargetSkeletonOrSkeletalMesh), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetSkeletonOrSkeletalMesh_MetaData), NewProp_TargetSkeletonOrSkeletalMesh_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_CurveInterpolation = { "CurveInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportAnimationSettings, CurveInterpolation), Z_Construct_UEnum_Engine_ERichCurveInterpMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurveInterpolation_MetaData), NewProp_CurveInterpolation_MetaData) }; // 3137508823
void Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportAnimationSettings*)Obj)->bRemoveRedundantKeys = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bRemoveRedundantKeys = { "bRemoveRedundantKeys", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportAnimationSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRemoveRedundantKeys_MetaData), NewProp_bRemoveRedundantKeys_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_AssetName = { "AssetName", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportAnimationSettings, AssetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetName_MetaData), NewProp_AssetName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportAnimationSettings, PackagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PackagePath_MetaData), NewProp_PackagePath_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bEnableHeadMovement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bShowExportDialog,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bAutoSaveAnimSequence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bFortniteCompatibility,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_ExportRange_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_ExportRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_TargetSkeletonOrSkeletalMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_CurveInterpolation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_bRemoveRedundantKeys,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_AssetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::NewProp_PackagePath,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceExportAnimationSettings Property Definitions **********
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::ClassParams = {
	&UMetaHumanPerformanceExportAnimationSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceExportAnimationSettings::StaticRegisterNativesUMetaHumanPerformanceExportAnimationSettings()
{
	UClass* Class = UMetaHumanPerformanceExportAnimationSettings::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceExportAnimationSettings);
UMetaHumanPerformanceExportAnimationSettings::~UMetaHumanPerformanceExportAnimationSettings() {}
// ********** End Class UMetaHumanPerformanceExportAnimationSettings *******************************

// ********** Begin Class UMetaHumanPerformanceExportLevelSequenceSettings *************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings;
UClass* UMetaHumanPerformanceExportLevelSequenceSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceExportLevelSequenceSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceExportLevelSequenceSettings"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceExportLevelSequenceSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_NoRegister()
{
	return UMetaHumanPerformanceExportLevelSequenceSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanPerformanceExportLevelSequenceSettings\n" },
		{ "IncludePath", "MetaHumanPerformanceExportUtils.h" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "UMetaHumanPerformanceExportLevelSequenceSettings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PackagePath_MetaData[] = {
		{ "Category", "Asset Placement" },
		{ "Comment", "// The package path where the level sequence will be placed. If bShowExportDialog is true the user will be able to able to select this value\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The package path where the level sequence will be placed. If bShowExportDialog is true the user will be able to able to select this value" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_AssetName_MetaData[] = {
		{ "Category", "Asset Placement" },
		{ "Comment", "// The name of the level sequence. If bShowExportDialog is true the user will be able to select this value\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The name of the level sequence. If bShowExportDialog is true the user will be able to select this value" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowExportDialog_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to display to display a dialog to the user where the export options and path can be selected. Default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to display to display a dialog to the user where the export options and path can be selected. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportVideoTrack_MetaData[] = {
		{ "Category", "Media Tracks" },
		{ "Comment", "// Whether or not to export the video track. Default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the video track. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportDepthTrack_MetaData[] = {
		{ "Category", "Media Tracks" },
		{ "Comment", "// Whether or not to export the depth track, default to false\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the depth track, default to false" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportAudioTrack_MetaData[] = {
		{ "Category", "Media Tracks" },
		{ "Comment", "// Whether or not to export the audio track, default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the audio track, default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportImagePlane_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to export the image plane. Ignored if bExportVideoTrack is false. Default to true\n" },
		{ "EditCondition", "bExportVideoTrack" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the image plane. Ignored if bExportVideoTrack is false. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportDepthMesh_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to export the depth mesh. Ignored if bExportDepthTrack is false. Default to false\n" },
		{ "EditCondition", "bExportDepthTrack" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the depth mesh. Ignored if bExportDepthTrack is false. Default to false" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportCamera_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to export a camera that matches the one used in the Performance. Default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export a camera that matches the one used in the Performance. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bApplyLensDistortion_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not camera lens distortion should be applied to exported camera\n" },
		{ "EditCondition", "bExportCamera" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not camera lens distortion should be applied to exported camera" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportIdentity_MetaData[] = {
		{ "Category", "MetaHuman Identity Tracks" },
		{ "Comment", "// Whether or not export the Identity mesh. Default to true\n" },
		{ "DisplayName", "Export MetaHuman Identity" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not export the Identity mesh. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportControlRigTrack_MetaData[] = {
		{ "Category", "MetaHuman Identity Tracks" },
		{ "Comment", "// Whether or not to export the Control Rig track with baked data. Default to true\n" },
		{ "EditCondition", "bExportIdentity" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to export the Control Rig track with baked data. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableControlRigHeadMovement_MetaData[] = {
		{ "Category", "MetaHuman Identity Tracks" },
		{ "Comment", "// Whether or not to enable Head Movement using Control Rig.\n" },
		{ "EditCondition", "bExportIdentity && bExportControlRigTrack" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to enable Head Movement using Control Rig." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bExportTransformTrack_MetaData[] = {
		{ "Category", "MetaHuman Identity Tracks" },
		{ "Comment", "// Whether or not to bake the animation data into the rigid transform track for the Identity actor. Default to true\n" },
		{ "EditCondition", "bExportIdentity" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to bake the animation data into the rigid transform track for the Identity actor. Default to true" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bKeepFrameRange_MetaData[] = {
		{ "Category", "Export Range" },
		{ "Comment", "// Whether or not to keep the frame range defined by the Processing Range. Disabling this will force the Level Sequence tracks to start at frame 0\n" },
		{ "DisplayAfter", "ExportRange" },
		{ "EditCondition", "ExportRange == EPerformanceExportRange::ProcessingRange" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to keep the frame range defined by the Processing Range. Disabling this will force the Level Sequence tracks to start at frame 0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEnableMetaHumanHeadMovement_MetaData[] = {
		{ "Category", "MetaHuman Tracks" },
		{ "Comment", "// Whether or not to enable the head movement switch in the Target MetaHuman\n" },
		{ "DisplayAfter", "TargetMetaHumanClass" },
		{ "DisplayName", "Enable MetaHuman Head Movement" },
		{ "EditCondition", "TargetMetaHumanClass != nullptr" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to enable the head movement switch in the Target MetaHuman" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetMetaHumanClass_MetaData[] = {
		{ "Category", "MetaHuman Tracks" },
		{ "Comment", "// Optional MetaHuman created as a spawnable in the exported Level Sequence\n" },
		{ "DisplayName", "Target MetaHuman Class" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Optional MetaHuman created as a spawnable in the exported Level Sequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportRange_MetaData[] = {
		{ "Category", "Export Range" },
		{ "Comment", "// The export range that will be used to generate the Level Sequence, defaults to EPerformanceExportRange::WholeSequence\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "The export range that will be used to generate the Level Sequence, defaults to EPerformanceExportRange::WholeSequence" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurveInterpolation_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// This defines how values between keys are calculated for curves\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "This defines how values between keys are calculated for curves" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveRedundantKeys_MetaData[] = {
		{ "Category", "Export Settings" },
		{ "Comment", "// Whether or not to remove redundant keys, default to true\n" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Whether or not to remove redundant keys, default to true" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceExportLevelSequenceSettings constinit property declarations 
	static const UECodeGen_Private::FStrPropertyParams NewProp_PackagePath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_AssetName;
	static void NewProp_bShowExportDialog_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowExportDialog;
	static void NewProp_bExportVideoTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportVideoTrack;
	static void NewProp_bExportDepthTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportDepthTrack;
	static void NewProp_bExportAudioTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportAudioTrack;
	static void NewProp_bExportImagePlane_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportImagePlane;
	static void NewProp_bExportDepthMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportDepthMesh;
	static void NewProp_bExportCamera_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportCamera;
	static void NewProp_bApplyLensDistortion_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bApplyLensDistortion;
	static void NewProp_bExportIdentity_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportIdentity;
	static void NewProp_bExportControlRigTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportControlRigTrack;
	static void NewProp_bEnableControlRigHeadMovement_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableControlRigHeadMovement;
	static void NewProp_bExportTransformTrack_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bExportTransformTrack;
	static void NewProp_bKeepFrameRange_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bKeepFrameRange;
	static void NewProp_bEnableMetaHumanHeadMovement_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableMetaHumanHeadMovement;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TargetMetaHumanClass;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ExportRange_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ExportRange;
	static const UECodeGen_Private::FBytePropertyParams NewProp_CurveInterpolation;
	static void NewProp_bRemoveRedundantKeys_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveRedundantKeys;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceExportLevelSequenceSettings constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceExportLevelSequenceSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics

// ********** Begin Class UMetaHumanPerformanceExportLevelSequenceSettings Property Definitions ****
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_PackagePath = { "PackagePath", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportLevelSequenceSettings, PackagePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PackagePath_MetaData), NewProp_PackagePath_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_AssetName = { "AssetName", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportLevelSequenceSettings, AssetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_AssetName_MetaData), NewProp_AssetName_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bShowExportDialog_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bShowExportDialog = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bShowExportDialog = { "bShowExportDialog", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bShowExportDialog_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowExportDialog_MetaData), NewProp_bShowExportDialog_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportVideoTrack_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportVideoTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportVideoTrack = { "bExportVideoTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportVideoTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportVideoTrack_MetaData), NewProp_bExportVideoTrack_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthTrack_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportDepthTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthTrack = { "bExportDepthTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportDepthTrack_MetaData), NewProp_bExportDepthTrack_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportAudioTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack = { "bExportAudioTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportAudioTrack_MetaData), NewProp_bExportAudioTrack_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportImagePlane_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportImagePlane = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportImagePlane = { "bExportImagePlane", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportImagePlane_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportImagePlane_MetaData), NewProp_bExportImagePlane_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthMesh_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportDepthMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthMesh = { "bExportDepthMesh", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportDepthMesh_MetaData), NewProp_bExportDepthMesh_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportCamera_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportCamera = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportCamera = { "bExportCamera", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportCamera_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportCamera_MetaData), NewProp_bExportCamera_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bApplyLensDistortion_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bApplyLensDistortion = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bApplyLensDistortion = { "bApplyLensDistortion", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bApplyLensDistortion_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bApplyLensDistortion_MetaData), NewProp_bApplyLensDistortion_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportIdentity_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportIdentity = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportIdentity = { "bExportIdentity", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportIdentity_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportIdentity_MetaData), NewProp_bExportIdentity_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportControlRigTrack_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportControlRigTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportControlRigTrack = { "bExportControlRigTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportControlRigTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportControlRigTrack_MetaData), NewProp_bExportControlRigTrack_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableControlRigHeadMovement_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bEnableControlRigHeadMovement = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableControlRigHeadMovement = { "bEnableControlRigHeadMovement", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableControlRigHeadMovement_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableControlRigHeadMovement_MetaData), NewProp_bEnableControlRigHeadMovement_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportTransformTrack_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bExportTransformTrack = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportTransformTrack = { "bExportTransformTrack", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportTransformTrack_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bExportTransformTrack_MetaData), NewProp_bExportTransformTrack_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bKeepFrameRange_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bKeepFrameRange = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bKeepFrameRange = { "bKeepFrameRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bKeepFrameRange_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bKeepFrameRange_MetaData), NewProp_bKeepFrameRange_MetaData) };
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableMetaHumanHeadMovement_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bEnableMetaHumanHeadMovement = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableMetaHumanHeadMovement = { "bEnableMetaHumanHeadMovement", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableMetaHumanHeadMovement_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEnableMetaHumanHeadMovement_MetaData), NewProp_bEnableMetaHumanHeadMovement_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_TargetMetaHumanClass = { "TargetMetaHumanClass", nullptr, (EPropertyFlags)0x0114000000000005, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportLevelSequenceSettings, TargetMetaHumanClass), Z_Construct_UClass_UBlueprint_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetMetaHumanClass_MetaData), NewProp_TargetMetaHumanClass_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_ExportRange_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_ExportRange = { "ExportRange", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportLevelSequenceSettings, ExportRange), Z_Construct_UEnum_MetaHumanPerformance_EPerformanceExportRange, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportRange_MetaData), NewProp_ExportRange_MetaData) }; // 4006386081
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_CurveInterpolation = { "CurveInterpolation", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceExportLevelSequenceSettings, CurveInterpolation), Z_Construct_UEnum_Engine_ERichCurveInterpMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurveInterpolation_MetaData), NewProp_CurveInterpolation_MetaData) }; // 3137508823
void Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit(void* Obj)
{
	((UMetaHumanPerformanceExportLevelSequenceSettings*)Obj)->bRemoveRedundantKeys = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys = { "bRemoveRedundantKeys", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), &Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bRemoveRedundantKeys_MetaData), NewProp_bRemoveRedundantKeys_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_PackagePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_AssetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bShowExportDialog,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportVideoTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportAudioTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportImagePlane,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportDepthMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportCamera,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bApplyLensDistortion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportIdentity,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportControlRigTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableControlRigHeadMovement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bExportTransformTrack,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bKeepFrameRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bEnableMetaHumanHeadMovement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_TargetMetaHumanClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_ExportRange_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_ExportRange,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_CurveInterpolation,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::NewProp_bRemoveRedundantKeys,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceExportLevelSequenceSettings Property Definitions ******
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::ClassParams = {
	&UMetaHumanPerformanceExportLevelSequenceSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceExportLevelSequenceSettings::StaticRegisterNativesUMetaHumanPerformanceExportLevelSequenceSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceExportLevelSequenceSettings);
UMetaHumanPerformanceExportLevelSequenceSettings::~UMetaHumanPerformanceExportLevelSequenceSettings() {}
// ********** End Class UMetaHumanPerformanceExportLevelSequenceSettings ***************************

// ********** Begin Class UMetaHumanPerformanceExportUtils Function ExportAnimationSequence ********
struct Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics
{
	struct MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms
	{
		UMetaHumanPerformance* InPerformance;
		UMetaHumanPerformanceExportAnimationSettings* InExportSettings;
		UAnimSequence* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export" },
		{ "Comment", "/** Exports an animation sequence from a Performance using the given settings */" },
		{ "CPP_Default_InExportSettings", "None" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Exports an animation sequence from a Performance using the given settings" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportAnimationSequence constinit property declarations ***************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPerformance;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InExportSettings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportAnimationSequence constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportAnimationSequence Property Definitions **************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_InPerformance = { "InPerformance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms, InPerformance), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_InExportSettings = { "InExportSettings", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms, InExportSettings), Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms, ReturnValue), Z_Construct_UClass_UAnimSequence_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_InPerformance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_InExportSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::PropPointers) < 2048);
// ********** End Function ExportAnimationSequence Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportUtils, nullptr, "ExportAnimationSequence", 	Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::MetaHumanPerformanceExportUtils_eventExportAnimationSequence_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportUtils::execExportAnimationSequence)
{
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InPerformance);
	P_GET_OBJECT(UMetaHumanPerformanceExportAnimationSettings,Z_Param_InExportSettings);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UAnimSequence**)Z_Param__Result=UMetaHumanPerformanceExportUtils::ExportAnimationSequence(Z_Param_InPerformance,Z_Param_InExportSettings);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportUtils Function ExportAnimationSequence **********

// ********** Begin Class UMetaHumanPerformanceExportUtils Function ExportLevelSequence ************
struct Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics
{
	struct MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms
	{
		UMetaHumanPerformance* InPerformance;
		UMetaHumanPerformanceExportLevelSequenceSettings* InExportSettings;
		ULevelSequence* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export" },
		{ "Comment", "/** Exports a Level Sequence from a Performance using the given settings object */" },
		{ "CPP_Default_InExportSettings", "None" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Exports a Level Sequence from a Performance using the given settings object" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportLevelSequence constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPerformance;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InExportSettings;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportLevelSequence constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportLevelSequence Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_InPerformance = { "InPerformance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms, InPerformance), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_InExportSettings = { "InExportSettings", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms, InExportSettings), Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms, ReturnValue), Z_Construct_UClass_ULevelSequence_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_InPerformance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_InExportSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::PropPointers) < 2048);
// ********** End Function ExportLevelSequence Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportUtils, nullptr, "ExportLevelSequence", 	Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::MetaHumanPerformanceExportUtils_eventExportLevelSequence_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportUtils::execExportLevelSequence)
{
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InPerformance);
	P_GET_OBJECT(UMetaHumanPerformanceExportLevelSequenceSettings,Z_Param_InExportSettings);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(ULevelSequence**)Z_Param__Result=UMetaHumanPerformanceExportUtils::ExportLevelSequence(Z_Param_InPerformance,Z_Param_InExportSettings);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportUtils Function ExportLevelSequence **************

// ********** Begin Class UMetaHumanPerformanceExportUtils Function GetExportAnimationSequenceSettings 
struct Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics
{
	struct MetaHumanPerformanceExportUtils_eventGetExportAnimationSequenceSettings_Parms
	{
		const UMetaHumanPerformance* InPerformance;
		UMetaHumanPerformanceExportAnimationSettings* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export Settings" },
		{ "Comment", "/** Returns a UMetaHumanPerformanceExportAnimationSettings configured based on the given Performance */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Returns a UMetaHumanPerformanceExportAnimationSettings configured based on the given Performance" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPerformance_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetExportAnimationSequenceSettings constinit property declarations ****
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPerformance;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetExportAnimationSequenceSettings constinit property declarations ******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetExportAnimationSequenceSettings Property Definitions ***************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::NewProp_InPerformance = { "InPerformance", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventGetExportAnimationSequenceSettings_Parms, InPerformance), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPerformance_MetaData), NewProp_InPerformance_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventGetExportAnimationSequenceSettings_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::NewProp_InPerformance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Function GetExportAnimationSequenceSettings Property Definitions *****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportUtils, nullptr, "GetExportAnimationSequenceSettings", 	Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::MetaHumanPerformanceExportUtils_eventGetExportAnimationSequenceSettings_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::MetaHumanPerformanceExportUtils_eventGetExportAnimationSequenceSettings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportUtils::execGetExportAnimationSequenceSettings)
{
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InPerformance);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanPerformanceExportAnimationSettings**)Z_Param__Result=UMetaHumanPerformanceExportUtils::GetExportAnimationSequenceSettings(Z_Param_InPerformance);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportUtils Function GetExportAnimationSequenceSettings 

// ********** Begin Class UMetaHumanPerformanceExportUtils Function GetExportLevelSequenceSettings *
struct Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics
{
	struct MetaHumanPerformanceExportUtils_eventGetExportLevelSequenceSettings_Parms
	{
		const UMetaHumanPerformance* InPerformance;
		UMetaHumanPerformanceExportLevelSequenceSettings* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export Settings" },
		{ "Comment", "/** Returns a UMetaHumanPerformanceExportLevelSequenceSettings configured based on the given Performance */" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Returns a UMetaHumanPerformanceExportLevelSequenceSettings configured based on the given Performance" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPerformance_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetExportLevelSequenceSettings constinit property declarations ********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPerformance;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetExportLevelSequenceSettings constinit property declarations **********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetExportLevelSequenceSettings Property Definitions *******************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::NewProp_InPerformance = { "InPerformance", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventGetExportLevelSequenceSettings_Parms, InPerformance), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPerformance_MetaData), NewProp_InPerformance_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceExportUtils_eventGetExportLevelSequenceSettings_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::NewProp_InPerformance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::PropPointers) < 2048);
// ********** End Function GetExportLevelSequenceSettings Property Definitions *********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceExportUtils, nullptr, "GetExportLevelSequenceSettings", 	Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::MetaHumanPerformanceExportUtils_eventGetExportLevelSequenceSettings_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::MetaHumanPerformanceExportUtils_eventGetExportLevelSequenceSettings_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceExportUtils::execGetExportLevelSequenceSettings)
{
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InPerformance);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanPerformanceExportLevelSequenceSettings**)Z_Param__Result=UMetaHumanPerformanceExportUtils::GetExportLevelSequenceSettings(Z_Param_InPerformance);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceExportUtils Function GetExportLevelSequenceSettings ***

// ********** Begin Class UMetaHumanPerformanceExportUtils *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils;
UClass* UMetaHumanPerformanceExportUtils::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceExportUtils;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceExportUtils"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceExportUtils,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportUtils_NoRegister()
{
	return UMetaHumanPerformanceExportUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Utility functions to export data from a Performance\n */" },
		{ "IncludePath", "MetaHumanPerformanceExportUtils.h" },
		{ "ModuleRelativePath", "Public/MetaHumanPerformanceExportUtils.h" },
		{ "ToolTip", "Utility functions to export data from a Performance" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceExportUtils constinit property declarations *********
// ********** End Class UMetaHumanPerformanceExportUtils constinit property declarations ***********
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ExportAnimationSequence"), .Pointer = &UMetaHumanPerformanceExportUtils::execExportAnimationSequence },
		{ .NameUTF8 = UTF8TEXT("ExportLevelSequence"), .Pointer = &UMetaHumanPerformanceExportUtils::execExportLevelSequence },
		{ .NameUTF8 = UTF8TEXT("GetExportAnimationSequenceSettings"), .Pointer = &UMetaHumanPerformanceExportUtils::execGetExportAnimationSequenceSettings },
		{ .NameUTF8 = UTF8TEXT("GetExportLevelSequenceSettings"), .Pointer = &UMetaHumanPerformanceExportUtils::execGetExportLevelSequenceSettings },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportAnimationSequence, "ExportAnimationSequence" }, // 660196883
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_ExportLevelSequence, "ExportLevelSequence" }, // 2725316183
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportAnimationSequenceSettings, "GetExportAnimationSequenceSettings" }, // 4075125347
		{ &Z_Construct_UFunction_UMetaHumanPerformanceExportUtils_GetExportLevelSequenceSettings, "GetExportLevelSequenceSettings" }, // 786931026
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceExportUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::ClassParams = {
	&UMetaHumanPerformanceExportUtils::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceExportUtils::StaticRegisterNativesUMetaHumanPerformanceExportUtils()
{
	UClass* Class = UMetaHumanPerformanceExportUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceExportUtils()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceExportUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils.OuterSingleton;
}
UMetaHumanPerformanceExportUtils::UMetaHumanPerformanceExportUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceExportUtils);
UMetaHumanPerformanceExportUtils::~UMetaHumanPerformanceExportUtils() {}
// ********** End Class UMetaHumanPerformanceExportUtils *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EPerformanceExportRange_StaticEnum, TEXT("EPerformanceExportRange"), &Z_Registration_Info_UEnum_EPerformanceExportRange, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4006386081U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceExportAnimationSettings, UMetaHumanPerformanceExportAnimationSettings::StaticClass, TEXT("UMetaHumanPerformanceExportAnimationSettings"), &Z_Registration_Info_UClass_UMetaHumanPerformanceExportAnimationSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceExportAnimationSettings), 2679465531U) },
		{ Z_Construct_UClass_UMetaHumanPerformanceExportLevelSequenceSettings, UMetaHumanPerformanceExportLevelSequenceSettings::StaticClass, TEXT("UMetaHumanPerformanceExportLevelSequenceSettings"), &Z_Registration_Info_UClass_UMetaHumanPerformanceExportLevelSequenceSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceExportLevelSequenceSettings), 247585271U) },
		{ Z_Construct_UClass_UMetaHumanPerformanceExportUtils, UMetaHumanPerformanceExportUtils::StaticClass, TEXT("UMetaHumanPerformanceExportUtils"), &Z_Registration_Info_UClass_UMetaHumanPerformanceExportUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceExportUtils), 2047136509U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_1678427845{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Public_MetaHumanPerformanceExportUtils_h__Script_MetaHumanPerformance_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
