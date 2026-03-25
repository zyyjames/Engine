// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformance_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	METAHUMANPERFORMANCE_API UFunction* Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_MetaHumanPerformance;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance()
	{
		if (!Z_Registration_Info_UPackage__Script_MetaHumanPerformance.OuterSingleton)
		{
		static UObject* (*const SingletonFuncArray[])() = {
			(UObject* (*)())Z_Construct_UDelegateFunction_UMetaHumanPerformance_OnProcessingFinishedDynamic__DelegateSignature,
		};
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/MetaHumanPerformance",
			SingletonFuncArray,
			UE_ARRAY_COUNT(SingletonFuncArray),
			PKG_CompiledIn | 0x00000040,
			0xD6970833,
			0x008A21A3,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_MetaHumanPerformance.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_MetaHumanPerformance.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_MetaHumanPerformance(Z_Construct_UPackage__Script_MetaHumanPerformance, TEXT("/Script/MetaHumanPerformance"), Z_Registration_Info_UPackage__Script_MetaHumanPerformance, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xD6970833, 0x008A21A3));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
