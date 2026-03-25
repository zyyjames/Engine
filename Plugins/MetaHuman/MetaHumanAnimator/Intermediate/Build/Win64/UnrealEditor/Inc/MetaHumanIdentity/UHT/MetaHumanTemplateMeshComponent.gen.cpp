// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanTemplateMeshComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanTemplateMeshComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent();
GEOMETRYFRAMEWORK_API UClass* Z_Construct_UClass_UDynamicMesh_NoRegister();
GEOMETRYFRAMEWORK_API UClass* Z_Construct_UClass_UDynamicMeshComponent_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanTemplateMeshComponent();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanTemplateMeshComponent_NoRegister();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanTemplateMeshComponent ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent;
UClass* UMetaHumanTemplateMeshComponent::GetPrivateStaticClass()
{
	using TClass = UMetaHumanTemplateMeshComponent;
	if (!Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanTemplateMeshComponent"),
			Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.InnerSingleton,
			StaticRegisterNativesUMetaHumanTemplateMeshComponent,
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
	return Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanTemplateMeshComponent_NoRegister()
{
	return UMetaHumanTemplateMeshComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Component to manages different aspects of the MetaHuman Identity Template Mesh.\n * This component makes use of Dynamic Meshes to store and display data.\n * It can be used to store one mesh for each supported pose type, currently these are Neutral and Teeth.\n * ShowHeadMeshForPose can be used to change which is currently active Head Mesh being displayed\n */" },
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "MetaHumanTemplateMeshComponent.h" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Component to manages different aspects of the MetaHuman Identity Template Mesh.\nThis component makes use of Dynamic Meshes to store and display data.\nIt can be used to store one mesh for each supported pose type, currently these are Neutral and Teeth.\nShowHeadMeshForPose can be used to change which is currently active Head Mesh being displayed" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowFittedTeeth_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** Whether or not the fitted teeth mesh is active */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Whether or not the fitted teeth mesh is active" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowEyes_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** Whether or not to show the eye meshes */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Whether or not to show the eye meshes" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowTeethMesh_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** Whether or not to show the teeth mesh */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Whether or not to show the teeth mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HeadMeshComponent_MetaData[] = {
		{ "Comment", "/** The component that displays the currently active head mesh */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "The component that displays the currently active head mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PoseHeadMeshes_MetaData[] = {
		{ "Comment", "/** Stores the dynamic meshes for each support pose. ShowHeadMeshForPose will select a mesh from this map */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Stores the dynamic meshes for each support pose. ShowHeadMeshForPose will select a mesh from this map" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TeethMeshComponent_MetaData[] = {
		{ "Comment", "/** The component that displays the currently active teeth mesh */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "The component that displays the currently active teeth mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LeftEyeComponent_MetaData[] = {
		{ "Comment", "/** The component that displays the left eye mesh */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "The component that displays the left eye mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RightEyeComponent_MetaData[] = {
		{ "Comment", "/** The component that displays the right eye mesh */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "The component that displays the right eye mesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OriginalTeethMesh_MetaData[] = {
		{ "Comment", "/** Keeps the teeth mesh before fitting. Changing bShowFittedTeeth will toggle between this and FittedTeethMesh */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Keeps the teeth mesh before fitting. Changing bShowFittedTeeth will toggle between this and FittedTeethMesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FittedTeethMesh_MetaData[] = {
		{ "Comment", "/** Stores the fitted teeth mesh. Changing bShowFittedTeeth will toggle between this and OriginalTeethMesh */" },
		{ "ModuleRelativePath", "Public/MetaHumanTemplateMeshComponent.h" },
		{ "ToolTip", "Stores the fitted teeth mesh. Changing bShowFittedTeeth will toggle between this and OriginalTeethMesh" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanTemplateMeshComponent constinit property declarations **********
	static void NewProp_bShowFittedTeeth_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowFittedTeeth;
	static void NewProp_bShowEyes_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowEyes;
	static void NewProp_bShowTeethMesh_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowTeethMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_HeadMeshComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PoseHeadMeshes_ValueProp;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PoseHeadMeshes_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PoseHeadMeshes_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PoseHeadMeshes;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TeethMeshComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_LeftEyeComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RightEyeComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OriginalTeethMesh;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FittedTeethMesh;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanTemplateMeshComponent constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanTemplateMeshComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics

// ********** Begin Class UMetaHumanTemplateMeshComponent Property Definitions *********************
void Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowFittedTeeth_SetBit(void* Obj)
{
	((UMetaHumanTemplateMeshComponent*)Obj)->bShowFittedTeeth = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowFittedTeeth = { "bShowFittedTeeth", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanTemplateMeshComponent), &Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowFittedTeeth_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowFittedTeeth_MetaData), NewProp_bShowFittedTeeth_MetaData) };
void Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowEyes_SetBit(void* Obj)
{
	((UMetaHumanTemplateMeshComponent*)Obj)->bShowEyes = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowEyes = { "bShowEyes", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanTemplateMeshComponent), &Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowEyes_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowEyes_MetaData), NewProp_bShowEyes_MetaData) };
void Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowTeethMesh_SetBit(void* Obj)
{
	((UMetaHumanTemplateMeshComponent*)Obj)->bShowTeethMesh = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowTeethMesh = { "bShowTeethMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanTemplateMeshComponent), &Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowTeethMesh_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowTeethMesh_MetaData), NewProp_bShowTeethMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_HeadMeshComponent = { "HeadMeshComponent", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, HeadMeshComponent), Z_Construct_UClass_UDynamicMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HeadMeshComponent_MetaData), NewProp_HeadMeshComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_ValueProp = { "PoseHeadMeshes", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UDynamicMesh_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_Key_KeyProp = { "PoseHeadMeshes_Key", nullptr, (EPropertyFlags)0x0100000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes = { "PoseHeadMeshes", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, PoseHeadMeshes), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PoseHeadMeshes_MetaData), NewProp_PoseHeadMeshes_MetaData) }; // 2692847352
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_TeethMeshComponent = { "TeethMeshComponent", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, TeethMeshComponent), Z_Construct_UClass_UDynamicMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TeethMeshComponent_MetaData), NewProp_TeethMeshComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_LeftEyeComponent = { "LeftEyeComponent", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, LeftEyeComponent), Z_Construct_UClass_UDynamicMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LeftEyeComponent_MetaData), NewProp_LeftEyeComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_RightEyeComponent = { "RightEyeComponent", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, RightEyeComponent), Z_Construct_UClass_UDynamicMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RightEyeComponent_MetaData), NewProp_RightEyeComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_OriginalTeethMesh = { "OriginalTeethMesh", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, OriginalTeethMesh), Z_Construct_UClass_UDynamicMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OriginalTeethMesh_MetaData), NewProp_OriginalTeethMesh_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_FittedTeethMesh = { "FittedTeethMesh", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMeshComponent, FittedTeethMesh), Z_Construct_UClass_UDynamicMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FittedTeethMesh_MetaData), NewProp_FittedTeethMesh_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowFittedTeeth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowEyes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_bShowTeethMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_HeadMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_PoseHeadMeshes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_TeethMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_LeftEyeComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_RightEyeComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_OriginalTeethMesh,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::NewProp_FittedTeethMesh,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanTemplateMeshComponent Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimitiveComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::ClassParams = {
	&UMetaHumanTemplateMeshComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::PropPointers),
	0,
	0x00A800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::Class_MetaDataParams)
};
void UMetaHumanTemplateMeshComponent::StaticRegisterNativesUMetaHumanTemplateMeshComponent()
{
}
UClass* Z_Construct_UClass_UMetaHumanTemplateMeshComponent()
{
	if (!Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.OuterSingleton, Z_Construct_UClass_UMetaHumanTemplateMeshComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanTemplateMeshComponent);
UMetaHumanTemplateMeshComponent::~UMetaHumanTemplateMeshComponent() {}
// ********** End Class UMetaHumanTemplateMeshComponent ********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanTemplateMeshComponent_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanTemplateMeshComponent, UMetaHumanTemplateMeshComponent::StaticClass, TEXT("UMetaHumanTemplateMeshComponent"), &Z_Registration_Info_UClass_UMetaHumanTemplateMeshComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanTemplateMeshComponent), 3753994197U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanTemplateMeshComponent_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanTemplateMeshComponent_h__Script_MetaHumanIdentity_3265915578{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanTemplateMeshComponent_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanTemplateMeshComponent_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
