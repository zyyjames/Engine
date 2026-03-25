// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanIdentityErrorCode.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanIdentityErrorCode() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError();
METAHUMANCORETECHLIB_API UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode();
UPackage* Z_Construct_UPackage__Script_MetaHumanCoreTechLib();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EIdentityErrorCode ********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EIdentityErrorCode;
static UEnum* EIdentityErrorCode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EIdentityErrorCode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EIdentityErrorCode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EIdentityErrorCode"));
	}
	return Z_Registration_Info_UEnum_EIdentityErrorCode.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EIdentityErrorCode>()
{
	return EIdentityErrorCode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ApplyDeltaDNA.Name", "EIdentityErrorCode::ApplyDeltaDNA" },
		{ "ApplyScaleToDNA.Name", "EIdentityErrorCode::ApplyScaleToDNA" },
		{ "BadInputMeshTopology.Name", "EIdentityErrorCode::BadInputMeshTopology" },
		{ "BrowsFailed.Name", "EIdentityErrorCode::BrowsFailed" },
		{ "CalculatePCAModel.Name", "EIdentityErrorCode::CalculatePCAModel" },
		{ "CameraParameters.Name", "EIdentityErrorCode::CameraParameters" },
		{ "CaptureDataInvalid.Name", "EIdentityErrorCode::CaptureDataInvalid" },
		{ "CreateDebugFolder.Name", "EIdentityErrorCode::CreateDebugFolder" },
		{ "CreateRigFromDNA.Name", "EIdentityErrorCode::CreateRigFromDNA" },
		{ "DepthInput.Name", "EIdentityErrorCode::DepthInput" },
		{ "FitEyesFailed.Name", "EIdentityErrorCode::FitEyesFailed" },
		{ "FitPCA.Name", "EIdentityErrorCode::FitPCA" },
		{ "FitRigid.Name", "EIdentityErrorCode::FitRigid" },
		{ "FitTeethFailed.Name", "EIdentityErrorCode::FitTeethFailed" },
		{ "InCompatibleDNA.Name", "EIdentityErrorCode::InCompatibleDNA" },
		{ "Initialization.Name", "EIdentityErrorCode::Initialization" },
		{ "InvalidDNA.Name", "EIdentityErrorCode::InvalidDNA" },
		{ "LoadBrows.Name", "EIdentityErrorCode::LoadBrows" },
		{ "MLRig.Name", "EIdentityErrorCode::MLRig" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityErrorCode.h" },
		{ "NoDNA.Name", "EIdentityErrorCode::NoDNA" },
		{ "None.Name", "EIdentityErrorCode::None" },
		{ "NoPart.Name", "EIdentityErrorCode::NoPart" },
		{ "NoPose.Name", "EIdentityErrorCode::NoPose" },
		{ "NoTemplate.Name", "EIdentityErrorCode::NoTemplate" },
		{ "RefineTeeth.Name", "EIdentityErrorCode::RefineTeeth" },
		{ "ScanInput.Name", "EIdentityErrorCode::ScanInput" },
		{ "SolveFailed.Name", "EIdentityErrorCode::SolveFailed" },
		{ "TeethDepthDelta.Name", "EIdentityErrorCode::TeethDepthDelta" },
		{ "TeethSource.Name", "EIdentityErrorCode::TeethSource" },
		{ "UpdateRigWithTeeth.Name", "EIdentityErrorCode::UpdateRigWithTeeth" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EIdentityErrorCode::None", (int64)EIdentityErrorCode::None },
		{ "EIdentityErrorCode::MLRig", (int64)EIdentityErrorCode::MLRig },
		{ "EIdentityErrorCode::CreateRigFromDNA", (int64)EIdentityErrorCode::CreateRigFromDNA },
		{ "EIdentityErrorCode::LoadBrows", (int64)EIdentityErrorCode::LoadBrows },
		{ "EIdentityErrorCode::NoDNA", (int64)EIdentityErrorCode::NoDNA },
		{ "EIdentityErrorCode::NoTemplate", (int64)EIdentityErrorCode::NoTemplate },
		{ "EIdentityErrorCode::CreateDebugFolder", (int64)EIdentityErrorCode::CreateDebugFolder },
		{ "EIdentityErrorCode::CalculatePCAModel", (int64)EIdentityErrorCode::CalculatePCAModel },
		{ "EIdentityErrorCode::Initialization", (int64)EIdentityErrorCode::Initialization },
		{ "EIdentityErrorCode::CameraParameters", (int64)EIdentityErrorCode::CameraParameters },
		{ "EIdentityErrorCode::ScanInput", (int64)EIdentityErrorCode::ScanInput },
		{ "EIdentityErrorCode::DepthInput", (int64)EIdentityErrorCode::DepthInput },
		{ "EIdentityErrorCode::TeethSource", (int64)EIdentityErrorCode::TeethSource },
		{ "EIdentityErrorCode::FitRigid", (int64)EIdentityErrorCode::FitRigid },
		{ "EIdentityErrorCode::FitPCA", (int64)EIdentityErrorCode::FitPCA },
		{ "EIdentityErrorCode::FitTeethFailed", (int64)EIdentityErrorCode::FitTeethFailed },
		{ "EIdentityErrorCode::TeethDepthDelta", (int64)EIdentityErrorCode::TeethDepthDelta },
		{ "EIdentityErrorCode::UpdateRigWithTeeth", (int64)EIdentityErrorCode::UpdateRigWithTeeth },
		{ "EIdentityErrorCode::InvalidDNA", (int64)EIdentityErrorCode::InvalidDNA },
		{ "EIdentityErrorCode::ApplyDeltaDNA", (int64)EIdentityErrorCode::ApplyDeltaDNA },
		{ "EIdentityErrorCode::RefineTeeth", (int64)EIdentityErrorCode::RefineTeeth },
		{ "EIdentityErrorCode::ApplyScaleToDNA", (int64)EIdentityErrorCode::ApplyScaleToDNA },
		{ "EIdentityErrorCode::NoPart", (int64)EIdentityErrorCode::NoPart },
		{ "EIdentityErrorCode::InCompatibleDNA", (int64)EIdentityErrorCode::InCompatibleDNA },
		{ "EIdentityErrorCode::CaptureDataInvalid", (int64)EIdentityErrorCode::CaptureDataInvalid },
		{ "EIdentityErrorCode::SolveFailed", (int64)EIdentityErrorCode::SolveFailed },
		{ "EIdentityErrorCode::BrowsFailed", (int64)EIdentityErrorCode::BrowsFailed },
		{ "EIdentityErrorCode::NoPose", (int64)EIdentityErrorCode::NoPose },
		{ "EIdentityErrorCode::FitEyesFailed", (int64)EIdentityErrorCode::FitEyesFailed },
		{ "EIdentityErrorCode::BadInputMeshTopology", (int64)EIdentityErrorCode::BadInputMeshTopology },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EIdentityErrorCode",
	"EIdentityErrorCode",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode()
{
	if (!Z_Registration_Info_UEnum_EIdentityErrorCode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EIdentityErrorCode.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EIdentityErrorCode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EIdentityErrorCode.InnerSingleton;
}
// ********** End Enum EIdentityErrorCode **********************************************************

// ********** Begin Enum EAutoRigIdentityValidationError *******************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EAutoRigIdentityValidationError;
static UEnum* EAutoRigIdentityValidationError_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError, (UObject*)Z_Construct_UPackage__Script_MetaHumanCoreTechLib(), TEXT("EAutoRigIdentityValidationError"));
	}
	return Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.OuterSingleton;
}
template<> METAHUMANCORETECHLIB_NON_ATTRIBUTED_API UEnum* StaticEnum<EAutoRigIdentityValidationError>()
{
	return EAutoRigIdentityValidationError_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BodyIndexInvalid.Name", "EAutoRigIdentityValidationError::BodyIndexInvalid" },
		{ "BodyNotSelected.Name", "EAutoRigIdentityValidationError::BodyNotSelected" },
		{ "EmptyConformalMesh.Name", "EAutoRigIdentityValidationError::EmptyConformalMesh" },
		{ "MeshNotConformed.Name", "EAutoRigIdentityValidationError::MeshNotConformed" },
		{ "ModuleRelativePath", "Public/MetaHumanIdentityErrorCode.h" },
		{ "NoFacePart.Name", "EAutoRigIdentityValidationError::NoFacePart" },
		{ "None.Name", "EAutoRigIdentityValidationError::None" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EAutoRigIdentityValidationError::None", (int64)EAutoRigIdentityValidationError::None },
		{ "EAutoRigIdentityValidationError::BodyNotSelected", (int64)EAutoRigIdentityValidationError::BodyNotSelected },
		{ "EAutoRigIdentityValidationError::BodyIndexInvalid", (int64)EAutoRigIdentityValidationError::BodyIndexInvalid },
		{ "EAutoRigIdentityValidationError::EmptyConformalMesh", (int64)EAutoRigIdentityValidationError::EmptyConformalMesh },
		{ "EAutoRigIdentityValidationError::MeshNotConformed", (int64)EAutoRigIdentityValidationError::MeshNotConformed },
		{ "EAutoRigIdentityValidationError::NoFacePart", (int64)EAutoRigIdentityValidationError::NoFacePart },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCoreTechLib,
	nullptr,
	"EAutoRigIdentityValidationError",
	"EAutoRigIdentityValidationError",
	Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError()
{
	if (!Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.InnerSingleton, Z_Construct_UEnum_MetaHumanCoreTechLib_EAutoRigIdentityValidationError_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EAutoRigIdentityValidationError.InnerSingleton;
}
// ********** End Enum EAutoRigIdentityValidationError *********************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanIdentityErrorCode_h__Script_MetaHumanCoreTechLib_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EIdentityErrorCode_StaticEnum, TEXT("EIdentityErrorCode"), &Z_Registration_Info_UEnum_EIdentityErrorCode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1667582168U) },
		{ EAutoRigIdentityValidationError_StaticEnum, TEXT("EAutoRigIdentityValidationError"), &Z_Registration_Info_UEnum_EAutoRigIdentityValidationError, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 2044892728U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanIdentityErrorCode_h__Script_MetaHumanCoreTechLib_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanIdentityErrorCode_h__Script_MetaHumanCoreTechLib_189211693{
	TEXT("/Script/MetaHumanCoreTechLib"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanIdentityErrorCode_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanCoreTechLib_Source_MetaHumanCoreTechLib_Public_MetaHumanIdentityErrorCode_h__Script_MetaHumanCoreTechLib_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
