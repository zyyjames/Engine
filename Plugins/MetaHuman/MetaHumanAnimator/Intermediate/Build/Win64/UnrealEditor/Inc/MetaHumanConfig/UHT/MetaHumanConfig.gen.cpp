// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanConfig.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanConfig() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCONFIG_API UClass* Z_Construct_UClass_UMetaHumanConfig();
METAHUMANCONFIG_API UClass* Z_Construct_UClass_UMetaHumanConfig_NoRegister();
METAHUMANCONFIG_API UEnum* Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType();
UPackage* Z_Construct_UPackage__Script_MetaHumanConfig();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EMetaHumanConfigType ******************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EMetaHumanConfigType;
static UEnum* EMetaHumanConfigType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanConfigType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EMetaHumanConfigType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType, (UObject*)Z_Construct_UPackage__Script_MetaHumanConfig(), TEXT("EMetaHumanConfigType"));
	}
	return Z_Registration_Info_UEnum_EMetaHumanConfigType.OuterSingleton;
}
template<> METAHUMANCONFIG_NON_ATTRIBUTED_API UEnum* StaticEnum<EMetaHumanConfigType>()
{
	return EMetaHumanConfigType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Fitting.Name", "EMetaHumanConfigType::Fitting" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
		{ "PredictiveSolver.Name", "EMetaHumanConfigType::PredictiveSolver" },
		{ "Solver.Name", "EMetaHumanConfigType::Solver" },
		{ "Unspecified.Name", "EMetaHumanConfigType::Unspecified" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EMetaHumanConfigType::Unspecified", (int64)EMetaHumanConfigType::Unspecified },
		{ "EMetaHumanConfigType::Solver", (int64)EMetaHumanConfigType::Solver },
		{ "EMetaHumanConfigType::Fitting", (int64)EMetaHumanConfigType::Fitting },
		{ "EMetaHumanConfigType::PredictiveSolver", (int64)EMetaHumanConfigType::PredictiveSolver },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanConfig,
	nullptr,
	"EMetaHumanConfigType",
	"EMetaHumanConfigType",
	Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType()
{
	if (!Z_Registration_Info_UEnum_EMetaHumanConfigType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EMetaHumanConfigType.InnerSingleton, Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EMetaHumanConfigType.InnerSingleton;
}
// ********** End Enum EMetaHumanConfigType ********************************************************

// ********** Begin Class UMetaHumanConfig Function ReadFromDirectory ******************************
struct Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics
{
	struct MetaHumanConfig_eventReadFromDirectory_Parms
	{
		FString InPath;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Import" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ReadFromDirectory constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InPath;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ReadFromDirectory constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ReadFromDirectory Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_InPath = { "InPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanConfig_eventReadFromDirectory_Parms, InPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPath_MetaData), NewProp_InPath_MetaData) };
void Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanConfig_eventReadFromDirectory_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanConfig_eventReadFromDirectory_Parms), &Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_InPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::PropPointers) < 2048);
// ********** End Function ReadFromDirectory Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanConfig, nullptr, "ReadFromDirectory", 	Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::MetaHumanConfig_eventReadFromDirectory_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::MetaHumanConfig_eventReadFromDirectory_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanConfig::execReadFromDirectory)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InPath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ReadFromDirectory(Z_Param_InPath);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanConfig Function ReadFromDirectory ********************************

// ********** Begin Class UMetaHumanConfig *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanConfig;
UClass* UMetaHumanConfig::GetPrivateStaticClass()
{
	using TClass = UMetaHumanConfig;
	if (!Z_Registration_Info_UClass_UMetaHumanConfig.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanConfig"),
			Z_Registration_Info_UClass_UMetaHumanConfig.InnerSingleton,
			StaticRegisterNativesUMetaHumanConfig,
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
	return Z_Registration_Info_UClass_UMetaHumanConfig.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanConfig_NoRegister()
{
	return UMetaHumanConfig::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanConfig_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/** MetaHuman Config Asset\n*\n*   Holds configuration info used by other MetaHuman components.\n*\n*/" },
		{ "IncludePath", "MetaHumanConfig.h" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
		{ "ToolTip", "MetaHuman Config Asset\n\n Holds configuration info used by other MetaHuman components." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Type_MetaData[] = {
		{ "Category", "Parameters" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[] = {
		{ "Category", "Parameters" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Version_MetaData[] = {
		{ "Category", "Parameters" },
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InternalVersion_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanConfig.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanConfig constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_Type_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Type;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
	static const UECodeGen_Private::FStrPropertyParams NewProp_Version;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InternalVersion;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanConfig constinit property declarations ***************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ReadFromDirectory"), .Pointer = &UMetaHumanConfig::execReadFromDirectory },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanConfig_ReadFromDirectory, "ReadFromDirectory" }, // 3276049901
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanConfig>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanConfig_Statics

// ********** Begin Class UMetaHumanConfig Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Type_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Type = { "Type", nullptr, (EPropertyFlags)0x0010010000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanConfig, Type), Z_Construct_UEnum_MetaHumanConfig_EMetaHumanConfigType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Type_MetaData), NewProp_Type_MetaData) }; // 1389541396
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanConfig, Name), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Name_MetaData), NewProp_Name_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Version = { "Version", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanConfig, Version), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Version_MetaData), NewProp_Version_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_InternalVersion = { "InternalVersion", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanConfig, InternalVersion), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InternalVersion_MetaData), NewProp_InternalVersion_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanConfig_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Type_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Type,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Name,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_Version,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanConfig_Statics::NewProp_InternalVersion,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfig_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanConfig Property Definitions **************************************
UObject* (*const Z_Construct_UClass_UMetaHumanConfig_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanConfig,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfig_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanConfig_Statics::ClassParams = {
	&UMetaHumanConfig::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanConfig_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfig_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanConfig_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanConfig_Statics::Class_MetaDataParams)
};
void UMetaHumanConfig::StaticRegisterNativesUMetaHumanConfig()
{
	UClass* Class = UMetaHumanConfig::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanConfig_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanConfig()
{
	if (!Z_Registration_Info_UClass_UMetaHumanConfig.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanConfig.OuterSingleton, Z_Construct_UClass_UMetaHumanConfig_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanConfig.OuterSingleton;
}
UMetaHumanConfig::UMetaHumanConfig(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanConfig);
UMetaHumanConfig::~UMetaHumanConfig() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(UMetaHumanConfig)
// ********** End Class UMetaHumanConfig ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EMetaHumanConfigType_StaticEnum, TEXT("EMetaHumanConfigType"), &Z_Registration_Info_UEnum_EMetaHumanConfigType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1389541396U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanConfig, UMetaHumanConfig::StaticClass, TEXT("UMetaHumanConfig"), &Z_Registration_Info_UClass_UMetaHumanConfig, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanConfig), 2681295146U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_2798325139{
	TEXT("/Script/MetaHumanConfig"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanConfig_Public_MetaHumanConfig_h__Script_MetaHumanConfig_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
