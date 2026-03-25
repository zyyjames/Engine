// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Sequencer/MetaHumanPerformanceMovieSceneAudioTrack.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceMovieSceneAudioTrack() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_NoRegister();
MOVIESCENETRACKS_API UClass* Z_Construct_UClass_UMovieSceneAudioTrack();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceMovieSceneAudioTrack ********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack;
UClass* UMetaHumanPerformanceMovieSceneAudioTrack::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceMovieSceneAudioTrack;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceMovieSceneAudioTrack"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceMovieSceneAudioTrack,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_NoRegister()
{
	return UMetaHumanPerformanceMovieSceneAudioTrack::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a UMovieSceneAudioTrack customized for the MetaHumanPerformance plugin\n */" },
		{ "IncludePath", "Sequencer/MetaHumanPerformanceMovieSceneAudioTrack.h" },
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneAudioTrack.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a UMovieSceneAudioTrack customized for the MetaHumanPerformance plugin" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceMovieSceneAudioTrack constinit property declarations 
// ********** End Class UMetaHumanPerformanceMovieSceneAudioTrack constinit property declarations **
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceMovieSceneAudioTrack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneAudioTrack,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::ClassParams = {
	&UMetaHumanPerformanceMovieSceneAudioTrack::StaticClass,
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
	0x00A800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceMovieSceneAudioTrack::StaticRegisterNativesUMetaHumanPerformanceMovieSceneAudioTrack()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceMovieSceneAudioTrack);
UMetaHumanPerformanceMovieSceneAudioTrack::~UMetaHumanPerformanceMovieSceneAudioTrack() {}
// ********** End Class UMetaHumanPerformanceMovieSceneAudioTrack **********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioTrack_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceMovieSceneAudioTrack, UMetaHumanPerformanceMovieSceneAudioTrack::StaticClass, TEXT("UMetaHumanPerformanceMovieSceneAudioTrack"), &Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneAudioTrack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceMovieSceneAudioTrack), 3222843879U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioTrack_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioTrack_h__Script_MetaHumanPerformance_1689809065{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioTrack_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneAudioTrack_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
