// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Nodes/HyprsenseRealtimeNode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeHyprsenseRealtimeNode() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANPIPELINECORE_API UEnum* Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage();
METAHUMANPIPELINECORE_API UEnum* Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState();
UPackage* Z_Construct_UPackage__Script_MetaHumanPipelineCore();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EHyprsenseRealtimeNodeDebugImage ******************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage;
static UEnum* EHyprsenseRealtimeNodeDebugImage_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage, (UObject*)Z_Construct_UPackage__Script_MetaHumanPipelineCore(), TEXT("EHyprsenseRealtimeNodeDebugImage"));
	}
	return Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.OuterSingleton;
}
template<> METAHUMANPIPELINECORE_NON_ATTRIBUTED_API UEnum* StaticEnum<EHyprsenseRealtimeNodeDebugImage>()
{
	return EHyprsenseRealtimeNodeDebugImage_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "FaceDetect.Name", "EHyprsenseRealtimeNodeDebugImage::FaceDetect" },
		{ "Headpose.Name", "EHyprsenseRealtimeNodeDebugImage::Headpose" },
		{ "Input.DisplayName", "Input Video" },
		{ "Input.Name", "EHyprsenseRealtimeNodeDebugImage::Input" },
		{ "ModuleRelativePath", "Public/Nodes/HyprsenseRealtimeNode.h" },
		{ "None.Name", "EHyprsenseRealtimeNodeDebugImage::None" },
		{ "Solver.Name", "EHyprsenseRealtimeNodeDebugImage::Solver" },
		{ "Trackers.Name", "EHyprsenseRealtimeNodeDebugImage::Trackers" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EHyprsenseRealtimeNodeDebugImage::None", (int64)EHyprsenseRealtimeNodeDebugImage::None },
		{ "EHyprsenseRealtimeNodeDebugImage::Input", (int64)EHyprsenseRealtimeNodeDebugImage::Input },
		{ "EHyprsenseRealtimeNodeDebugImage::FaceDetect", (int64)EHyprsenseRealtimeNodeDebugImage::FaceDetect },
		{ "EHyprsenseRealtimeNodeDebugImage::Headpose", (int64)EHyprsenseRealtimeNodeDebugImage::Headpose },
		{ "EHyprsenseRealtimeNodeDebugImage::Trackers", (int64)EHyprsenseRealtimeNodeDebugImage::Trackers },
		{ "EHyprsenseRealtimeNodeDebugImage::Solver", (int64)EHyprsenseRealtimeNodeDebugImage::Solver },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPipelineCore,
	nullptr,
	"EHyprsenseRealtimeNodeDebugImage",
	"EHyprsenseRealtimeNodeDebugImage",
	Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage()
{
	if (!Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.InnerSingleton, Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeDebugImage_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage.InnerSingleton;
}
// ********** End Enum EHyprsenseRealtimeNodeDebugImage ********************************************

// ********** Begin Enum EHyprsenseRealtimeNodeState ***********************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState;
static UEnum* EHyprsenseRealtimeNodeState_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState, (UObject*)Z_Construct_UPackage__Script_MetaHumanPipelineCore(), TEXT("EHyprsenseRealtimeNodeState"));
	}
	return Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.OuterSingleton;
}
template<> METAHUMANPIPELINECORE_NON_ATTRIBUTED_API UEnum* StaticEnum<EHyprsenseRealtimeNodeState>()
{
	return EHyprsenseRealtimeNodeState_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Nodes/HyprsenseRealtimeNode.h" },
		{ "NoFace.Name", "EHyprsenseRealtimeNodeState::NoFace" },
		{ "OK.Name", "EHyprsenseRealtimeNodeState::OK" },
		{ "SubjectTooFar.Name", "EHyprsenseRealtimeNodeState::SubjectTooFar" },
		{ "Unknown.Name", "EHyprsenseRealtimeNodeState::Unknown" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EHyprsenseRealtimeNodeState::Unknown", (int64)EHyprsenseRealtimeNodeState::Unknown },
		{ "EHyprsenseRealtimeNodeState::OK", (int64)EHyprsenseRealtimeNodeState::OK },
		{ "EHyprsenseRealtimeNodeState::NoFace", (int64)EHyprsenseRealtimeNodeState::NoFace },
		{ "EHyprsenseRealtimeNodeState::SubjectTooFar", (int64)EHyprsenseRealtimeNodeState::SubjectTooFar },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanPipelineCore,
	nullptr,
	"EHyprsenseRealtimeNodeState",
	"EHyprsenseRealtimeNodeState",
	Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState()
{
	if (!Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.InnerSingleton, Z_Construct_UEnum_MetaHumanPipelineCore_EHyprsenseRealtimeNodeState_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState.InnerSingleton;
}
// ********** End Enum EHyprsenseRealtimeNodeState *************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Public_Nodes_HyprsenseRealtimeNode_h__Script_MetaHumanPipelineCore_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EHyprsenseRealtimeNodeDebugImage_StaticEnum, TEXT("EHyprsenseRealtimeNodeDebugImage"), &Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeDebugImage, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3066309300U) },
		{ EHyprsenseRealtimeNodeState_StaticEnum, TEXT("EHyprsenseRealtimeNodeState"), &Z_Registration_Info_UEnum_EHyprsenseRealtimeNodeState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2551735876U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Public_Nodes_HyprsenseRealtimeNode_h__Script_MetaHumanPipelineCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Public_Nodes_HyprsenseRealtimeNode_h__Script_MetaHumanPipelineCore_49689087{
	TEXT("/Script/MetaHumanPipelineCore"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Public_Nodes_HyprsenseRealtimeNode_h__Script_MetaHumanPipelineCore_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanPipelineCore_Public_Nodes_HyprsenseRealtimeNode_h__Script_MetaHumanPipelineCore_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
