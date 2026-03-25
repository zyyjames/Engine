// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentity.h"
#include "UObject/Class.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentity() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UClass_NoRegister();
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
ENGINE_API UClass* Z_Construct_UClass_UThumbnailInfo();
ENGINE_API UClass* Z_Construct_UClass_UThumbnailInfo_NoRegister();
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentity();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentity_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityViewportSettings_NoRegister();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType();
METAHUMANIDENTITY_API UFunction* Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature();
RIGLOGICMODULE_API UEnum* Z_Construct_UEnum_RigLogicModule_EDNADataLayer();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EIdentityInvalidationState ************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EIdentityInvalidationState;
static UEnum* EIdentityInvalidationState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EIdentityInvalidationState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EIdentityInvalidationState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("EIdentityInvalidationState"));
	}
	return Z_Registration_Info_UEnum_EIdentityInvalidationState.OuterSingleton;
}
template<> METAHUMANIDENTITY_NON_ATTRIBUTED_API UEnum* StaticEnum<EIdentityInvalidationState>()
{
	return EIdentityInvalidationState_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "AR.Name", "EIdentityInvalidationState::AR" },
		{ "FitTeeth.Name", "EIdentityInvalidationState::FitTeeth" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "None.Name", "EIdentityInvalidationState::None" },
		{ "PrepareForPerformance.Name", "EIdentityInvalidationState::PrepareForPerformance" },
		{ "Solve.Name", "EIdentityInvalidationState::Solve" },
		{ "Valid.Name", "EIdentityInvalidationState::Valid" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EIdentityInvalidationState::Solve", (int64)EIdentityInvalidationState::Solve },
		{ "EIdentityInvalidationState::AR", (int64)EIdentityInvalidationState::AR },
		{ "EIdentityInvalidationState::FitTeeth", (int64)EIdentityInvalidationState::FitTeeth },
		{ "EIdentityInvalidationState::PrepareForPerformance", (int64)EIdentityInvalidationState::PrepareForPerformance },
		{ "EIdentityInvalidationState::Valid", (int64)EIdentityInvalidationState::Valid },
		{ "EIdentityInvalidationState::None", (int64)EIdentityInvalidationState::None },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	"EIdentityInvalidationState",
	"EIdentityInvalidationState",
	Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState()
{
	if (!Z_Registration_Info_UEnum_EIdentityInvalidationState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EIdentityInvalidationState.InnerSingleton, Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EIdentityInvalidationState.InnerSingleton;
}
// ********** End Enum EIdentityInvalidationState **************************************************

// ********** Begin Class UMetaHumanIdentityThumbnailInfo ******************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo;
UClass* UMetaHumanIdentityThumbnailInfo::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityThumbnailInfo;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityThumbnailInfo"),
			Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityThumbnailInfo,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_NoRegister()
{
	return UMetaHumanIdentityThumbnailInfo::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityThumbnailInfo\n" },
		{ "IncludePath", "MetaHumanIdentity.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "UMetaHumanIdentityThumbnailInfo" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OverridePromotedFrame_MetaData[] = {
		{ "Category", "Thumbnail" },
		{ "Comment", "/** Override the Promoted Frame index used to generate the MetaHuman Identity thumbnail */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Override the Promoted Frame index used to generate the MetaHuman Identity thumbnail" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityThumbnailInfo constinit property declarations **********
	static const UECodeGen_Private::FIntPropertyParams NewProp_OverridePromotedFrame;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityThumbnailInfo constinit property declarations ************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityThumbnailInfo>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics

// ********** Begin Class UMetaHumanIdentityThumbnailInfo Property Definitions *********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::NewProp_OverridePromotedFrame = { "OverridePromotedFrame", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityThumbnailInfo, OverridePromotedFrame), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OverridePromotedFrame_MetaData), NewProp_OverridePromotedFrame_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::NewProp_OverridePromotedFrame,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityThumbnailInfo Property Definitions ***********************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UThumbnailInfo,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::ClassParams = {
	&UMetaHumanIdentityThumbnailInfo::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityThumbnailInfo::StaticRegisterNativesUMetaHumanIdentityThumbnailInfo()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityThumbnailInfo);
UMetaHumanIdentityThumbnailInfo::~UMetaHumanIdentityThumbnailInfo() {}
// ********** End Class UMetaHumanIdentityThumbnailInfo ********************************************

// ********** Begin Delegate FOnAutoRigServiceFinishedDynamicDelegate ******************************
struct Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics
{
	struct MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms
	{
		bool bInSuccess;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Delegate FOnAutoRigServiceFinishedDynamicDelegate constinit property declarations 
	static void NewProp_bInSuccess_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInSuccess;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Delegate FOnAutoRigServiceFinishedDynamicDelegate constinit property declarations 
	static const UECodeGen_Private::FDelegateFunctionParams FuncParams;
};

// ********** Begin Delegate FOnAutoRigServiceFinishedDynamicDelegate Property Definitions *********
void Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::NewProp_bInSuccess_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms*)Obj)->bInSuccess = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::NewProp_bInSuccess = { "bInSuccess", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms), &Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::NewProp_bInSuccess_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::NewProp_bInSuccess,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::PropPointers) < 2048);
// ********** End Delegate FOnAutoRigServiceFinishedDynamicDelegate Property Definitions ***********
const UECodeGen_Private::FDelegateFunctionParams Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature", 	Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::PropPointers), 
sizeof(Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::Function_MetaDataParams), Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms) < MAX_uint16);
UFunction* Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUDelegateFunction(&ReturnFunction, Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature_Statics::FuncParams);
	}
	return ReturnFunction;
}
void UMetaHumanIdentity::FOnAutoRigServiceFinishedDynamicDelegate_DelegateWrapper(const FMulticastScriptDelegate& OnAutoRigServiceFinishedDynamicDelegate, bool bInSuccess)
{
	struct MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms
	{
		bool bInSuccess;
	};
	MetaHumanIdentity_eventOnAutoRigServiceFinishedDynamicDelegate_Parms Parms;
	Parms.bInSuccess=bInSuccess ? true : false;
	OnAutoRigServiceFinishedDynamicDelegate.ProcessMulticastDelegate<UObject>(&Parms);
}
// ********** End Delegate FOnAutoRigServiceFinishedDynamicDelegate ********************************

// ********** Begin Class UMetaHumanIdentity Function CanAddPartOfClass ****************************
struct Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics
{
	struct MetaHumanIdentity_eventCanAddPartOfClass_Parms
	{
		TSubclassOf<UMetaHumanIdentityPart> InPartClass;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Parts" },
		{ "Comment", "/** Returns true if the given Part class can be added to the MetaHuman Identity being edited */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Returns true if the given Part class can be added to the MetaHuman Identity being edited" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanAddPartOfClass constinit property declarations *********************
	static const UECodeGen_Private::FClassPropertyParams NewProp_InPartClass;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanAddPartOfClass constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanAddPartOfClass Property Definitions ********************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_InPartClass = { "InPartClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventCanAddPartOfClass_Parms, InPartClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventCanAddPartOfClass_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventCanAddPartOfClass_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_InPartClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::PropPointers) < 2048);
// ********** End Function CanAddPartOfClass Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "CanAddPartOfClass", 	Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::MetaHumanIdentity_eventCanAddPartOfClass_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::MetaHumanIdentity_eventCanAddPartOfClass_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execCanAddPartOfClass)
{
	P_GET_OBJECT(UClass,Z_Param_InPartClass);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanAddPartOfClass(Z_Param_InPartClass);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function CanAddPartOfClass ******************************

// ********** Begin Class UMetaHumanIdentity Function CanAddPoseOfClass ****************************
struct Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics
{
	struct MetaHumanIdentity_eventCanAddPoseOfClass_Parms
	{
		TSubclassOf<UMetaHumanIdentityPose> InPoseClass;
		EIdentityPoseType InPoseType;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Parts" },
		{ "Comment", "/** Returns true if the given Pose class can be added to the MetaHuman Identity being edited */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Returns true if the given Pose class can be added to the MetaHuman Identity being edited" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanAddPoseOfClass constinit property declarations *********************
	static const UECodeGen_Private::FClassPropertyParams NewProp_InPoseClass;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanAddPoseOfClass constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanAddPoseOfClass Property Definitions ********************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseClass = { "InPoseClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventCanAddPoseOfClass_Parms, InPoseClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventCanAddPoseOfClass_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
void Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventCanAddPoseOfClass_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventCanAddPoseOfClass_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::PropPointers) < 2048);
// ********** End Function CanAddPoseOfClass Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "CanAddPoseOfClass", 	Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::MetaHumanIdentity_eventCanAddPoseOfClass_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::MetaHumanIdentity_eventCanAddPoseOfClass_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execCanAddPoseOfClass)
{
	P_GET_OBJECT(UClass,Z_Param_InPoseClass);
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanAddPoseOfClass(Z_Param_InPoseClass,EIdentityPoseType(Z_Param_InPoseType));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function CanAddPoseOfClass ******************************

// ********** Begin Class UMetaHumanIdentity Function CreateDNAForIdentity *************************
struct Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics
{
	struct MetaHumanIdentity_eventCreateDNAForIdentity_Parms
	{
		bool bInLogOnly;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AutoRigging" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateDNAForIdentity constinit property declarations ******************
	static void NewProp_bInLogOnly_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInLogOnly;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateDNAForIdentity constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateDNAForIdentity Property Definitions *****************************
void Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::NewProp_bInLogOnly_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventCreateDNAForIdentity_Parms*)Obj)->bInLogOnly = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::NewProp_bInLogOnly = { "bInLogOnly", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventCreateDNAForIdentity_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::NewProp_bInLogOnly_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::NewProp_bInLogOnly,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::PropPointers) < 2048);
// ********** End Function CreateDNAForIdentity Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "CreateDNAForIdentity", 	Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::MetaHumanIdentity_eventCreateDNAForIdentity_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::MetaHumanIdentity_eventCreateDNAForIdentity_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execCreateDNAForIdentity)
{
	P_GET_UBOOL(Z_Param_bInLogOnly);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->CreateDNAForIdentity(Z_Param_bInLogOnly);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function CreateDNAForIdentity ***************************

// ********** Begin Class UMetaHumanIdentity Function DiagnosticsIndicatesProcessingIssue **********
struct Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics
{
	struct MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms
	{
		FText OutDiagnosticsWarningMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Diagnostics" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function DiagnosticsIndicatesProcessingIssue constinit property declarations ***
	static const UECodeGen_Private::FTextPropertyParams NewProp_OutDiagnosticsWarningMessage;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function DiagnosticsIndicatesProcessingIssue constinit property declarations *****
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function DiagnosticsIndicatesProcessingIssue Property Definitions **************
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage = { "OutDiagnosticsWarningMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms, OutDiagnosticsWarningMessage), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers) < 2048);
// ********** End Function DiagnosticsIndicatesProcessingIssue Property Definitions ****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "DiagnosticsIndicatesProcessingIssue", 	Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentity_eventDiagnosticsIndicatesProcessingIssue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execDiagnosticsIndicatesProcessingIssue)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutDiagnosticsWarningMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DiagnosticsIndicatesProcessingIssue(Z_Param_Out_OutDiagnosticsWarningMessage);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function DiagnosticsIndicatesProcessingIssue ************

// ********** Begin Class UMetaHumanIdentity Function ExportDNADataToFiles *************************
#if WITH_EDITOR
struct Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics
{
	struct MetaHumanIdentity_eventExportDNADataToFiles_Parms
	{
		FString InDnaPathWithName;
		FString InBrowsPathWithName;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|MetaHuman Identity Creation" },
		{ "Comment", "/** Export DNA and brows data to files at selected location */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Export DNA and brows data to files at selected location" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InDnaPathWithName_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InBrowsPathWithName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportDNADataToFiles constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InDnaPathWithName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InBrowsPathWithName;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportDNADataToFiles constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportDNADataToFiles Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_InDnaPathWithName = { "InDnaPathWithName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventExportDNADataToFiles_Parms, InDnaPathWithName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InDnaPathWithName_MetaData), NewProp_InDnaPathWithName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_InBrowsPathWithName = { "InBrowsPathWithName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventExportDNADataToFiles_Parms, InBrowsPathWithName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InBrowsPathWithName_MetaData), NewProp_InBrowsPathWithName_MetaData) };
void Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventExportDNADataToFiles_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventExportDNADataToFiles_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_InDnaPathWithName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_InBrowsPathWithName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::PropPointers) < 2048);
// ********** End Function ExportDNADataToFiles Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "ExportDNADataToFiles", 	Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::MetaHumanIdentity_eventExportDNADataToFiles_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x24020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::MetaHumanIdentity_eventExportDNADataToFiles_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execExportDNADataToFiles)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InDnaPathWithName);
	P_GET_PROPERTY(FStrProperty,Z_Param_InBrowsPathWithName);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->ExportDNADataToFiles(Z_Param_InDnaPathWithName,Z_Param_InBrowsPathWithName);
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class UMetaHumanIdentity Function ExportDNADataToFiles ***************************

// ********** Begin Class UMetaHumanIdentity Function FindPartOfClass ******************************
struct Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics
{
	struct MetaHumanIdentity_eventFindPartOfClass_Parms
	{
		TSubclassOf<UMetaHumanIdentityPart> InPartClass;
		UMetaHumanIdentityPart* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Parts" },
		{ "Comment", "/** Looks for a Part of the given class in the array of parts. Returns nullptr if no Part was found */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Looks for a Part of the given class in the array of parts. Returns nullptr if no Part was found" },
	};
#endif // WITH_METADATA

// ********** Begin Function FindPartOfClass constinit property declarations ***********************
	static const UECodeGen_Private::FClassPropertyParams NewProp_InPartClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindPartOfClass constinit property declarations *************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindPartOfClass Property Definitions **********************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::NewProp_InPartClass = { "InPartClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventFindPartOfClass_Parms, InPartClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventFindPartOfClass_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::NewProp_InPartClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::PropPointers) < 2048);
// ********** End Function FindPartOfClass Property Definitions ************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "FindPartOfClass", 	Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::MetaHumanIdentity_eventFindPartOfClass_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::MetaHumanIdentity_eventFindPartOfClass_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execFindPartOfClass)
{
	P_GET_OBJECT(UClass,Z_Param_InPartClass);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanIdentityPart**)Z_Param__Result=P_THIS->FindPartOfClass(Z_Param_InPartClass);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function FindPartOfClass ********************************

// ********** Begin Class UMetaHumanIdentity Function GetOrCreatePartOfClass ***********************
struct Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics
{
	struct MetaHumanIdentity_eventGetOrCreatePartOfClass_Parms
	{
		TSubclassOf<UMetaHumanIdentityPart> InPartClass;
		UMetaHumanIdentityPart* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Parts" },
		{ "Comment", "/** Looks for a Part of the given class in the array of parts. Creates and return a new one if not found */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Looks for a Part of the given class in the array of parts. Creates and return a new one if not found" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetOrCreatePartOfClass constinit property declarations ****************
	static const UECodeGen_Private::FClassPropertyParams NewProp_InPartClass;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetOrCreatePartOfClass constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetOrCreatePartOfClass Property Definitions ***************************
const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::NewProp_InPartClass = { "InPartClass", nullptr, (EPropertyFlags)0x0014000000000080, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventGetOrCreatePartOfClass_Parms, InPartClass), Z_Construct_UClass_UClass_NoRegister, Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventGetOrCreatePartOfClass_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::NewProp_InPartClass,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::PropPointers) < 2048);
// ********** End Function GetOrCreatePartOfClass Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "GetOrCreatePartOfClass", 	Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::MetaHumanIdentity_eventGetOrCreatePartOfClass_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::MetaHumanIdentity_eventGetOrCreatePartOfClass_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execGetOrCreatePartOfClass)
{
	P_GET_OBJECT(UClass,Z_Param_InPartClass);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanIdentityPart**)Z_Param__Result=P_THIS->GetOrCreatePartOfClass(Z_Param_InPartClass);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function GetOrCreatePartOfClass *************************

// ********** Begin Class UMetaHumanIdentity Function HandleError **********************************
struct Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics
{
	struct MetaHumanIdentity_eventHandleError_Parms
	{
		EIdentityErrorCode InErrorCode;
		bool bInLogOnly;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Conforming" },
		{ "Comment", "/** Deals with error produced by the MetaHuman Identity process - logs message and optionally show user dialog */" },
		{ "CPP_Default_bInLogOnly", "false" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Deals with error produced by the MetaHuman Identity process - logs message and optionally show user dialog" },
	};
#endif // WITH_METADATA

// ********** Begin Function HandleError constinit property declarations ***************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InErrorCode_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InErrorCode;
	static void NewProp_bInLogOnly_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInLogOnly;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HandleError constinit property declarations *****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HandleError Property Definitions **************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_InErrorCode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_InErrorCode = { "InErrorCode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventHandleError_Parms, InErrorCode), Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode, METADATA_PARAMS(0, nullptr) }; // 1667582168
void Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_bInLogOnly_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventHandleError_Parms*)Obj)->bInLogOnly = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_bInLogOnly = { "bInLogOnly", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventHandleError_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_bInLogOnly_SetBit, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventHandleError_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventHandleError_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_InErrorCode_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_InErrorCode,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_bInLogOnly,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::PropPointers) < 2048);
// ********** End Function HandleError Property Definitions ****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "HandleError", 	Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::MetaHumanIdentity_eventHandleError_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04022403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::MetaHumanIdentity_eventHandleError_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_HandleError()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_HandleError_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execHandleError)
{
	P_GET_ENUM(EIdentityErrorCode,Z_Param_InErrorCode);
	P_GET_UBOOL(Z_Param_bInLogOnly);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=UMetaHumanIdentity::HandleError(EIdentityErrorCode(Z_Param_InErrorCode),Z_Param_bInLogOnly);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function HandleError ************************************

// ********** Begin Class UMetaHumanIdentity Function ImportDNAFile ********************************
#if WITH_EDITOR
struct Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics
{
	struct MetaHumanIdentity_eventImportDNAFile_Parms
	{
		FString InDNAFilePath;
		EDNADataLayer InDnaDataLayer;
		FString InBrowsFilePath;
		EIdentityErrorCode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|MetaHuman Identity Creation" },
		{ "Comment", "/** Initialize the MetaHuman Identity from a DNA file. The MetaHuman Identity must already have a face for this to succeeded */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Initialize the MetaHuman Identity from a DNA file. The MetaHuman Identity must already have a face for this to succeeded" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InDNAFilePath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InBrowsFilePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ImportDNAFile constinit property declarations *************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InDNAFilePath;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InDnaDataLayer_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InDnaDataLayer;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InBrowsFilePath;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ImportDNAFile constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ImportDNAFile Property Definitions ************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDNAFilePath = { "InDNAFilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventImportDNAFile_Parms, InDNAFilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InDNAFilePath_MetaData), NewProp_InDNAFilePath_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDnaDataLayer_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDnaDataLayer = { "InDnaDataLayer", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventImportDNAFile_Parms, InDnaDataLayer), Z_Construct_UEnum_RigLogicModule_EDNADataLayer, METADATA_PARAMS(0, nullptr) }; // 3763513144
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InBrowsFilePath = { "InBrowsFilePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventImportDNAFile_Parms, InBrowsFilePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InBrowsFilePath_MetaData), NewProp_InBrowsFilePath_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventImportDNAFile_Parms, ReturnValue), Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode, METADATA_PARAMS(0, nullptr) }; // 1667582168
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDNAFilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDnaDataLayer_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InDnaDataLayer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_InBrowsFilePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::PropPointers) < 2048);
// ********** End Function ImportDNAFile Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "ImportDNAFile", 	Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::MetaHumanIdentity_eventImportDNAFile_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x24020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::MetaHumanIdentity_eventImportDNAFile_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execImportDNAFile)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InDNAFilePath);
	P_GET_ENUM(EDNADataLayer,Z_Param_InDnaDataLayer);
	P_GET_PROPERTY(FStrProperty,Z_Param_InBrowsFilePath);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EIdentityErrorCode*)Z_Param__Result=P_THIS->ImportDNAFile(Z_Param_InDNAFilePath,EDNADataLayer(Z_Param_InDnaDataLayer),Z_Param_InBrowsFilePath);
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class UMetaHumanIdentity Function ImportDNAFile **********************************

// ********** Begin Class UMetaHumanIdentity Function IsAutoRiggingInProgress **********************
struct Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics
{
	struct MetaHumanIdentity_eventIsAutoRiggingInProgress_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AutoRigging" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsAutoRiggingInProgress constinit property declarations ***************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsAutoRiggingInProgress constinit property declarations *****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsAutoRiggingInProgress Property Definitions **************************
void Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventIsAutoRiggingInProgress_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventIsAutoRiggingInProgress_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::PropPointers) < 2048);
// ********** End Function IsAutoRiggingInProgress Property Definitions ****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "IsAutoRiggingInProgress", 	Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::MetaHumanIdentity_eventIsAutoRiggingInProgress_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::MetaHumanIdentity_eventIsAutoRiggingInProgress_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execIsAutoRiggingInProgress)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsAutoRiggingInProgress();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function IsAutoRiggingInProgress ************************

// ********** Begin Class UMetaHumanIdentity Function IsFrameTrackingPipelineProcessing ************
struct Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics
{
	struct MetaHumanIdentity_eventIsFrameTrackingPipelineProcessing_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsFrameTrackingPipelineProcessing constinit property declarations *****
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsFrameTrackingPipelineProcessing constinit property declarations *******
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsFrameTrackingPipelineProcessing Property Definitions ****************
void Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventIsFrameTrackingPipelineProcessing_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventIsFrameTrackingPipelineProcessing_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::PropPointers) < 2048);
// ********** End Function IsFrameTrackingPipelineProcessing Property Definitions ******************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "IsFrameTrackingPipelineProcessing", 	Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::MetaHumanIdentity_eventIsFrameTrackingPipelineProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::MetaHumanIdentity_eventIsFrameTrackingPipelineProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execIsFrameTrackingPipelineProcessing)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsFrameTrackingPipelineProcessing();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function IsFrameTrackingPipelineProcessing **************

// ********** Begin Class UMetaHumanIdentity Function IsLoggedInToService **************************
struct Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics
{
	struct MetaHumanIdentity_eventIsLoggedInToService_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AutoRigging" },
		{ "Comment", "/** This function checks if there's a session stored. There is NO request sent to check if the token is actually valid */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "This function checks if there's a session stored. There is NO request sent to check if the token is actually valid" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsLoggedInToService constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsLoggedInToService constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsLoggedInToService Property Definitions ******************************
void Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventIsLoggedInToService_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventIsLoggedInToService_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::PropPointers) < 2048);
// ********** End Function IsLoggedInToService Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "IsLoggedInToService", 	Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::MetaHumanIdentity_eventIsLoggedInToService_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::MetaHumanIdentity_eventIsLoggedInToService_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execIsLoggedInToService)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsLoggedInToService();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function IsLoggedInToService ****************************

// ********** Begin Class UMetaHumanIdentity Function LogInToAutoRigService ************************
struct Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|AutoRigging" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function LogInToAutoRigService constinit property declarations *****************
// ********** End Function LogInToAutoRigService constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "LogInToAutoRigService", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execLogInToAutoRigService)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->LogInToAutoRigService();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function LogInToAutoRigService **************************

// ********** Begin Class UMetaHumanIdentity Function SetBlockingProcessing ************************
struct Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics
{
	struct MetaHumanIdentity_eventSetBlockingProcessing_Parms
	{
		bool bInBlockingProcessing;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetBlockingProcessing constinit property declarations *****************
	static void NewProp_bInBlockingProcessing_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInBlockingProcessing;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetBlockingProcessing constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetBlockingProcessing Property Definitions ****************************
void Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventSetBlockingProcessing_Parms*)Obj)->bInBlockingProcessing = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing = { "bInBlockingProcessing", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventSetBlockingProcessing_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::NewProp_bInBlockingProcessing,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::PropPointers) < 2048);
// ********** End Function SetBlockingProcessing Property Definitions ******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "SetBlockingProcessing", 	Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::MetaHumanIdentity_eventSetBlockingProcessing_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::MetaHumanIdentity_eventSetBlockingProcessing_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execSetBlockingProcessing)
{
	P_GET_UBOOL(Z_Param_bInBlockingProcessing);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetBlockingProcessing(Z_Param_bInBlockingProcessing);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function SetBlockingProcessing **************************

// ********** Begin Class UMetaHumanIdentity Function StartFrameTrackingPipeline *******************
struct Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics
{
	struct MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms
	{
		TArray<FColor> InImageData;
		int32 InWidth;
		int32 InHeight;
		FString InDepthFramePath;
		UMetaHumanIdentityPose* InPose;
		UMetaHumanIdentityPromotedFrame* InPromotedFrame;
		bool bInShowProgress;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Processing" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InImageData_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InDepthFramePath_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function StartFrameTrackingPipeline constinit property declarations ************
	static const UECodeGen_Private::FStructPropertyParams NewProp_InImageData_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_InImageData;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InWidth;
	static const UECodeGen_Private::FIntPropertyParams NewProp_InHeight;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InDepthFramePath;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPose;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPromotedFrame;
	static void NewProp_bInShowProgress_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bInShowProgress;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function StartFrameTrackingPipeline constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function StartFrameTrackingPipeline Property Definitions ***********************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InImageData_Inner = { "InImageData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InImageData = { "InImageData", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InImageData), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InImageData_MetaData), NewProp_InImageData_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InWidth = { "InWidth", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InWidth), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InHeight = { "InHeight", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InHeight), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InDepthFramePath = { "InDepthFramePath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InDepthFramePath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InDepthFramePath_MetaData), NewProp_InDepthFramePath_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InPose = { "InPose", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InPose), Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InPromotedFrame = { "InPromotedFrame", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms, InPromotedFrame), Z_Construct_UClass_UMetaHumanIdentityPromotedFrame_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_bInShowProgress_SetBit(void* Obj)
{
	((MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms*)Obj)->bInShowProgress = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_bInShowProgress = { "bInShowProgress", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms), &Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_bInShowProgress_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InImageData_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InImageData,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InHeight,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InDepthFramePath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_InPromotedFrame,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::NewProp_bInShowProgress,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::PropPointers) < 2048);
// ********** End Function StartFrameTrackingPipeline Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentity, nullptr, "StartFrameTrackingPipeline", 	Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::MetaHumanIdentity_eventStartFrameTrackingPipeline_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentity::execStartFrameTrackingPipeline)
{
	P_GET_TARRAY_REF(FColor,Z_Param_Out_InImageData);
	P_GET_PROPERTY(FIntProperty,Z_Param_InWidth);
	P_GET_PROPERTY(FIntProperty,Z_Param_InHeight);
	P_GET_PROPERTY(FStrProperty,Z_Param_InDepthFramePath);
	P_GET_OBJECT(UMetaHumanIdentityPose,Z_Param_InPose);
	P_GET_OBJECT(UMetaHumanIdentityPromotedFrame,Z_Param_InPromotedFrame);
	P_GET_UBOOL(Z_Param_bInShowProgress);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->StartFrameTrackingPipeline(Z_Param_Out_InImageData,Z_Param_InWidth,Z_Param_InHeight,Z_Param_InDepthFramePath,Z_Param_InPose,Z_Param_InPromotedFrame,Z_Param_bInShowProgress);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentity Function StartFrameTrackingPipeline *********************

// ********** Begin Class UMetaHumanIdentity *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentity;
UClass* UMetaHumanIdentity::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentity;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentity.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentity"),
			Z_Registration_Info_UClass_UMetaHumanIdentity.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentity,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentity.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentity_NoRegister()
{
	return UMetaHumanIdentity::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentity_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/** MetaHuman Identity Asset\n*\n*   Provides the tools to auto-generate a fully rigged Skeletal Mesh\n*   of a human face from Capture Data (Mesh or Footage) by tracking\n*   the facial features, fitting a Template Mesh having MetaHuman\n*   topology to the tracked curves, and sending the resulting mesh\n*   to MetaHuman Service, which returns an auto-rigged SkeletalMesh\n*   resembling the person from the Capture Data.\n*\n*   The obtained Skeletal Mesh can be used by MetaHuman Performance\n*   asset to generate an Animation Sequence from video footage.\n*\n*   MetaHuman Identity Asset Toolkit can also create a full MetaHuman in MetaHuman\n*   Creator, downloadable through Quixel Bridge.\n*/" },
		{ "IncludePath", "MetaHumanIdentity.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "MetaHuman Identity Asset\n\n Provides the tools to auto-generate a fully rigged Skeletal Mesh\n of a human face from Capture Data (Mesh or Footage) by tracking\n the facial features, fitting a Template Mesh having MetaHuman\n topology to the tracked curves, and sending the resulting mesh\n to MetaHuman Service, which returns an auto-rigged SkeletalMesh\n resembling the person from the Capture Data.\n\n The obtained Skeletal Mesh can be used by MetaHuman Performance\n asset to generate an Animation Sequence from video footage.\n\n MetaHuman Identity Asset Toolkit can also create a full MetaHuman in MetaHuman\n Creator, downloadable through Quixel Bridge." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OnAutoRigServiceFinishedDynamicDelegate_MetaData[] = {
		{ "Category", "Processing" },
		{ "Comment", "// Dynamic delegate called when the pipeline finishes running\n" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Dynamic delegate called when the pipeline finishes running" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Parts_MetaData[] = {
		{ "Category", "Parts" },
		{ "Comment", "/** The list of Parts the make this Identity. See UMetaHumanIdentityPart */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "The list of Parts the make this Identity. See UMetaHumanIdentityPart" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ThumbnailInfo_MetaData[] = {
		{ "Category", "Thumbnail" },
		{ "Comment", "/** Information for thumbnail rendering */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Information for thumbnail rendering" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ViewportSettings_MetaData[] = {
		{ "Category", "Viewport Settings" },
		{ "Comment", "/** Stores the viewport settings for this MetaHuman Identity */" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
		{ "ToolTip", "Stores the viewport settings for this MetaHuman Identity" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InvalidationState_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentity.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentity constinit property declarations ***********************
	static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnAutoRigServiceFinishedDynamicDelegate;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Parts_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Parts;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ThumbnailInfo;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ViewportSettings;
	static const UECodeGen_Private::FBytePropertyParams NewProp_InvalidationState_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InvalidationState;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentity constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CanAddPartOfClass"), .Pointer = &UMetaHumanIdentity::execCanAddPartOfClass },
		{ .NameUTF8 = UTF8TEXT("CanAddPoseOfClass"), .Pointer = &UMetaHumanIdentity::execCanAddPoseOfClass },
		{ .NameUTF8 = UTF8TEXT("CreateDNAForIdentity"), .Pointer = &UMetaHumanIdentity::execCreateDNAForIdentity },
		{ .NameUTF8 = UTF8TEXT("DiagnosticsIndicatesProcessingIssue"), .Pointer = &UMetaHumanIdentity::execDiagnosticsIndicatesProcessingIssue },
#if WITH_EDITOR
		{ .NameUTF8 = UTF8TEXT("ExportDNADataToFiles"), .Pointer = &UMetaHumanIdentity::execExportDNADataToFiles },
#endif // WITH_EDITOR
		{ .NameUTF8 = UTF8TEXT("FindPartOfClass"), .Pointer = &UMetaHumanIdentity::execFindPartOfClass },
		{ .NameUTF8 = UTF8TEXT("GetOrCreatePartOfClass"), .Pointer = &UMetaHumanIdentity::execGetOrCreatePartOfClass },
		{ .NameUTF8 = UTF8TEXT("HandleError"), .Pointer = &UMetaHumanIdentity::execHandleError },
#if WITH_EDITOR
		{ .NameUTF8 = UTF8TEXT("ImportDNAFile"), .Pointer = &UMetaHumanIdentity::execImportDNAFile },
#endif // WITH_EDITOR
		{ .NameUTF8 = UTF8TEXT("IsAutoRiggingInProgress"), .Pointer = &UMetaHumanIdentity::execIsAutoRiggingInProgress },
		{ .NameUTF8 = UTF8TEXT("IsFrameTrackingPipelineProcessing"), .Pointer = &UMetaHumanIdentity::execIsFrameTrackingPipelineProcessing },
		{ .NameUTF8 = UTF8TEXT("IsLoggedInToService"), .Pointer = &UMetaHumanIdentity::execIsLoggedInToService },
		{ .NameUTF8 = UTF8TEXT("LogInToAutoRigService"), .Pointer = &UMetaHumanIdentity::execLogInToAutoRigService },
		{ .NameUTF8 = UTF8TEXT("SetBlockingProcessing"), .Pointer = &UMetaHumanIdentity::execSetBlockingProcessing },
		{ .NameUTF8 = UTF8TEXT("StartFrameTrackingPipeline"), .Pointer = &UMetaHumanIdentity::execStartFrameTrackingPipeline },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentity_CanAddPartOfClass, "CanAddPartOfClass" }, // 3415082802
		{ &Z_Construct_UFunction_UMetaHumanIdentity_CanAddPoseOfClass, "CanAddPoseOfClass" }, // 2405519868
		{ &Z_Construct_UFunction_UMetaHumanIdentity_CreateDNAForIdentity, "CreateDNAForIdentity" }, // 2412168503
		{ &Z_Construct_UFunction_UMetaHumanIdentity_DiagnosticsIndicatesProcessingIssue, "DiagnosticsIndicatesProcessingIssue" }, // 3449723517
#if WITH_EDITOR
		{ &Z_Construct_UFunction_UMetaHumanIdentity_ExportDNADataToFiles, "ExportDNADataToFiles" }, // 2114546407
#endif // WITH_EDITOR
		{ &Z_Construct_UFunction_UMetaHumanIdentity_FindPartOfClass, "FindPartOfClass" }, // 2165490827
		{ &Z_Construct_UFunction_UMetaHumanIdentity_GetOrCreatePartOfClass, "GetOrCreatePartOfClass" }, // 1954318603
		{ &Z_Construct_UFunction_UMetaHumanIdentity_HandleError, "HandleError" }, // 3957603438
#if WITH_EDITOR
		{ &Z_Construct_UFunction_UMetaHumanIdentity_ImportDNAFile, "ImportDNAFile" }, // 3741612207
#endif // WITH_EDITOR
		{ &Z_Construct_UFunction_UMetaHumanIdentity_IsAutoRiggingInProgress, "IsAutoRiggingInProgress" }, // 1655279224
		{ &Z_Construct_UFunction_UMetaHumanIdentity_IsFrameTrackingPipelineProcessing, "IsFrameTrackingPipelineProcessing" }, // 2168101461
		{ &Z_Construct_UFunction_UMetaHumanIdentity_IsLoggedInToService, "IsLoggedInToService" }, // 1395517498
		{ &Z_Construct_UFunction_UMetaHumanIdentity_LogInToAutoRigService, "LogInToAutoRigService" }, // 3739642932
		{ &Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature, "OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature" }, // 4056602173
		{ &Z_Construct_UFunction_UMetaHumanIdentity_SetBlockingProcessing, "SetBlockingProcessing" }, // 2312029521
		{ &Z_Construct_UFunction_UMetaHumanIdentity_StartFrameTrackingPipeline, "StartFrameTrackingPipeline" }, // 1173156835
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentity>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentity_Statics

// ********** Begin Class UMetaHumanIdentity Property Definitions **********************************
const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_OnAutoRigServiceFinishedDynamicDelegate = { "OnAutoRigServiceFinishedDynamicDelegate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentity, OnAutoRigServiceFinishedDynamicDelegate), Z_Construct_UDelegateFunction_UMetaHumanIdentity_OnAutoRigServiceFinishedDynamicDelegate__DelegateSignature, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OnAutoRigServiceFinishedDynamicDelegate_MetaData), NewProp_OnAutoRigServiceFinishedDynamicDelegate_MetaData) }; // 4056602173
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_Parts_Inner = { "Parts", nullptr, (EPropertyFlags)0x0104000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_Parts = { "Parts", nullptr, (EPropertyFlags)0x0114000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentity, Parts), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Parts_MetaData), NewProp_Parts_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_ThumbnailInfo = { "ThumbnailInfo", nullptr, (EPropertyFlags)0x01160400000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentity, ThumbnailInfo), Z_Construct_UClass_UThumbnailInfo_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ThumbnailInfo_MetaData), NewProp_ThumbnailInfo_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_ViewportSettings = { "ViewportSettings", nullptr, (EPropertyFlags)0x011600000008000c, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentity, ViewportSettings), Z_Construct_UClass_UMetaHumanIdentityViewportSettings_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ViewportSettings_MetaData), NewProp_ViewportSettings_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_InvalidationState_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_InvalidationState = { "InvalidationState", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentity, InvalidationState), Z_Construct_UEnum_MetaHumanIdentity_EIdentityInvalidationState, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InvalidationState_MetaData), NewProp_InvalidationState_MetaData) }; // 466369508
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentity_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_OnAutoRigServiceFinishedDynamicDelegate,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_Parts_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_Parts,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_ThumbnailInfo,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_ViewportSettings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_InvalidationState_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentity_Statics::NewProp_InvalidationState,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentity_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentity Property Definitions ************************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentity_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentity_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentity_Statics::ClassParams = {
	&UMetaHumanIdentity::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanIdentity_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentity_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentity_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentity_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentity::StaticRegisterNativesUMetaHumanIdentity()
{
	UClass* Class = UMetaHumanIdentity::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentity_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentity()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentity.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentity.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentity_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentity.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentity);
UMetaHumanIdentity::~UMetaHumanIdentity() {}
// ********** End Class UMetaHumanIdentity *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EIdentityInvalidationState_StaticEnum, TEXT("EIdentityInvalidationState"), &Z_Registration_Info_UEnum_EIdentityInvalidationState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 466369508U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityThumbnailInfo, UMetaHumanIdentityThumbnailInfo::StaticClass, TEXT("UMetaHumanIdentityThumbnailInfo"), &Z_Registration_Info_UClass_UMetaHumanIdentityThumbnailInfo, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityThumbnailInfo), 1029649694U) },
		{ Z_Construct_UClass_UMetaHumanIdentity, UMetaHumanIdentity::StaticClass, TEXT("UMetaHumanIdentity"), &Z_Registration_Info_UClass_UMetaHumanIdentity, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentity), 3812099137U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_1720551317{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentity_h__Script_MetaHumanIdentity_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
