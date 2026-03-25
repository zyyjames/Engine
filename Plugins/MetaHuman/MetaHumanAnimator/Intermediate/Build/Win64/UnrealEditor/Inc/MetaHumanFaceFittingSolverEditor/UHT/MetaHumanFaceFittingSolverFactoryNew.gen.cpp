// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceFittingSolverFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceFittingSolverFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACEFITTINGSOLVEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew();
METAHUMANFACEFITTINGSOLVEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceFittingSolverEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanFaceFittingSolverFactoryNew ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew;
UClass* UMetaHumanFaceFittingSolverFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceFittingSolverFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceFittingSolverFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceFittingSolverFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_NoRegister()
{
	return UMetaHumanFaceFittingSolverFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n// UMetaHumanFaceFittingSolverFactoryNew\n" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanFaceFittingSolverFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanFaceFittingSolverFactoryNew.h" },
		{ "ToolTip", "UMetaHumanFaceFittingSolverFactoryNew" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceFittingSolverFactoryNew constinit property declarations ****
// ********** End Class UMetaHumanFaceFittingSolverFactoryNew constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceFittingSolverFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceFittingSolverEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::ClassParams = {
	&UMetaHumanFaceFittingSolverFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceFittingSolverFactoryNew::StaticRegisterNativesUMetaHumanFaceFittingSolverFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceFittingSolverFactoryNew);
UMetaHumanFaceFittingSolverFactoryNew::~UMetaHumanFaceFittingSolverFactoryNew() {}
// ********** End Class UMetaHumanFaceFittingSolverFactoryNew **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_MetaHumanFaceFittingSolverFactoryNew_h__Script_MetaHumanFaceFittingSolverEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceFittingSolverFactoryNew, UMetaHumanFaceFittingSolverFactoryNew::StaticClass, TEXT("UMetaHumanFaceFittingSolverFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanFaceFittingSolverFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceFittingSolverFactoryNew), 1075728364U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_MetaHumanFaceFittingSolverFactoryNew_h__Script_MetaHumanFaceFittingSolverEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_MetaHumanFaceFittingSolverFactoryNew_h__Script_MetaHumanFaceFittingSolverEditor_1662847071{
	TEXT("/Script/MetaHumanFaceFittingSolverEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_MetaHumanFaceFittingSolverFactoryNew_h__Script_MetaHumanFaceFittingSolverEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceFittingSolverEditor_Private_MetaHumanFaceFittingSolverFactoryNew_h__Script_MetaHumanFaceFittingSolverEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
