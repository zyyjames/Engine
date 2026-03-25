// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanDepthMeshComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanDepthMeshComponent() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCameraCalibration_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTexture_NoRegister();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanDepthMeshComponent();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanDepthMeshComponent_NoRegister();
PROCEDURALMESHCOMPONENT_API UClass* Z_Construct_UClass_UProceduralMeshComponent();
UPackage* Z_Construct_UPackage__Script_MetaHumanImageViewerEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanDepthMeshComponent *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent;
UClass* UMetaHumanDepthMeshComponent::GetPrivateStaticClass()
{
	using TClass = UMetaHumanDepthMeshComponent;
	if (!Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanDepthMeshComponent"),
			Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.InnerSingleton,
			StaticRegisterNativesUMetaHumanDepthMeshComponent,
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
	return Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanDepthMeshComponent_NoRegister()
{
	return UMetaHumanDepthMeshComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Object LOD Mobility Trigger" },
		{ "IncludePath", "MetaHumanDepthMeshComponent.h" },
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraCalibration_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthTexture_MetaData[] = {
		{ "Category", "Texture" },
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Width_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthNear_MetaData[] = {
		{ "Category", "DepthRange" },
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthFar_MetaData[] = {
		{ "Category", "DepthRange" },
		{ "ModuleRelativePath", "Public/MetaHumanDepthMeshComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanDepthMeshComponent constinit property declarations *************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraCalibration;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DepthTexture;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Width;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DepthNear;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DepthFar;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanDepthMeshComponent constinit property declarations ***************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanDepthMeshComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics

// ********** Begin Class UMetaHumanDepthMeshComponent Property Definitions ************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_CameraCalibration = { "CameraCalibration", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, CameraCalibration), Z_Construct_UClass_UCameraCalibration_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraCalibration_MetaData), NewProp_CameraCalibration_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthTexture = { "DepthTexture", nullptr, (EPropertyFlags)0x0144000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, DepthTexture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthTexture_MetaData), NewProp_DepthTexture_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, Width), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Width_MetaData), NewProp_Width_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, Height), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthNear = { "DepthNear", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, DepthNear), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthNear_MetaData), NewProp_DepthNear_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthFar = { "DepthFar", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanDepthMeshComponent, DepthFar), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthFar_MetaData), NewProp_DepthFar_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_CameraCalibration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_Width,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_Height,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthNear,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::NewProp_DepthFar,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanDepthMeshComponent Property Definitions **************************
UObject* (*const Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UProceduralMeshComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanImageViewerEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::ClassParams = {
	&UMetaHumanDepthMeshComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::PropPointers),
	0,
	0x00A800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::Class_MetaDataParams)
};
void UMetaHumanDepthMeshComponent::StaticRegisterNativesUMetaHumanDepthMeshComponent()
{
}
UClass* Z_Construct_UClass_UMetaHumanDepthMeshComponent()
{
	if (!Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.OuterSingleton, Z_Construct_UClass_UMetaHumanDepthMeshComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanDepthMeshComponent);
UMetaHumanDepthMeshComponent::~UMetaHumanDepthMeshComponent() {}
// ********** End Class UMetaHumanDepthMeshComponent ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanDepthMeshComponent_h__Script_MetaHumanImageViewerEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanDepthMeshComponent, UMetaHumanDepthMeshComponent::StaticClass, TEXT("UMetaHumanDepthMeshComponent"), &Z_Registration_Info_UClass_UMetaHumanDepthMeshComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanDepthMeshComponent), 170851093U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanDepthMeshComponent_h__Script_MetaHumanImageViewerEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanDepthMeshComponent_h__Script_MetaHumanImageViewerEditor_1719658973{
	TEXT("/Script/MetaHumanImageViewerEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanDepthMeshComponent_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanDepthMeshComponent_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
