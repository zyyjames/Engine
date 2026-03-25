// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanConfigFactory.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanConfigFactory() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCONFIGEDITOR_API UClass* Z_Construct_UClass_UMetaHumanConfigFactory();
METAHUMANCONFIGEDITOR_API UClass* Z_Construct_UClass_UMetaHumanConfigFactory_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanConfigEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanConfigFactory **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanConfigFactory;
UClass* UMetaHumanConfigFactory::GetPrivateStaticClass()
{
	using TClass = UMetaHumanConfigFactory;
	if (!Z_Registration_Info_UClass_UMetaHumanConfigFactory.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanConfigFactory"),
			Z_Registration_Info_UClass_UMetaHumanConfigFactory.InnerSingleton,
			StaticRegisterNativesUMetaHumanConfigFactory,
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
	return Z_Registration_Info_UClass_UMetaHumanConfigFactory.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanConfigFactory_NoRegister()
{
	return UMetaHumanConfigFactory::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanConfigFactory_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n// UMetaHumanConfigFactory\n" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanConfigFactory.h" },
		{ "ModuleRelativePath", "Private/MetaHumanConfigFactory.h" },
		{ "ToolTip", "UMetaHumanConfigFactory" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanConfigFactory constinit property declarations ******************
// ********** End Class UMetaHumanConfigFactory constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanConfigFactory>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanConfigFactory_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanConfigFactory_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanConfigEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfigFactory_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanConfigFactory_Statics::ClassParams = {
	&UMetaHumanConfigFactory::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfigFactory_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanConfigFactory_Statics::Class_MetaDataParams)
};
void UMetaHumanConfigFactory::StaticRegisterNativesUMetaHumanConfigFactory()
{
}
UClass* Z_Construct_UClass_UMetaHumanConfigFactory()
{
	if (!Z_Registration_Info_UClass_UMetaHumanConfigFactory.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanConfigFactory.OuterSingleton, Z_Construct_UClass_UMetaHumanConfigFactory_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanConfigFactory.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanConfigFactory);
UMetaHumanConfigFactory::~UMetaHumanConfigFactory() {}
// ********** End Class UMetaHumanConfigFactory ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_MetaHumanConfigFactory_h__Script_MetaHumanConfigEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanConfigFactory, UMetaHumanConfigFactory::StaticClass, TEXT("UMetaHumanConfigFactory"), &Z_Registration_Info_UClass_UMetaHumanConfigFactory, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanConfigFactory), 537573835U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_MetaHumanConfigFactory_h__Script_MetaHumanConfigEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_MetaHumanConfigFactory_h__Script_MetaHumanConfigEditor_1454513404{
	TEXT("/Script/MetaHumanConfigEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_MetaHumanConfigFactory_h__Script_MetaHumanConfigEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfigEditor_Private_MetaHumanConfigFactory_h__Script_MetaHumanConfigEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
