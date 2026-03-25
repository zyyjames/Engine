// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Tests/ContourDataComparisonHelper.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeContourDataComparisonHelper() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UContourDataComparisonHelper();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UContourDataComparisonHelper_NoRegister();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformance_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UContourDataComparisonHelper Function ComparePerformanceContourData ******
struct Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics
{
	struct ContourDataComparisonHelper_eventComparePerformanceContourData_Parms
	{
		const UMetaHumanPerformance* InOriginal;
		const UMetaHumanPerformance* InNew;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Testing Helper Tools" },
		{ "ModuleRelativePath", "Private/Tests/ContourDataComparisonHelper.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InOriginal_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InNew_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ComparePerformanceContourData constinit property declarations *********
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InOriginal;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InNew;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ComparePerformanceContourData constinit property declarations ***********
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ComparePerformanceContourData Property Definitions ********************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_InOriginal = { "InOriginal", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ContourDataComparisonHelper_eventComparePerformanceContourData_Parms, InOriginal), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InOriginal_MetaData), NewProp_InOriginal_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_InNew = { "InNew", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(ContourDataComparisonHelper_eventComparePerformanceContourData_Parms, InNew), Z_Construct_UClass_UMetaHumanPerformance_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InNew_MetaData), NewProp_InNew_MetaData) };
void Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((ContourDataComparisonHelper_eventComparePerformanceContourData_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(ContourDataComparisonHelper_eventComparePerformanceContourData_Parms), &Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_InOriginal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_InNew,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::PropPointers) < 2048);
// ********** End Function ComparePerformanceContourData Property Definitions **********************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UContourDataComparisonHelper, nullptr, "ComparePerformanceContourData", 	Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::ContourDataComparisonHelper_eventComparePerformanceContourData_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::Function_MetaDataParams), Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::ContourDataComparisonHelper_eventComparePerformanceContourData_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UContourDataComparisonHelper::execComparePerformanceContourData)
{
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InOriginal);
	P_GET_OBJECT(UMetaHumanPerformance,Z_Param_InNew);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UContourDataComparisonHelper::ComparePerformanceContourData(Z_Param_InOriginal,Z_Param_InNew);
	P_NATIVE_END;
}
// ********** End Class UContourDataComparisonHelper Function ComparePerformanceContourData ********

// ********** Begin Class UContourDataComparisonHelper *********************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UContourDataComparisonHelper;
UClass* UContourDataComparisonHelper::GetPrivateStaticClass()
{
	using TClass = UContourDataComparisonHelper;
	if (!Z_Registration_Info_UClass_UContourDataComparisonHelper.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("ContourDataComparisonHelper"),
			Z_Registration_Info_UClass_UContourDataComparisonHelper.InnerSingleton,
			StaticRegisterNativesUContourDataComparisonHelper,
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
	return Z_Registration_Info_UClass_UContourDataComparisonHelper.InnerSingleton;
}
UClass* Z_Construct_UClass_UContourDataComparisonHelper_NoRegister()
{
	return UContourDataComparisonHelper::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UContourDataComparisonHelper_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Tests/ContourDataComparisonHelper.h" },
		{ "ModuleRelativePath", "Private/Tests/ContourDataComparisonHelper.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UContourDataComparisonHelper constinit property declarations *************
// ********** End Class UContourDataComparisonHelper constinit property declarations ***************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ComparePerformanceContourData"), .Pointer = &UContourDataComparisonHelper::execComparePerformanceContourData },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UContourDataComparisonHelper_ComparePerformanceContourData, "ComparePerformanceContourData" }, // 4035881393
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UContourDataComparisonHelper>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UContourDataComparisonHelper_Statics
UObject* (*const Z_Construct_UClass_UContourDataComparisonHelper_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UContourDataComparisonHelper_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UContourDataComparisonHelper_Statics::ClassParams = {
	&UContourDataComparisonHelper::StaticClass,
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
	0x000000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UContourDataComparisonHelper_Statics::Class_MetaDataParams), Z_Construct_UClass_UContourDataComparisonHelper_Statics::Class_MetaDataParams)
};
void UContourDataComparisonHelper::StaticRegisterNativesUContourDataComparisonHelper()
{
	UClass* Class = UContourDataComparisonHelper::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UContourDataComparisonHelper_Statics::Funcs));
}
UClass* Z_Construct_UClass_UContourDataComparisonHelper()
{
	if (!Z_Registration_Info_UClass_UContourDataComparisonHelper.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UContourDataComparisonHelper.OuterSingleton, Z_Construct_UClass_UContourDataComparisonHelper_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UContourDataComparisonHelper.OuterSingleton;
}
UContourDataComparisonHelper::UContourDataComparisonHelper(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UContourDataComparisonHelper);
UContourDataComparisonHelper::~UContourDataComparisonHelper() {}
// ********** End Class UContourDataComparisonHelper ***********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Tests_ContourDataComparisonHelper_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UContourDataComparisonHelper, UContourDataComparisonHelper::StaticClass, TEXT("UContourDataComparisonHelper"), &Z_Registration_Info_UClass_UContourDataComparisonHelper, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UContourDataComparisonHelper), 86496884U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Tests_ContourDataComparisonHelper_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Tests_ContourDataComparisonHelper_h__Script_MetaHumanPerformance_1219090955{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Tests_ContourDataComparisonHelper_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_Tests_ContourDataComparisonHelper_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
