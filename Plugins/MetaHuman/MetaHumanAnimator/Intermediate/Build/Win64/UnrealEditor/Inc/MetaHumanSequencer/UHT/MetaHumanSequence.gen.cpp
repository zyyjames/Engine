// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanSequence.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanSequence() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanSceneSequence();
METAHUMANSEQUENCER_API UClass* Z_Construct_UClass_UMetaHumanSceneSequence_NoRegister();
MOVIESCENE_API UClass* Z_Construct_UClass_UMovieScene_NoRegister();
MOVIESCENE_API UClass* Z_Construct_UClass_UMovieSceneSequence();
UPackage* Z_Construct_UPackage__Script_MetaHumanSequencer();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanSceneSequence **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanSceneSequence;
UClass* UMetaHumanSceneSequence::GetPrivateStaticClass()
{
	using TClass = UMetaHumanSceneSequence;
	if (!Z_Registration_Info_UClass_UMetaHumanSceneSequence.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanSceneSequence"),
			Z_Registration_Info_UClass_UMetaHumanSceneSequence.InnerSingleton,
			StaticRegisterNativesUMetaHumanSceneSequence,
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
	return Z_Registration_Info_UClass_UMetaHumanSceneSequence.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanSceneSequence_NoRegister()
{
	return UMetaHumanSceneSequence::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanSceneSequence_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Movie scene used by the MetaHuman system\n */" },
		{ "IncludePath", "MetaHumanSequence.h" },
		{ "ModuleRelativePath", "Public/MetaHumanSequence.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
		{ "ToolTip", "Movie scene used by the MetaHuman system" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MovieScene_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanSequence.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Bindings_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanSequence.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanSceneSequence constinit property declarations ******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_MovieScene;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Bindings_ValueProp;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Bindings_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Bindings;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanSceneSequence constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanSceneSequence>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanSceneSequence_Statics

// ********** Begin Class UMetaHumanSceneSequence Property Definitions *****************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_MovieScene = { "MovieScene", nullptr, (EPropertyFlags)0x0114000000080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSceneSequence, MovieScene), Z_Construct_UClass_UMovieScene_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MovieScene_MetaData), NewProp_MovieScene_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings_ValueProp = { "Bindings", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings_Key_KeyProp = { "Bindings_Key", nullptr, (EPropertyFlags)0x0100000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings = { "Bindings", nullptr, (EPropertyFlags)0x0144000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanSceneSequence, Bindings), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Bindings_MetaData), NewProp_Bindings_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanSceneSequence_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_MovieScene,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanSceneSequence_Statics::NewProp_Bindings,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneSequence_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanSceneSequence Property Definitions *******************************
UObject* (*const Z_Construct_UClass_UMetaHumanSceneSequence_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMovieSceneSequence,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanSequencer,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneSequence_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanSceneSequence_Statics::ClassParams = {
	&UMetaHumanSceneSequence::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanSceneSequence_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneSequence_Statics::PropPointers),
	0,
	0x008800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanSceneSequence_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanSceneSequence_Statics::Class_MetaDataParams)
};
void UMetaHumanSceneSequence::StaticRegisterNativesUMetaHumanSceneSequence()
{
}
UClass* Z_Construct_UClass_UMetaHumanSceneSequence()
{
	if (!Z_Registration_Info_UClass_UMetaHumanSceneSequence.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanSceneSequence.OuterSingleton, Z_Construct_UClass_UMetaHumanSceneSequence_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanSceneSequence.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanSceneSequence);
UMetaHumanSceneSequence::~UMetaHumanSceneSequence() {}
// ********** End Class UMetaHumanSceneSequence ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanSequence_h__Script_MetaHumanSequencer_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanSceneSequence, UMetaHumanSceneSequence::StaticClass, TEXT("UMetaHumanSceneSequence"), &Z_Registration_Info_UClass_UMetaHumanSceneSequence, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanSceneSequence), 1492479786U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanSequence_h__Script_MetaHumanSequencer_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanSequence_h__Script_MetaHumanSequencer_3556027661{
	TEXT("/Script/MetaHumanSequencer"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanSequence_h__Script_MetaHumanSequencer_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanSequencer_Public_MetaHumanSequence_h__Script_MetaHumanSequencer_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
