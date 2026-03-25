// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceContourTrackerAssetFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceContourTrackerAssetFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACECONTOURTRACKEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew();
METAHUMANFACECONTOURTRACKEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceContourTrackerEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanFaceContourTrackerAssetFactoryNew ******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew;
UClass* UMetaHumanFaceContourTrackerAssetFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceContourTrackerAssetFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceContourTrackerAssetFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceContourTrackerAssetFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_NoRegister()
{
	return UMetaHumanFaceContourTrackerAssetFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a factory for UMetaHumanFaceContourTrackerAsset objects from new\n */" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanFaceContourTrackerAssetFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanFaceContourTrackerAssetFactoryNew.h" },
		{ "ToolTip", "Implements a factory for UMetaHumanFaceContourTrackerAsset objects from new" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceContourTrackerAssetFactoryNew constinit property declarations 
// ********** End Class UMetaHumanFaceContourTrackerAssetFactoryNew constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceContourTrackerAssetFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceContourTrackerEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::ClassParams = {
	&UMetaHumanFaceContourTrackerAssetFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceContourTrackerAssetFactoryNew::StaticRegisterNativesUMetaHumanFaceContourTrackerAssetFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceContourTrackerAssetFactoryNew);
UMetaHumanFaceContourTrackerAssetFactoryNew::~UMetaHumanFaceContourTrackerAssetFactoryNew() {}
// ********** End Class UMetaHumanFaceContourTrackerAssetFactoryNew ********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_MetaHumanFaceContourTrackerAssetFactoryNew_h__Script_MetaHumanFaceContourTrackerEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew, UMetaHumanFaceContourTrackerAssetFactoryNew::StaticClass, TEXT("UMetaHumanFaceContourTrackerAssetFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanFaceContourTrackerAssetFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceContourTrackerAssetFactoryNew), 2360965397U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_MetaHumanFaceContourTrackerAssetFactoryNew_h__Script_MetaHumanFaceContourTrackerEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_MetaHumanFaceContourTrackerAssetFactoryNew_h__Script_MetaHumanFaceContourTrackerEditor_3110660606{
	TEXT("/Script/MetaHumanFaceContourTrackerEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_MetaHumanFaceContourTrackerAssetFactoryNew_h__Script_MetaHumanFaceContourTrackerEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceContourTrackerEditor_Private_MetaHumanFaceContourTrackerAssetFactoryNew_h__Script_MetaHumanFaceContourTrackerEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
