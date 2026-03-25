// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceAnimationSolver.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceAnimationSolver() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCONFIG_API UClass* Z_Construct_UClass_UMetaHumanConfig_NoRegister();
METAHUMANFACEANIMATIONSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver();
METAHUMANFACEANIMATIONSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister();
METAHUMANFACEANIMATIONSOLVER_API UEnum* Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue();
METAHUMANFACEANIMATIONSOLVER_API UEnum* Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EDepthMapInfluenceValue ***************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EDepthMapInfluenceValue;
static UEnum* EDepthMapInfluenceValue_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EDepthMapInfluenceValue.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EDepthMapInfluenceValue.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue, (UObject*)Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver(), TEXT("EDepthMapInfluenceValue"));
	}
	return Z_Registration_Info_UEnum_EDepthMapInfluenceValue.OuterSingleton;
}
template<> METAHUMANFACEANIMATIONSOLVER_NON_ATTRIBUTED_API UEnum* StaticEnum<EDepthMapInfluenceValue>()
{
	return EDepthMapInfluenceValue_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "High.Name", "EDepthMapInfluenceValue::High" },
		{ "Low.Name", "EDepthMapInfluenceValue::Low" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "None.Name", "EDepthMapInfluenceValue::None" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EDepthMapInfluenceValue::None", (int64)EDepthMapInfluenceValue::None },
		{ "EDepthMapInfluenceValue::Low", (int64)EDepthMapInfluenceValue::Low },
		{ "EDepthMapInfluenceValue::High", (int64)EDepthMapInfluenceValue::High },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver,
	nullptr,
	"EDepthMapInfluenceValue",
	"EDepthMapInfluenceValue",
	Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue()
{
	if (!Z_Registration_Info_UEnum_EDepthMapInfluenceValue.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EDepthMapInfluenceValue.InnerSingleton, Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EDepthMapInfluenceValue.InnerSingleton;
}
// ********** End Enum EDepthMapInfluenceValue *****************************************************

// ********** Begin Enum ETeethMode ****************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETeethMode;
static UEnum* ETeethMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETeethMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETeethMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver(), TEXT("ETeethMode"));
	}
	return Z_Registration_Info_UEnum_ETeethMode.OuterSingleton;
}
template<> METAHUMANFACEANIMATIONSOLVER_NON_ATTRIBUTED_API UEnum* StaticEnum<ETeethMode>()
{
	return ETeethMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Estimated.Name", "ETeethMode::Estimated" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "TrackingPoints.Name", "ETeethMode::TrackingPoints" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETeethMode::TrackingPoints", (int64)ETeethMode::TrackingPoints },
		{ "ETeethMode::Estimated", (int64)ETeethMode::Estimated },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver,
	nullptr,
	"ETeethMode",
	"ETeethMode",
	Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode()
{
	if (!Z_Registration_Info_UEnum_ETeethMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETeethMode.InnerSingleton, Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETeethMode.InnerSingleton;
}
// ********** End Enum ETeethMode ******************************************************************

// ********** Begin Class UMetaHumanFaceAnimationSolver ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver;
UClass* UMetaHumanFaceAnimationSolver::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceAnimationSolver;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceAnimationSolver"),
			Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceAnimationSolver,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister()
{
	return UMetaHumanFaceAnimationSolver::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/** MetaHuman Face Animation Solver\n*\n*   Holds configuration info used by the solver.\n*\n*/" },
		{ "IncludePath", "MetaHumanFaceAnimationSolver.h" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "ToolTip", "MetaHuman Face Animation Solver\n\n Holds configuration info used by the solver." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideDeviceConfig_MetaData[] = {
		{ "Category", "Parameters" },
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceConfig_MetaData[] = {
		{ "Category", "Parameters" },
		{ "EditCondition", "bOverrideDeviceConfig" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideDepthMapInfluence_MetaData[] = {
		{ "Category", "Parameters" },
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthMapInfluence_MetaData[] = {
		{ "Category", "Parameters" },
		{ "Comment", "/* The amount by which the depth-map is used to influence the solve result */" },
		{ "EditCondition", "bOverrideDepthMapInfluence" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "ToolTip", "The amount by which the depth-map is used to influence the solve result" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideEyeSolveSmoothness_MetaData[] = {
		{ "Category", "Parameters" },
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EyeSolveSmoothness_MetaData[] = {
		{ "Category", "Parameters" },
		{ "ClampMax", "1.0" },
		{ "ClampMin", "0.0" },
		{ "Comment", "/* The amount of smoothing to be applied to the eye gaze control results */" },
		{ "EditCondition", "bOverrideEyeSolveSmoothness" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "ToolTip", "The amount of smoothing to be applied to the eye gaze control results" },
		{ "UIMax", "1.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideTeethMode_MetaData[] = {
		{ "Category", "Parameters" },
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeethMode_MetaData[] = {
		{ "Category", "Parameters" },
		{ "Comment", "/* Whether teeth tracking points are used or teeth position is estimated */" },
		{ "EditCondition", "bOverrideTeethMode" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceAnimationSolver.h" },
		{ "ToolTip", "Whether teeth tracking points are used or teeth position is estimated" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceAnimationSolver constinit property declarations ************
	static void NewProp_bOverrideDeviceConfig_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideDeviceConfig;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DeviceConfig;
	static void NewProp_bOverrideDepthMapInfluence_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideDepthMapInfluence;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthMapInfluence_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthMapInfluence;
	static void NewProp_bOverrideEyeSolveSmoothness_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideEyeSolveSmoothness;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_EyeSolveSmoothness;
	static void NewProp_bOverrideTeethMode_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideTeethMode;
	static const UECodeGen_Private::FBytePropertyParams NewProp_TeethMode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_TeethMode;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanFaceAnimationSolver constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceAnimationSolver>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics

// ********** Begin Class UMetaHumanFaceAnimationSolver Property Definitions ***********************
void Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDeviceConfig_SetBit(void* Obj)
{
	((UMetaHumanFaceAnimationSolver*)Obj)->bOverrideDeviceConfig = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDeviceConfig = { "bOverrideDeviceConfig", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanFaceAnimationSolver), &Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDeviceConfig_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideDeviceConfig_MetaData), NewProp_bOverrideDeviceConfig_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DeviceConfig = { "DeviceConfig", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceAnimationSolver, DeviceConfig), Z_Construct_UClass_UMetaHumanConfig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceConfig_MetaData), NewProp_DeviceConfig_MetaData) };
void Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDepthMapInfluence_SetBit(void* Obj)
{
	((UMetaHumanFaceAnimationSolver*)Obj)->bOverrideDepthMapInfluence = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDepthMapInfluence = { "bOverrideDepthMapInfluence", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanFaceAnimationSolver), &Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDepthMapInfluence_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideDepthMapInfluence_MetaData), NewProp_bOverrideDepthMapInfluence_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DepthMapInfluence_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DepthMapInfluence = { "DepthMapInfluence", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceAnimationSolver, DepthMapInfluence), Z_Construct_UEnum_MetaHumanFaceAnimationSolver_EDepthMapInfluenceValue, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthMapInfluence_MetaData), NewProp_DepthMapInfluence_MetaData) }; // 3043919083
void Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideEyeSolveSmoothness_SetBit(void* Obj)
{
	((UMetaHumanFaceAnimationSolver*)Obj)->bOverrideEyeSolveSmoothness = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideEyeSolveSmoothness = { "bOverrideEyeSolveSmoothness", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanFaceAnimationSolver), &Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideEyeSolveSmoothness_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideEyeSolveSmoothness_MetaData), NewProp_bOverrideEyeSolveSmoothness_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_EyeSolveSmoothness = { "EyeSolveSmoothness", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceAnimationSolver, EyeSolveSmoothness), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EyeSolveSmoothness_MetaData), NewProp_EyeSolveSmoothness_MetaData) };
void Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideTeethMode_SetBit(void* Obj)
{
	((UMetaHumanFaceAnimationSolver*)Obj)->bOverrideTeethMode = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideTeethMode = { "bOverrideTeethMode", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanFaceAnimationSolver), &Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideTeethMode_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideTeethMode_MetaData), NewProp_bOverrideTeethMode_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_TeethMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_TeethMode = { "TeethMode", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceAnimationSolver, TeethMode), Z_Construct_UEnum_MetaHumanFaceAnimationSolver_ETeethMode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeethMode_MetaData), NewProp_TeethMode_MetaData) }; // 3574210733
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDeviceConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DeviceConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideDepthMapInfluence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DepthMapInfluence_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_DepthMapInfluence,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideEyeSolveSmoothness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_EyeSolveSmoothness,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_bOverrideTeethMode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_TeethMode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::NewProp_TeethMode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanFaceAnimationSolver Property Definitions *************************
UObject* (*const Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolver,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::ClassParams = {
	&UMetaHumanFaceAnimationSolver::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceAnimationSolver::StaticRegisterNativesUMetaHumanFaceAnimationSolver()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceAnimationSolver_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver.OuterSingleton;
}
UMetaHumanFaceAnimationSolver::UMetaHumanFaceAnimationSolver(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceAnimationSolver);
UMetaHumanFaceAnimationSolver::~UMetaHumanFaceAnimationSolver() {}
// ********** End Class UMetaHumanFaceAnimationSolver **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EDepthMapInfluenceValue_StaticEnum, TEXT("EDepthMapInfluenceValue"), &Z_Registration_Info_UEnum_EDepthMapInfluenceValue, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3043919083U) },
		{ ETeethMode_StaticEnum, TEXT("ETeethMode"), &Z_Registration_Info_UEnum_ETeethMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3574210733U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceAnimationSolver, UMetaHumanFaceAnimationSolver::StaticClass, TEXT("UMetaHumanFaceAnimationSolver"), &Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolver, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceAnimationSolver), 1634231306U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_2907169500{
	TEXT("/Script/MetaHumanFaceAnimationSolver"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolver_Public_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolver_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
