// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanEditorSettings.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanEditorSettings() {}

// ********** Begin Cross Module References ********************************************************
COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
METAHUMANCOREEDITOR_API UClass* Z_Construct_UClass_UMetaHumanEditorSettings();
METAHUMANCOREEDITOR_API UClass* Z_Construct_UClass_UMetaHumanEditorSettings_NoRegister();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreEditor();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UMetaHumanEditorSettings *************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UMetaHumanEditorSettings;
UClass* UMetaHumanEditorSettings::GetPrivateStaticClass()
{
	using TClass = UMetaHumanEditorSettings;
	if (!Z_Registration_Info_UClass_UMetaHumanEditorSettings.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("MetaHumanEditorSettings"),
			Z_Registration_Info_UClass_UMetaHumanEditorSettings.InnerSingleton,
			StaticRegisterNativesUMetaHumanEditorSettings,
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
	return Z_Registration_Info_UClass_UMetaHumanEditorSettings.InnerSingleton;
}
UClass* Z_Construct_UClass_UMetaHumanEditorSettings_NoRegister()
{
	return UMetaHumanEditorSettings::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UMetaHumanEditorSettings_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "MetaHumanEditorSettings.h" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SampleCount_MetaData[] = {
		{ "Category", "A/B split" },
		{ "ClampMax", "8" },
		{ "ClampMin", "1" },
		{ "Comment", "// Number of samples when using A/B split window - higher value gives better quality but uses more memory\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "Number of samples when using A/B split window - higher value gives better quality but uses more memory" },
		{ "UIMax", "8" },
		{ "UIMin", "1" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaximumResolution_MetaData[] = {
		{ "Category", "A/B split" },
		{ "ClampMax", "65536" },
		{ "ClampMin", "128" },
		{ "Comment", "// Maximum effective resolution of A/B split window\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "Maximum effective resolution of A/B split window" },
		{ "UIMax", "65536" },
		{ "UIMin", "128" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bForceSerialIngestion_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "Comment", "// If true will force the ingestion process to run sequentially\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "If true will force the ingestion process to run sequentially" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowDevelopersContent_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "Comment", "// If true, capture sources from the developers content folder will be shown in the Capture Manager\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "If true, capture sources from the developers content folder will be shown in the Capture Manager" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bShowOtherDevelopersContent_MetaData[] = {
		{ "Category", "Capture Source" },
		{ "Comment", "// If true, capture sources from the developers content folder of other users will be shown in the Capture Manager\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "If true, capture sources from the developers content folder of other users will be shown in the Capture Manager" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bLoadTrackersOnStartup_MetaData[] = {
		{ "Category", "Tracking" },
		{ "Comment", "// If true trackers will be loaded when opening identity\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "If true trackers will be loaded when opening identity" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bTrainSolversFastLowMemory_MetaData[] = {
		{ "Comment", "// If true identities will be prepared for performance using a fast, but memory intensive, method. Only applicable to machines with <64Gb of memory\n" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "If true identities will be prepared for performance using a fast, but memory intensive, method. Only applicable to machines with <64Gb of memory" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceViewSetupSlot1_MetaData[] = {
		{ "Category", "Performance view setup" },
		{ "Comment", "// Slots for storing the Performance editor's view setup. A means of saving and recalling A/B modes, display options, open widgets etc \n" },
		{ "DisplayName", "Slot 1" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
		{ "ToolTip", "Slots for storing the Performance editor's view setup. A means of saving and recalling A/B modes, display options, open widgets etc" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceViewSetupSlot2_MetaData[] = {
		{ "Category", "Performance view setup" },
		{ "DisplayName", "Slot 2" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceViewSetupSlot3_MetaData[] = {
		{ "Category", "Performance view setup" },
		{ "DisplayName", "Slot 3" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerformanceViewSetupSlot4_MetaData[] = {
		{ "Category", "Performance view setup" },
		{ "DisplayName", "Slot 4" },
		{ "ModuleRelativePath", "Public/MetaHumanEditorSettings.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UMetaHumanEditorSettings constinit property declarations *****************
	static const UECodeGen_Private::FIntPropertyParams NewProp_SampleCount;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaximumResolution;
	static void NewProp_bForceSerialIngestion_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bForceSerialIngestion;
	static void NewProp_bShowDevelopersContent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowDevelopersContent;
	static void NewProp_bShowOtherDevelopersContent_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bShowOtherDevelopersContent;
	static void NewProp_bLoadTrackersOnStartup_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bLoadTrackersOnStartup;
	static void NewProp_bTrainSolversFastLowMemory_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bTrainSolversFastLowMemory;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot1_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot1_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PerformanceViewSetupSlot1;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot2_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot2_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PerformanceViewSetupSlot2;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot3_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot3_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PerformanceViewSetupSlot3;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot4_ValueProp;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PerformanceViewSetupSlot4_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_PerformanceViewSetupSlot4;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UMetaHumanEditorSettings constinit property declarations *******************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UMetaHumanEditorSettings>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UMetaHumanEditorSettings_Statics

// ********** Begin Class UMetaHumanEditorSettings Property Definitions ****************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_SampleCount = { "SampleCount", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, SampleCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SampleCount_MetaData), NewProp_SampleCount_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_MaximumResolution = { "MaximumResolution", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, MaximumResolution), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaximumResolution_MetaData), NewProp_MaximumResolution_MetaData) };
void Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bForceSerialIngestion_SetBit(void* Obj)
{
	((UMetaHumanEditorSettings*)Obj)->bForceSerialIngestion = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bForceSerialIngestion = { "bForceSerialIngestion", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanEditorSettings), &Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bForceSerialIngestion_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bForceSerialIngestion_MetaData), NewProp_bForceSerialIngestion_MetaData) };
void Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowDevelopersContent_SetBit(void* Obj)
{
	((UMetaHumanEditorSettings*)Obj)->bShowDevelopersContent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowDevelopersContent = { "bShowDevelopersContent", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanEditorSettings), &Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowDevelopersContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowDevelopersContent_MetaData), NewProp_bShowDevelopersContent_MetaData) };
void Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowOtherDevelopersContent_SetBit(void* Obj)
{
	((UMetaHumanEditorSettings*)Obj)->bShowOtherDevelopersContent = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowOtherDevelopersContent = { "bShowOtherDevelopersContent", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanEditorSettings), &Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowOtherDevelopersContent_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bShowOtherDevelopersContent_MetaData), NewProp_bShowOtherDevelopersContent_MetaData) };
void Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bLoadTrackersOnStartup_SetBit(void* Obj)
{
	((UMetaHumanEditorSettings*)Obj)->bLoadTrackersOnStartup = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bLoadTrackersOnStartup = { "bLoadTrackersOnStartup", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanEditorSettings), &Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bLoadTrackersOnStartup_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bLoadTrackersOnStartup_MetaData), NewProp_bLoadTrackersOnStartup_MetaData) };
void Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bTrainSolversFastLowMemory_SetBit(void* Obj)
{
	((UMetaHumanEditorSettings*)Obj)->bTrainSolversFastLowMemory_DEPRECATED = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bTrainSolversFastLowMemory = { "bTrainSolversFastLowMemory", nullptr, (EPropertyFlags)0x0010000020004000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(UMetaHumanEditorSettings), &Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bTrainSolversFastLowMemory_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bTrainSolversFastLowMemory_MetaData), NewProp_bTrainSolversFastLowMemory_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1_ValueProp = { "PerformanceViewSetupSlot1", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1_Key_KeyProp = { "PerformanceViewSetupSlot1_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1 = { "PerformanceViewSetupSlot1", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, PerformanceViewSetupSlot1), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceViewSetupSlot1_MetaData), NewProp_PerformanceViewSetupSlot1_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2_ValueProp = { "PerformanceViewSetupSlot2", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2_Key_KeyProp = { "PerformanceViewSetupSlot2_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2 = { "PerformanceViewSetupSlot2", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, PerformanceViewSetupSlot2), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceViewSetupSlot2_MetaData), NewProp_PerformanceViewSetupSlot2_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3_ValueProp = { "PerformanceViewSetupSlot3", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3_Key_KeyProp = { "PerformanceViewSetupSlot3_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3 = { "PerformanceViewSetupSlot3", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, PerformanceViewSetupSlot3), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceViewSetupSlot3_MetaData), NewProp_PerformanceViewSetupSlot3_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4_ValueProp = { "PerformanceViewSetupSlot4", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4_Key_KeyProp = { "PerformanceViewSetupSlot4_Key", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4 = { "PerformanceViewSetupSlot4", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UMetaHumanEditorSettings, PerformanceViewSetupSlot4), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerformanceViewSetupSlot4_MetaData), NewProp_PerformanceViewSetupSlot4_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UMetaHumanEditorSettings_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_SampleCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_MaximumResolution,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bForceSerialIngestion,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowDevelopersContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bShowOtherDevelopersContent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bLoadTrackersOnStartup,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_bTrainSolversFastLowMemory,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot1,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot2,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot3,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UMetaHumanEditorSettings_Statics::NewProp_PerformanceViewSetupSlot4,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorSettings_Statics::PropPointers) < 2048);
// ********** End Class UMetaHumanEditorSettings Property Definitions ******************************
UObject* (*const Z_Construct_UClass_UMetaHumanEditorSettings_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UObject,
	(UObject* (*)())Z_Construct_UPackage__Script_MetaHumanCoreEditor,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorSettings_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UMetaHumanEditorSettings_Statics::ClassParams = {
	&UMetaHumanEditorSettings::StaticClass,
	"EditorPerProjectUserSettings",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	Z_Construct_UClass_UMetaHumanEditorSettings_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorSettings_Statics::PropPointers),
	0,
	0x000800A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UMetaHumanEditorSettings_Statics::Class_MetaDataParams), Z_Construct_UClass_UMetaHumanEditorSettings_Statics::Class_MetaDataParams)
};
void UMetaHumanEditorSettings::StaticRegisterNativesUMetaHumanEditorSettings()
{
}
UClass* Z_Construct_UClass_UMetaHumanEditorSettings()
{
	if (!Z_Registration_Info_UClass_UMetaHumanEditorSettings.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UMetaHumanEditorSettings.OuterSingleton, Z_Construct_UClass_UMetaHumanEditorSettings_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UMetaHumanEditorSettings.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UMetaHumanEditorSettings);
UMetaHumanEditorSettings::~UMetaHumanEditorSettings() {}
// ********** End Class UMetaHumanEditorSettings ***************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanEditorSettings_h__Script_MetaHumanCoreEditor_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UMetaHumanEditorSettings, UMetaHumanEditorSettings::StaticClass, TEXT("UMetaHumanEditorSettings"), &Z_Registration_Info_UClass_UMetaHumanEditorSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UMetaHumanEditorSettings), 1063226563U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanEditorSettings_h__Script_MetaHumanCoreEditor_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanEditorSettings_h__Script_MetaHumanCoreEditor_2596702426{
	TEXT("/Script/MetaHumanCoreEditor"),
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanEditorSettings_h__Script_MetaHumanCoreEditor_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCoreEditor_Public_MetaHumanEditorSettings_h__Script_MetaHumanCoreEditor_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
