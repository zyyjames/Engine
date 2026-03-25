// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanMovieSceneMediaTrack.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanMovieSceneMediaTrack() {}

// ********** Begin Cross Module References ********************************************************
MEDIACOMPOSITING_API UClass* Z_Construct_UClass_UMovieSceneMediaTrack();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanSequencer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanMovieSceneMediaTrack *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack;
UClass* UMetaHumanMovieSceneMediaTrack::GetPrivateStaticClass()
{
	using TClass = UMetaHumanMovieSceneMediaTrack;
	if (!Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanMovieSceneMediaTrack"),
			Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.InnerSingleton,
			StaticRegisterNativesUMetaHumanMovieSceneMediaTrack,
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
	return Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_NoRegister()
{
	return UMetaHumanMovieSceneMediaTrack::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a MovieSceneMediaTrack customized for the MetaHumanPerformance plugin\n */" },
		{ "IncludePath", "MetaHumanMovieSceneMediaTrack.h" },
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneMediaTrack.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a MovieSceneMediaTrack customized for the MetaHumanPerformance plugin" },
	};
#if WITH_EDITORONLY_DATA
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RowHeight_MetaData[] = {
		{ "Comment", "/** The height for each row of this track */" },
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneMediaTrack.h" },
		{ "ToolTip", "The height for each row of this track" },
	};
#endif // WITH_EDITORONLY_DATA
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanMovieSceneMediaTrack constinit property declarations ***********
#if WITH_EDITORONLY_DATA
	static const UECodeGen_Private::FFloatPropertyParams NewProp_RowHeight;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#endif // WITH_EDITORONLY_DATA
// ********** End Class UMetaHumanMovieSceneMediaTrack constinit property declarations *************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanMovieSceneMediaTrack>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics

// ********** Begin Class UMetaHumanMovieSceneMediaTrack Property Definitions **********************
#if WITH_EDITORONLY_DATA
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::NewProp_RowHeight = { "RowHeight", nullptr, (EPropertyFlags)0x0040000800000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanMovieSceneMediaTrack, RowHeight), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RowHeight_MetaData), NewProp_RowHeight_MetaData) };
#endif // WITH_EDITORONLY_DATA
#if WITH_EDITORONLY_DATA
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::NewProp_RowHeight,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::PropPointers) < 2048);
#endif // WITH_EDITORONLY_DATA
// ********** End Class UMetaHumanMovieSceneMediaTrack Property Definitions ************************
UObject* (*const Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneMediaTrack,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSequencer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::ClassParams = {
	&UMetaHumanMovieSceneMediaTrack::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	IF_WITH_EDITORONLY_DATA(Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::PropPointers, nullptr),
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	IF_WITH_EDITORONLY_DATA(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::PropPointers), 0),
	0,
	0x00A800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::Class_MetaDataParams)
};
void UMetaHumanMovieSceneMediaTrack::StaticRegisterNativesUMetaHumanMovieSceneMediaTrack()
{
}
UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack()
{
	if (!Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.OuterSingleton, Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanMovieSceneMediaTrack);
UMetaHumanMovieSceneMediaTrack::~UMetaHumanMovieSceneMediaTrack() {}
// ********** End Class UMetaHumanMovieSceneMediaTrack *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaTrack_h__Script_MetaHumanSequencer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanMovieSceneMediaTrack, UMetaHumanMovieSceneMediaTrack::StaticClass, TEXT("UMetaHumanMovieSceneMediaTrack"), &Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaTrack, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanMovieSceneMediaTrack), 3354315280U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaTrack_h__Script_MetaHumanSequencer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaTrack_h__Script_MetaHumanSequencer_2412750388{
	TEXT("/Script/MetaHumanSequencer"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaTrack_h__Script_MetaHumanSequencer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaTrack_h__Script_MetaHumanSequencer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
