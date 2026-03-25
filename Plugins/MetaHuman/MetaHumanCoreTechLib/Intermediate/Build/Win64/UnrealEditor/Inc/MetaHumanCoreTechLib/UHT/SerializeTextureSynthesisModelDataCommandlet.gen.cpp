// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SerializeTextureSynthesisModelDataCommandlet.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeSerializeTextureSynthesisModelDataCommandlet() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UCommandlet();
METAHUMANCORETECHLIB_API UClass* Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet();
METAHUMANCORETECHLIB_API UClass* Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTechLib();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USerializeTextureSynthesisModelDataCommandlet ****************************
FClassRegistrationInfo Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet;
UClass* USerializeTextureSynthesisModelDataCommandlet::GetPrivateStaticClass()
{
	using TClass = USerializeTextureSynthesisModelDataCommandlet;
	if (!Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("SerializeTextureSynthesisModelDataCommandlet"),
			Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.InnerSingleton,
			StaticRegisterNativesUSerializeTextureSynthesisModelDataCommandlet,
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
	return Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.InnerSingleton;
}
UClass* Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_NoRegister()
{
	return USerializeTextureSynthesisModelDataCommandlet::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n *\x09Serializes and compresses the texture synthesis model data into a UE archive\n */" },
		{ "IncludePath", "SerializeTextureSynthesisModelDataCommandlet.h" },
		{ "ModuleRelativePath", "Private/SerializeTextureSynthesisModelDataCommandlet.h" },
		{ "ToolTip", "Serializes and compresses the texture synthesis model data into a UE archive" },
	};
#endif // WITH_METADATA

// ********** Begin Class USerializeTextureSynthesisModelDataCommandlet constinit property declarations 
// ********** End Class USerializeTextureSynthesisModelDataCommandlet constinit property declarations 
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USerializeTextureSynthesisModelDataCommandlet>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics
UObject* (*const Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UCommandlet,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::ClassParams = {
	&USerializeTextureSynthesisModelDataCommandlet::StaticClass,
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
	0x000000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::Class_MetaDataParams), Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::Class_MetaDataParams)
};
void USerializeTextureSynthesisModelDataCommandlet::StaticRegisterNativesUSerializeTextureSynthesisModelDataCommandlet()
{
}
UClass* Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet()
{
	if (!Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.OuterSingleton, Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet.OuterSingleton;
}
USerializeTextureSynthesisModelDataCommandlet::USerializeTextureSynthesisModelDataCommandlet(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USerializeTextureSynthesisModelDataCommandlet);
USerializeTextureSynthesisModelDataCommandlet::~USerializeTextureSynthesisModelDataCommandlet() {}
// ********** End Class USerializeTextureSynthesisModelDataCommandlet ******************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Private_SerializeTextureSynthesisModelDataCommandlet_h__Script_MetaHumanCoreTechLib_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USerializeTextureSynthesisModelDataCommandlet, USerializeTextureSynthesisModelDataCommandlet::StaticClass, TEXT("USerializeTextureSynthesisModelDataCommandlet"), &Z_Registration_Info_UClass_USerializeTextureSynthesisModelDataCommandlet, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USerializeTextureSynthesisModelDataCommandlet), 4074201974U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Private_SerializeTextureSynthesisModelDataCommandlet_h__Script_MetaHumanCoreTechLib_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Private_SerializeTextureSynthesisModelDataCommandlet_h__Script_MetaHumanCoreTechLib_1550721340{
	TEXT("/Script/MetaHumanCoreTechLib"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Private_SerializeTextureSynthesisModelDataCommandlet_h__Script_MetaHumanCoreTechLib_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Private_SerializeTextureSynthesisModelDataCommandlet_h__Script_MetaHumanCoreTechLib_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
