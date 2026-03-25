// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCaptureSourceFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCaptureSourceFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_NoRegister();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCaptureSourceFactoryNew ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew;
UClass* UMetaHumanCaptureSourceFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCaptureSourceFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCaptureSourceFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanCaptureSourceFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_NoRegister()
{
	return UMetaHumanCaptureSourceFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanCaptureSourceFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanCaptureSourceFactoryNew.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCaptureSourceFactoryNew constinit property declarations ********
// ********** End Class UMetaHumanCaptureSourceFactoryNew constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCaptureSourceFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::ClassParams = {
	&UMetaHumanCaptureSourceFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanCaptureSourceFactoryNew::StaticRegisterNativesUMetaHumanCaptureSourceFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCaptureSourceFactoryNew);
UMetaHumanCaptureSourceFactoryNew::~UMetaHumanCaptureSourceFactoryNew() {}
// ********** End Class UMetaHumanCaptureSourceFactoryNew ******************************************

// ********** Begin Class UMetaHumanCaptureSourceSyncFactoryNew ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew;
UClass* UMetaHumanCaptureSourceSyncFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCaptureSourceSyncFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCaptureSourceSyncFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanCaptureSourceSyncFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_NoRegister()
{
	return UMetaHumanCaptureSourceSyncFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanCaptureSourceFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanCaptureSourceFactoryNew.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCaptureSourceSyncFactoryNew constinit property declarations ****
// ********** End Class UMetaHumanCaptureSourceSyncFactoryNew constinit property declarations ******
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCaptureSourceSyncFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::ClassParams = {
	&UMetaHumanCaptureSourceSyncFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanCaptureSourceSyncFactoryNew::StaticRegisterNativesUMetaHumanCaptureSourceSyncFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCaptureSourceSyncFactoryNew);
UMetaHumanCaptureSourceSyncFactoryNew::~UMetaHumanCaptureSourceSyncFactoryNew() {}
// ********** End Class UMetaHumanCaptureSourceSyncFactoryNew **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_MetaHumanCaptureSourceFactoryNew_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCaptureSourceFactoryNew, UMetaHumanCaptureSourceFactoryNew::StaticClass, TEXT("UMetaHumanCaptureSourceFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanCaptureSourceFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCaptureSourceFactoryNew), 1287321237U) },
		{ Z_Construct_UClass_UMetaHumanCaptureSourceSyncFactoryNew, UMetaHumanCaptureSourceSyncFactoryNew::StaticClass, TEXT("UMetaHumanCaptureSourceSyncFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanCaptureSourceSyncFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCaptureSourceSyncFactoryNew), 3743028060U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_MetaHumanCaptureSourceFactoryNew_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_MetaHumanCaptureSourceFactoryNew_h__Script_MetaHumanCaptureSource_4244409533{
	TEXT("/Script/MetaHumanCaptureSource"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_MetaHumanCaptureSourceFactoryNew_h__Script_MetaHumanCaptureSource_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Private_MetaHumanCaptureSourceFactoryNew_h__Script_MetaHumanCaptureSource_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
