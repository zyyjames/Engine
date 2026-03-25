// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceFittingSolver.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceFittingSolver() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCONFIG_API UClass* Z_Construct_UClass_UMetaHumanConfig_NoRegister();
METAHUMANFACEANIMATIONSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister();
METAHUMANFACEFITTINGSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolver();
METAHUMANFACEFITTINGSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolver_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceFittingSolver();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanFaceFittingSolver **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver;
UClass* UMetaHumanFaceFittingSolver::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceFittingSolver;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceFittingSolver"),
			Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceFittingSolver,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolver_NoRegister()
{
	return UMetaHumanFaceFittingSolver::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/** MetaHuman Face Fitting Solver\n*\n*   Holds configuration info used by the solver.\n*\n*/" },
		{ "IncludePath", "MetaHumanFaceFittingSolver.h" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceFittingSolver.h" },
		{ "ToolTip", "MetaHuman Face Fitting Solver\n\n Holds configuration info used by the solver." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bOverrideDeviceConfig_MetaData[] = {
		{ "Category", "Parameters" },
		{ "InlineEditConditionToggle", "" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceFittingSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceConfig_MetaData[] = {
		{ "Category", "Parameters" },
		{ "EditCondition", "bOverrideDeviceConfig" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceFittingSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FaceAnimationSolver_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanFaceFittingSolver.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PredictiveSolver_MetaData[] = {
		{ "Category", "Parameters" },
		{ "ModuleRelativePath", "Public/MetaHumanFaceFittingSolver.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceFittingSolver constinit property declarations **************
	static void NewProp_bOverrideDeviceConfig_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bOverrideDeviceConfig;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DeviceConfig;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FaceAnimationSolver;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PredictiveSolver;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanFaceFittingSolver constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceFittingSolver>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics

// ********** Begin Class UMetaHumanFaceFittingSolver Property Definitions *************************
void Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_bOverrideDeviceConfig_SetBit(void* Obj)
{
	((UMetaHumanFaceFittingSolver*)Obj)->bOverrideDeviceConfig = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_bOverrideDeviceConfig = { "bOverrideDeviceConfig", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanFaceFittingSolver), &Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_bOverrideDeviceConfig_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bOverrideDeviceConfig_MetaData), NewProp_bOverrideDeviceConfig_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_DeviceConfig = { "DeviceConfig", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceFittingSolver, DeviceConfig), Z_Construct_UClass_UMetaHumanConfig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceConfig_MetaData), NewProp_DeviceConfig_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_FaceAnimationSolver = { "FaceAnimationSolver", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceFittingSolver, FaceAnimationSolver), Z_Construct_UClass_UMetaHumanFaceAnimationSolver_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FaceAnimationSolver_MetaData), NewProp_FaceAnimationSolver_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_PredictiveSolver = { "PredictiveSolver", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFaceFittingSolver, PredictiveSolver), Z_Construct_UClass_UMetaHumanConfig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PredictiveSolver_MetaData), NewProp_PredictiveSolver_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_bOverrideDeviceConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_DeviceConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_FaceAnimationSolver,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::NewProp_PredictiveSolver,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanFaceFittingSolver Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceFittingSolver,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::ClassParams = {
	&UMetaHumanFaceFittingSolver::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceFittingSolver::StaticRegisterNativesUMetaHumanFaceFittingSolver()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolver()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceFittingSolver_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver.OuterSingleton;
}
UMetaHumanFaceFittingSolver::UMetaHumanFaceFittingSolver(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceFittingSolver);
UMetaHumanFaceFittingSolver::~UMetaHumanFaceFittingSolver() {}
// ********** End Class UMetaHumanFaceFittingSolver ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolver_Public_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolver_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceFittingSolver, UMetaHumanFaceFittingSolver::StaticClass, TEXT("UMetaHumanFaceFittingSolver"), &Z_Registration_Info_UClass_UMetaHumanFaceFittingSolver, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceFittingSolver), 495149074U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolver_Public_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolver_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolver_Public_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolver_3013135593{
	TEXT("/Script/MetaHumanFaceFittingSolver"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolver_Public_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolver_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolver_Public_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolver_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
