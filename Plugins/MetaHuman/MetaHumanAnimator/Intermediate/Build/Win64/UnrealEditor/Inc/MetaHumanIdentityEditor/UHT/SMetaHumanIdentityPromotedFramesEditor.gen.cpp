// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/SMetaHumanIdentityPromotedFramesEditor.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeSMetaHumanIdentityPromotedFramesEditor() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_USelectedPromotedFrameIndexHolder();
METAHUMANIDENTITYEDITOR_API UClass* Z_Construct_UClass_USelectedPromotedFrameIndexHolder_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentityEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USelectedPromotedFrameIndexHolder ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder;
UClass* USelectedPromotedFrameIndexHolder::GetPrivateStaticClass()
{
	using TClass = USelectedPromotedFrameIndexHolder;
	if (!Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("SelectedPromotedFrameIndexHolder"),
			Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.InnerSingleton,
			StaticRegisterNativesUSelectedPromotedFrameIndexHolder,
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
	return Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.InnerSingleton;
}
UClass* Z_Construct_UClass_USelectedPromotedFrameIndexHolder_NoRegister()
{
	return USelectedPromotedFrameIndexHolder::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * An object used to store selected promoted frame as UPROPERTY\n */" },
		{ "IncludePath", "UI/SMetaHumanIdentityPromotedFramesEditor.h" },
		{ "ModuleRelativePath", "Private/UI/SMetaHumanIdentityPromotedFramesEditor.h" },
		{ "ToolTip", "An object used to store selected promoted frame as UPROPERTY" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PromotedFrameIndex_MetaData[] = {
		{ "Comment", "/** The index of the promoted frame we are creating the context menu for */" },
		{ "ModuleRelativePath", "Private/UI/SMetaHumanIdentityPromotedFramesEditor.h" },
		{ "ToolTip", "The index of the promoted frame we are creating the context menu for" },
	};
#endif // WITH_METADATA

// ********** Begin Class USelectedPromotedFrameIndexHolder constinit property declarations ********
	static const UECodeGen_Private::FIntPropertyParams NewProp_PromotedFrameIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class USelectedPromotedFrameIndexHolder constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USelectedPromotedFrameIndexHolder>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics

// ********** Begin Class USelectedPromotedFrameIndexHolder Property Definitions *******************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::NewProp_PromotedFrameIndex = { "PromotedFrameIndex", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(USelectedPromotedFrameIndexHolder, PromotedFrameIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PromotedFrameIndex_MetaData), NewProp_PromotedFrameIndex_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::NewProp_PromotedFrameIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::PropPointers) < 2048);
// ********** End Class USelectedPromotedFrameIndexHolder Property Definitions *********************
UObject* (*const Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentityEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::ClassParams = {
	&USelectedPromotedFrameIndexHolder::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::Class_MetaDataParams), Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::Class_MetaDataParams)
};
void USelectedPromotedFrameIndexHolder::StaticRegisterNativesUSelectedPromotedFrameIndexHolder()
{
}
UClass* Z_Construct_UClass_USelectedPromotedFrameIndexHolder()
{
	if (!Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.OuterSingleton, Z_Construct_UClass_USelectedPromotedFrameIndexHolder_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder.OuterSingleton;
}
USelectedPromotedFrameIndexHolder::USelectedPromotedFrameIndexHolder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USelectedPromotedFrameIndexHolder);
USelectedPromotedFrameIndexHolder::~USelectedPromotedFrameIndexHolder() {}
// ********** End Class USelectedPromotedFrameIndexHolder ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_UI_SMetaHumanIdentityPromotedFramesEditor_h__Script_MetaHumanIdentityEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USelectedPromotedFrameIndexHolder, USelectedPromotedFrameIndexHolder::StaticClass, TEXT("USelectedPromotedFrameIndexHolder"), &Z_Registration_Info_UClass_USelectedPromotedFrameIndexHolder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USelectedPromotedFrameIndexHolder), 3264343342U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_UI_SMetaHumanIdentityPromotedFramesEditor_h__Script_MetaHumanIdentityEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_UI_SMetaHumanIdentityPromotedFramesEditor_h__Script_MetaHumanIdentityEditor_3482912471{
	TEXT("/Script/MetaHumanIdentityEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_UI_SMetaHumanIdentityPromotedFramesEditor_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentityEditor_Private_UI_SMetaHumanIdentityPromotedFramesEditor_h__Script_MetaHumanIdentityEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
