// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformanceFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceFactoryNew();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceFactoryNew ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew;
UClass* UMetaHumanPerformanceFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_NoRegister()
{
	return UMetaHumanPerformanceFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n// UMetaHumanPerformanceFactoryNew\n" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanPerformanceFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceFactoryNew.h" },
		{ "ToolTip", "UMetaHumanPerformanceFactoryNew" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceFactoryNew constinit property declarations **********
// ********** End Class UMetaHumanPerformanceFactoryNew constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::ClassParams = {
	&UMetaHumanPerformanceFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceFactoryNew::StaticRegisterNativesUMetaHumanPerformanceFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceFactoryNew);
UMetaHumanPerformanceFactoryNew::~UMetaHumanPerformanceFactoryNew() {}
// ********** End Class UMetaHumanPerformanceFactoryNew ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceFactoryNew_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceFactoryNew, UMetaHumanPerformanceFactoryNew::StaticClass, TEXT("UMetaHumanPerformanceFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanPerformanceFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceFactoryNew), 94431239U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceFactoryNew_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceFactoryNew_h__Script_MetaHumanPerformance_232877659{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceFactoryNew_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceFactoryNew_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
