// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanRealtimeSmoothing.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanRealtimeSmoothing() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UDataAsset();
METAHUMANCORETECH_API UClass* Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams();
METAHUMANCORETECH_API UClass* Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_NoRegister();
METAHUMANCORETECH_API UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod();
METAHUMANCORETECH_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTech();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EMetaHumanRealtimeSmoothingParamMethod ************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod;
static UEnum* EMetaHumanRealtimeSmoothingParamMethod_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("EMetaHumanRealtimeSmoothingParamMethod"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.OuterSingleton;
}
template<> METAHUMANCORETECH_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanRealtimeSmoothingParamMethod>()
{
	return EMetaHumanRealtimeSmoothingParamMethod_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
		{ "OneEuro.Name", "EMetaHumanRealtimeSmoothingParamMethod::OneEuro" },
		{ "RollingAverage.Name", "EMetaHumanRealtimeSmoothingParamMethod::RollingAverage" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanRealtimeSmoothingParamMethod::RollingAverage", (int64)EMetaHumanRealtimeSmoothingParamMethod::RollingAverage },
		{ "EMetaHumanRealtimeSmoothingParamMethod::OneEuro", (int64)EMetaHumanRealtimeSmoothingParamMethod::OneEuro },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	"EMetaHumanRealtimeSmoothingParamMethod",
	"EMetaHumanRealtimeSmoothingParamMethod",
	Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod.InnerSingleton;
}
// ********** End Enum EMetaHumanRealtimeSmoothingParamMethod **************************************

// ********** Begin ScriptStruct FMetaHumanRealtimeSmoothingParam **********************************
struct Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanRealtimeSmoothingParam); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanRealtimeSmoothingParam); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Method_MetaData[] = {
		{ "Category", "Data" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RollingAverageFrame_MetaData[] = {
		{ "Category", "Data" },
		{ "DisplayName", "Number of frames" },
		{ "EditCondition", "Method == EMetaHumanRealtimeSmoothingParamMethod::RollingAverage" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OneEuroSlope_MetaData[] = {
		{ "Category", "Data" },
		{ "DisplayName", "Slope" },
		{ "EditCondition", "Method == EMetaHumanRealtimeSmoothingParamMethod::OneEuro" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OneEuroMinCutoff_MetaData[] = {
		{ "Category", "Data" },
		{ "DisplayName", "Min cutoff" },
		{ "EditCondition", "Method == EMetaHumanRealtimeSmoothingParamMethod::OneEuro" },
		{ "EditConditionHides", "" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanRealtimeSmoothingParam constinit property declarations **
	static const UECodeGen_Private::FBytePropertyParams NewProp_Method_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Method;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RollingAverageFrame;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OneEuroSlope;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_OneEuroMinCutoff;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanRealtimeSmoothingParam constinit property declarations ****
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanRealtimeSmoothingParam>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam;
class UScriptStruct* FMetaHumanRealtimeSmoothingParam::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTech(), TEXT("MetaHumanRealtimeSmoothingParam"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanRealtimeSmoothingParam Property Definitions *************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_Method_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_Method = { "Method", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanRealtimeSmoothingParam, Method), Z_Construct_UEnum_MetaHumanCoreTech_EMetaHumanRealtimeSmoothingParamMethod, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Method_MetaData), NewProp_Method_MetaData) }; // 4278877561
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_RollingAverageFrame = { "RollingAverageFrame", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanRealtimeSmoothingParam, RollingAverageFrame), nullptr, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RollingAverageFrame_MetaData), NewProp_RollingAverageFrame_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_OneEuroSlope = { "OneEuroSlope", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanRealtimeSmoothingParam, OneEuroSlope), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OneEuroSlope_MetaData), NewProp_OneEuroSlope_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_OneEuroMinCutoff = { "OneEuroMinCutoff", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FMetaHumanRealtimeSmoothingParam, OneEuroMinCutoff), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OneEuroMinCutoff_MetaData), NewProp_OneEuroMinCutoff_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_Method_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_Method,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_RollingAverageFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_OneEuroSlope,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewProp_OneEuroMinCutoff,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanRealtimeSmoothingParam Property Definitions ***************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
	nullptr,
	&NewStructOps,
	"MetaHumanRealtimeSmoothingParam",
	Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::PropPointers),
	sizeof(FMetaHumanRealtimeSmoothingParam),
	alignof(FMetaHumanRealtimeSmoothingParam),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanRealtimeSmoothingParam ************************************

// ********** Begin Class UMetaHumanRealtimeSmoothingParams ****************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams;
UClass* UMetaHumanRealtimeSmoothingParams::GetPrivateStaticClass()
{
	using TClass = UMetaHumanRealtimeSmoothingParams;
	if (!Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanRealtimeSmoothingParams"),
			Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.InnerSingleton,
			StaticRegisterNativesUMetaHumanRealtimeSmoothingParams,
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
	return Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_NoRegister()
{
	return UMetaHumanRealtimeSmoothingParams::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "DisplayName", "MetaHuman Realtime Smoothing" },
		{ "IncludePath", "MetaHumanRealtimeSmoothing.h" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Parameters_MetaData[] = {
		{ "Category", "Smoothing" },
		{ "ModuleRelativePath", "Public/MetaHumanRealtimeSmoothing.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanRealtimeSmoothingParams constinit property declarations ********
	static const UECodeGen_Private::FStructPropertyParams NewProp_Parameters_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Parameters_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Parameters;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanRealtimeSmoothingParams constinit property declarations **********
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanRealtimeSmoothingParams>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics

// ********** Begin Class UMetaHumanRealtimeSmoothingParams Property Definitions *******************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters_ValueProp = { "Parameters", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam, METADATA_PARAMS(0, nullptr) }; // 1770539009
const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters_Key_KeyProp = { "Parameters_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters = { "Parameters", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanRealtimeSmoothingParams, Parameters), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Parameters_MetaData), NewProp_Parameters_MetaData) }; // 1770539009
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::NewProp_Parameters,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanRealtimeSmoothingParams Property Definitions *********************
UObject* (*const Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDataAsset,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreTech,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::ClassParams = {
	&UMetaHumanRealtimeSmoothingParams::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::Class_MetaDataParams)
};
void UMetaHumanRealtimeSmoothingParams::StaticRegisterNativesUMetaHumanRealtimeSmoothingParams()
{
}
UClass* Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams()
{
	if (!Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.OuterSingleton, Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams.OuterSingleton;
}
UMetaHumanRealtimeSmoothingParams::UMetaHumanRealtimeSmoothingParams(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanRealtimeSmoothingParams);
UMetaHumanRealtimeSmoothingParams::~UMetaHumanRealtimeSmoothingParams() {}
// ********** End Class UMetaHumanRealtimeSmoothingParams ******************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EMetaHumanRealtimeSmoothingParamMethod_StaticEnum, TEXT("EMetaHumanRealtimeSmoothingParamMethod"), &Z_Registration_Info_UEnum_EMetaHumanRealtimeSmoothingParamMethod, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4278877561U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanRealtimeSmoothingParam::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanRealtimeSmoothingParam_Statics::NewStructOps, TEXT("MetaHumanRealtimeSmoothingParam"),&Z_Registration_Info_UScriptStruct_FMetaHumanRealtimeSmoothingParam, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanRealtimeSmoothingParam), 1770539009U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanRealtimeSmoothingParams, UMetaHumanRealtimeSmoothingParams::StaticClass, TEXT("UMetaHumanRealtimeSmoothingParams"), &Z_Registration_Info_UClass_UMetaHumanRealtimeSmoothingParams, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanRealtimeSmoothingParams), 366524558U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_963077712{
	TEXT("/Script/MetaHumanCoreTech"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTech_Public_MetaHumanRealtimeSmoothing_h__Script_MetaHumanCoreTech_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
