// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformanceEditor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceEditor() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceEditor();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceEditor_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetEditor();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceEditor **********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceEditor;
UClass* UMetaHumanPerformanceEditor::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceEditor;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceEditor"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceEditor,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceEditor_NoRegister()
{
	return UMetaHumanPerformanceEditor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Configurator asset editor\n */" },
		{ "IncludePath", "MetaHumanPerformanceEditor.h" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceEditor.h" },
		{ "ToolTip", "Configurator asset editor" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ObjectToEdit_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceEditor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceEditor constinit property declarations **************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ObjectToEdit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceEditor constinit property declarations ****************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceEditor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics

// ********** Begin Class UMetaHumanPerformanceEditor Property Definitions *************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::NewProp_ObjectToEdit = { "ObjectToEdit", nullptr, (EPropertyFlags)0x0124080000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceEditor, ObjectToEdit), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ObjectToEdit_MetaData), NewProp_ObjectToEdit_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::NewProp_ObjectToEdit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceEditor Property Definitions ***************************
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetEditor,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::ClassParams = {
	&UMetaHumanPerformanceEditor::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceEditor::StaticRegisterNativesUMetaHumanPerformanceEditor()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceEditor()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceEditor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceEditor.OuterSingleton;
}
UMetaHumanPerformanceEditor::UMetaHumanPerformanceEditor() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceEditor);
UMetaHumanPerformanceEditor::~UMetaHumanPerformanceEditor() {}
// ********** End Class UMetaHumanPerformanceEditor ************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditor_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceEditor, UMetaHumanPerformanceEditor::StaticClass, TEXT("UMetaHumanPerformanceEditor"), &Z_Registration_Info_UClass_UMetaHumanPerformanceEditor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceEditor), 3471540155U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditor_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditor_h__Script_MetaHumanPerformance_1595876930{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditor_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceEditor_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
