// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCalibrationAutoFrameSelector.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationAutoFrameSelector() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_NoRegister();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationAutoFrameSelector Function Run **********************
struct Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics
{
	struct MetaHumanCalibrationAutoFrameSelector_eventRun_Parms
	{
		const UFootageCaptureData* InCaptureData;
		const UMetaHumanCalibrationGeneratorConfig* InConfig;
		const UMetaHumanCalibrationGeneratorOptions* InOptions;
		TArray<int32> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Frame Selector" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationAutoFrameSelector.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCaptureData_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InConfig_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Run constinit property declarations ***********************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCaptureData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InConfig;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InOptions;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Run constinit property declarations *************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Run Property Definitions **********************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InCaptureData = { "InCaptureData", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationAutoFrameSelector_eventRun_Parms, InCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCaptureData_MetaData), NewProp_InCaptureData_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InConfig = { "InConfig", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationAutoFrameSelector_eventRun_Parms, InConfig), Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InConfig_MetaData), NewProp_InConfig_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InOptions = { "InOptions", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationAutoFrameSelector_eventRun_Parms, InOptions), Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InOptions_MetaData), NewProp_InOptions_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationAutoFrameSelector_eventRun_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_InOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::PropPointers) < 2048);
// ********** End Function Run Property Definitions ************************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector, nullptr, "Run", 	Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::MetaHumanCalibrationAutoFrameSelector_eventRun_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::MetaHumanCalibrationAutoFrameSelector_eventRun_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationAutoFrameSelector::execRun)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InCaptureData);
	P_GET_OBJECT(UMetaHumanCalibrationGeneratorConfig,Z_Param_InConfig);
	P_GET_OBJECT(UMetaHumanCalibrationGeneratorOptions,Z_Param_InOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<int32>*)Z_Param__Result=P_THIS->Run(Z_Param_InCaptureData,Z_Param_InConfig,Z_Param_InOptions);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationAutoFrameSelector Function Run ************************

// ********** Begin Class UMetaHumanCalibrationAutoFrameSelector ***********************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector;
UClass* UMetaHumanCalibrationAutoFrameSelector::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationAutoFrameSelector;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationAutoFrameSelector"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationAutoFrameSelector,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_NoRegister()
{
	return UMetaHumanCalibrationAutoFrameSelector::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanCalibrationAutoFrameSelector.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationAutoFrameSelector.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationAutoFrameSelector constinit property declarations ***
// ********** End Class UMetaHumanCalibrationAutoFrameSelector constinit property declarations *****
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Run"), .Pointer = &UMetaHumanCalibrationAutoFrameSelector::execRun },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanCalibrationAutoFrameSelector_Run, "Run" }, // 3800188363
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationAutoFrameSelector>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::ClassParams = {
	&UMetaHumanCalibrationAutoFrameSelector::StaticClass,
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
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationAutoFrameSelector::StaticRegisterNativesUMetaHumanCalibrationAutoFrameSelector()
{
	UClass* Class = UMetaHumanCalibrationAutoFrameSelector::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector.OuterSingleton;
}
UMetaHumanCalibrationAutoFrameSelector::UMetaHumanCalibrationAutoFrameSelector(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationAutoFrameSelector);
UMetaHumanCalibrationAutoFrameSelector::~UMetaHumanCalibrationAutoFrameSelector() {}
// ********** End Class UMetaHumanCalibrationAutoFrameSelector *************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationAutoFrameSelector_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationAutoFrameSelector, UMetaHumanCalibrationAutoFrameSelector::StaticClass, TEXT("UMetaHumanCalibrationAutoFrameSelector"), &Z_Registration_Info_UClass_UMetaHumanCalibrationAutoFrameSelector, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationAutoFrameSelector), 1914324736U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationAutoFrameSelector_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationAutoFrameSelector_h__Script_MetaHumanCalibrationGenerator_3269523257{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationAutoFrameSelector_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationAutoFrameSelector_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
