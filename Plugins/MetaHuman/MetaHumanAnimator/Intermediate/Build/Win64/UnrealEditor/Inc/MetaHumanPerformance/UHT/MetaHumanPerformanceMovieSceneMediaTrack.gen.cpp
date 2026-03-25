// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Sequencer/MetaHumanPerformanceMovieSceneMediaTrack.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceMovieSceneMediaTrack() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_NoRegister();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanPerformanceMovieSceneMediaTrack ********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack;
UClass* UMetaHumanPerformanceMovieSceneMediaTrack::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceMovieSceneMediaTrack;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceMovieSceneMediaTrack"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceMovieSceneMediaTrack,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_NoRegister()
{
	return UMetaHumanPerformanceMovieSceneMediaTrack::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a MovieSceneMediaTrack customized for the MetaHumanPerformance plugin\n */" },
		{ "IncludePath", "Sequencer/MetaHumanPerformanceMovieSceneMediaTrack.h" },
		{ "ModuleRelativePath", "Private/Sequencer/MetaHumanPerformanceMovieSceneMediaTrack.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a MovieSceneMediaTrack customized for the MetaHumanPerformance plugin" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceMovieSceneMediaTrack constinit property declarations 
// ********** End Class UMetaHumanPerformanceMovieSceneMediaTrack constinit property declarations **
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceMovieSceneMediaTrack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::ClassParams = {
	&UMetaHumanPerformanceMovieSceneMediaTrack::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceMovieSceneMediaTrack::StaticRegisterNativesUMetaHumanPerformanceMovieSceneMediaTrack()
{
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceMovieSceneMediaTrack);
UMetaHumanPerformanceMovieSceneMediaTrack::~UMetaHumanPerformanceMovieSceneMediaTrack() {}
// ********** End Class UMetaHumanPerformanceMovieSceneMediaTrack **********************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaTrack_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceMovieSceneMediaTrack, UMetaHumanPerformanceMovieSceneMediaTrack::StaticClass, TEXT("UMetaHumanPerformanceMovieSceneMediaTrack"), &Z_Registration_Info_UClass_UMetaHumanPerformanceMovieSceneMediaTrack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceMovieSceneMediaTrack), 2722185823U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaTrack_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaTrack_h__Script_MetaHumanPerformance_3540706338{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaTrack_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Sequencer_MetaHumanPerformanceMovieSceneMediaTrack_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
