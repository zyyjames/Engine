// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanBatchOperation.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanBatchOperation() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanBatchOperation();
METAHUMANBATCHPROCESSOR_API UClass* Z_Construct_UClass_UMetaHumanBatchOperation_NoRegister();
METAHUMANBATCHPROCESSOR_API UEnum* Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags();
UPackage* Z_Construct_UPackage__Script_MetaHumanBatchProcessor();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EBatchOperationStepsFlags *************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EBatchOperationStepsFlags;
static UEnum* EBatchOperationStepsFlags_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EBatchOperationStepsFlags.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EBatchOperationStepsFlags.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags, (UObject*)Z_Construct_UPackage__Script_MetaHumanBatchProcessor(), TEXT("EBatchOperationStepsFlags"));
	}
	return Z_Registration_Info_UEnum_EBatchOperationStepsFlags.OuterSingleton;
}
template<> METAHUMANBATCHPROCESSOR_NON_ATTRIBUTED_API UEnum* StaticEnum<EBatchOperationStepsFlags>()
{
	return EBatchOperationStepsFlags_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ExportAnimSequence.Comment", "// Process the MetaHuman performance\n" },
		{ "ExportAnimSequence.Name", "EBatchOperationStepsFlags::ExportAnimSequence" },
		{ "ExportAnimSequence.ToolTip", "Process the MetaHuman performance" },
		{ "ExportLevelSequence.Comment", "// Export Anim Sequence from processed performance.\n" },
		{ "ExportLevelSequence.Name", "EBatchOperationStepsFlags::ExportLevelSequence" },
		{ "ExportLevelSequence.ToolTip", "Export Anim Sequence from processed performance." },
		{ "ModuleRelativePath", "Public/MetaHumanBatchOperation.h" },
		{ "None.Name", "EBatchOperationStepsFlags::None" },
		{ "ProcessPerformance.Comment", "// Create a MetaHuman performance from sound wave asset and set up ready for processing\n" },
		{ "ProcessPerformance.Name", "EBatchOperationStepsFlags::ProcessPerformance" },
		{ "ProcessPerformance.ToolTip", "Create a MetaHuman performance from sound wave asset and set up ready for processing" },
		{ "SoundWaveToPerformance.Name", "EBatchOperationStepsFlags::SoundWaveToPerformance" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EBatchOperationStepsFlags::None", (int64)EBatchOperationStepsFlags::None },
		{ "EBatchOperationStepsFlags::SoundWaveToPerformance", (int64)EBatchOperationStepsFlags::SoundWaveToPerformance },
		{ "EBatchOperationStepsFlags::ProcessPerformance", (int64)EBatchOperationStepsFlags::ProcessPerformance },
		{ "EBatchOperationStepsFlags::ExportAnimSequence", (int64)EBatchOperationStepsFlags::ExportAnimSequence },
		{ "EBatchOperationStepsFlags::ExportLevelSequence", (int64)EBatchOperationStepsFlags::ExportLevelSequence },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
	nullptr,
	"EBatchOperationStepsFlags",
	"EBatchOperationStepsFlags",
	Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags()
{
	if (!Z_Registration_Info_UEnum_EBatchOperationStepsFlags.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EBatchOperationStepsFlags.InnerSingleton, Z_Construct_UEnum_MetaHumanBatchProcessor_EBatchOperationStepsFlags_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EBatchOperationStepsFlags.InnerSingleton;
}
// ********** End Enum EBatchOperationStepsFlags ***************************************************

// ********** Begin Class UMetaHumanBatchOperation *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanBatchOperation;
UClass* UMetaHumanBatchOperation::GetPrivateStaticClass()
{
	using TClass = UMetaHumanBatchOperation;
	if (!Z_Registration_Info_UClass_UMetaHumanBatchOperation.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanBatchOperation"),
			Z_Registration_Info_UClass_UMetaHumanBatchOperation.InnerSingleton,
			StaticRegisterNativesUMetaHumanBatchOperation,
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
	return Z_Registration_Info_UClass_UMetaHumanBatchOperation.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanBatchOperation_NoRegister()
{
	return UMetaHumanBatchOperation::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanBatchOperation_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "Comment", "// Encapsulate ability to process performances from SoundWave assets and into animation\n" },
		{ "IncludePath", "MetaHumanBatchOperation.h" },
		{ "ModuleRelativePath", "Public/MetaHumanBatchOperation.h" },
		{ "ToolTip", "Encapsulate ability to process performances from SoundWave assets and into animation" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanBatchOperation constinit property declarations *****************
// ********** End Class UMetaHumanBatchOperation constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanBatchOperation>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanBatchOperation_Statics
UObject* (*const Z_Construct_UClass_UMetaHumanBatchOperation_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanBatchProcessor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanBatchOperation_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanBatchOperation_Statics::ClassParams = {
	&UMetaHumanBatchOperation::StaticClass,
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
	0x000000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanBatchOperation_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanBatchOperation_Statics::Class_MetaDataParams)
};
void UMetaHumanBatchOperation::StaticRegisterNativesUMetaHumanBatchOperation()
{
}
UClass* Z_Construct_UClass_UMetaHumanBatchOperation()
{
	if (!Z_Registration_Info_UClass_UMetaHumanBatchOperation.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanBatchOperation.OuterSingleton, Z_Construct_UClass_UMetaHumanBatchOperation_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanBatchOperation.OuterSingleton;
}
UMetaHumanBatchOperation::UMetaHumanBatchOperation(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanBatchOperation);
UMetaHumanBatchOperation::~UMetaHumanBatchOperation() {}
// ********** End Class UMetaHumanBatchOperation ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EBatchOperationStepsFlags_StaticEnum, TEXT("EBatchOperationStepsFlags"), &Z_Registration_Info_UEnum_EBatchOperationStepsFlags, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3849247253U) },
	};
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanBatchOperation, UMetaHumanBatchOperation::StaticClass, TEXT("UMetaHumanBatchOperation"), &Z_Registration_Info_UClass_UMetaHumanBatchOperation, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanBatchOperation), 2813885115U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_3064608827{
	TEXT("/Script/MetaHumanBatchProcessor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics::ClassInfo),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanBatchProcessor_Public_MetaHumanBatchOperation_h__Script_MetaHumanBatchProcessor_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
