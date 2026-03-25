// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanFaceAnimationSolver.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanFaceAnimationSolver() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACEANIMATIONSOLVEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver();
METAHUMANFACEANIMATIONSOLVEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolverEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanFaceAnimationSolver ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver;
UClass* UAssetDefinition_MetaHumanFaceAnimationSolver::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanFaceAnimationSolver;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanFaceAnimationSolver"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanFaceAnimationSolver,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_NoRegister()
{
	return UAssetDefinition_MetaHumanFaceAnimationSolver::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanFaceAnimationSolver.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanFaceAnimationSolver.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanFaceAnimationSolver constinit property declarations 
// ********** End Class UAssetDefinition_MetaHumanFaceAnimationSolver constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanFaceAnimationSolver>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolverEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanFaceAnimationSolver::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanFaceAnimationSolver::StaticRegisterNativesUAssetDefinition_MetaHumanFaceAnimationSolver()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver.OuterSingleton;
}
UAssetDefinition_MetaHumanFaceAnimationSolver::UAssetDefinition_MetaHumanFaceAnimationSolver() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanFaceAnimationSolver);
UAssetDefinition_MetaHumanFaceAnimationSolver::~UAssetDefinition_MetaHumanFaceAnimationSolver() {}
// ********** End Class UAssetDefinition_MetaHumanFaceAnimationSolver ******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolverEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver, UAssetDefinition_MetaHumanFaceAnimationSolver::StaticClass, TEXT("UAssetDefinition_MetaHumanFaceAnimationSolver"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceAnimationSolver, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanFaceAnimationSolver), 1373203052U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolverEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolverEditor_1237343544{
	TEXT("/Script/MetaHumanFaceAnimationSolverEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolverEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceAnimationSolver_h__Script_MetaHumanFaceAnimationSolverEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
