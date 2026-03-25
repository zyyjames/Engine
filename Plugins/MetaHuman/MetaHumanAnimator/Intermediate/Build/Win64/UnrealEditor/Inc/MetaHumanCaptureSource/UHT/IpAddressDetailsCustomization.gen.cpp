// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "IpAddressDetailsCustomization.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeIpAddressDetailsCustomization() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FDeviceAddress();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FDeviceAddress ****************************************************
struct Z_Construct_UScriptStruct_FDeviceAddress_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FDeviceAddress); }
	static inline consteval int16 GetStructAlignment() { return alignof(FDeviceAddress); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/IpAddressDetailsCustomization.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_IpAddress_MetaData[] = {
		{ "Category", "DeviceAddress" },
		{ "ModuleRelativePath", "Public/IpAddressDetailsCustomization.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FDeviceAddress constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_IpAddress;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FDeviceAddress constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDeviceAddress>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FDeviceAddress_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FDeviceAddress;
class UScriptStruct* FDeviceAddress::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FDeviceAddress.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FDeviceAddress.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDeviceAddress, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("DeviceAddress"));
	}
	return Z_Registration_Info_UScriptStruct_FDeviceAddress.OuterSingleton;
	}

// ********** Begin ScriptStruct FDeviceAddress Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FDeviceAddress_Statics::NewProp_IpAddress = { "IpAddress", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FDeviceAddress, IpAddress), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_IpAddress_MetaData), NewProp_IpAddress_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDeviceAddress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDeviceAddress_Statics::NewProp_IpAddress,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDeviceAddress_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FDeviceAddress Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDeviceAddress_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"DeviceAddress",
	Z_Construct_UScriptStruct_FDeviceAddress_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDeviceAddress_Statics::PropPointers),
	sizeof(FDeviceAddress),
	alignof(FDeviceAddress),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDeviceAddress_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FDeviceAddress_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FDeviceAddress()
{
	if (!Z_Registration_Info_UScriptStruct_FDeviceAddress.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FDeviceAddress.InnerSingleton, Z_Construct_UScriptStruct_FDeviceAddress_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FDeviceAddress.InnerSingleton);
}
// ********** End ScriptStruct FDeviceAddress ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_IpAddressDetailsCustomization_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FDeviceAddress::StaticStruct, Z_Construct_UScriptStruct_FDeviceAddress_Statics::NewStructOps, TEXT("DeviceAddress"),&Z_Registration_Info_UScriptStruct_FDeviceAddress, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDeviceAddress), 1164450567U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_IpAddressDetailsCustomization_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_IpAddressDetailsCustomization_h__Script_MetaHumanCaptureSource_385721737{
	TEXT("/Script/MetaHumanCaptureSource"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_IpAddressDetailsCustomization_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_IpAddressDetailsCustomization_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
