// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Sequencer/MetaHumanPerformanceMovieSceneAudioSection.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceMovieSceneAudioSection() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_NoRegister();
MOVIESCENETRACKS_API UClass* Z_Construct_UClass_UMovieSceneAudioSection();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceMovieSceneAudioSection ******************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection;
UClass* UMetaHumanPerformanceMovieSceneAudioSection::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceMovieSceneAudioSection;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceMovieSceneAudioSection"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceMovieSceneAudioSection,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_NoRegister()
{
	return UMetaHumanPerformanceMovieSceneAudioSection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a MovieSceneAudioSection that holds a reference to a PerformanceShot asset allowing customization of how to display it in Sequencer\n */" },
		{ "IncludePath", "Sequencer/MetaHumanPerformanceMovieSceneAudioSection.h" },
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneAudioSection.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a MovieSceneAudioSection that holds a reference to a PerformanceShot asset allowing customization of how to display it in Sequencer" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceShot_MetaData[] = {
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneAudioSection.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceMovieSceneAudioSection constinit property declarations 
	static const UECodeGen_Private::FObjectPropertyParams NewProp_PerformanceShot;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceMovieSceneAudioSection constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceMovieSceneAudioSection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics

// ********** Begin Class UMetaHumanPerformanceMovieSceneAudioSection Property Definitions *********
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::NewProp_PerformanceShot = { "PerformanceShot", nullptr, (EPropertyFlags)0x0114000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceMovieSceneAudioSection, PerformanceShot), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceShot_MetaData), NewProp_PerformanceShot_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::NewProp_PerformanceShot,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceMovieSceneAudioSection Property Definitions ***********
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneAudioSection,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::ClassParams = {
	&UMetaHumanPerformanceMovieSceneAudioSection::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::PropPointers),
	0,
	0x00A800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceMovieSceneAudioSection::StaticRegisterNativesUMetaHumanPerformanceMovieSceneAudioSection()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceMovieSceneAudioSection);
UMetaHumanPerformanceMovieSceneAudioSection::~UMetaHumanPerformanceMovieSceneAudioSection() {}
// ********** End Class UMetaHumanPerformanceMovieSceneAudioSection ********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioSection_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioSection, UMetaHumanPerformanceMovieSceneAudioSection::StaticClass, TEXT("UMetaHumanPerformanceMovieSceneAudioSection"), &Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioSection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceMovieSceneAudioSection), 3448802145U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioSection_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioSection_h__Script_MetaHumanPerformance_1483732513{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioSection_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioSection_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
