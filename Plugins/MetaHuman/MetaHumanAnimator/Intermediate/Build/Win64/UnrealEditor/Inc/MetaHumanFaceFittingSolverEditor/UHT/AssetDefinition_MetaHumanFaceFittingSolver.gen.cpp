// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetDefinitions/AssetDefinition_MetaHumanFaceFittingSolver.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetDefinition_MetaHumanFaceFittingSolver() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACEFITTINGSOLVEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver();
METAHUMANFACEFITTINGSOLVEREDITOR_API UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetDefinitionDefault();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceFittingSolverEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetDefinition_MetaHumanFaceFittingSolver ******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver;
UClass* UAssetDefinition_MetaHumanFaceFittingSolver::GetPrivateStaticClass()
{
	using TClass = UAssetDefinition_MetaHumanFaceFittingSolver;
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetDefinition_MetaHumanFaceFittingSolver"),
			Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.InnerSingleton,
			StaticRegisterNativesUAssetDefinition_MetaHumanFaceFittingSolver,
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
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_NoRegister()
{
	return UAssetDefinition_MetaHumanFaceFittingSolver::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "AssetDefinitions/AssetDefinition_MetaHumanFaceFittingSolver.h" },
		{ "ModuleRelativePath", "Private/AssetDefinitions/AssetDefinition_MetaHumanFaceFittingSolver.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetDefinition_MetaHumanFaceFittingSolver constinit property declarations 
// ********** End Class UAssetDefinition_MetaHumanFaceFittingSolver constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetDefinition_MetaHumanFaceFittingSolver>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics
UObject* (*const Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetDefinitionDefault,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceFittingSolverEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::ClassParams = {
	&UAssetDefinition_MetaHumanFaceFittingSolver::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::Class_MetaDataParams)
};
void UAssetDefinition_MetaHumanFaceFittingSolver::StaticRegisterNativesUAssetDefinition_MetaHumanFaceFittingSolver()
{
}
UClass* Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver()
{
	if (!Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.OuterSingleton, Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver.OuterSingleton;
}
UAssetDefinition_MetaHumanFaceFittingSolver::UAssetDefinition_MetaHumanFaceFittingSolver() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetDefinition_MetaHumanFaceFittingSolver);
UAssetDefinition_MetaHumanFaceFittingSolver::~UAssetDefinition_MetaHumanFaceFittingSolver() {}
// ********** End Class UAssetDefinition_MetaHumanFaceFittingSolver ********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolverEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetDefinition_MetaHumanFaceFittingSolver, UAssetDefinition_MetaHumanFaceFittingSolver::StaticClass, TEXT("UAssetDefinition_MetaHumanFaceFittingSolver"), &Z_Registration_Info_UClass_UAssetDefinition_MetaHumanFaceFittingSolver, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetDefinition_MetaHumanFaceFittingSolver), 1628499729U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolverEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolverEditor_460924582{
	TEXT("/Script/MetaHumanFaceFittingSolverEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolverEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_AssetDefinitions_AssetDefinition_MetaHumanFaceFittingSolver_h__Script_MetaHumanFaceFittingSolverEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
