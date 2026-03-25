// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/MetaHumanPerformanceControlRigComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceControlRigComponent() {}

// ********** Begin Cross Module References ********************************************************
CONTROLRIG_API UClass* Z_Construct_UClass_AControlRigShapeActor_NoRegister();
CONTROLRIG_API UClass* Z_Construct_UClass_UControlRig_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceControlRigComponent *********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent;
UClass* UMetaHumanPerformanceControlRigComponent::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceControlRigComponent;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceControlRigComponent"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceControlRigComponent,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_NoRegister()
{
	return UMetaHumanPerformanceControlRigComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Component capable of rendering ControlRigShape actors. It uses the same mechanism as a ChildActorComponent where\n * upon being registered will spawn all control rig shape actors in the world\n */" },
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "UI/MetaHumanPerformanceControlRigComponent.h" },
		{ "ModuleRelativePath", "Private/UI/MetaHumanPerformanceControlRigComponent.h" },
		{ "ToolTip", "Component capable of rendering ControlRigShape actors. It uses the same mechanism as a ChildActorComponent where\nupon being registered will spawn all control rig shape actors in the world" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ControlRig_MetaData[] = {
		{ "ModuleRelativePath", "Private/UI/MetaHumanPerformanceControlRigComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShapeActors_MetaData[] = {
		{ "ModuleRelativePath", "Private/UI/MetaHumanPerformanceControlRigComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceControlRigComponent constinit property declarations *
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ControlRig;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ShapeActors_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ShapeActors;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceControlRigComponent constinit property declarations ***
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceControlRigComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics

// ********** Begin Class UMetaHumanPerformanceControlRigComponent Property Definitions ************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ControlRig = { "ControlRig", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceControlRigComponent, ControlRig), Z_Construct_UClass_UControlRig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ControlRig_MetaData), NewProp_ControlRig_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ShapeActors_Inner = { "ShapeActors", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_AControlRigShapeActor_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ShapeActors = { "ShapeActors", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceControlRigComponent, ShapeActors), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShapeActors_MetaData), NewProp_ShapeActors_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ControlRig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ShapeActors_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::NewProp_ShapeActors,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceControlRigComponent Property Definitions **************
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimitiveComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::ClassParams = {
	&UMetaHumanPerformanceControlRigComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::PropPointers),
	0,
	0x00A800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceControlRigComponent::StaticRegisterNativesUMetaHumanPerformanceControlRigComponent()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent.OuterSingleton;
}
UMetaHumanPerformanceControlRigComponent::UMetaHumanPerformanceControlRigComponent(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceControlRigComponent);
UMetaHumanPerformanceControlRigComponent::~UMetaHumanPerformanceControlRigComponent() {}
// ********** End Class UMetaHumanPerformanceControlRigComponent ***********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_UI_MetaHumanPerformanceControlRigComponent_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceControlRigComponent, UMetaHumanPerformanceControlRigComponent::StaticClass, TEXT("UMetaHumanPerformanceControlRigComponent"), &Z_Registration_Info_UClass_UMetaHumanPerformanceControlRigComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceControlRigComponent), 3996883474U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_UI_MetaHumanPerformanceControlRigComponent_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_UI_MetaHumanPerformanceControlRigComponent_h__Script_MetaHumanPerformance_2786971231{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_UI_MetaHumanPerformanceControlRigComponent_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_UI_MetaHumanPerformanceControlRigComponent_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
