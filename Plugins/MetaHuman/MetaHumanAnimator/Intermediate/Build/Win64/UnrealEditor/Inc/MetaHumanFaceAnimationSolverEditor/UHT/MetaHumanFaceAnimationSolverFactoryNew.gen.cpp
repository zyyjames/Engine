// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanFaceAnimationSolverFactoryNew.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanFaceAnimationSolverFactoryNew() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANFACEANIMATIONSOLVEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew();
METAHUMANFACEANIMATIONSOLVEREDITOR_API UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_NoRegister();
UNREALED_API UClass* Z_Construct_UClass_UFactory();
UPackage* Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolverEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanFaceAnimationSolverFactoryNew **********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew;
UClass* UMetaHumanFaceAnimationSolverFactoryNew::GetPrivateStaticClass()
{
	using TClass = UMetaHumanFaceAnimationSolverFactoryNew;
	if (!Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanFaceAnimationSolverFactoryNew"),
			Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.InnerSingleton,
			StaticRegisterNativesUMetaHumanFaceAnimationSolverFactoryNew,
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
	return Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_NoRegister()
{
	return UMetaHumanFaceAnimationSolverFactoryNew::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "//////////////////////////////////////////////////////////////////////////\n// UMetaHumanFaceAnimationSolverFactoryNew\n" },
		{ "HideCategories", "Object" },
		{ "IncludePath", "MetaHumanFaceAnimationSolverFactoryNew.h" },
		{ "ModuleRelativePath", "Private/MetaHumanFaceAnimationSolverFactoryNew.h" },
		{ "ToolTip", "UMetaHumanFaceAnimationSolverFactoryNew" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanFaceAnimationSolverFactoryNew constinit property declarations **
// ********** End Class UMetaHumanFaceAnimationSolverFactoryNew constinit property declarations ****
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanFaceAnimationSolverFactoryNew>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UFactory,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanFaceAnimationSolverEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::ClassParams = {
	&UMetaHumanFaceAnimationSolverFactoryNew::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::Class_MetaDataParams)
};
void UMetaHumanFaceAnimationSolverFactoryNew::StaticRegisterNativesUMetaHumanFaceAnimationSolverFactoryNew()
{
}
UClass* Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew()
{
	if (!Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.OuterSingleton, Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanFaceAnimationSolverFactoryNew);
UMetaHumanFaceAnimationSolverFactoryNew::~UMetaHumanFaceAnimationSolverFactoryNew() {}
// ********** End Class UMetaHumanFaceAnimationSolverFactoryNew ************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_MetaHumanFaceAnimationSolverFactoryNew_h__Script_MetaHumanFaceAnimationSolverEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanFaceAnimationSolverFactoryNew, UMetaHumanFaceAnimationSolverFactoryNew::StaticClass, TEXT("UMetaHumanFaceAnimationSolverFactoryNew"), &Z_Registration_Info_UClass_UMetaHumanFaceAnimationSolverFactoryNew, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanFaceAnimationSolverFactoryNew), 2387797420U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_MetaHumanFaceAnimationSolverFactoryNew_h__Script_MetaHumanFaceAnimationSolverEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_MetaHumanFaceAnimationSolverFactoryNew_h__Script_MetaHumanFaceAnimationSolverEditor_1498465614{
	TEXT("/Script/MetaHumanFaceAnimationSolverEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_MetaHumanFaceAnimationSolverFactoryNew_h__Script_MetaHumanFaceAnimationSolverEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanFaceAnimationSolverEditor_Private_MetaHumanFaceAnimationSolverFactoryNew_h__Script_MetaHumanFaceAnimationSolverEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
