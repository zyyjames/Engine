// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityParts.h"
#include "Serialization/ArchiveUObjectFromStructuredArchive.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityParts() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FTransform();
COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
GEOMETRYFRAMEWORK_API UClass* Z_Construct_UClass_UDynamicMeshComponent();
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode();
METAHUMANFACEFITTINGSOLVER_API UClass* Z_Construct_UClass_UMetaHumanFaceFittingSolver_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityBody();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityBody_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityFace();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityFace_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityHands();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityHands_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityOutfit();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityOutfit_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPart();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityProp();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanIdentityProp_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanTemplateMesh();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanTemplateMesh_NoRegister();
METAHUMANIDENTITY_API UClass* Z_Construct_UClass_UMetaHumanTemplateMeshComponent_NoRegister();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EConformType();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType();
METAHUMANIDENTITY_API UEnum* Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility();
UPackage* Z_Construct_UPackage__Script_MetaHumanIdentity();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum ETargetTemplateCompatibility **********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETargetTemplateCompatibility;
static UEnum* ETargetTemplateCompatibility_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_ETargetTemplateCompatibility.OuterSingleton)
	{
		Z_Registration_Info_UEnum_ETargetTemplateCompatibility.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("ETargetTemplateCompatibility"));
	}
	return Z_Registration_Info_UEnum_ETargetTemplateCompatibility.OuterSingleton;
}
template<> METAHUMANIDENTITY_NON_ATTRIBUTED_API UEnum* StaticEnum<ETargetTemplateCompatibility>()
{
	return ETargetTemplateCompatibility_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Count.Comment", "// Status for all errors with the archetype, should never occur\n" },
		{ "Count.Hidden", "" },
		{ "Count.Name", "ETargetTemplateCompatibility::Count" },
		{ "Count.ToolTip", "Status for all errors with the archetype, should never occur" },
		{ "InvalidArchetype.Name", "ETargetTemplateCompatibility::InvalidArchetype" },
		{ "InvalidInputMesh.Name", "ETargetTemplateCompatibility::InvalidInputMesh" },
		{ "MismatchNumVertices.Name", "ETargetTemplateCompatibility::MismatchNumVertices" },
		{ "MismatchStartImportedVertex.Name", "ETargetTemplateCompatibility::MismatchStartImportedVertex" },
		{ "MissingImportModel.Comment", "// Input mesh is null or of wrong type\n" },
		{ "MissingImportModel.Name", "ETargetTemplateCompatibility::MissingImportModel" },
		{ "MissingImportModel.ToolTip", "Input mesh is null or of wrong type" },
		{ "MissingLOD.Comment", "// Input mesh does not contain import data\n" },
		{ "MissingLOD.Name", "ETargetTemplateCompatibility::MissingLOD" },
		{ "MissingLOD.ToolTip", "Input mesh does not contain import data" },
		{ "MissingMeshInfo.Name", "ETargetTemplateCompatibility::MissingMeshInfo" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "Valid.Name", "ETargetTemplateCompatibility::Valid" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "ETargetTemplateCompatibility::Valid", (int64)ETargetTemplateCompatibility::Valid },
		{ "ETargetTemplateCompatibility::InvalidInputMesh", (int64)ETargetTemplateCompatibility::InvalidInputMesh },
		{ "ETargetTemplateCompatibility::MissingImportModel", (int64)ETargetTemplateCompatibility::MissingImportModel },
		{ "ETargetTemplateCompatibility::MissingLOD", (int64)ETargetTemplateCompatibility::MissingLOD },
		{ "ETargetTemplateCompatibility::MissingMeshInfo", (int64)ETargetTemplateCompatibility::MissingMeshInfo },
		{ "ETargetTemplateCompatibility::MismatchNumVertices", (int64)ETargetTemplateCompatibility::MismatchNumVertices },
		{ "ETargetTemplateCompatibility::MismatchStartImportedVertex", (int64)ETargetTemplateCompatibility::MismatchStartImportedVertex },
		{ "ETargetTemplateCompatibility::InvalidArchetype", (int64)ETargetTemplateCompatibility::InvalidArchetype },
		{ "ETargetTemplateCompatibility::Count", (int64)ETargetTemplateCompatibility::Count },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	"ETargetTemplateCompatibility",
	"ETargetTemplateCompatibility",
	Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility()
{
	if (!Z_Registration_Info_UEnum_ETargetTemplateCompatibility.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETargetTemplateCompatibility.InnerSingleton, Z_Construct_UEnum_MetaHumanIdentity_ETargetTemplateCompatibility_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_ETargetTemplateCompatibility.InnerSingleton;
}
// ********** End Enum ETargetTemplateCompatibility ************************************************

// ********** Begin Class UMetaHumanIdentityPart Function DiagnosticsIndicatesProcessingIssue ******
struct Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics
{
	struct MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms
	{
		FText OutDiagnosticsWarningMessage;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Diagnostics" },
		{ "Comment", "/** Returns true if diagnostics indicates an issue processing this part, and also passes back a warning message if a diagnostic issue has been found */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Returns true if diagnostics indicates an issue processing this part, and also passes back a warning message if a diagnostic issue has been found" },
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
const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage = { "OutDiagnosticsWarningMessage", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms, OutDiagnosticsWarningMessage), METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms), &Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_OutDiagnosticsWarningMessage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers) < 2048);
// ********** End Function DiagnosticsIndicatesProcessingIssue Property Definitions ****************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPart, nullptr, "DiagnosticsIndicatesProcessingIssue", 	Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::MetaHumanIdentityPart_eventDiagnosticsIndicatesProcessingIssue_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPart::execDiagnosticsIndicatesProcessingIssue)
{
	P_GET_PROPERTY_REF(FTextProperty,Z_Param_Out_OutDiagnosticsWarningMessage);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->DiagnosticsIndicatesProcessingIssue(Z_Param_Out_OutDiagnosticsWarningMessage);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPart Function DiagnosticsIndicatesProcessingIssue ********

// ********** Begin Class UMetaHumanIdentityPart Function Initialize *******************************
struct Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Parts" },
		{ "Comment", "/** Perform any initialization required after the Part is created */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Perform any initialization required after the Part is created" },
	};
#endif // WITH_METADATA

// ********** Begin Function Initialize constinit property declarations ****************************
// ********** End Function Initialize constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityPart, nullptr, "Initialize", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityPart::execInitialize)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->Initialize();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityPart Function Initialize *********************************

// ********** Begin Class UMetaHumanIdentityPart ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityPart;
UClass* UMetaHumanIdentityPart::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityPart;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPart.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityPart"),
			Z_Registration_Info_UClass_UMetaHumanIdentityPart.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityPart,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityPart.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPart_NoRegister()
{
	return UMetaHumanIdentityPart::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityPart_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * The base class for any Part that can be added to a MetaHumanIdentity\n */" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The base class for any Part that can be added to a MetaHumanIdentity" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityPart constinit property declarations *******************
// ********** End Class UMetaHumanIdentityPart constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("DiagnosticsIndicatesProcessingIssue"), .Pointer = &UMetaHumanIdentityPart::execDiagnosticsIndicatesProcessingIssue },
		{ .NameUTF8 = UTF8TEXT("Initialize"), .Pointer = &UMetaHumanIdentityPart::execInitialize },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentityPart_DiagnosticsIndicatesProcessingIssue, "DiagnosticsIndicatesProcessingIssue" }, // 2058111625
		{ &Z_Construct_UFunction_UMetaHumanIdentityPart_Initialize, "Initialize" }, // 2269032030
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityPart>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityPart_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityPart_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPart_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityPart_Statics::ClassParams = {
	&UMetaHumanIdentityPart::StaticClass,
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
	0x000800A1u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityPart_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityPart_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityPart::StaticRegisterNativesUMetaHumanIdentityPart()
{
	UClass* Class = UMetaHumanIdentityPart::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentityPart_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentityPart()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityPart.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityPart.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityPart_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityPart.OuterSingleton;
}
UMetaHumanIdentityPart::UMetaHumanIdentityPart(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityPart);
UMetaHumanIdentityPart::~UMetaHumanIdentityPart() {}
// ********** End Class UMetaHumanIdentityPart *****************************************************

// ********** Begin Enum EConformType **************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EConformType;
static UEnum* EConformType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EConformType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EConformType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanIdentity_EConformType, (UObject*)Z_Construct_UPackage__Script_MetaHumanIdentity(), TEXT("EConformType"));
	}
	return Z_Registration_Info_UEnum_EConformType.OuterSingleton;
}
template<> METAHUMANIDENTITY_NON_ATTRIBUTED_API UEnum* StaticEnum<EConformType>()
{
	return EConformType_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "Copy.Comment", "/**\n\x09 * Copy the data from the Neutral Pose face mesh to the Template Mesh.\n\x09 * Assumes the target mesh is already conformed and in the correct topology\n\x09 * expected by the Mesh To MetaHuman service \n\x09 */" },
		{ "Copy.Name", "EConformType::Copy" },
		{ "Copy.ToolTip", "Copy the data from the Neutral Pose face mesh to the Template Mesh.\nAssumes the target mesh is already conformed and in the correct topology\nexpected by the Mesh To MetaHuman service" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "Solve.Comment", "/** Use the Face Fitting conformer, i.e. FitIdentity */" },
		{ "Solve.Name", "EConformType::Solve" },
		{ "Solve.ToolTip", "Use the Face Fitting conformer, i.e. FitIdentity" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EConformType::Solve", (int64)EConformType::Solve },
		{ "EConformType::Copy", (int64)EConformType::Copy },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
	nullptr,
	"EConformType",
	"EConformType",
	Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanIdentity_EConformType()
{
	if (!Z_Registration_Info_UEnum_EConformType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EConformType.InnerSingleton, Z_Construct_UEnum_MetaHumanIdentity_EConformType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EConformType.InnerSingleton;
}
// ********** End Enum EConformType ****************************************************************

// ********** Begin Class UMetaHumanIdentityFace Function AddPoseOfType ****************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics
{
	struct MetaHumanIdentityFace_eventAddPoseOfType_Parms
	{
		EIdentityPoseType InPoseType;
		UMetaHumanIdentityPose* InPose;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Poses" },
		{ "Comment", "/** Adds the given pose to this face. Does nothing if a pose of the same type already exists */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Adds the given pose to this face. Does nothing if a pose of the same type already exists" },
	};
#endif // WITH_METADATA

// ********** Begin Function AddPoseOfType constinit property declarations *************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPose;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function AddPoseOfType constinit property declarations ***************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function AddPoseOfType Property Definitions ************************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventAddPoseOfType_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPose = { "InPose", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventAddPoseOfType_Parms, InPose), Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::NewProp_InPose,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::PropPointers) < 2048);
// ********** End Function AddPoseOfType Property Definitions **************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "AddPoseOfType", 	Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::MetaHumanIdentityFace_eventAddPoseOfType_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::MetaHumanIdentityFace_eventAddPoseOfType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execAddPoseOfType)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_GET_OBJECT(UMetaHumanIdentityPose,Z_Param_InPose);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->AddPoseOfType(EIdentityPoseType(Z_Param_InPoseType),Z_Param_InPose);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function AddPoseOfType ******************************

// ********** Begin Class UMetaHumanIdentityFace Function Conform **********************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics
{
	struct MetaHumanIdentityFace_eventConform_Parms
	{
		EConformType InConformType;
		EIdentityErrorCode ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Solve" },
		{ "Comment", "/** MetaHuman Identity solve */" },
		{ "CPP_Default_InConformType", "Solve" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "MetaHuman Identity solve" },
	};
#endif // WITH_METADATA

// ********** Begin Function Conform constinit property declarations *******************************
	static const UECodeGen_Private::FIntPropertyParams NewProp_InConformType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InConformType;
	static const UECodeGen_Private::FBytePropertyParams NewProp_ReturnValue_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function Conform constinit property declarations *********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function Conform Property Definitions ******************************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_InConformType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_InConformType = { "InConformType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventConform_Parms, InConformType), Z_Construct_UEnum_MetaHumanIdentity_EConformType, METADATA_PARAMS(0, nullptr) }; // 1542583681
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_ReturnValue_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventConform_Parms, ReturnValue), Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode, METADATA_PARAMS(0, nullptr) }; // 1667582168
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_InConformType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_InConformType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_ReturnValue_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::PropPointers) < 2048);
// ********** End Function Conform Property Definitions ********************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "Conform", 	Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::MetaHumanIdentityFace_eventConform_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::MetaHumanIdentityFace_eventConform_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_Conform()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_Conform_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execConform)
{
	P_GET_ENUM(EConformType,Z_Param_InConformType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(EIdentityErrorCode*)Z_Param__Result=P_THIS->Conform(EConformType(Z_Param_InConformType));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function Conform ************************************

// ********** Begin Class UMetaHumanIdentityFace Function ExportTemplateMesh ***********************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics
{
	struct MetaHumanIdentityFace_eventExportTemplateMesh_Parms
	{
		FString InPath;
		FString InAssetName;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Export" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPath_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InAssetName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function ExportTemplateMesh constinit property declarations ********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InPath;
	static const UECodeGen_Private::FStrPropertyParams NewProp_InAssetName;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ExportTemplateMesh constinit property declarations **********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ExportTemplateMesh Property Definitions *******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::NewProp_InPath = { "InPath", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventExportTemplateMesh_Parms, InPath), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPath_MetaData), NewProp_InPath_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::NewProp_InAssetName = { "InAssetName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventExportTemplateMesh_Parms, InAssetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InAssetName_MetaData), NewProp_InAssetName_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::NewProp_InPath,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::NewProp_InAssetName,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::PropPointers) < 2048);
// ********** End Function ExportTemplateMesh Property Definitions *********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "ExportTemplateMesh", 	Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::MetaHumanIdentityFace_eventExportTemplateMesh_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::MetaHumanIdentityFace_eventExportTemplateMesh_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execExportTemplateMesh)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InPath);
	P_GET_PROPERTY(FStrProperty,Z_Param_InAssetName);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ExportTemplateMesh(Z_Param_InPath,Z_Param_InAssetName);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function ExportTemplateMesh *************************

// ********** Begin Class UMetaHumanIdentityFace Function FindPoseByType ***************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics
{
	struct MetaHumanIdentityFace_eventFindPoseByType_Parms
	{
		EIdentityPoseType InPoseType;
		UMetaHumanIdentityPose* ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Poses" },
		{ "Comment", "/** Finds a Pose of given type. Returns nullptr if one is not found. */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Finds a Pose of given type. Returns nullptr if one is not found." },
	};
#endif // WITH_METADATA

// ********** Begin Function FindPoseByType constinit property declarations ************************
	static const UECodeGen_Private::FBytePropertyParams NewProp_InPoseType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_InPoseType;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function FindPoseByType constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function FindPoseByType Property Definitions ***********************************
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_InPoseType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_InPoseType = { "InPoseType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventFindPoseByType_Parms, InPoseType), Z_Construct_UEnum_MetaHumanIdentity_EIdentityPoseType, METADATA_PARAMS(0, nullptr) }; // 2692847352
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventFindPoseByType_Parms, ReturnValue), Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_InPoseType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_InPoseType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::PropPointers) < 2048);
// ********** End Function FindPoseByType Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "FindPoseByType", 	Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::MetaHumanIdentityFace_eventFindPoseByType_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::MetaHumanIdentityFace_eventFindPoseByType_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execFindPoseByType)
{
	P_GET_ENUM(EIdentityPoseType,Z_Param_InPoseType);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(UMetaHumanIdentityPose**)Z_Param__Result=P_THIS->FindPoseByType(EIdentityPoseType(Z_Param_InPoseType));
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function FindPoseByType *****************************

// ********** Begin Class UMetaHumanIdentityFace Function GetPoses *********************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics
{
	struct MetaHumanIdentityFace_eventGetPoses_Parms
	{
		TArray<UMetaHumanIdentityPose*> ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Poses" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetPoses constinit property declarations ******************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetPoses constinit property declarations ********************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetPoses Property Definitions *****************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000008000582, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventGetPoses_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnValue_MetaData), NewProp_ReturnValue_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::NewProp_ReturnValue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::PropPointers) < 2048);
// ********** End Function GetPoses Property Definitions *******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "GetPoses", 	Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::MetaHumanIdentityFace_eventGetPoses_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::MetaHumanIdentityFace_eventGetPoses_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execGetPoses)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(TArray<UMetaHumanIdentityPose*>*)Z_Param__Result=P_THIS->GetPoses();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function GetPoses ***********************************

// ********** Begin Class UMetaHumanIdentityFace Function HasDNABuffer *****************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics
{
	struct MetaHumanIdentityFace_eventHasDNABuffer_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Data" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasDNABuffer constinit property declarations **************************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasDNABuffer constinit property declarations ****************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasDNABuffer Property Definitions *************************************
void Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityFace_eventHasDNABuffer_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityFace_eventHasDNABuffer_Parms), &Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::PropPointers) < 2048);
// ********** End Function HasDNABuffer Property Definitions ***************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "HasDNABuffer", 	Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::MetaHumanIdentityFace_eventHasDNABuffer_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::MetaHumanIdentityFace_eventHasDNABuffer_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execHasDNABuffer)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasDNABuffer();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function HasDNABuffer *******************************

// ********** Begin Class UMetaHumanIdentityFace Function HasPredictiveSolvers *********************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics
{
	struct MetaHumanIdentityFace_eventHasPredictiveSolvers_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Data" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function HasPredictiveSolvers constinit property declarations ******************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function HasPredictiveSolvers constinit property declarations ********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function HasPredictiveSolvers Property Definitions *****************************
void Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityFace_eventHasPredictiveSolvers_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityFace_eventHasPredictiveSolvers_Parms), &Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::PropPointers) < 2048);
// ********** End Function HasPredictiveSolvers Property Definitions *******************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "HasPredictiveSolvers", 	Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::MetaHumanIdentityFace_eventHasPredictiveSolvers_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::MetaHumanIdentityFace_eventHasPredictiveSolvers_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execHasPredictiveSolvers)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->HasPredictiveSolvers();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function HasPredictiveSolvers ***********************

// ********** Begin Class UMetaHumanIdentityFace Function IsConformalRigValid **********************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics
{
	struct MetaHumanIdentityFace_eventIsConformalRigValid_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Rig" },
		{ "Comment", "/** Returns true if the conformal rig component is valid and points to a valid skeletal mesh */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Returns true if the conformal rig component is valid and points to a valid skeletal mesh" },
	};
#endif // WITH_METADATA

// ********** Begin Function IsConformalRigValid constinit property declarations *******************
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function IsConformalRigValid constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function IsConformalRigValid Property Definitions ******************************
void Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityFace_eventIsConformalRigValid_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityFace_eventIsConformalRigValid_Parms), &Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::PropPointers) < 2048);
// ********** End Function IsConformalRigValid Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "IsConformalRigValid", 	Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::MetaHumanIdentityFace_eventIsConformalRigValid_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::MetaHumanIdentityFace_eventIsConformalRigValid_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execIsConformalRigValid)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->IsConformalRigValid();
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function IsConformalRigValid ************************

// ********** Begin Class UMetaHumanIdentityFace Function RemovePose *******************************
struct Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics
{
	struct MetaHumanIdentityFace_eventRemovePose_Parms
	{
		UMetaHumanIdentityPose* InPose;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Poses" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RemovePose constinit property declarations ****************************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_InPose;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RemovePose constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RemovePose Property Definitions ***************************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_InPose = { "InPose", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(MetaHumanIdentityFace_eventRemovePose_Parms, InPose), Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
void Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityFace_eventRemovePose_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityFace_eventRemovePose_Parms), &Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_InPose,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::PropPointers) < 2048);
// ********** End Function RemovePose Property Definitions *****************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "RemovePose", 	Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::MetaHumanIdentityFace_eventRemovePose_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::MetaHumanIdentityFace_eventRemovePose_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execRemovePose)
{
	P_GET_OBJECT(UMetaHumanIdentityPose,Z_Param_InPose);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->RemovePose(Z_Param_InPose);
	P_NATIVE_END;
}
// ********** End Class UMetaHumanIdentityFace Function RemovePose *********************************

// ********** Begin Class UMetaHumanIdentityFace Function RunPredictiveSolverTraining **************
#if WITH_EDITOR
struct Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics
{
	struct MetaHumanIdentityFace_eventRunPredictiveSolverTraining_Parms
	{
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "MetaHuman|Face" },
		{ "Comment", "/**\n\x09 * Runs predictive solvers training externally (through python script or UE editor).\n\x09 * Returns true if the process was successful, false otherwise.\n\x09 */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Runs predictive solvers training externally (through python script or UE editor).\nReturns true if the process was successful, false otherwise." },
	};
#endif // WITH_METADATA

// ********** Begin Function RunPredictiveSolverTraining constinit property declarations ***********
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function RunPredictiveSolverTraining constinit property declarations *************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function RunPredictiveSolverTraining Property Definitions **********************
void Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((MetaHumanIdentityFace_eventRunPredictiveSolverTraining_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(MetaHumanIdentityFace_eventRunPredictiveSolverTraining_Parms), &Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::PropPointers) < 2048);
// ********** End Function RunPredictiveSolverTraining Property Definitions ************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UMetaHumanIdentityFace, nullptr, "RunPredictiveSolverTraining", 	Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::MetaHumanIdentityFace_eventRunPredictiveSolverTraining_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x24020403, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::Function_MetaDataParams), Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::MetaHumanIdentityFace_eventRunPredictiveSolverTraining_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UMetaHumanIdentityFace::execRunPredictiveSolverTraining)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->RunPredictiveSolverTraining();
	P_NATIVE_END;
}
#endif // WITH_EDITOR
// ********** End Class UMetaHumanIdentityFace Function RunPredictiveSolverTraining ****************

// ********** Begin Class UMetaHumanIdentityFace ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityFace;
UClass* UMetaHumanIdentityFace::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityFace;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFace.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityFace"),
			Z_Registration_Info_UClass_UMetaHumanIdentityFace.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityFace,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityFace.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFace_NoRegister()
{
	return UMetaHumanIdentityFace::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityFace_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Preview" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefaultSolver_MetaData[] = {
		{ "Category", "Solver" },
		{ "Comment", "/** The default solver */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The default solver" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemplateMeshComponent_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** The template mesh component for the face. Manages the meshes that represent each pose as well as eyes and teeth */" },
		{ "DisplayName", "Template Mesh" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The template mesh component for the face. Manages the meshes that represent each pose as well as eyes and teeth" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RigComponent_MetaData[] = {
		{ "Category", "Preview" },
		{ "Comment", "/** The result of the auto-rigging process. This is the conformal mesh with a proper rig able to control the face */" },
		{ "DisplayName", "Skeletal Mesh" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The result of the auto-rigging process. This is the conformal mesh with a proper rig able to control the face" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsConformed_MetaData[] = {
		{ "Category", "Output" },
		{ "Comment", "/** True if this face was conformed at least once */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "True if this face was conformed at least once" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bIsAutoRigged_MetaData[] = {
		{ "Category", "Output" },
		{ "Comment", "/** True if this face has autorigged DNA applied either through AutoRig Service or if it was imported manually through Import functionality */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "True if this face has autorigged DNA applied either through AutoRig Service or if it was imported manually through Import functionality" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bHasFittedEyes_MetaData[] = {
		{ "Category", "Output" },
		{ "Comment", "/** True if data-driven eyes was used during mesh conformation */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "True if data-driven eyes was used during mesh conformation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DNAToScanTransform_MetaData[] = {
		{ "Comment", "/** Holds the DNAToScan transform as returned from the autorigging service */" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "The new autorigging service doesn't provide DNAToScan transform matrix" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Holds the DNAToScan transform as returned from the autorigging service" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShouldUpdateRigComponent_MetaData[] = {
		{ "Category", "DNA" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DNAPivot_MetaData[] = {
		{ "Comment", "/** Holds the DNA Pivot as returned from the autorigging service */" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "The new autorigging service doesn't provide DNA Pivot" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Holds the DNA Pivot as returned from the autorigging service" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DNAScale_MetaData[] = {
		{ "Comment", "/** Holds the DNA Scale as returned from the autorigging service */" },
		{ "DeprecatedProperty", "" },
		{ "DeprecationMessage", "The new autorigging service doesn't provide DNATo Scale" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Holds the DNA Scale as returned from the autorigging service" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bSkipDiagnostics_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "Comment", "/* Flag indicating whether processing diagnostics should be calculated during identity creation */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Flag indicating whether processing diagnostics should be calculated during identity creation" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaximumScaleDifferenceFromAverage_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "200.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The maximum percentage difference an autorigged face result is allowed to differ from an average MetaHuman. Above this value a diagnostic warning will be flagged. */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The maximum percentage difference an autorigged face result is allowed to differ from an average MetaHuman. Above this value a diagnostic warning will be flagged." },
		{ "UIMin", "0.000000" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumDepthMapFaceCoverage_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "100.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The minimum percentage of the face region which should have valid depth-map pixels. Below this value a diagnostic warning will be flagged. */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The minimum percentage of the face region which should have valid depth-map pixels. Below this value a diagnostic warning will be flagged." },
		{ "UIMax", "100.000000" },
		{ "UIMin", "0.000000" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MinimumDepthMapFaceWidth_MetaData[] = {
		{ "Category", "Processing Diagnostics" },
		{ "ClampMax", "10000.000000" },
		{ "ClampMin", "0.000000" },
		{ "Comment", "/* The minimum required width of the face region on the depth-map in pixels. Below this value a diagnostic warning will be flagged. */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "The minimum required width of the face region on the depth-map in pixels. Below this value a diagnostic warning will be flagged." },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawDNABuffer_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawDeltaDNABuffer_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_RawCombinedDNABuffer_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DNABuffer_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PCARig_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BrowsBuffer_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PredictiveSolvers_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PredictiveWithoutTeethSolver_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Poses_MetaData[] = {
		{ "Category", "Poses" },
		{ "Comment", "/** An array of poses that will be used to fit the conformal mesh to the input data. See UMetaHumanIdentityPose */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "An array of poses that will be used to fit the conformal mesh to the input data. See UMetaHumanIdentityPose" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConformalMeshComponent_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConformalVertsLeftEyeRigSpace_MetaData[] = {
		{ "Comment", "/** Stored conformed left eye mesh vertices in rig coordinate space */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Stored conformed left eye mesh vertices in rig coordinate space" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ConformalVertsRightEyeRigSpace_MetaData[] = {
		{ "Comment", "/** Stored conformed right eye mesh vertices in rig coordinate space */" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "Stored conformed right eye mesh vertices in rig coordinate space" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityFace constinit property declarations *******************
	static const UECodeGen_Private::FObjectPropertyParams NewProp_DefaultSolver;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_TemplateMeshComponent;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_RigComponent;
	static void NewProp_bIsConformed_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsConformed;
	static void NewProp_bIsAutoRigged_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsAutoRigged;
	static void NewProp_bHasFittedEyes_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bHasFittedEyes;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DNAToScanTransform;
	static void NewProp_bShouldUpdateRigComponent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShouldUpdateRigComponent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DNAPivot;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_DNAScale;
	static void NewProp_bSkipDiagnostics_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bSkipDiagnostics;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MaximumScaleDifferenceFromAverage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinimumDepthMapFaceCoverage;
	static const UECodeGen_Private::FFloatPropertyParams NewProp_MinimumDepthMapFaceWidth;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RawDNABuffer_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawDNABuffer;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RawDeltaDNABuffer_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawDeltaDNABuffer;
	static const UECodeGen_Private::FBytePropertyParams NewProp_RawCombinedDNABuffer_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_RawCombinedDNABuffer;
	static const UECodeGen_Private::FBytePropertyParams NewProp_DNABuffer_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DNABuffer;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PCARig_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PCARig;
	static const UECodeGen_Private::FBytePropertyParams NewProp_BrowsBuffer_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_BrowsBuffer;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PredictiveSolvers_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PredictiveSolvers;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PredictiveWithoutTeethSolver_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_PredictiveWithoutTeethSolver;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_Poses_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_Poses;
	static const UECodeGen_Private::FObjectPropertyParams NewProp_ConformalMeshComponent;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ConformalVertsLeftEyeRigSpace_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ConformalVertsLeftEyeRigSpace;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ConformalVertsRightEyeRigSpace_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ConformalVertsRightEyeRigSpace;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityFace constinit property declarations *********************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("AddPoseOfType"), .Pointer = &UMetaHumanIdentityFace::execAddPoseOfType },
		{ .NameUTF8 = UTF8TEXT("Conform"), .Pointer = &UMetaHumanIdentityFace::execConform },
		{ .NameUTF8 = UTF8TEXT("ExportTemplateMesh"), .Pointer = &UMetaHumanIdentityFace::execExportTemplateMesh },
		{ .NameUTF8 = UTF8TEXT("FindPoseByType"), .Pointer = &UMetaHumanIdentityFace::execFindPoseByType },
		{ .NameUTF8 = UTF8TEXT("GetPoses"), .Pointer = &UMetaHumanIdentityFace::execGetPoses },
		{ .NameUTF8 = UTF8TEXT("HasDNABuffer"), .Pointer = &UMetaHumanIdentityFace::execHasDNABuffer },
		{ .NameUTF8 = UTF8TEXT("HasPredictiveSolvers"), .Pointer = &UMetaHumanIdentityFace::execHasPredictiveSolvers },
		{ .NameUTF8 = UTF8TEXT("IsConformalRigValid"), .Pointer = &UMetaHumanIdentityFace::execIsConformalRigValid },
		{ .NameUTF8 = UTF8TEXT("RemovePose"), .Pointer = &UMetaHumanIdentityFace::execRemovePose },
#if WITH_EDITOR
		{ .NameUTF8 = UTF8TEXT("RunPredictiveSolverTraining"), .Pointer = &UMetaHumanIdentityFace::execRunPredictiveSolverTraining },
#endif // WITH_EDITOR
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_AddPoseOfType, "AddPoseOfType" }, // 2813889872
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_Conform, "Conform" }, // 1009824295
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_ExportTemplateMesh, "ExportTemplateMesh" }, // 325016851
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_FindPoseByType, "FindPoseByType" }, // 3567017785
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_GetPoses, "GetPoses" }, // 3931074596
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_HasDNABuffer, "HasDNABuffer" }, // 2545701680
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_HasPredictiveSolvers, "HasPredictiveSolvers" }, // 1278039248
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_IsConformalRigValid, "IsConformalRigValid" }, // 1936784323
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_RemovePose, "RemovePose" }, // 3021573725
#if WITH_EDITOR
		{ &Z_Construct_UFunction_UMetaHumanIdentityFace_RunPredictiveSolverTraining, "RunPredictiveSolverTraining" }, // 3672144251
#endif // WITH_EDITOR
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityFace>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityFace_Statics

// ********** Begin Class UMetaHumanIdentityFace Property Definitions ******************************
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DefaultSolver = { "DefaultSolver", nullptr, (EPropertyFlags)0x0114000000000001, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, DefaultSolver), Z_Construct_UClass_UMetaHumanFaceFittingSolver_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefaultSolver_MetaData), NewProp_DefaultSolver_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_TemplateMeshComponent = { "TemplateMeshComponent", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, TemplateMeshComponent), Z_Construct_UClass_UMetaHumanTemplateMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemplateMeshComponent_MetaData), NewProp_TemplateMeshComponent_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RigComponent = { "RigComponent", nullptr, (EPropertyFlags)0x01140000000a0009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, RigComponent), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RigComponent_MetaData), NewProp_RigComponent_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsConformed_SetBit(void* Obj)
{
	((UMetaHumanIdentityFace*)Obj)->bIsConformed = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsConformed = { "bIsConformed", nullptr, (EPropertyFlags)0x0010040000020001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityFace), &Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsConformed_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsConformed_MetaData), NewProp_bIsConformed_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsAutoRigged_SetBit(void* Obj)
{
	((UMetaHumanIdentityFace*)Obj)->bIsAutoRigged = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsAutoRigged = { "bIsAutoRigged", nullptr, (EPropertyFlags)0x0010040400020001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityFace), &Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsAutoRigged_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bIsAutoRigged_MetaData), NewProp_bIsAutoRigged_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bHasFittedEyes_SetBit(void* Obj)
{
	((UMetaHumanIdentityFace*)Obj)->bHasFittedEyes = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bHasFittedEyes = { "bHasFittedEyes", nullptr, (EPropertyFlags)0x0010040000020001, UECodeGen_Private::EPropertyGenFlags::Bool , RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(uint8), sizeof(UMetaHumanIdentityFace), &Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bHasFittedEyes_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bHasFittedEyes_MetaData), NewProp_bHasFittedEyes_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAToScanTransform = { "DNAToScanTransform", nullptr, (EPropertyFlags)0x0010000420000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, DNAToScanTransform_DEPRECATED), Z_Construct_UScriptStruct_FTransform, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DNAToScanTransform_MetaData), NewProp_DNAToScanTransform_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bShouldUpdateRigComponent_SetBit(void* Obj)
{
	((UMetaHumanIdentityFace*)Obj)->bShouldUpdateRigComponent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bShouldUpdateRigComponent = { "bShouldUpdateRigComponent", nullptr, (EPropertyFlags)0x0010040400020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanIdentityFace), &Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bShouldUpdateRigComponent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShouldUpdateRigComponent_MetaData), NewProp_bShouldUpdateRigComponent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAPivot = { "DNAPivot", nullptr, (EPropertyFlags)0x0010000420000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, DNAPivot_DEPRECATED), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DNAPivot_MetaData), NewProp_DNAPivot_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAScale = { "DNAScale", nullptr, (EPropertyFlags)0x0010000420000000, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, DNAScale_DEPRECATED), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DNAScale_MetaData), NewProp_DNAScale_MetaData) };
void Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bSkipDiagnostics_SetBit(void* Obj)
{
	((UMetaHumanIdentityFace*)Obj)->bSkipDiagnostics = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bSkipDiagnostics = { "bSkipDiagnostics", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanIdentityFace), &Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bSkipDiagnostics_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bSkipDiagnostics_MetaData), NewProp_bSkipDiagnostics_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MaximumScaleDifferenceFromAverage = { "MaximumScaleDifferenceFromAverage", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, MaximumScaleDifferenceFromAverage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaximumScaleDifferenceFromAverage_MetaData), NewProp_MaximumScaleDifferenceFromAverage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MinimumDepthMapFaceCoverage = { "MinimumDepthMapFaceCoverage", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, MinimumDepthMapFaceCoverage), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumDepthMapFaceCoverage_MetaData), NewProp_MinimumDepthMapFaceCoverage_MetaData) };
const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MinimumDepthMapFaceWidth = { "MinimumDepthMapFaceWidth", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, MinimumDepthMapFaceWidth), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MinimumDepthMapFaceWidth_MetaData), NewProp_MinimumDepthMapFaceWidth_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDNABuffer_Inner = { "RawDNABuffer", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDNABuffer = { "RawDNABuffer", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, RawDNABuffer_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawDNABuffer_MetaData), NewProp_RawDNABuffer_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDeltaDNABuffer_Inner = { "RawDeltaDNABuffer", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDeltaDNABuffer = { "RawDeltaDNABuffer", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, RawDeltaDNABuffer_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawDeltaDNABuffer_MetaData), NewProp_RawDeltaDNABuffer_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawCombinedDNABuffer_Inner = { "RawCombinedDNABuffer", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawCombinedDNABuffer = { "RawCombinedDNABuffer", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, RawCombinedDNABuffer_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_RawCombinedDNABuffer_MetaData), NewProp_RawCombinedDNABuffer_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNABuffer_Inner = { "DNABuffer", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNABuffer = { "DNABuffer", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, DNABuffer_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DNABuffer_MetaData), NewProp_DNABuffer_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PCARig_Inner = { "PCARig", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PCARig = { "PCARig", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, PCARig_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PCARig_MetaData), NewProp_PCARig_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_BrowsBuffer_Inner = { "BrowsBuffer", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_BrowsBuffer = { "BrowsBuffer", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, BrowsBuffer_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BrowsBuffer_MetaData), NewProp_BrowsBuffer_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveSolvers_Inner = { "PredictiveSolvers", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveSolvers = { "PredictiveSolvers", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, PredictiveSolvers_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PredictiveSolvers_MetaData), NewProp_PredictiveSolvers_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveWithoutTeethSolver_Inner = { "PredictiveWithoutTeethSolver", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveWithoutTeethSolver = { "PredictiveWithoutTeethSolver", nullptr, (EPropertyFlags)0x0040000420000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, PredictiveWithoutTeethSolver_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PredictiveWithoutTeethSolver_MetaData), NewProp_PredictiveWithoutTeethSolver_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_Poses_Inner = { "Poses", nullptr, (EPropertyFlags)0x0104000000020000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UClass_UMetaHumanIdentityPose_NoRegister, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_Poses = { "Poses", nullptr, (EPropertyFlags)0x0144000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, Poses), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Poses_MetaData), NewProp_Poses_MetaData) };
const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalMeshComponent = { "ConformalMeshComponent", nullptr, (EPropertyFlags)0x0144000020080008, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, ConformalMeshComponent_DEPRECATED), Z_Construct_UClass_UMetaHumanTemplateMesh_NoRegister, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConformalMeshComponent_MetaData), NewProp_ConformalMeshComponent_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsLeftEyeRigSpace_Inner = { "ConformalVertsLeftEyeRigSpace", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsLeftEyeRigSpace = { "ConformalVertsLeftEyeRigSpace", nullptr, (EPropertyFlags)0x0040000020000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, ConformalVertsLeftEyeRigSpace_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConformalVertsLeftEyeRigSpace_MetaData), NewProp_ConformalVertsLeftEyeRigSpace_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsRightEyeRigSpace_Inner = { "ConformalVertsRightEyeRigSpace", nullptr, (EPropertyFlags)0x0000000020000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsRightEyeRigSpace = { "ConformalVertsRightEyeRigSpace", nullptr, (EPropertyFlags)0x0040000020000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityFace, ConformalVertsRightEyeRigSpace_DEPRECATED), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ConformalVertsRightEyeRigSpace_MetaData), NewProp_ConformalVertsRightEyeRigSpace_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityFace_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DefaultSolver,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_TemplateMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RigComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsConformed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bIsAutoRigged,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bHasFittedEyes,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAToScanTransform,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bShouldUpdateRigComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAPivot,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNAScale,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_bSkipDiagnostics,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MaximumScaleDifferenceFromAverage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MinimumDepthMapFaceCoverage,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_MinimumDepthMapFaceWidth,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDNABuffer_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDNABuffer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDeltaDNABuffer_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawDeltaDNABuffer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawCombinedDNABuffer_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_RawCombinedDNABuffer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNABuffer_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_DNABuffer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PCARig_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PCARig,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_BrowsBuffer_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_BrowsBuffer,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveSolvers_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveSolvers,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveWithoutTeethSolver_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_PredictiveWithoutTeethSolver,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_Poses_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_Poses,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalMeshComponent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsLeftEyeRigSpace_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsLeftEyeRigSpace,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsRightEyeRigSpace_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityFace_Statics::NewProp_ConformalVertsRightEyeRigSpace,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFace_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityFace Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityFace_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPart,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFace_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityFace_Statics::ClassParams = {
	&UMetaHumanIdentityFace::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UMetaHumanIdentityFace_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFace_Statics::PropPointers),
	0,
	0x008800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityFace_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityFace_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityFace::StaticRegisterNativesUMetaHumanIdentityFace()
{
	UClass* Class = UMetaHumanIdentityFace::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UMetaHumanIdentityFace_Statics::Funcs));
}
UClass* Z_Construct_UClass_UMetaHumanIdentityFace()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityFace.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityFace.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityFace_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityFace.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityFace);
UMetaHumanIdentityFace::~UMetaHumanIdentityFace() {}
IMPLEMENT_FSTRUCTUREDARCHIVE_SERIALIZER(UMetaHumanIdentityFace)
// ********** End Class UMetaHumanIdentityFace *****************************************************

// ********** Begin Class UMetaHumanIdentityBody ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityBody;
UClass* UMetaHumanIdentityBody::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityBody;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityBody.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityBody"),
			Z_Registration_Info_UClass_UMetaHumanIdentityBody.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityBody,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityBody.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityBody_NoRegister()
{
	return UMetaHumanIdentityBody::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityBody_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityBody\n" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "UMetaHumanIdentityBody" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Height_MetaData[] = {
		{ "Category", "Body" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BodyTypeIndex_MetaData[] = {
		{ "Category", "Body" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityBody constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Height;
	static const UECodeGen_Private::FIntPropertyParams NewProp_BodyTypeIndex;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanIdentityBody constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityBody>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityBody_Statics

// ********** Begin Class UMetaHumanIdentityBody Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityBody_Statics::NewProp_Height = { "Height", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityBody, Height), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Height_MetaData), NewProp_Height_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanIdentityBody_Statics::NewProp_BodyTypeIndex = { "BodyTypeIndex", nullptr, (EPropertyFlags)0x0010000000000004, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanIdentityBody, BodyTypeIndex), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BodyTypeIndex_MetaData), NewProp_BodyTypeIndex_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanIdentityBody_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityBody_Statics::NewProp_Height,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanIdentityBody_Statics::NewProp_BodyTypeIndex,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityBody_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanIdentityBody Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityBody_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPart,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityBody_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityBody_Statics::ClassParams = {
	&UMetaHumanIdentityBody::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanIdentityBody_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityBody_Statics::PropPointers),
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityBody_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityBody_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityBody::StaticRegisterNativesUMetaHumanIdentityBody()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityBody()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityBody.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityBody.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityBody_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityBody.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityBody);
UMetaHumanIdentityBody::~UMetaHumanIdentityBody() {}
// ********** End Class UMetaHumanIdentityBody *****************************************************

// ********** Begin Class UMetaHumanIdentityHands **************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityHands;
UClass* UMetaHumanIdentityHands::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityHands;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityHands.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityHands"),
			Z_Registration_Info_UClass_UMetaHumanIdentityHands.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityHands,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityHands.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityHands_NoRegister()
{
	return UMetaHumanIdentityHands::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityHands_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityHands\n" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "UMetaHumanIdentityHands" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityHands constinit property declarations ******************
// ********** End Class UMetaHumanIdentityHands constinit property declarations ********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityHands>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityHands_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityHands_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPart,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityHands_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityHands_Statics::ClassParams = {
	&UMetaHumanIdentityHands::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityHands_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityHands_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityHands::StaticRegisterNativesUMetaHumanIdentityHands()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityHands()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityHands.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityHands.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityHands_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityHands.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityHands);
UMetaHumanIdentityHands::~UMetaHumanIdentityHands() {}
// ********** End Class UMetaHumanIdentityHands ****************************************************

// ********** Begin Class UMetaHumanIdentityOutfit *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityOutfit;
UClass* UMetaHumanIdentityOutfit::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityOutfit;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityOutfit"),
			Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityOutfit,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityOutfit_NoRegister()
{
	return UMetaHumanIdentityOutfit::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityOutfit\n" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "UMetaHumanIdentityOutfit" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityOutfit constinit property declarations *****************
// ********** End Class UMetaHumanIdentityOutfit constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityOutfit>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPart,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::ClassParams = {
	&UMetaHumanIdentityOutfit::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityOutfit::StaticRegisterNativesUMetaHumanIdentityOutfit()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityOutfit()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityOutfit_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityOutfit.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityOutfit);
UMetaHumanIdentityOutfit::~UMetaHumanIdentityOutfit() {}
// ********** End Class UMetaHumanIdentityOutfit ***************************************************

// ********** Begin Class UMetaHumanIdentityProp ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanIdentityProp;
UClass* UMetaHumanIdentityProp::GetPrivateStaticClass()
{
	using TClass = UMetaHumanIdentityProp;
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityProp.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanIdentityProp"),
			Z_Registration_Info_UClass_UMetaHumanIdentityProp.InnerSingleton,
			StaticRegisterNativesUMetaHumanIdentityProp,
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
	return Z_Registration_Info_UClass_UMetaHumanIdentityProp.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanIdentityProp_NoRegister()
{
	return UMetaHumanIdentityProp::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanIdentityProp_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanIdentityProp\n" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "UMetaHumanIdentityProp" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanIdentityProp constinit property declarations *******************
// ********** End Class UMetaHumanIdentityProp constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanIdentityProp>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanIdentityProp_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanIdentityProp_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UMetaHumanIdentityPart,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityProp_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanIdentityProp_Statics::ClassParams = {
	&UMetaHumanIdentityProp::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x000800A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanIdentityProp_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanIdentityProp_Statics::Class_MetaDataParams)
};
void UMetaHumanIdentityProp::StaticRegisterNativesUMetaHumanIdentityProp()
{
}
UClass* Z_Construct_UClass_UMetaHumanIdentityProp()
{
	if (!Z_Registration_Info_UClass_UMetaHumanIdentityProp.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanIdentityProp.OuterSingleton, Z_Construct_UClass_UMetaHumanIdentityProp_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanIdentityProp.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanIdentityProp);
UMetaHumanIdentityProp::~UMetaHumanIdentityProp() {}
// ********** End Class UMetaHumanIdentityProp *****************************************************

// ********** Begin Class UMetaHumanTemplateMesh ***************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanTemplateMesh;
UClass* UMetaHumanTemplateMesh::GetPrivateStaticClass()
{
	using TClass = UMetaHumanTemplateMesh;
	if (!Z_Registration_Info_UClass_UMetaHumanTemplateMesh.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanTemplateMesh"),
			Z_Registration_Info_UClass_UMetaHumanTemplateMesh.InnerSingleton,
			StaticRegisterNativesUMetaHumanTemplateMesh,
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
	return Z_Registration_Info_UClass_UMetaHumanTemplateMesh.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanTemplateMesh_NoRegister()
{
	return UMetaHumanTemplateMesh::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanTemplateMesh_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "/////////////////////////////////////////////////////\n// UMetaHumanTemplateMesh\n" },
		{ "HideCategories", "DynamicMeshComponent Physics Collision HLOD Navigation VirtualTexture Tags ComponentReplication Activation Variable Cooking MaterialParameters TextureStreaming Mobile AssetUserData LOD LOD Mobility Trigger" },
		{ "IncludePath", "MetaHumanIdentityParts.h" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
		{ "ToolTip", "UMetaHumanTemplateMesh" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaskPreset_MetaData[] = {
		{ "ModuleRelativePath", "Public/MetaHumanIdentityParts.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanTemplateMesh constinit property declarations *******************
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaskPreset;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanTemplateMesh constinit property declarations *********************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanTemplateMesh>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanTemplateMesh_Statics

// ********** Begin Class UMetaHumanTemplateMesh Property Definitions ******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::NewProp_MaskPreset = { "MaskPreset", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanTemplateMesh, MaskPreset), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaskPreset_MetaData), NewProp_MaskPreset_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::NewProp_MaskPreset,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanTemplateMesh Property Definitions ********************************
UObject* (*const Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UDynamicMeshComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanIdentity,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::ClassParams = {
	&UMetaHumanTemplateMesh::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::PropPointers),
	0,
	0x00A800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::Class_MetaDataParams)
};
void UMetaHumanTemplateMesh::StaticRegisterNativesUMetaHumanTemplateMesh()
{
}
UClass* Z_Construct_UClass_UMetaHumanTemplateMesh()
{
	if (!Z_Registration_Info_UClass_UMetaHumanTemplateMesh.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanTemplateMesh.OuterSingleton, Z_Construct_UClass_UMetaHumanTemplateMesh_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanTemplateMesh.OuterSingleton;
}
UMetaHumanTemplateMesh::UMetaHumanTemplateMesh(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanTemplateMesh);
UMetaHumanTemplateMesh::~UMetaHumanTemplateMesh() {}
// ********** End Class UMetaHumanTemplateMesh *****************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ ETargetTemplateCompatibility_StaticEnum, TEXT("ETargetTemplateCompatibility"), &Z_Registration_Info_UEnum_ETargetTemplateCompatibility, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 137212414U) },
		{ EConformType_StaticEnum, TEXT("EConformType"), &Z_Registration_Info_UEnum_EConformType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1542583681U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanIdentityPart, UMetaHumanIdentityPart::StaticClass, TEXT("UMetaHumanIdentityPart"), &Z_Registration_Info_UClass_UMetaHumanIdentityPart, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityPart), 1495754990U) },
		{ Z_Construct_UClass_UMetaHumanIdentityFace, UMetaHumanIdentityFace::StaticClass, TEXT("UMetaHumanIdentityFace"), &Z_Registration_Info_UClass_UMetaHumanIdentityFace, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityFace), 3584401265U) },
		{ Z_Construct_UClass_UMetaHumanIdentityBody, UMetaHumanIdentityBody::StaticClass, TEXT("UMetaHumanIdentityBody"), &Z_Registration_Info_UClass_UMetaHumanIdentityBody, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityBody), 806594645U) },
		{ Z_Construct_UClass_UMetaHumanIdentityHands, UMetaHumanIdentityHands::StaticClass, TEXT("UMetaHumanIdentityHands"), &Z_Registration_Info_UClass_UMetaHumanIdentityHands, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityHands), 295499759U) },
		{ Z_Construct_UClass_UMetaHumanIdentityOutfit, UMetaHumanIdentityOutfit::StaticClass, TEXT("UMetaHumanIdentityOutfit"), &Z_Registration_Info_UClass_UMetaHumanIdentityOutfit, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityOutfit), 3851294242U) },
		{ Z_Construct_UClass_UMetaHumanIdentityProp, UMetaHumanIdentityProp::StaticClass, TEXT("UMetaHumanIdentityProp"), &Z_Registration_Info_UClass_UMetaHumanIdentityProp, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanIdentityProp), 2138075367U) },
		{ Z_Construct_UClass_UMetaHumanTemplateMesh, UMetaHumanTemplateMesh::StaticClass, TEXT("UMetaHumanTemplateMesh"), &Z_Registration_Info_UClass_UMetaHumanTemplateMesh, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanTemplateMesh), 569862313U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_175549865{
	TEXT("/Script/MetaHumanIdentity"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanIdentity_Public_MetaHumanIdentityParts_h__Script_MetaHumanIdentity_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
