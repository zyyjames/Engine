// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFootageComponent.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFootageComponent() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UCameraCalibration_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UPrimitiveComponent();
ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
ENGINE_API UClass* Z_Construct_UClass_UTexture_NoRegister();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFootageComponent();
METAHUMANIMAGEVIEWEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFootageComponent_NoRegister();
METAHUMANIMAGEVIEWEREDITOR_API UScriptStruct* Z_Construct_UScriptStruct_FFootagePlaneData();
UPackage* Z_Construct_UPackage__Script_MetaHumanImageViewerEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FFootagePlaneData *************************************************
struct Z_Construct_UScriptStruct_FFootagePlaneData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FFootagePlaneData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FFootagePlaneData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FootagePlane_MetaData[] = {
		{ "Category", "Footage Plane" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ColorMediaTexture_MetaData[] = {
		{ "Category", "Footage Plane" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthMediaTexture_MetaData[] = {
		{ "Category", "Footage Plane" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FFootagePlaneData constinit property declarations *****************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_FootagePlane;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ColorMediaTexture;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DepthMediaTexture;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FFootagePlaneData constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FFootagePlaneData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FFootagePlaneData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FFootagePlaneData;
class UScriptStruct* FFootagePlaneData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FFootagePlaneData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FFootagePlaneData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FFootagePlaneData, (UObject*)Z_Construct_UPackage__Script_MetaHumanImageViewerEditor(), TEXT("FootagePlaneData"));
	}
	return Z_Registration_Info_UScriptStruct_FFootagePlaneData.OuterSingleton;
	}

// ********** Begin ScriptStruct FFootagePlaneData Property Definitions ****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_FootagePlane = { "FootagePlane", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFootagePlaneData, FootagePlane), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FootagePlane_MetaData), NewProp_FootagePlane_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_ColorMediaTexture = { "ColorMediaTexture", nullptr, (EPropertyFlags)0x0114000000020001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFootagePlaneData, ColorMediaTexture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ColorMediaTexture_MetaData), NewProp_ColorMediaTexture_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_DepthMediaTexture = { "DepthMediaTexture", nullptr, (EPropertyFlags)0x0114000000020001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FFootagePlaneData, DepthMediaTexture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthMediaTexture_MetaData), NewProp_DepthMediaTexture_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FFootagePlaneData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_FootagePlane,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_ColorMediaTexture,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewProp_DepthMediaTexture,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFootagePlaneData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FFootagePlaneData Property Definitions ******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FFootagePlaneData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanImageViewerEditor,
	nullptr,
	&NewStructOps,
	"FootagePlaneData",
	Z_Construct_UScriptStruct_FFootagePlaneData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFootagePlaneData_Statics::PropPointers),
	sizeof(FFootagePlaneData),
	alignof(FFootagePlaneData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000005),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FFootagePlaneData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FFootagePlaneData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FFootagePlaneData()
{
	if (!Z_Registration_Info_UScriptStruct_FFootagePlaneData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FFootagePlaneData.InnerSingleton, Z_Construct_UScriptStruct_FFootagePlaneData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FFootagePlaneData.InnerSingleton);
}
// ********** End ScriptStruct FFootagePlaneData ***************************************************

// ********** Begin Class UMetaHumanFootageComponent ***********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFootageComponent;
UClass* UMetaHumanFootageComponent::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFootageComponent;
	if (!Z_Registration_Info_UClass_UMetaHumanFootageComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFootageComponent"),
			Z_Registration_Info_UClass_UMetaHumanFootageComponent.InnerSingleton,
			StaticRegisterNativesUMetaHumanFootageComponent,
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
	return Z_Registration_Info_UClass_UMetaHumanFootageComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFootageComponent_NoRegister()
{
	return UMetaHumanFootageComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFootageComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * A component that handles displaying of footage data in an AB viewport.\n * Internally this component holds two plane static meshes with a material capable\n * of displaying color or depth data. The meshes are transformed to account\n * for the camera position and to be in the right aspect ratio.\n */" },
		{ "HideCategories", "Mobility VirtualTexture Trigger" },
		{ "IncludePath", "MetaHumanFootageComponent.h" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
		{ "ToolTip", "A component that handles displaying of footage data in an AB viewport.\nInternally this component holds two plane static meshes with a material capable\nof displaying color or depth data. The meshes are transformed to account\nfor the camera position and to be in the right aspect ratio." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FootagePlanes_MetaData[] = {
		{ "Category", "Footage Planes" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CameraCalibration_MetaData[] = {
		{ "Category", "Calibration" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Camera_MetaData[] = {
		{ "Category", "Calibration" },
		{ "ModuleRelativePath", "Public/MetaHumanFootageComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFootageComponent constinit property declarations ***************
	static const UECodeGen_Private::FStructPropertyParams NewProp_FootagePlanes_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FootagePlanes_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_FootagePlanes_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_FootagePlanes;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_CameraCalibration;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Camera;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanFootageComponent constinit property declarations *****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFootageComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFootageComponent_Statics

// ********** Begin Class UMetaHumanFootageComponent Property Definitions **************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_ValueProp = { "FootagePlanes", nullptr, (EPropertyFlags)0x0000008000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FFootagePlaneData, METADATA_PARAMS(0, nullptr) }; // 3365199453
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_Key_KeyProp = { "FootagePlanes_Key", nullptr, (EPropertyFlags)0x0000008000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes = { "FootagePlanes", nullptr, (EPropertyFlags)0x0040008000020001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFootageComponent, FootagePlanes), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FootagePlanes_MetaData), NewProp_FootagePlanes_MetaData) }; // 1954738711 3365199453
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_CameraCalibration = { "CameraCalibration", nullptr, (EPropertyFlags)0x0144000000020001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFootageComponent, CameraCalibration), Z_Construct_UClass_UCameraCalibration_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CameraCalibration_MetaData), NewProp_CameraCalibration_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_Camera = { "Camera", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanFootageComponent, Camera), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Camera_MetaData), NewProp_Camera_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanFootageComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_FootagePlanes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_CameraCalibration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanFootageComponent_Statics::NewProp_Camera,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFootageComponent_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanFootageComponent Property Definitions ****************************
UObject* (*const Z_Construct_UClass_UMetaHumanFootageComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UPrimitiveComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanImageViewerEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFootageComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFootageComponent_Statics::ClassParams = {
	&UMetaHumanFootageComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanFootageComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFootageComponent_Statics::PropPointers),
	0,
	0x00A800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFootageComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFootageComponent_Statics::Class_MetaDataParams)
};
void UMetaHumanFootageComponent::StaticRegisterNativesUMetaHumanFootageComponent()
{
}
UClass* Z_Construct_UClass_UMetaHumanFootageComponent()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFootageComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFootageComponent.OuterSingleton, Z_Construct_UClass_UMetaHumanFootageComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFootageComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFootageComponent);
UMetaHumanFootageComponent::~UMetaHumanFootageComponent() {}
// ********** End Class UMetaHumanFootageComponent *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FFootagePlaneData::StaticStruct, Z_Construct_UScriptStruct_FFootagePlaneData_Statics::NewStructOps, TEXT("FootagePlaneData"),&Z_Registration_Info_UScriptStruct_FFootagePlaneData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FFootagePlaneData), 3365199453U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFootageComponent, UMetaHumanFootageComponent::StaticClass, TEXT("UMetaHumanFootageComponent"), &Z_Registration_Info_UClass_UMetaHumanFootageComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFootageComponent), 1285454020U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_1390389283{
	TEXT("/Script/MetaHumanImageViewerEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanImageViewerEditor_Public_MetaHumanFootageComponent_h__Script_MetaHumanImageViewerEditor_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
