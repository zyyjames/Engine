// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityFactoryNew();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanIdentityFactoryNew *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew;
UClass* UMetaHumanIdentityFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFactoryNew_NoRegister()
{
	return UMetaHumanIdentityFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanIdentityFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanIdentityFactoryNew.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityFactoryNew constinit property declarations *************
// ********** End Class UMetaHumanIdentityFactoryNew constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::ClassParams = {
	&UMetaHumanIdentityFactoryNew::StaticClass,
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
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityFactoryNew::StaticRegisterNativesUMetaHumanIdentityFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityFactoryNew);
UMetaHumanIdentityFactoryNew::~UMetaHumanIdentityFactoryNew() {}
// ********** End Class UMetaHumanIdentityFactoryNew ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityFactoryNew_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityFactoryNew, UMetaHumanIdentityFactoryNew::StaticClass, TEXT("UMetaHumanIdentityFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanIdentityFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityFactoryNew), 4106477553U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityFactoryNew_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityFactoryNew_h__Script_MetaHumanIdentityEditor_3359048507{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityFactoryNew_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityFactoryNew_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
