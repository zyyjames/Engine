// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanMovieSceneMediaSection.h"
#include "MetaHumanMovieSceneChannel.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanMovieSceneMediaSection() {}

// ********** Begin Cross Module References ********************************************************
MEDIACOMPOSITING_API UClass* Z_Construct_UClass_UMovieSceneMediaSection();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaSection();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_NoRegister();
METAHUMANSEQUENCER_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel();
UPackage* Z_Construct_UPackage__Script_MetaHumanSequencer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanMovieSceneMediaSection *****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection;
UClass* UMetaHumanMovieSceneMediaSection::GetPrivateStaticClass()
{
	using TClass = UMetaHumanMovieSceneMediaSection;
	if (!Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanMovieSceneMediaSection"),
			Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.InnerSingleton,
			StaticRegisterNativesUMetaHumanMovieSceneMediaSection,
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
	return Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_NoRegister()
{
	return UMetaHumanMovieSceneMediaSection::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Implements a MovieSceneMediaSection\n */" },
		{ "IncludePath", "MetaHumanMovieSceneMediaSection.h" },
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneMediaSection.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Implements a MovieSceneMediaSection" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MetaHumanChannel_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanMovieSceneMediaSection.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanMovieSceneMediaSection constinit property declarations *********
	static const UECodeGen_Private::FStructPropertyParams NewProp_MetaHumanChannel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanMovieSceneMediaSection constinit property declarations ***********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanMovieSceneMediaSection>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics

// ********** Begin Class UMetaHumanMovieSceneMediaSection Property Definitions ********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::NewProp_MetaHumanChannel = { "MetaHumanChannel", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanMovieSceneMediaSection, MetaHumanChannel), Z_Construct_UScriptStruct_FMetaHumanMovieSceneChannel, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MetaHumanChannel_MetaData), NewProp_MetaHumanChannel_MetaData) }; // 475203589
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::NewProp_MetaHumanChannel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanMovieSceneMediaSection Property Definitions **********************
UObject* (*const Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneMediaSection,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSequencer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::ClassParams = {
	&UMetaHumanMovieSceneMediaSection::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::PropPointers),
	0,
	0x00A800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::Class_MetaDataParams)
};
void UMetaHumanMovieSceneMediaSection::StaticRegisterNativesUMetaHumanMovieSceneMediaSection()
{
}
UClass* Z_Construct_UClass_UMetaHumanMovieSceneMediaSection()
{
	if (!Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.OuterSingleton, Z_Construct_UClass_UMetaHumanMovieSceneMediaSection_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanMovieSceneMediaSection);
UMetaHumanMovieSceneMediaSection::~UMetaHumanMovieSceneMediaSection() {}
// ********** End Class UMetaHumanMovieSceneMediaSection *******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaSection_h__Script_MetaHumanSequencer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanMovieSceneMediaSection, UMetaHumanMovieSceneMediaSection::StaticClass, TEXT("UMetaHumanMovieSceneMediaSection"), &Z_Registration_Info_UClass_UMetaHumanMovieSceneMediaSection, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanMovieSceneMediaSection), 2580092666U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaSection_h__Script_MetaHumanSequencer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaSection_h__Script_MetaHumanSequencer_2108626561{
	TEXT("/Script/MetaHumanSequencer"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaSection_h__Script_MetaHumanSequencer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanMovieSceneMediaSection_h__Script_MetaHumanSequencer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
