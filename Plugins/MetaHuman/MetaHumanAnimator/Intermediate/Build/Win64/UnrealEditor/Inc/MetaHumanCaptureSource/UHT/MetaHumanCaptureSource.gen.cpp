// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCaptureSource.h"
#include "IpAddressDetailsCustomization.h"
#include "UObject/SoftObjectPath.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCaptureSource() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FDirectoryPath();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSource();
METAHUMANCAPTURESOURCE_API UClass* Z_Construct_UClass_UMetaHumanCaptureSource_NoRegister();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType();
METAHUMANCAPTURESOURCE_API UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FDeviceAddress();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult();
METAHUMANCAPTURESOURCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult();
UPackage* Z_Construct_UPackage__Script_MetaHumanCaptureSource();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EMetaHumanCaptureSourceType ***********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType;
static UEnum* EMetaHumanCaptureSourceType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("EMetaHumanCaptureSourceType"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.OuterSingleton;
}
template<> METAHUMANCAPTURESOURCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanCaptureSourceType>()
{
	return EMetaHumanCaptureSourceType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Comment", "/** Capture Source Asset Type */" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "HMCArchives.DisplayName", "Stereo HMC Archives" },
		{ "HMCArchives.Name", "EMetaHumanCaptureSourceType::HMCArchives" },
		{ "LiveLinkFaceArchives.DisplayName", "LiveLinkFace Archives" },
		{ "LiveLinkFaceArchives.Name", "EMetaHumanCaptureSourceType::LiveLinkFaceArchives" },
		{ "LiveLinkFaceConnection.DisplayName", "LiveLinkFace Connection" },
		{ "LiveLinkFaceConnection.Name", "EMetaHumanCaptureSourceType::LiveLinkFaceConnection" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Capture Source Asset Type" },
		{ "Undefined.DisplayName", "Undefined" },
		{ "Undefined.Name", "EMetaHumanCaptureSourceType::Undefined" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanCaptureSourceType::Undefined", (int64)EMetaHumanCaptureSourceType::Undefined },
		{ "EMetaHumanCaptureSourceType::LiveLinkFaceConnection", (int64)EMetaHumanCaptureSourceType::LiveLinkFaceConnection },
		{ "EMetaHumanCaptureSourceType::LiveLinkFaceArchives", (int64)EMetaHumanCaptureSourceType::LiveLinkFaceArchives },
		{ "EMetaHumanCaptureSourceType::HMCArchives", (int64)EMetaHumanCaptureSourceType::HMCArchives },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	"EMetaHumanCaptureSourceType",
	"EMetaHumanCaptureSourceType",
	Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.InnerSingleton, Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType.InnerSingleton;
}
// ********** End Enum EMetaHumanCaptureSourceType *************************************************

// ********** Begin Enum EMetaHumanCaptureDepthPrecisionType ***************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType;
static UEnum* EMetaHumanCaptureDepthPrecisionType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("EMetaHumanCaptureDepthPrecisionType"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.OuterSingleton;
}
template<> METAHUMANCAPTURESOURCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanCaptureDepthPrecisionType>()
{
	return EMetaHumanCaptureDepthPrecisionType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Eightieth.DisplayName", "0.125 mm" },
		{ "Eightieth.Name", "EMetaHumanCaptureDepthPrecisionType::Eightieth" },
		{ "Full.Comment", "// Fraction of a cm\n" },
		{ "Full.Name", "EMetaHumanCaptureDepthPrecisionType::Full" },
		{ "Full.ToolTip", "Fraction of a cm" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanCaptureDepthPrecisionType::Eightieth", (int64)EMetaHumanCaptureDepthPrecisionType::Eightieth },
		{ "EMetaHumanCaptureDepthPrecisionType::Full", (int64)EMetaHumanCaptureDepthPrecisionType::Full },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	"EMetaHumanCaptureDepthPrecisionType",
	"EMetaHumanCaptureDepthPrecisionType",
	Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.InnerSingleton, Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType.InnerSingleton;
}
// ********** End Enum EMetaHumanCaptureDepthPrecisionType *****************************************

// ********** Begin Enum EMetaHumanCaptureDepthResolutionType **************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType;
static UEnum* EMetaHumanCaptureDepthResolutionType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("EMetaHumanCaptureDepthResolutionType"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.OuterSingleton;
}
template<> METAHUMANCAPTURESOURCE_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanCaptureDepthResolutionType>()
{
	return EMetaHumanCaptureDepthResolutionType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Full.Name", "EMetaHumanCaptureDepthResolutionType::Full" },
		{ "Half.Name", "EMetaHumanCaptureDepthResolutionType::Half" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "Quarter.Name", "EMetaHumanCaptureDepthResolutionType::Quarter" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanCaptureDepthResolutionType::Full", (int64)EMetaHumanCaptureDepthResolutionType::Full },
		{ "EMetaHumanCaptureDepthResolutionType::Half", (int64)EMetaHumanCaptureDepthResolutionType::Half },
		{ "EMetaHumanCaptureDepthResolutionType::Quarter", (int64)EMetaHumanCaptureDepthResolutionType::Quarter },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	"EMetaHumanCaptureDepthResolutionType",
	"EMetaHumanCaptureDepthResolutionType",
	Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.InnerSingleton, Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType.InnerSingleton;
}
// ********** End Enum EMetaHumanCaptureDepthResolutionType ****************************************

// ********** Begin ScriptStruct FMetaHumanCaptureVoidResult ***************************************
struct Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanCaptureVoidResult); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanCaptureVoidResult); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "// DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module.\n" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsValid_MetaData[] = {
		{ "Category", "Capture Void Result" },
		{ "Comment", "// Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\n// we can't suppress, or else warnings in UHT generated files which we likewise can't suppress.\n" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\nwe can't suppress, or else warnings in UHT generated files which we likewise can't suppress." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Code_MetaData[] = {
		{ "Category", "Capture Void Result" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Message_MetaData[] = {
		{ "Category", "Capture Void Result" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanCaptureVoidResult constinit property declarations *******
	static void NewProp_bIsValid_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsValid;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Code;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Message;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanCaptureVoidResult constinit property declarations *********
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanCaptureVoidResult>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult;
class UScriptStruct* FMetaHumanCaptureVoidResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("MetaHumanCaptureVoidResult"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanCaptureVoidResult Property Definitions ******************
void Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_bIsValid_SetBit(void* Obj)
{
	((FMetaHumanCaptureVoidResult*)Obj)->bIsValid = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_bIsValid = { "bIsValid", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FMetaHumanCaptureVoidResult), &Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_bIsValid_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsValid_MetaData), NewProp_bIsValid_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_Code = { "Code", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCaptureVoidResult, Code), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Code_MetaData), NewProp_Code_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_Message = { "Message", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCaptureVoidResult, Message), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Message_MetaData), NewProp_Message_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_bIsValid,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_Code,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewProp_Message,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanCaptureVoidResult Property Definitions ********************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"MetaHumanCaptureVoidResult",
	Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::PropPointers),
	sizeof(FMetaHumanCaptureVoidResult),
	alignof(FMetaHumanCaptureVoidResult),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanCaptureVoidResult *****************************************

// ********** Begin ScriptStruct FMetaHumanCapturePerTakeVoidResult ********************************
struct Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanCapturePerTakeVoidResult); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanCapturePerTakeVoidResult); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "// DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module.\n" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "DEPRECATED: This functionality is now available in the CaptureManager/CaptureManagerDevices module." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Result_MetaData[] = {
		{ "Category", "Capture Per Take Void Result" },
		{ "Comment", "// Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\n// we can't suppress, or else warnings in UHT generated files which we likewise can't suppress.\n" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Note: We can't use UE_DEPRECATED to deprecate this type unfortunately. If we try, we hit warnings in TTuple which\nwe can't suppress, or else warnings in UHT generated files which we likewise can't suppress." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TakeId_MetaData[] = {
		{ "Category", "Capture Per Take Void Result" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanCapturePerTakeVoidResult constinit property declarations 
	static const UECodeGen_Private::FStructPropertyParams NewProp_Result;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TakeId;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanCapturePerTakeVoidResult constinit property declarations **
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanCapturePerTakeVoidResult>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult;
class UScriptStruct* FMetaHumanCapturePerTakeVoidResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult, (UObject*)Z_Construct_UPackage__Script_MetaHumanCaptureSource(), TEXT("MetaHumanCapturePerTakeVoidResult"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanCapturePerTakeVoidResult Property Definitions ***********
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::NewProp_Result = { "Result", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCapturePerTakeVoidResult, Result), Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Result_MetaData), NewProp_Result_MetaData) }; // 2177946005
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::NewProp_TakeId = { "TakeId", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanCapturePerTakeVoidResult, TakeId), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TakeId_MetaData), NewProp_TakeId_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::NewProp_Result,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::NewProp_TakeId,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanCapturePerTakeVoidResult Property Definitions *************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
	nullptr,
	&NewStructOps,
	"MetaHumanCapturePerTakeVoidResult",
	Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::PropPointers),
	sizeof(FMetaHumanCapturePerTakeVoidResult),
	alignof(FMetaHumanCapturePerTakeVoidResult),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanCapturePerTakeVoidResult **********************************

// ********** Begin Class UMetaHumanCaptureSource **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCaptureSource;
UClass* UMetaHumanCaptureSource::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCaptureSource;
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSource.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCaptureSource"),
			Z_Registration_Info_UClass_UMetaHumanCaptureSource.InnerSingleton,
			StaticRegisterNativesUMetaHumanCaptureSource,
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
	return Z_Registration_Info_UClass_UMetaHumanCaptureSource.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSource_NoRegister()
{
	return UMetaHumanCaptureSource::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCaptureSource_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** Capture Source Asset\n*\n*   An asset representing a physical device or an archive\n*   that can be used to import the footage data into Unreal Editor.\n*\n*   A footage of live performance, in combination with a Skeletal Mesh\n*   obtained through MetaHuman Identity asset toolkit. Used in MetaHuman\n*   Performance asset to generate an Animation Sequence by automatically\n*   tracking facial features of the actor in the performance\n**/" },
		{ "Deprecated", "5.7" },
		{ "DeprecationMessage", "MetaHumanAnimator/MetaHumanCaptureSource is deprecated. This functionality is now available in the CaptureManager/CaptureManagerDevices module" },
		{ "IncludePath", "MetaHumanCaptureSource.h" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Capture Source Asset\n\n An asset representing a physical device or an archive\n that can be used to import the footage data into Unreal Editor.\n\n A footage of live performance, in combination with a Skeletal Mesh\n obtained through MetaHuman Identity asset toolkit. Used in MetaHuman\n Performance asset to generate an Animation Sequence by automatically\n tracking facial features of the actor in the performance" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CaptureSourceType_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StoragePath_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchivesRGB || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceAddress_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "This property has changed its type" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceIpAddress_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "DisplayName", "Device Address" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeviceControlPort_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ExportListeningPort_MetaData[] = {
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "This property isn't used anymore as the port is being provided automatically by the OS" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShouldCompressDepthFiles_MetaData[] = {
		{ "Comment", "/*EditAnywhere, DisplayName = \"Compress Depth Files\", Category = \"Capture Source\", meta = (EditCondition = \"CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection\", EditConditionHides)*/" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "EditAnywhere, DisplayName = \"Compress Depth Files\", Category = \"Capture Source\", meta = (EditCondition = \"CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchives || CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceConnection\", EditConditionHides)" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CopyImagesToProject_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinDistance_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "The minimum cm from the camera expected for valid depth information.\n Depth information closer than this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxDistance_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "ClampMax", "200.0" },
		{ "ClampMin", "0.0" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "The maximum cm from the camera expected for valid depth information.\n Depth information beyond this will be ignored to help filter out noise." },
		{ "UIMax", "200.0" },
		{ "UIMin", "0.0" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthPrecision_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives || CaptureSourceType == EMetaHumanCaptureSourceType::LiveLinkFaceArchivesRGB" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Precision of the calculated depth data. Full precision is more accurate, but requires more disk space to store." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepthResolution_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "EditCondition", "CaptureSourceType == EMetaHumanCaptureSourceType::HMCArchives || CaptureSourceType == EMetaHumanCaptureSourceType::MonoArchives" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanCaptureSource.h" },
		{ "ToolTip", "Resolution scaling applied to the calculated depth data. Full resolution is more accurate, but requires more disk space to store." },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCaptureSource constinit property declarations ******************
	static const UECodeGen_Private::FBytePropertyParams NewProp_CaptureSourceType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_CaptureSourceType;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StoragePath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_DeviceAddress;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DeviceIpAddress;
	static const UECodeGen_Private::FUInt16PropertyParams NewProp_DeviceControlPort;
	static const UECodeGen_Private::FUInt16PropertyParams NewProp_ExportListeningPort;
	static void NewProp_ShouldCompressDepthFiles_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ShouldCompressDepthFiles;
	static void NewProp_CopyImagesToProject_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_CopyImagesToProject;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinDistance;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaxDistance;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthPrecision_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthPrecision;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DepthResolution_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_DepthResolution;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanCaptureSource constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCaptureSource>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCaptureSource_Statics

// ********** Begin Class UMetaHumanCaptureSource Property Definitions *****************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CaptureSourceType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CaptureSourceType = { "CaptureSourceType", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, CaptureSourceType), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureSourceType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CaptureSourceType_MetaData), NewProp_CaptureSourceType_MetaData) }; // 2431618879
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_StoragePath = { "StoragePath", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, StoragePath), Z_Construct_UScriptStruct_FDirectoryPath, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StoragePath_MetaData), NewProp_StoragePath_MetaData) }; // 1225349189
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceAddress = { "DeviceAddress", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, DeviceAddress_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceAddress_MetaData), NewProp_DeviceAddress_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceIpAddress = { "DeviceIpAddress", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, DeviceIpAddress), Z_Construct_UScriptStruct_FDeviceAddress, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceIpAddress_MetaData), NewProp_DeviceIpAddress_MetaData) }; // 1164450567
const UECodeGen_Private::FUInt16PropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceControlPort = { "DeviceControlPort", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::UInt16, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, DeviceControlPort), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeviceControlPort_MetaData), NewProp_DeviceControlPort_MetaData) };
const UECodeGen_Private::FUInt16PropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ExportListeningPort = { "ExportListeningPort", nullptr, (EPropertyFlags)0x0010000020000000, UECodeGen_Private::EPropertyGenFlags::UInt16, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, ExportListeningPort_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ExportListeningPort_MetaData), NewProp_ExportListeningPort_MetaData) };
void Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ShouldCompressDepthFiles_SetBit(void* Obj)
{
	((UMetaHumanCaptureSource*)Obj)->ShouldCompressDepthFiles = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ShouldCompressDepthFiles = { "ShouldCompressDepthFiles", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanCaptureSource), &Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ShouldCompressDepthFiles_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShouldCompressDepthFiles_MetaData), NewProp_ShouldCompressDepthFiles_MetaData) };
void Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CopyImagesToProject_SetBit(void* Obj)
{
	((UMetaHumanCaptureSource*)Obj)->CopyImagesToProject = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CopyImagesToProject = { "CopyImagesToProject", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanCaptureSource), &Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CopyImagesToProject_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CopyImagesToProject_MetaData), NewProp_CopyImagesToProject_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_MinDistance = { "MinDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, MinDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinDistance_MetaData), NewProp_MinDistance_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_MaxDistance = { "MaxDistance", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, MaxDistance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxDistance_MetaData), NewProp_MaxDistance_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthPrecision_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthPrecision = { "DepthPrecision", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, DepthPrecision), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthPrecisionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthPrecision_MetaData), NewProp_DepthPrecision_MetaData) }; // 3207356000
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthResolution_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthResolution = { "DepthResolution", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanCaptureSource, DepthResolution), Z_Construct_UEnum_MetaHumanCaptureSource_EMetaHumanCaptureDepthResolutionType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepthResolution_MetaData), NewProp_DepthResolution_MetaData) }; // 467082990
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanCaptureSource_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CaptureSourceType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CaptureSourceType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_StoragePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceAddress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceIpAddress,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DeviceControlPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ExportListeningPort,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_ShouldCompressDepthFiles,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_CopyImagesToProject,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_MinDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_MaxDistance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthPrecision_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthPrecision,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthResolution_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanCaptureSource_Statics::NewProp_DepthResolution,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSource_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanCaptureSource Property Definitions *******************************
UObject* (*const Z_Construct_UClass_UMetaHumanCaptureSource_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCaptureSource,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSource_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCaptureSource_Statics::ClassParams = {
	&UMetaHumanCaptureSource::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanCaptureSource_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSource_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCaptureSource_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCaptureSource_Statics::Class_MetaDataParams)
};
void UMetaHumanCaptureSource::StaticRegisterNativesUMetaHumanCaptureSource()
{
}
UClass* Z_Construct_UClass_UMetaHumanCaptureSource()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCaptureSource.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCaptureSource.OuterSingleton, Z_Construct_UClass_UMetaHumanCaptureSource_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCaptureSource.OuterSingleton;
}
UMetaHumanCaptureSource::UMetaHumanCaptureSource(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCaptureSource);
UMetaHumanCaptureSource::~UMetaHumanCaptureSource() {}
// ********** End Class UMetaHumanCaptureSource ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EMetaHumanCaptureSourceType_StaticEnum, TEXT("EMetaHumanCaptureSourceType"), &Z_Registration_Info_UEnum_EMetaHumanCaptureSourceType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2431618879U) },
		{ EMetaHumanCaptureDepthPrecisionType_StaticEnum, TEXT("EMetaHumanCaptureDepthPrecisionType"), &Z_Registration_Info_UEnum_EMetaHumanCaptureDepthPrecisionType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3207356000U) },
		{ EMetaHumanCaptureDepthResolutionType_StaticEnum, TEXT("EMetaHumanCaptureDepthResolutionType"), &Z_Registration_Info_UEnum_EMetaHumanCaptureDepthResolutionType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 467082990U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanCaptureVoidResult::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanCaptureVoidResult_Statics::NewStructOps, TEXT("MetaHumanCaptureVoidResult"),&Z_Registration_Info_UScriptStruct_FMetaHumanCaptureVoidResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanCaptureVoidResult), 2177946005U) },
		{ FMetaHumanCapturePerTakeVoidResult::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanCapturePerTakeVoidResult_Statics::NewStructOps, TEXT("MetaHumanCapturePerTakeVoidResult"),&Z_Registration_Info_UScriptStruct_FMetaHumanCapturePerTakeVoidResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanCapturePerTakeVoidResult), 2576130225U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCaptureSource, UMetaHumanCaptureSource::StaticClass, TEXT("UMetaHumanCaptureSource"), &Z_Registration_Info_UClass_UMetaHumanCaptureSource, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCaptureSource), 3078848079U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_824391149{
	TEXT("/Script/MetaHumanCaptureSource"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCaptureSource_Public_MetaHumanCaptureSource_h__Script_MetaHumanCaptureSource_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
