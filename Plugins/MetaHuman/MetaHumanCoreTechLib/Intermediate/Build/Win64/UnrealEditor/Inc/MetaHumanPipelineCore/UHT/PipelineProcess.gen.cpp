// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Pipeline/PipelineProcess.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodePipelineProcess() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANPIPELINECORE_API UClass* Z_Construct_UClass_UMetaHumanPipelineProcess();
METAHUMANPIPELINECORE_API UClass* Z_Construct_UClass_UMetaHumanPipelineProcess_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanPipelineCore();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPipelineProcess ************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPipelineProcess;
UClass* UMetaHumanPipelineProcess::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPipelineProcess;
	if (!Z_Registration_Info_UClass_UMetaHumanPipelineProcess.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPipelineProcess"),
			Z_Registration_Info_UClass_UMetaHumanPipelineProcess.InnerSingleton,
			StaticRegisterNativesUMetaHumanPipelineProcess,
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
	return Z_Registration_Info_UClass_UMetaHumanPipelineProcess.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPipelineProcess_NoRegister()
{
	return UMetaHumanPipelineProcess::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPipelineProcess_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Pipeline/PipelineProcess.h" },
		{ "ModuleRelativePath", "Private/Pipeline/PipelineProcess.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPipelineProcess constinit property declarations ****************
// ********** End Class UMetaHumanPipelineProcess constinit property declarations ******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPipelineProcess>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPipelineProcess_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPipelineCore,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::ClassParams = {
	&UMetaHumanPipelineProcess::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::Class_MetaDataParams)
};
void UMetaHumanPipelineProcess::StaticRegisterNativesUMetaHumanPipelineProcess()
{
}
UClass* Z_Construct_UClass_UMetaHumanPipelineProcess()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPipelineProcess.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPipelineProcess.OuterSingleton, Z_Construct_UClass_UMetaHumanPipelineProcess_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPipelineProcess.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPipelineProcess);
UMetaHumanPipelineProcess::~UMetaHumanPipelineProcess() {}
// ********** End Class UMetaHumanPipelineProcess **************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Private_Pipeline_PipelineProcess_h__Script_MetaHumanPipelineCore_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPipelineProcess, UMetaHumanPipelineProcess::StaticClass, TEXT("UMetaHumanPipelineProcess"), &Z_Registration_Info_UClass_UMetaHumanPipelineProcess, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPipelineProcess), 4285516786U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Private_Pipeline_PipelineProcess_h__Script_MetaHumanPipelineCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Private_Pipeline_PipelineProcess_h__Script_MetaHumanPipelineCore_4168295116{
	TEXT("/Script/MetaHumanPipelineCore"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Private_Pipeline_PipelineProcess_h__Script_MetaHumanPipelineCore_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Private_Pipeline_PipelineProcess_h__Script_MetaHumanPipelineCore_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
