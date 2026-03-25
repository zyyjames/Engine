// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanCalibrationGenerator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanCalibrationGenerator() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGenerator();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGenerator_NoRegister();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister();
METAHUMANCALIBRATIONGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanCalibrationGenerator Function ConfigureCameras *****************
struct Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics
{
	struct MetaHumanCalibrationGenerator_eventConfigureCameras_Parms
	{
		const UFootageCaptureData* InCaptureData;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Generator" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InCaptureData_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ConfigureCameras constinit property declarations **********************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCaptureData;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ConfigureCameras constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ConfigureCameras Property Definitions *********************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_InCaptureData = { "InCaptureData", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGenerator_eventConfigureCameras_Parms, InCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InCaptureData_MetaData), NewProp_InCaptureData_MetaData) };
void Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCalibrationGenerator_eventConfigureCameras_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCalibrationGenerator_eventConfigureCameras_Parms), &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_InCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::PropPointers) < 2048);
// ********** End Function ConfigureCameras Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGenerator, nullptr, "ConfigureCameras", 	Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::MetaHumanCalibrationGenerator_eventConfigureCameras_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::MetaHumanCalibrationGenerator_eventConfigureCameras_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGenerator::execConfigureCameras)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InCaptureData);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ConfigureCameras(Z_Param_InCaptureData);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGenerator Function ConfigureCameras *******************

// ********** Begin Class UMetaHumanCalibrationGenerator Function GetLastRMSError ******************
struct Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics
{
	struct MetaHumanCalibrationGenerator_eventGetLastRMSError_Parms
	{
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Generator" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGenerator.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetLastRMSError constinit property declarations ***********************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetLastRMSError constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetLastRMSError Property Definitions **********************************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGenerator_eventGetLastRMSError_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::PropPointers) < 2048);
// ********** End Function GetLastRMSError Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGenerator, nullptr, "GetLastRMSError", 	Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::MetaHumanCalibrationGenerator_eventGetLastRMSError_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::MetaHumanCalibrationGenerator_eventGetLastRMSError_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGenerator::execGetLastRMSError)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=P_THIS->GetLastRMSError();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGenerator Function GetLastRMSError ********************

// ********** Begin Class UMetaHumanCalibrationGenerator Function Init *****************************
struct Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics
{
	struct MetaHumanCalibrationGenerator_eventInit_Parms
	{
		const UMetaHumanCalibrationGeneratorConfig* InConfig;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Generator" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InConfig_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Init constinit property declarations **********************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InConfig;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Init constinit property declarations ************************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Init Property Definitions *********************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_InConfig = { "InConfig", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGenerator_eventInit_Parms, InConfig), Z_Construct_UClass_UMetaHumanCalibrationGeneratorConfig_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InConfig_MetaData), NewProp_InConfig_MetaData) };
void Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCalibrationGenerator_eventInit_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCalibrationGenerator_eventInit_Parms), &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_InConfig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::PropPointers) < 2048);
// ********** End Function Init Property Definitions ***********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGenerator, nullptr, "Init", 	Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::MetaHumanCalibrationGenerator_eventInit_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::MetaHumanCalibrationGenerator_eventInit_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGenerator::execInit)
{
	P_GET_OBJECT(UMetaHumanCalibrationGeneratorConfig,Z_Param_InConfig);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Init(Z_Param_InConfig);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGenerator Function Init *******************************

// ********** Begin Class UMetaHumanCalibrationGenerator Function Process **************************
struct Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics
{
	struct MetaHumanCalibrationGenerator_eventProcess_Parms
	{
		UFootageCaptureData* InCaptureData;
		const UMetaHumanCalibrationGeneratorOptions* InOptions;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | Calibration Generator" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGenerator.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InOptions_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function Process constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InCaptureData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InOptions;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Process constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Process Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_InCaptureData = { "InCaptureData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGenerator_eventProcess_Parms, InCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_InOptions = { "InOptions", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanCalibrationGenerator_eventProcess_Parms, InOptions), Z_Construct_UClass_UMetaHumanCalibrationGeneratorOptions_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InOptions_MetaData), NewProp_InOptions_MetaData) };
void Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanCalibrationGenerator_eventProcess_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanCalibrationGenerator_eventProcess_Parms), &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_InCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_InOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::PropPointers) < 2048);
// ********** End Function Process Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanCalibrationGenerator, nullptr, "Process", 	Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::MetaHumanCalibrationGenerator_eventProcess_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::MetaHumanCalibrationGenerator_eventProcess_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanCalibrationGenerator::execProcess)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InCaptureData);
	P_GET_OBJECT(UMetaHumanCalibrationGeneratorOptions,Z_Param_InOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Process(Z_Param_InCaptureData,Z_Param_InOptions);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanCalibrationGenerator Function Process ****************************

// ********** Begin Class UMetaHumanCalibrationGenerator *******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator;
UClass* UMetaHumanCalibrationGenerator::GetPrivateStaticClass()
{
	using TClass = UMetaHumanCalibrationGenerator;
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanCalibrationGenerator"),
			Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.InnerSingleton,
			StaticRegisterNativesUMetaHumanCalibrationGenerator,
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
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGenerator_NoRegister()
{
	return UMetaHumanCalibrationGenerator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanCalibrationGenerator.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanCalibrationGenerator.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanCalibrationGenerator constinit property declarations ***********
// ********** End Class UMetaHumanCalibrationGenerator constinit property declarations *************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ConfigureCameras"), .Pointer = &UMetaHumanCalibrationGenerator::execConfigureCameras },
		{ .NameUTF8 = UTF8TEXT("GetLastRMSError"), .Pointer = &UMetaHumanCalibrationGenerator::execGetLastRMSError },
		{ .NameUTF8 = UTF8TEXT("Init"), .Pointer = &UMetaHumanCalibrationGenerator::execInit },
		{ .NameUTF8 = UTF8TEXT("Process"), .Pointer = &UMetaHumanCalibrationGenerator::execProcess },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_ConfigureCameras, "ConfigureCameras" }, // 1039623176
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_GetLastRMSError, "GetLastRMSError" }, // 3949900851
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Init, "Init" }, // 4100571164
		{ &Z_Construct_UFunction_UMetaHumanCalibrationGenerator_Process, "Process" }, // 2559036346
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanCalibrationGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCalibrationGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::ClassParams = {
	&UMetaHumanCalibrationGenerator::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::Class_MetaDataParams)
};
void UMetaHumanCalibrationGenerator::StaticRegisterNativesUMetaHumanCalibrationGenerator()
{
	UClass* Class = UMetaHumanCalibrationGenerator::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanCalibrationGenerator()
{
	if (!Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.OuterSingleton, Z_Construct_UClass_UMetaHumanCalibrationGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanCalibrationGenerator);
UMetaHumanCalibrationGenerator::~UMetaHumanCalibrationGenerator() {}
// ********** End Class UMetaHumanCalibrationGenerator *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGenerator_h__Script_MetaHumanCalibrationGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanCalibrationGenerator, UMetaHumanCalibrationGenerator::StaticClass, TEXT("UMetaHumanCalibrationGenerator"), &Z_Registration_Info_UClass_UMetaHumanCalibrationGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanCalibrationGenerator), 1513018341U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGenerator_h__Script_MetaHumanCalibrationGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGenerator_h__Script_MetaHumanCalibrationGenerator_1622537000{
	TEXT("/Script/MetaHumanCalibrationGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGenerator_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCalibrationProcessing_Source_MetaHumanCalibrationGenerator_Private_MetaHumanCalibrationGenerator_h__Script_MetaHumanCalibrationGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
