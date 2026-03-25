// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "SoundWaveTimecodeUtils.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeSoundWaveTimecodeUtils() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_USoundWaveTimecodeUtils();
CAPTUREDATAUTILS_API UClass* Z_Construct_UClass_USoundWaveTimecodeUtils_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameRate();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTimecode();
ENGINE_API UClass* Z_Construct_UClass_USoundWave_NoRegister();
UPackage* Z_Construct_UPackage__Script_CaptureDataUtils();
// ********** End Cross Module References **********************************************************

// ********** Begin Class USoundWaveTimecodeUtils Function GetFrameRate ****************************
struct Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics
{
	struct FFrameRate
	{
		int32 Numerator;
		int32 Denominator;
	};

	struct SoundWaveTimecodeUtils_eventGetFrameRate_Parms
	{
		const USoundWave* InSoundWave;
		FFrameRate ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Audio" },
		{ "ModuleRelativePath", "Public/SoundWaveTimecodeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InSoundWave_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetFrameRate constinit property declarations **************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InSoundWave;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetFrameRate constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetFrameRate Property Definitions *************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::NewProp_InSoundWave = { "InSoundWave", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventGetFrameRate_Parms, InSoundWave), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InSoundWave_MetaData), NewProp_InSoundWave_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventGetFrameRate_Parms, ReturnValue), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::NewProp_InSoundWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::PropPointers) < 2048);
// ********** End Function GetFrameRate Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USoundWaveTimecodeUtils, nullptr, "GetFrameRate", 	Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::SoundWaveTimecodeUtils_eventGetFrameRate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::SoundWaveTimecodeUtils_eventGetFrameRate_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoundWaveTimecodeUtils::execGetFrameRate)
{
	P_GET_OBJECT(USoundWave,Z_Param_InSoundWave);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FFrameRate*)Z_Param__Result=USoundWaveTimecodeUtils::GetFrameRate(Z_Param_InSoundWave);
	P_NATIVE_END;
}
// ********** End Class USoundWaveTimecodeUtils Function GetFrameRate ******************************

// ********** Begin Class USoundWaveTimecodeUtils Function GetTimecode *****************************
struct Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics
{
	struct FTimecode
	{
		int32 Hours;
		int32 Minutes;
		int32 Seconds;
		int32 Frames;
		float Subframe;
		bool bDropFrameFormat;
	};

	struct SoundWaveTimecodeUtils_eventGetTimecode_Parms
	{
		const USoundWave* InSoundWave;
		FTimecode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Audio" },
		{ "ModuleRelativePath", "Public/SoundWaveTimecodeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InSoundWave_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetTimecode constinit property declarations ***************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InSoundWave;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetTimecode constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetTimecode Property Definitions **************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::NewProp_InSoundWave = { "InSoundWave", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventGetTimecode_Parms, InSoundWave), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InSoundWave_MetaData), NewProp_InSoundWave_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventGetTimecode_Parms, ReturnValue), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::NewProp_InSoundWave,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::PropPointers) < 2048);
// ********** End Function GetTimecode Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USoundWaveTimecodeUtils, nullptr, "GetTimecode", 	Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::SoundWaveTimecodeUtils_eventGetTimecode_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::SoundWaveTimecodeUtils_eventGetTimecode_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoundWaveTimecodeUtils::execGetTimecode)
{
	P_GET_OBJECT(USoundWave,Z_Param_InSoundWave);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FTimecode*)Z_Param__Result=USoundWaveTimecodeUtils::GetTimecode(Z_Param_InSoundWave);
	P_NATIVE_END;
}
// ********** End Class USoundWaveTimecodeUtils Function GetTimecode *******************************

// ********** Begin Class USoundWaveTimecodeUtils Function SetTimecodeInfo *************************
struct Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics
{
	struct FFrameRate
	{
		int32 Numerator;
		int32 Denominator;
	};

	struct FTimecode
	{
		int32 Hours;
		int32 Minutes;
		int32 Seconds;
		int32 Frames;
		float Subframe;
		bool bDropFrameFormat;
	};

	struct SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms
	{
		FTimecode InTimecode;
		FFrameRate InFrameRate;
		USoundWave* OutSoundWave;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "Audio" },
		{ "ModuleRelativePath", "Public/SoundWaveTimecodeUtils.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InTimecode_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InFrameRate_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetTimecodeInfo constinit property declarations ***********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InTimecode;
	static const UECodeGen_Private::FStructPropertyParams NewProp_InFrameRate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_OutSoundWave;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetTimecodeInfo constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetTimecodeInfo Property Definitions **********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InTimecode = { "InTimecode", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms, InTimecode), Z_Construct_UScriptStruct_FTimecode, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InTimecode_MetaData), NewProp_InTimecode_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InFrameRate = { "InFrameRate", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms, InFrameRate), Z_Construct_UScriptStruct_FFrameRate, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InFrameRate_MetaData), NewProp_InFrameRate_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_OutSoundWave = { "OutSoundWave", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms, OutSoundWave), Z_Construct_UClass_USoundWave_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InTimecode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_InFrameRate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::NewProp_OutSoundWave,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::PropPointers) < 2048);
// ********** End Function SetTimecodeInfo Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_USoundWaveTimecodeUtils, nullptr, "SetTimecodeInfo", 	Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::Function_MetaDataParams), Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::SoundWaveTimecodeUtils_eventSetTimecodeInfo_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(USoundWaveTimecodeUtils::execSetTimecodeInfo)
{
	P_GET_STRUCT_REF(FTimecode,Z_Param_Out_InTimecode);
	P_GET_STRUCT_REF(FFrameRate,Z_Param_Out_InFrameRate);
	P_GET_OBJECT(USoundWave,Z_Param_OutSoundWave);
	P_FINISH;
	P_NATIVE_BEGIN;
	USoundWaveTimecodeUtils::SetTimecodeInfo(Z_Param_Out_InTimecode,Z_Param_Out_InFrameRate,Z_Param_OutSoundWave);
	P_NATIVE_END;
}
// ********** End Class USoundWaveTimecodeUtils Function SetTimecodeInfo ***************************

// ********** Begin Class USoundWaveTimecodeUtils **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_USoundWaveTimecodeUtils;
UClass* USoundWaveTimecodeUtils::GetPrivateStaticClass()
{
	using TClass = USoundWaveTimecodeUtils;
	if (!Z_Registration_Info_UClass_USoundWaveTimecodeUtils.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("SoundWaveTimecodeUtils"),
			Z_Registration_Info_UClass_USoundWaveTimecodeUtils.InnerSingleton,
			StaticRegisterNativesUSoundWaveTimecodeUtils,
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
	return Z_Registration_Info_UClass_USoundWaveTimecodeUtils.InnerSingleton;
}
UClass* Z_Construct_UClass_USoundWaveTimecodeUtils_NoRegister()
{
	return USoundWaveTimecodeUtils::GetPrivateStaticClass();
}
struct Z_Construct_UClass_USoundWaveTimecodeUtils_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "SoundWaveTimecodeUtils.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/SoundWaveTimecodeUtils.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class USoundWaveTimecodeUtils constinit property declarations ******************
// ********** End Class USoundWaveTimecodeUtils constinit property declarations ********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetFrameRate"), .Pointer = &USoundWaveTimecodeUtils::execGetFrameRate },
		{ .NameUTF8 = UTF8TEXT("GetTimecode"), .Pointer = &USoundWaveTimecodeUtils::execGetTimecode },
		{ .NameUTF8 = UTF8TEXT("SetTimecodeInfo"), .Pointer = &USoundWaveTimecodeUtils::execSetTimecodeInfo },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_USoundWaveTimecodeUtils_GetFrameRate, "GetFrameRate" }, // 759675594
		{ &Z_Construct_UFunction_USoundWaveTimecodeUtils_GetTimecode, "GetTimecode" }, // 3880184779
		{ &Z_Construct_UFunction_USoundWaveTimecodeUtils_SetTimecodeInfo, "SetTimecodeInfo" }, // 4110209298
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USoundWaveTimecodeUtils>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_USoundWaveTimecodeUtils_Statics
UObject* (*const Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_CaptureDataUtils,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::ClassParams = {
	&USoundWaveTimecodeUtils::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::Class_MetaDataParams), Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::Class_MetaDataParams)
};
void USoundWaveTimecodeUtils::StaticRegisterNativesUSoundWaveTimecodeUtils()
{
	UClass* Class = USoundWaveTimecodeUtils::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::Funcs));
}
UClass* Z_Construct_UClass_USoundWaveTimecodeUtils()
{
	if (!Z_Registration_Info_UClass_USoundWaveTimecodeUtils.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USoundWaveTimecodeUtils.OuterSingleton, Z_Construct_UClass_USoundWaveTimecodeUtils_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_USoundWaveTimecodeUtils.OuterSingleton;
}
USoundWaveTimecodeUtils::USoundWaveTimecodeUtils(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, USoundWaveTimecodeUtils);
USoundWaveTimecodeUtils::~USoundWaveTimecodeUtils() {}
// ********** End Class USoundWaveTimecodeUtils ****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_SoundWaveTimecodeUtils_h__Script_CaptureDataUtils_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_USoundWaveTimecodeUtils, USoundWaveTimecodeUtils::StaticClass, TEXT("USoundWaveTimecodeUtils"), &Z_Registration_Info_UClass_USoundWaveTimecodeUtils, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USoundWaveTimecodeUtils), 2515083270U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_SoundWaveTimecodeUtils_h__Script_CaptureDataUtils_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_SoundWaveTimecodeUtils_h__Script_CaptureDataUtils_273822194{
	TEXT("/Script/CaptureDataUtils"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_SoundWaveTimecodeUtils_h__Script_CaptureDataUtils_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_VirtualProduction_CaptureData_Source_CaptureDataUtils_Public_SoundWaveTimecodeUtils_h__Script_CaptureDataUtils_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
