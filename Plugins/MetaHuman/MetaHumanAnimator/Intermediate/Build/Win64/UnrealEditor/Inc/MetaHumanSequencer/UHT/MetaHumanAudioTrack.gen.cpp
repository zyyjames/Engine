// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanAudioTrack.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanAudioTrack() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanAudioTrack();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanAudioTrack_NoRegister();
MOVIESCENETRACKS_API UClass* Z_Construct_UClass_UMovieSceneAudioTrack();
UPackage* Z_Construct_UPackage__Script_MetaHumanSequencer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanAudioTrack *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanAudioTrack;
UClass* UMetaHumanAudioTrack::GetPrivateStaticClass()
{
	using TClass = UMetaHumanAudioTrack;
	if (!Z_Registration_Info_UClass_UMetaHumanAudioTrack.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanAudioTrack"),
			Z_Registration_Info_UClass_UMetaHumanAudioTrack.InnerSingleton,
			StaticRegisterNativesUMetaHumanAudioTrack,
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
	return Z_Registration_Info_UClass_UMetaHumanAudioTrack.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanAudioTrack_NoRegister()
{
	return UMetaHumanAudioTrack::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanAudioTrack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a UMovieSceneAudioTrack customized for the MetaHuman Plugin\n */" },
		{ "IncludePath", "MetaHumanAudioTrack.h" },
		{ "ModuleRelativePath", "Public/MetaHumanAudioTrack.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a UMovieSceneAudioTrack customized for the MetaHuman Plugin" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanAudioTrack constinit property declarations *********************
// ********** End Class UMetaHumanAudioTrack constinit property declarations ***********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanAudioTrack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanAudioTrack_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanAudioTrack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneAudioTrack,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSequencer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanAudioTrack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanAudioTrack_Statics::ClassParams = {
	&UMetaHumanAudioTrack::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanAudioTrack_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanAudioTrack_Statics::Class_MetaDataParams)
};
void UMetaHumanAudioTrack::StaticRegisterNativesUMetaHumanAudioTrack()
{
}
UClass* Z_Construct_UClass_UMetaHumanAudioTrack()
{
	if (!Z_Registration_Info_UClass_UMetaHumanAudioTrack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanAudioTrack.OuterSingleton, Z_Construct_UClass_UMetaHumanAudioTrack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanAudioTrack.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanAudioTrack);
UMetaHumanAudioTrack::~UMetaHumanAudioTrack() {}
// ********** End Class UMetaHumanAudioTrack *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanAudioTrack_h__Script_MetaHumanSequencer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanAudioTrack, UMetaHumanAudioTrack::StaticClass, TEXT("UMetaHumanAudioTrack"), &Z_Registration_Info_UClass_UMetaHumanAudioTrack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanAudioTrack), 3384156181U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanAudioTrack_h__Script_MetaHumanSequencer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanAudioTrack_h__Script_MetaHumanSequencer_42824916{
	TEXT("/Script/MetaHumanSequencer"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanAudioTrack_h__Script_MetaHumanSequencer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanAudioTrack_h__Script_MetaHumanSequencer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
