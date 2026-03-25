// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CaptureTimecodeInfo.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeCaptureTimecodeInfo() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_UCaptureTimecodeInfo();
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_UCaptureTimecodeInfo_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRate();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTimecode();
UPackage* Z_Construct_UPackage__Script_CaptureDataUtils();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UCaptureTimecodeInfo *****************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UCaptureTimecodeInfo;
UClass* UCaptureTimecodeInfo::GetPrivateStaticClass()
{
	using TClass = UCaptureTimecodeInfo;
	if (!Z_Registration_Info_UClass_UCaptureTimecodeInfo.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("CaptureTimecodeInfo"),
			Z_Registration_Info_UClass_UCaptureTimecodeInfo.InnerSingleton,
			StaticRegisterNativesUCaptureTimecodeInfo,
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
	return Z_Registration_Info_UClass_UCaptureTimecodeInfo.InnerSingleton;
}
UClass* Z_Construct_UClass_UCaptureTimecodeInfo_NoRegister()
{
	return UCaptureTimecodeInfo::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UCaptureTimecodeInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "CaptureTimecodeInfo.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/CaptureTimecodeInfo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Timecode_MetaData[] = {
		{ "Category", "Info" },
		{ "ExposeOnSpawn", "" },
		{ "ModuleRelativePath", "Private/CaptureTimecodeInfo.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FrameRate_MetaData[] = {
		{ "Category", "Info" },
		{ "ExposeOnSpawn", "" },
		{ "ModuleRelativePath", "Private/CaptureTimecodeInfo.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UCaptureTimecodeInfo constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Timecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_FrameRate;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UCaptureTimecodeInfo constinit property declarations ***********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCaptureTimecodeInfo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UCaptureTimecodeInfo_Statics

// ********** Begin Class UCaptureTimecodeInfo Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCaptureTimecodeInfo_Statics::NewProp_Timecode = { "Timecode", nullptr, (EPropertyFlags)0x0011000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCaptureTimecodeInfo, Timecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Timecode_MetaData), NewProp_Timecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCaptureTimecodeInfo_Statics::NewProp_FrameRate = { "FrameRate", nullptr, (EPropertyFlags)0x0011000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UCaptureTimecodeInfo, FrameRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FrameRate_MetaData), NewProp_FrameRate_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCaptureTimecodeInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCaptureTimecodeInfo_Statics::NewProp_Timecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCaptureTimecodeInfo_Statics::NewProp_FrameRate,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureTimecodeInfo_Statics::PropPointers) < 2048);
// ********** End Class UCaptureTimecodeInfo Property Definitions **********************************
UObject* (*const Z_Construct_UClass_UCaptureTimecodeInfo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_CaptureDataUtils,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureTimecodeInfo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UCaptureTimecodeInfo_Statics::ClassParams = {
	&UCaptureTimecodeInfo::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UCaptureTimecodeInfo_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureTimecodeInfo_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UCaptureTimecodeInfo_Statics::Class_MetaDataParams), Z_Construct_UClass_UCaptureTimecodeInfo_Statics::Class_MetaDataParams)
};
void UCaptureTimecodeInfo::StaticRegisterNativesUCaptureTimecodeInfo()
{
}
UClass* Z_Construct_UClass_UCaptureTimecodeInfo()
{
	if (!Z_Registration_Info_UClass_UCaptureTimecodeInfo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCaptureTimecodeInfo.OuterSingleton, Z_Construct_UClass_UCaptureTimecodeInfo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UCaptureTimecodeInfo.OuterSingleton;
}
UCaptureTimecodeInfo::UCaptureTimecodeInfo(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UCaptureTimecodeInfo);
UCaptureTimecodeInfo::~UCaptureTimecodeInfo() {}
// ********** End Class UCaptureTimecodeInfo *******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Private_CaptureTimecodeInfo_h__Script_CaptureDataUtils_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UCaptureTimecodeInfo, UCaptureTimecodeInfo::StaticClass, TEXT("UCaptureTimecodeInfo"), &Z_Registration_Info_UClass_UCaptureTimecodeInfo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCaptureTimecodeInfo), 4041172331U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Private_CaptureTimecodeInfo_h__Script_CaptureDataUtils_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Private_CaptureTimecodeInfo_h__Script_CaptureDataUtils_1025180734{
	TEXT("/Script/CaptureDataUtils"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Private_CaptureTimecodeInfo_h__Script_CaptureDataUtils_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Private_CaptureTimecodeInfo_h__Script_CaptureDataUtils_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
