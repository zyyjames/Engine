// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanSceneCaptureComponent2D.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanSceneCaptureComponent2D() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_USceneCaptureComponent2D();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanImageViewerEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanSceneCaptureComponent2D ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D;
UClass* UMetaHumanSceneCaptureComponent2D::GetPrivateStaticClass()
{
	using TClass = UMetaHumanSceneCaptureComponent2D;
	if (!Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanSceneCaptureComponent2D"),
			Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.InnerSingleton,
			StaticRegisterNativesUMetaHumanSceneCaptureComponent2D,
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
	return Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_NoRegister()
{
	return UMetaHumanSceneCaptureComponent2D::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Object Physics SceneComponent Collision Object Physics SceneComponent Mobility Trigger PhysicsVolume" },
		{ "IncludePath", "MetaHumanSceneCaptureComponent2D.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSceneCaptureComponent2D.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanSceneCaptureComponent2D constinit property declarations ********
// ********** End Class UMetaHumanSceneCaptureComponent2D constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanSceneCaptureComponent2D>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_USceneCaptureComponent2D,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanImageViewerEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::ClassParams = {
	&UMetaHumanSceneCaptureComponent2D::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x00A810A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::Class_MetaDataParams)
};
void UMetaHumanSceneCaptureComponent2D::StaticRegisterNativesUMetaHumanSceneCaptureComponent2D()
{
}
UClass* Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D()
{
	if (!Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.OuterSingleton, Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanSceneCaptureComponent2D);
UMetaHumanSceneCaptureComponent2D::~UMetaHumanSceneCaptureComponent2D() {}
// ********** End Class UMetaHumanSceneCaptureComponent2D ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanSceneCaptureComponent2D_h__Script_MetaHumanImageViewerEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanSceneCaptureComponent2D, UMetaHumanSceneCaptureComponent2D::StaticClass, TEXT("UMetaHumanSceneCaptureComponent2D"), &Z_Registration_Info_UClass_UMetaHumanSceneCaptureComponent2D, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanSceneCaptureComponent2D), 3555879136U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanSceneCaptureComponent2D_h__Script_MetaHumanImageViewerEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanSceneCaptureComponent2D_h__Script_MetaHumanImageViewerEditor_162835576{
	TEXT("/Script/MetaHumanImageViewerEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanSceneCaptureComponent2D_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanSceneCaptureComponent2D_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
