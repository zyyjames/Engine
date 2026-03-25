// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCharacterBodyIdentity.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCharacterBodyIdentity() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions();
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions();
METAHUMANCORETECHLIB_API UScriptStruct* Z_Construct_UScriptStruct_FConformBodyParams();
METAHUMANCORETECHLIB_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTechLib();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EBodyBlendOptions *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EBodyBlendOptions;
static UEnum* EBodyBlendOptions_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EBodyBlendOptions.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EBodyBlendOptions.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EBodyBlendOptions"));
	}
	return Z_Registration_Info_UEnum_EBodyBlendOptions.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EBodyBlendOptions>()
{
	return EBodyBlendOptions_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Both.Name", "EBodyBlendOptions::Both" },
		{ "Both.Tooltip", "Blends both skeletal proportions and shaping simultaneously" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
		{ "Shape.Name", "EBodyBlendOptions::Shape" },
		{ "Shape.Tooltip", "Blends only shaping, allowing adjustments without affecting skeletal proportions" },
		{ "Skeleton.Name", "EBodyBlendOptions::Skeleton" },
		{ "Skeleton.Tooltip", "Blends only skeletal proportions, enabling proportion changes without altering shaping" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EBodyBlendOptions::Skeleton", (int64)EBodyBlendOptions::Skeleton },
		{ "EBodyBlendOptions::Shape", (int64)EBodyBlendOptions::Shape },
		{ "EBodyBlendOptions::Both", (int64)EBodyBlendOptions::Both },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EBodyBlendOptions",
	"EBodyBlendOptions",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions()
{
	if (!Z_Registration_Info_UEnum_EBodyBlendOptions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EBodyBlendOptions.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EBodyBlendOptions_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EBodyBlendOptions.InnerSingleton;
}
// ********** End Enum EBodyBlendOptions ***********************************************************

// ********** Begin Enum EMetaHumanCharacterBodyFitOptions *****************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions;
static UEnum* EMetaHumanCharacterBodyFitOptions_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EMetaHumanCharacterBodyFitOptions"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanCharacterBodyFitOptions>()
{
	return EMetaHumanCharacterBodyFitOptions_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "FitFromMeshAndSkeleton.Name", "EMetaHumanCharacterBodyFitOptions::FitFromMeshAndSkeleton" },
		{ "FitFromMeshAndSkeleton.Tooltip", "Uses mesh and core (animation) skeleton from the DNA file" },
		{ "FitFromMeshOnly.Name", "EMetaHumanCharacterBodyFitOptions::FitFromMeshOnly" },
		{ "FitFromMeshOnly.Tooltip", "Uses mesh only from the DNA file" },
		{ "FitFromMeshToFixedSkeleton.Name", "EMetaHumanCharacterBodyFitOptions::FitFromMeshToFixedSkeleton" },
		{ "FitFromMeshToFixedSkeleton.Tooltip", "Uses mesh from the DNA file and the core (animation) skeleton from the current MHC state" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanCharacterBodyFitOptions::FitFromMeshOnly", (int64)EMetaHumanCharacterBodyFitOptions::FitFromMeshOnly },
		{ "EMetaHumanCharacterBodyFitOptions::FitFromMeshAndSkeleton", (int64)EMetaHumanCharacterBodyFitOptions::FitFromMeshAndSkeleton },
		{ "EMetaHumanCharacterBodyFitOptions::FitFromMeshToFixedSkeleton", (int64)EMetaHumanCharacterBodyFitOptions::FitFromMeshToFixedSkeleton },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EMetaHumanCharacterBodyFitOptions",
	"EMetaHumanCharacterBodyFitOptions",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EMetaHumanCharacterBodyFitOptions_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions.InnerSingleton;
}
// ********** End Enum EMetaHumanCharacterBodyFitOptions *******************************************

// ********** Begin ScriptStruct FConformBodyParams ************************************************
struct Z_Construct_UScriptStruct_FConformBodyParams_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FConformBodyParams); }
	static inline consteval int16 GetStructAlignment() { return alignof(FConformBodyParams); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bImportHelperJoints_MetaData[] = {
		{ "Category", "Import Joints" },
		{ "Comment", "/** When disabled, will import core joints only. When enabled, will import core joints and helper joints */" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
		{ "ToolTip", "When disabled, will import core joints only. When enabled, will import core joints and helper joints" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bTargetIsInMetaHumanAPose_MetaData[] = {
		{ "Category", "Conform" },
		{ "Comment", "/** Gives much better conform if the target is already posed in meta human A-pose */" },
		{ "DisplayName", "Target mesh is in Metahuman A-pose" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
		{ "ToolTip", "Gives much better conform if the target is already posed in meta human A-pose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bEstimateJointsFromMesh_MetaData[] = {
		{ "Category", "Conform" },
		{ "Comment", "/** Estimate joints volumetrically from mesh vertices */" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
		{ "ToolTip", "Estimate joints volumetrically from mesh vertices" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bAutoRigHelperJoints_MetaData[] = {
		{ "Category", "Import Mesh" },
		{ "Comment", "/** When disabled, current helper joint positions and RBF weights will be preserved.\n\x09 * When enabled, helper joints will be repositioned to fit the new mesh, and RBF weights will be updated. */" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
		{ "ToolTip", "When disabled, current helper joint positions and RBF weights will be preserved.\nWhen enabled, helper joints will be repositioned to fit the new mesh, and RBF weights will be updated." },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FConformBodyParams constinit property declarations ****************
	static void NewProp_bImportHelperJoints_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bImportHelperJoints;
	static void NewProp_bTargetIsInMetaHumanAPose_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bTargetIsInMetaHumanAPose;
	static void NewProp_bEstimateJointsFromMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bEstimateJointsFromMesh;
	static void NewProp_bAutoRigHelperJoints_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoRigHelperJoints;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FConformBodyParams constinit property declarations ******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FConformBodyParams>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FConformBodyParams_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FConformBodyParams;
class UScriptStruct* FConformBodyParams::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FConformBodyParams.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FConformBodyParams.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FConformBodyParams, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("ConformBodyParams"));
	}
	return Z_Registration_Info_UScriptStruct_FConformBodyParams.OuterSingleton;
	}

// ********** Begin ScriptStruct FConformBodyParams Property Definitions ***************************
void Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bImportHelperJoints_SetBit(void* Obj)
{
	((FConformBodyParams*)Obj)->bImportHelperJoints = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bImportHelperJoints = { "bImportHelperJoints", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FConformBodyParams), &Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bImportHelperJoints_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bImportHelperJoints_MetaData), NewProp_bImportHelperJoints_MetaData) };
void Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bTargetIsInMetaHumanAPose_SetBit(void* Obj)
{
	((FConformBodyParams*)Obj)->bTargetIsInMetaHumanAPose = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bTargetIsInMetaHumanAPose = { "bTargetIsInMetaHumanAPose", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FConformBodyParams), &Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bTargetIsInMetaHumanAPose_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bTargetIsInMetaHumanAPose_MetaData), NewProp_bTargetIsInMetaHumanAPose_MetaData) };
void Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bEstimateJointsFromMesh_SetBit(void* Obj)
{
	((FConformBodyParams*)Obj)->bEstimateJointsFromMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bEstimateJointsFromMesh = { "bEstimateJointsFromMesh", nullptr, (EPropertyFlags)0x0010040000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FConformBodyParams), &Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bEstimateJointsFromMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bEstimateJointsFromMesh_MetaData), NewProp_bEstimateJointsFromMesh_MetaData) };
void Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bAutoRigHelperJoints_SetBit(void* Obj)
{
	((FConformBodyParams*)Obj)->bAutoRigHelperJoints = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bAutoRigHelperJoints = { "bAutoRigHelperJoints", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FConformBodyParams), &Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bAutoRigHelperJoints_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bAutoRigHelperJoints_MetaData), NewProp_bAutoRigHelperJoints_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FConformBodyParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bImportHelperJoints,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bTargetIsInMetaHumanAPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bEstimateJointsFromMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewProp_bAutoRigHelperJoints,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConformBodyParams_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FConformBodyParams Property Definitions *****************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FConformBodyParams_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	&NewStructOps,
	"ConformBodyParams",
	Z_Construct_UScriptStruct_FConformBodyParams_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConformBodyParams_Statics::PropPointers),
	sizeof(FConformBodyParams),
	alignof(FConformBodyParams),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FConformBodyParams_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FConformBodyParams_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FConformBodyParams()
{
	if (!Z_Registration_Info_UScriptStruct_FConformBodyParams.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FConformBodyParams.InnerSingleton, Z_Construct_UScriptStruct_FConformBodyParams_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FConformBodyParams.InnerSingleton);
}
// ********** End ScriptStruct FConformBodyParams **************************************************

// ********** Begin ScriptStruct FMetaHumanCharacterBodyConstraint *********************************
struct Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanCharacterBodyConstraint); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanCharacterBodyConstraint); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Constraint" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsActive_MetaData[] = {
		{ "Category", "Constraint" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetMeasurement_MetaData[] = {
		{ "Category", "Constraint" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinMeasurement_MetaData[] = {
		{ "Category", "Constraint" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxMeasurement_MetaData[] = {
		{ "Category", "Constraint" },
		{ "ModuleRelativePath", "Public/MetaHumanCharacterBodyIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanCharacterBodyConstraint constinit property declarations *
	static const UECodeGen_Private::FNamePropertyParams NewProp_Name;
	static void NewProp_bIsActive_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsActive;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_TargetMeasurement;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinMeasurement;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxMeasurement;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanCharacterBodyConstraint constinit property declarations ***
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanCharacterBodyConstraint>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint;
class UScriptStruct* FMetaHumanCharacterBodyConstraint::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("MetaHumanCharacterBodyConstraint"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanCharacterBodyConstraint Property Definitions ************
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCharacterBodyConstraint, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
void Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_bIsActive_SetBit(void* Obj)
{
	((FMetaHumanCharacterBodyConstraint*)Obj)->bIsActive = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_bIsActive = { "bIsActive", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanCharacterBodyConstraint), &Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_bIsActive_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsActive_MetaData), NewProp_bIsActive_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_TargetMeasurement = { "TargetMeasurement", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCharacterBodyConstraint, TargetMeasurement), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetMeasurement_MetaData), NewProp_TargetMeasurement_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_MinMeasurement = { "MinMeasurement", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCharacterBodyConstraint, MinMeasurement), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinMeasurement_MetaData), NewProp_MinMeasurement_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_MaxMeasurement = { "MaxMeasurement", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCharacterBodyConstraint, MaxMeasurement), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxMeasurement_MetaData), NewProp_MaxMeasurement_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_bIsActive,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_TargetMeasurement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_MinMeasurement,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewProp_MaxMeasurement,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanCharacterBodyConstraint Property Definitions **************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	&NewStructOps,
	"MetaHumanCharacterBodyConstraint",
	Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::PropPointers),
	sizeof(FMetaHumanCharacterBodyConstraint),
	alignof(FMetaHumanCharacterBodyConstraint),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanCharacterBodyConstraint ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EBodyBlendOptions_StaticEnum, TEXT("EBodyBlendOptions"), &Z_Registration_Info_UEnum_EBodyBlendOptions, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2777666396U) },
		{ EMetaHumanCharacterBodyFitOptions_StaticEnum, TEXT("EMetaHumanCharacterBodyFitOptions"), &Z_Registration_Info_UEnum_EMetaHumanCharacterBodyFitOptions, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2215297821U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FConformBodyParams::StaticStruct, Z_Construct_UScriptStruct_FConformBodyParams_Statics::NewStructOps, TEXT("ConformBodyParams"),&Z_Registration_Info_UScriptStruct_FConformBodyParams, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FConformBodyParams), 1432826457U) },
		{ FMetaHumanCharacterBodyConstraint::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanCharacterBodyConstraint_Statics::NewStructOps, TEXT("MetaHumanCharacterBodyConstraint"),&Z_Registration_Info_UScriptStruct_FMetaHumanCharacterBodyConstraint, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanCharacterBodyConstraint), 1926010057U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_2024293387{
	TEXT("/Script/MetaHumanCoreTechLib"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanCharacterBodyIdentity_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
