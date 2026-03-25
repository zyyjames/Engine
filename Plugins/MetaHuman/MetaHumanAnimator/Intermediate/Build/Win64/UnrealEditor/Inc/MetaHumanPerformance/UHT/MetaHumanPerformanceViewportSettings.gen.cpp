// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanPerformanceViewportSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanPerformanceViewportSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FFrameTime();
METAHUMANCORE_API UClass* Z_Construct_UClass_UMetaHumanViewportSettings();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceViewportSettings();
METAHUMANPERFORMANCE_API UClass* Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_NoRegister();
METAHUMANPERFORMANCE_API UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState();
UPackage* Z_Construct_UPackage__Script_MetaHumanPerformance();
// ********** End Cross Module References **********************************************************

// ********** Begin ScriptStruct FMetaHumanPerformanceViewportState ********************************
struct Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FMetaHumanPerformanceViewportState); }
	static inline consteval int16 GetStructAlignment() { return alignof(FMetaHumanPerformanceViewportState); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanPerformanceViewportSettings\n" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
		{ "ToolTip", "UMetaHumanPerformanceViewportSettings" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowControlRig_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FMetaHumanPerformanceViewportState constinit property declarations 
	static void NewProp_bShowControlRig_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowControlRig;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FMetaHumanPerformanceViewportState constinit property declarations **
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FMetaHumanPerformanceViewportState>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState;
class UScriptStruct* FMetaHumanPerformanceViewportState::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState, (UObject*)Z_Construct_UPackage__Script_MetaHumanPerformance(), TEXT("MetaHumanPerformanceViewportState"));
	}
	return Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.OuterSingleton;
	}

// ********** Begin ScriptStruct FMetaHumanPerformanceViewportState Property Definitions ***********
void Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::NewProp_bShowControlRig_SetBit(void* Obj)
{
	((FMetaHumanPerformanceViewportState*)Obj)->bShowControlRig = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::NewProp_bShowControlRig = { "bShowControlRig", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(FMetaHumanPerformanceViewportState), &Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::NewProp_bShowControlRig_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowControlRig_MetaData), NewProp_bShowControlRig_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::NewProp_bShowControlRig,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FMetaHumanPerformanceViewportState Property Definitions *************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
	nullptr,
	&NewStructOps,
	"MetaHumanPerformanceViewportState",
	Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::PropPointers),
	sizeof(FMetaHumanPerformanceViewportState),
	alignof(FMetaHumanPerformanceViewportState),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState()
{
	if (!Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.InnerSingleton, Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState.InnerSingleton);
}
// ********** End ScriptStruct FMetaHumanPerformanceViewportState **********************************

// ********** Begin Class UMetaHumanPerformanceViewportSettings Function IsControlRigVisible *******
struct Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics
{
	struct MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms
	{
		EABImageViewMode InView;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsControlRigVisible constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsControlRigVisible constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsControlRigVisible Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
void Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms), &Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_InView,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::PropPointers) < 2048);
// ********** End Function IsControlRigVisible Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceViewportSettings, nullptr, "IsControlRigVisible", 	Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::MetaHumanPerformanceViewportSettings_eventIsControlRigVisible_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceViewportSettings::execIsControlRigVisible)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsControlRigVisible(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceViewportSettings Function IsControlRigVisible *********

// ********** Begin Class UMetaHumanPerformanceViewportSettings Function ToggleControlRigVisibility 
struct Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics
{
	struct MetaHumanPerformanceViewportSettings_eventToggleControlRigVisibility_Parms
	{
		EABImageViewMode InView;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Viewport Settings" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ToggleControlRigVisibility constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InView_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InView;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ToggleControlRigVisibility constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ToggleControlRigVisibility Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::NewProp_InView_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::NewProp_InView = { "InView", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanPerformanceViewportSettings_eventToggleControlRigVisibility_Parms, InView), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::NewProp_InView_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::NewProp_InView,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::PropPointers) < 2048);
// ********** End Function ToggleControlRigVisibility Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanPerformanceViewportSettings, nullptr, "ToggleControlRigVisibility", 	Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::MetaHumanPerformanceViewportSettings_eventToggleControlRigVisibility_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::MetaHumanPerformanceViewportSettings_eventToggleControlRigVisibility_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanPerformanceViewportSettings::execToggleControlRigVisibility)
{
	P_GET_ENUM(EABImageViewMode,Z_Param_InView);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ToggleControlRigVisibility(EABImageViewMode(Z_Param_InView));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanPerformanceViewportSettings Function ToggleControlRigVisibility **

// ********** Begin Class UMetaHumanPerformanceViewportSettings ************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings;
UClass* UMetaHumanPerformanceViewportSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanPerformanceViewportSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanPerformanceViewportSettings"),
			Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanPerformanceViewportSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_NoRegister()
{
	return UMetaHumanPerformanceViewportSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanPerformanceViewportSettings.h" },
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentFrameTime_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceViewportState_MetaData[] = {
		{ "ModuleRelativePath", "Private/MetaHumanPerformanceViewportSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanPerformanceViewportSettings constinit property declarations ****
	static const UECodeGen_Private::FStructPropertyParams NewProp_CurrentFrameTime;
	static const UECodeGen_Private::FStructPropertyParams NewProp_PerformanceViewportState_ValueProp;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PerformanceViewportState_Key_KeyProp_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PerformanceViewportState_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PerformanceViewportState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanPerformanceViewportSettings constinit property declarations ******
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("IsControlRigVisible"), .Pointer = &UMetaHumanPerformanceViewportSettings::execIsControlRigVisible },
		{ .NameUTF8 = UTF8TEXT("ToggleControlRigVisibility"), .Pointer = &UMetaHumanPerformanceViewportSettings::execToggleControlRigVisibility },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_IsControlRigVisible, "IsControlRigVisible" }, // 3275736020
		{ &Z_Construct_UFunction_UMetaHumanPerformanceViewportSettings_ToggleControlRigVisibility, "ToggleControlRigVisibility" }, // 699593510
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanPerformanceViewportSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics

// ********** Begin Class UMetaHumanPerformanceViewportSettings Property Definitions ***************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_CurrentFrameTime = { "CurrentFrameTime", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceViewportSettings, CurrentFrameTime), Z_Construct_UScriptStruct_FFrameTime, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentFrameTime_MetaData), NewProp_CurrentFrameTime_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_ValueProp = { "PerformanceViewportState", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState, METADATA_PARAMS(0, nullptr) }; // 3130350134
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_Key_KeyProp_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_Key_KeyProp = { "PerformanceViewportState_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, METADATA_PARAMS(0, nullptr) }; // 1954738711
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState = { "PerformanceViewportState", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanPerformanceViewportSettings, PerformanceViewportState), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceViewportState_MetaData), NewProp_PerformanceViewportState_MetaData) }; // 1954738711 3130350134
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_CurrentFrameTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_Key_KeyProp_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::NewProp_PerformanceViewportState,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanPerformanceViewportSettings Property Definitions *****************
UObject* (*const Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanViewportSettings,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanPerformance,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::ClassParams = {
	&UMetaHumanPerformanceViewportSettings::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::PropPointers),
	0,
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanPerformanceViewportSettings::StaticRegisterNativesUMetaHumanPerformanceViewportSettings()
{
	UClass* Class = UMetaHumanPerformanceViewportSettings::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanPerformanceViewportSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanPerformanceViewportSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanPerformanceViewportSettings);
UMetaHumanPerformanceViewportSettings::~UMetaHumanPerformanceViewportSettings() {}
// ********** End Class UMetaHumanPerformanceViewportSettings **************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics
{
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FMetaHumanPerformanceViewportState::StaticStruct, Z_Construct_UScriptStruct_FMetaHumanPerformanceViewportState_Statics::NewStructOps, TEXT("MetaHumanPerformanceViewportState"),&Z_Registration_Info_UScriptStruct_FMetaHumanPerformanceViewportState, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FMetaHumanPerformanceViewportState), 3130350134U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanPerformanceViewportSettings, UMetaHumanPerformanceViewportSettings::StaticClass, TEXT("UMetaHumanPerformanceViewportSettings"), &Z_Registration_Info_UClass_UMetaHumanPerformanceViewportSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanPerformanceViewportSettings), 3831304152U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_2487652529{
	TEXT("/Script/MetaHumanPerformance"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics::ClassInfo),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanPerformance_Private_MetaHumanPerformanceViewportSettings_h__Script_MetaHumanPerformance_Statics::ScriptStructInfo),
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
