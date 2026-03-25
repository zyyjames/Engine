// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AssetsCleanerSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeAssetsCleanerSettings() {}

// ********** Begin Cross Module References ********************************************************
ASSETSCLEANER_API UClass* Z_Construct_UClass_UAssetsCleanerSettings();
ASSETSCLEANER_API UClass* Z_Construct_UClass_UAssetsCleanerSettings_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
UPackage* Z_Construct_UPackage__Script_AssetsCleaner();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UAssetsCleanerSettings ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UAssetsCleanerSettings;
UClass* UAssetsCleanerSettings::GetPrivateStaticClass()
{
	using TClass = UAssetsCleanerSettings;
	if (!Z_Registration_Info_UClass_UAssetsCleanerSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("AssetsCleanerSettings"),
			Z_Registration_Info_UClass_UAssetsCleanerSettings.InnerSingleton,
			StaticRegisterNativesUAssetsCleanerSettings,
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
	return Z_Registration_Info_UClass_UAssetsCleanerSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UAssetsCleanerSettings_NoRegister()
{
	return UAssetsCleanerSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UAssetsCleanerSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/**\n * Settings class for Assets Cleaner plugin\n */" },
		{ "IncludePath", "AssetsCleanerSettings.h" },
		{ "ModuleRelativePath", "Public/AssetsCleanerSettings.h" },
		{ "ToolTip", "Settings class for Assets Cleaner plugin" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowLevels_MetaData[] = {
		{ "Comment", "//Should we include levels as well (knowing it's not possible to reliably check for references)\n" },
		{ "ModuleRelativePath", "Public/AssetsCleanerSettings.h" },
		{ "ToolTip", "Should we include levels as well (knowing it's not possible to reliably check for references)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bDeleteEmptyFolders_MetaData[] = {
		{ "Comment", "//Also delete folders if they're empty when deleting assets\n" },
		{ "ModuleRelativePath", "Public/AssetsCleanerSettings.h" },
		{ "ToolTip", "Also delete folders if they're empty when deleting assets" },
	};
#endif // WITH_METADATA

// ********** Begin Class UAssetsCleanerSettings constinit property declarations *******************
	static void NewProp_bShowLevels_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowLevels;
	static void NewProp_bDeleteEmptyFolders_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bDeleteEmptyFolders;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UAssetsCleanerSettings constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetsCleanerSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UAssetsCleanerSettings_Statics

// ********** Begin Class UAssetsCleanerSettings Property Definitions ******************************
void Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bShowLevels_SetBit(void* Obj)
{
	((UAssetsCleanerSettings*)Obj)->bShowLevels = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bShowLevels = { "bShowLevels", nullptr, (EPropertyFlags)0x0010000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UAssetsCleanerSettings), &Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bShowLevels_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowLevels_MetaData), NewProp_bShowLevels_MetaData) };
void Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bDeleteEmptyFolders_SetBit(void* Obj)
{
	((UAssetsCleanerSettings*)Obj)->bDeleteEmptyFolders = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bDeleteEmptyFolders = { "bDeleteEmptyFolders", nullptr, (EPropertyFlags)0x0010000000004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UAssetsCleanerSettings), &Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bDeleteEmptyFolders_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bDeleteEmptyFolders_MetaData), NewProp_bDeleteEmptyFolders_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAssetsCleanerSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bShowLevels,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAssetsCleanerSettings_Statics::NewProp_bDeleteEmptyFolders,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetsCleanerSettings_Statics::PropPointers) < 2048);
// ********** End Class UAssetsCleanerSettings Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UAssetsCleanerSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_AssetsCleaner,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetsCleanerSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetsCleanerSettings_Statics::ClassParams = {
	&UAssetsCleanerSettings::StaticClass,
	"EditorPerProjectUserSettings",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UAssetsCleanerSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UAssetsCleanerSettings_Statics::PropPointers),
	0,
	0x001000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UAssetsCleanerSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UAssetsCleanerSettings_Statics::Class_MetaDataParams)
};
void UAssetsCleanerSettings::StaticRegisterNativesUAssetsCleanerSettings()
{
}
UClass* Z_Construct_UClass_UAssetsCleanerSettings()
{
	if (!Z_Registration_Info_UClass_UAssetsCleanerSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetsCleanerSettings.OuterSingleton, Z_Construct_UClass_UAssetsCleanerSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UAssetsCleanerSettings.OuterSingleton;
}
UAssetsCleanerSettings::UAssetsCleanerSettings(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UAssetsCleanerSettings);
UAssetsCleanerSettings::~UAssetsCleanerSettings() {}
// ********** End Class UAssetsCleanerSettings *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AssetsCleaner_Source_AssetsCleaner_Public_AssetsCleanerSettings_h__Script_AssetsCleaner_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UAssetsCleanerSettings, UAssetsCleanerSettings::StaticClass, TEXT("UAssetsCleanerSettings"), &Z_Registration_Info_UClass_UAssetsCleanerSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetsCleanerSettings), 741125716U) },
	};
}; // Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AssetsCleaner_Source_AssetsCleaner_Public_AssetsCleanerSettings_h__Script_AssetsCleaner_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AssetsCleaner_Source_AssetsCleaner_Public_AssetsCleanerSettings_h__Script_AssetsCleaner_1551266949{
	TEXT("/Script/AssetsCleaner"),
	Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AssetsCleaner_Source_AssetsCleaner_Public_AssetsCleanerSettings_h__Script_AssetsCleaner_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AssetsCleaner_Source_AssetsCleaner_Public_AssetsCleanerSettings_h__Script_AssetsCleaner_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
