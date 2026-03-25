// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Sequencer/MetaHumanPerformanceMovieSceneMediaSection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceMovieSceneMediaSection() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_NoRegister();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaSection();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceMovieSceneMediaSection ******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection;
UClass* UMetaHumanPerformanceMovieSceneMediaSection::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceMovieSceneMediaSection;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceMovieSceneMediaSection"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceMovieSceneMediaSection,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_NoRegister()
{
	return UMetaHumanPerformanceMovieSceneMediaSection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a MovieSceneMediaSection that holds a reference to a PerformanceShot asset allowing customization of how to display it in Sequencer\n */" },
		{ "IncludePath", "Sequencer/MetaHumanPerformanceMovieSceneMediaSection.h" },
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneMediaSection.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a MovieSceneMediaSection that holds a reference to a PerformanceShot asset allowing customization of how to display it in Sequencer" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceShot_MetaData[] = {
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneMediaSection.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceMovieSceneMediaSection constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PerformanceShot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceMovieSceneMediaSection constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceMovieSceneMediaSection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics

// ********** Begin Class UMetaHumanPerformanceMovieSceneMediaSection Property Definitions *********
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::NewProp_PerformanceShot = { "PerformanceShot", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceMovieSceneMediaSection, PerformanceShot), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceShot_MetaData), NewProp_PerformanceShot_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::NewProp_PerformanceShot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceMovieSceneMediaSection Property Definitions ***********
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanMovieSceneMediaSection,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::ClassParams = {
	&UMetaHumanPerformanceMovieSceneMediaSection::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::PropPointers),
	0,
	0x00A800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceMovieSceneMediaSection::StaticRegisterNativesUMetaHumanPerformanceMovieSceneMediaSection()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceMovieSceneMediaSection);
UMetaHumanPerformanceMovieSceneMediaSection::~UMetaHumanPerformanceMovieSceneMediaSection() {}
// ********** End Class UMetaHumanPerformanceMovieSceneMediaSection ********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaSection_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaSection, UMetaHumanPerformanceMovieSceneMediaSection::StaticClass, TEXT("UMetaHumanPerformanceMovieSceneMediaSection"), &Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaSection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceMovieSceneMediaSection), 3232932407U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaSection_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaSection_h__Script_MetaHumanPerformance_4263526200{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaSection_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaSection_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
