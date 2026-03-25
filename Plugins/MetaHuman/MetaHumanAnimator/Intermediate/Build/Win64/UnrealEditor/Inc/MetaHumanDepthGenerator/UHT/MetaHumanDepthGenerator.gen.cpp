// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanDepthGenerator.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanDepthGenerator() {}

// ********** Begin Cross Module References ********************************************************
CAPTUREDATACORE_API UClass* Z_Construct_UClass_UFootageCaptureData_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANDEPTHGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanDepthGenerator();
METAHUMANDEPTHGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanDepthGenerator_NoRegister();
METAHUMANDEPTHGENERATOR_API UClass* Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanDepthGenerator();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanDepthGenerator Function Process ********************************
struct Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics
{
	struct MetaHumanDepthGenerator_eventProcess_Parms
	{
		UFootageCaptureData* InFootageCaptureData;
		UMetaHumanGenerateDepthWindowOptions* InOptions;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman | DepthGenerator" },
		{ "ModuleRelativePath", "Private/MetaHumanDepthGenerator.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function Process constinit property declarations *******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InFootageCaptureData;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InOptions;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Process constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Process Property Definitions ******************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_InFootageCaptureData = { "InFootageCaptureData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanDepthGenerator_eventProcess_Parms, InFootageCaptureData), Z_Construct_UClass_UFootageCaptureData_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_InOptions = { "InOptions", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanDepthGenerator_eventProcess_Parms, InOptions), Z_Construct_UClass_UMetaHumanGenerateDepthWindowOptions_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanDepthGenerator_eventProcess_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanDepthGenerator_eventProcess_Parms), &Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_InFootageCaptureData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_InOptions,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::PropPointers) < 2048);
// ********** End Function Process Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanDepthGenerator, nullptr, "Process", 	Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::MetaHumanDepthGenerator_eventProcess_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::MetaHumanDepthGenerator_eventProcess_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanDepthGenerator_Process()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanDepthGenerator_Process_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanDepthGenerator::execProcess)
{
	P_GET_OBJECT(UFootageCaptureData,Z_Param_InFootageCaptureData);
	P_GET_OBJECT(UMetaHumanGenerateDepthWindowOptions,Z_Param_InOptions);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->Process(Z_Param_InFootageCaptureData,Z_Param_InOptions);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanDepthGenerator Function Process **********************************

// ********** Begin Class UMetaHumanDepthGenerator *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanDepthGenerator;
UClass* UMetaHumanDepthGenerator::GetPrivateStaticClass()
{
	using TClass = UMetaHumanDepthGenerator;
	if (!Z_Registration_Info_UClass_UMetaHumanDepthGenerator.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanDepthGenerator"),
			Z_Registration_Info_UClass_UMetaHumanDepthGenerator.InnerSingleton,
			StaticRegisterNativesUMetaHumanDepthGenerator,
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
	return Z_Registration_Info_UClass_UMetaHumanDepthGenerator.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanDepthGenerator_NoRegister()
{
	return UMetaHumanDepthGenerator::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanDepthGenerator_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "MetaHumanDepthGenerator.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Private/MetaHumanDepthGenerator.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanDepthGenerator constinit property declarations *****************
// ********** End Class UMetaHumanDepthGenerator constinit property declarations *******************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("Process"), .Pointer = &UMetaHumanDepthGenerator::execProcess },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanDepthGenerator_Process, "Process" }, // 3300378057
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanDepthGenerator>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanDepthGenerator_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanDepthGenerator,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::ClassParams = {
	&UMetaHumanDepthGenerator::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::Class_MetaDataParams)
};
void UMetaHumanDepthGenerator::StaticRegisterNativesUMetaHumanDepthGenerator()
{
	UClass* Class = UMetaHumanDepthGenerator::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanDepthGenerator()
{
	if (!Z_Registration_Info_UClass_UMetaHumanDepthGenerator.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanDepthGenerator.OuterSingleton, Z_Construct_UClass_UMetaHumanDepthGenerator_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanDepthGenerator.OuterSingleton;
}
UMetaHumanDepthGenerator::UMetaHumanDepthGenerator(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanDepthGenerator);
UMetaHumanDepthGenerator::~UMetaHumanDepthGenerator() {}
// ********** End Class UMetaHumanDepthGenerator ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_MetaHumanDepthGenerator_h__Script_MetaHumanDepthGenerator_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanDepthGenerator, UMetaHumanDepthGenerator::StaticClass, TEXT("UMetaHumanDepthGenerator"), &Z_Registration_Info_UClass_UMetaHumanDepthGenerator, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanDepthGenerator), 150406796U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_MetaHumanDepthGenerator_h__Script_MetaHumanDepthGenerator_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_MetaHumanDepthGenerator_h__Script_MetaHumanDepthGenerator_655074672{
	TEXT("/Script/MetaHumanDepthGenerator"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_MetaHumanDepthGenerator_h__Script_MetaHumanDepthGenerator_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanDepthGenerator_Private_MetaHumanDepthGenerator_h__Script_MetaHumanDepthGenerator_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
