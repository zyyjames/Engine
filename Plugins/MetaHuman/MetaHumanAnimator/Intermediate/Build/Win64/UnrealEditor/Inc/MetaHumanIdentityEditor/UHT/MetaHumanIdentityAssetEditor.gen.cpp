// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityAssetEditor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityAssetEditor() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentity_NoRegister();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditor();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditor_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UAssetEditor();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanIdentityAssetEditor ********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor;
UClass* UMetaHumanIdentityAssetEditor::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityAssetEditor;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityAssetEditor"),
			Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityAssetEditor,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditor_NoRegister()
{
	return UMetaHumanIdentityAssetEditor::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanIdentityAssetEditor.h" },
		{ "ModuleRelativePath", "Private/MetaHumanIdentityAssetEditor.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ObjectToEdit_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanIdentityAssetEditor.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityAssetEditor constinit property declarations ************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ObjectToEdit;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityAssetEditor constinit property declarations **************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityAssetEditor>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics

// ********** Begin Class UMetaHumanIdentityAssetEditor Property Definitions ***********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::NewProp_ObjectToEdit = { "ObjectToEdit", nullptr, (EPropertyFlags)0x0124080000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityAssetEditor, ObjectToEdit), Z_Construct_UClass_UMetaHumanIdentity_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ObjectToEdit_MetaData), NewProp_ObjectToEdit_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::NewProp_ObjectToEdit,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityAssetEditor Property Definitions *************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UAssetEditor,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::ClassParams = {
	&UMetaHumanIdentityAssetEditor::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityAssetEditor::StaticRegisterNativesUMetaHumanIdentityAssetEditor()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityAssetEditor()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityAssetEditor_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor.OuterSingleton;
}
UMetaHumanIdentityAssetEditor::UMetaHumanIdentityAssetEditor() {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityAssetEditor);
UMetaHumanIdentityAssetEditor::~UMetaHumanIdentityAssetEditor() {}
// ********** End Class UMetaHumanIdentityAssetEditor **********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditor_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityAssetEditor, UMetaHumanIdentityAssetEditor::StaticClass, TEXT("UMetaHumanIdentityAssetEditor"), &Z_Registration_Info_UClass_UMetaHumanIdentityAssetEditor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityAssetEditor), 2426093818U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditor_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditor_h__Script_MetaHumanIdentityEditor_734942937{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditor_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_MetaHumanIdentityAssetEditor_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
