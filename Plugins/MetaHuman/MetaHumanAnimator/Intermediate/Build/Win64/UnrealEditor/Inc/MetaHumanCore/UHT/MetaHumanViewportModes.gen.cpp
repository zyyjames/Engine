// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "MetaHumanViewportModes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeMetaHumanViewportModes() {}

// ********** Begin Cross Module References ********************************************************
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode();
METAHUMANCORE_API UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode();
UPackage* Z_Construct_UPackage__Script_MetaHumanCore();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EABImageViewMode **********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EABImageViewMode;
static UEnum* EABImageViewMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EABImageViewMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EABImageViewMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCore_EABImageViewMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("EABImageViewMode"));
	}
	return Z_Registration_Info_UEnum_EABImageViewMode.OuterSingleton;
}
template<> METAHUMANCORE_NON_ATTRIBUTED_API UEnum* StaticEnum<EABImageViewMode>()
{
	return EABImageViewMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "A.Comment", "// Ensure any change is reflected in the material shader\n" },
		{ "A.Name", "EABImageViewMode::A" },
		{ "A.ToolTip", "Ensure any change is reflected in the material shader" },
		{ "ABSide.Comment", "// Multi view modes\n" },
		{ "ABSide.Name", "EABImageViewMode::ABSide" },
		{ "ABSide.ToolTip", "Multi view modes" },
		{ "ABSplit.Name", "EABImageViewMode::ABSplit" },
		{ "Any.Comment", "// Special modes for querying per-view parameter state\n" },
		{ "Any.Name", "EABImageViewMode::Any" },
		{ "Any.ToolTip", "Special modes for querying per-view parameter state" },
		{ "B.Comment", "// Single view modes\n" },
		{ "B.Name", "EABImageViewMode::B" },
		{ "B.ToolTip", "Single view modes" },
		{ "Current.Name", "EABImageViewMode::Current" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportModes.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EABImageViewMode::A", (int64)EABImageViewMode::A },
		{ "EABImageViewMode::B", (int64)EABImageViewMode::B },
		{ "EABImageViewMode::ABSplit", (int64)EABImageViewMode::ABSplit },
		{ "EABImageViewMode::ABSide", (int64)EABImageViewMode::ABSide },
		{ "EABImageViewMode::Current", (int64)EABImageViewMode::Current },
		{ "EABImageViewMode::Any", (int64)EABImageViewMode::Any },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	"EABImageViewMode",
	"EABImageViewMode",
	Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageViewMode()
{
	if (!Z_Registration_Info_UEnum_EABImageViewMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EABImageViewMode.InnerSingleton, Z_Construct_UEnum_MetaHumanCore_EABImageViewMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EABImageViewMode.InnerSingleton;
}
// ********** End Enum EABImageViewMode ************************************************************

// ********** Begin Enum EABImageNavigationMode ****************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EABImageNavigationMode;
static UEnum* EABImageNavigationMode_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EABImageNavigationMode.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EABImageNavigationMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("EABImageNavigationMode"));
	}
	return Z_Registration_Info_UEnum_EABImageNavigationMode.OuterSingleton;
}
template<> METAHUMANCORE_NON_ATTRIBUTED_API UEnum* StaticEnum<EABImageNavigationMode>()
{
	return EABImageNavigationMode_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/MetaHumanViewportModes.h" },
		{ "ThreeD.Name", "EABImageNavigationMode::ThreeD" },
		{ "TwoD.Name", "EABImageNavigationMode::TwoD" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EABImageNavigationMode::ThreeD", (int64)EABImageNavigationMode::ThreeD },
		{ "EABImageNavigationMode::TwoD", (int64)EABImageNavigationMode::TwoD },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	"EABImageNavigationMode",
	"EABImageNavigationMode",
	Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode()
{
	if (!Z_Registration_Info_UEnum_EABImageNavigationMode.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EABImageNavigationMode.InnerSingleton, Z_Construct_UEnum_MetaHumanCore_EABImageNavigationMode_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EABImageNavigationMode.InnerSingleton;
}
// ********** End Enum EABImageNavigationMode ******************************************************

// ********** Begin Enum EABImageMouseSide *********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EABImageMouseSide;
static UEnum* EABImageMouseSide_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EABImageMouseSide.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EABImageMouseSide.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide, (UObject*)Z_Construct_UPackage__Script_MetaHumanCore(), TEXT("EABImageMouseSide"));
	}
	return Z_Registration_Info_UEnum_EABImageMouseSide.OuterSingleton;
}
template<> METAHUMANCORE_NON_ATTRIBUTED_API UEnum* StaticEnum<EABImageMouseSide>()
{
	return EABImageMouseSide_StaticEnum();
}
struct Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "A.Name", "EABImageMouseSide::A" },
		{ "B.Name", "EABImageMouseSide::B" },
		{ "ModuleRelativePath", "Public/MetaHumanViewportModes.h" },
		{ "NotApplicable.Name", "EABImageMouseSide::NotApplicable" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EABImageMouseSide::NotApplicable", (int64)EABImageMouseSide::NotApplicable },
		{ "EABImageMouseSide::A", (int64)EABImageMouseSide::A },
		{ "EABImageMouseSide::B", (int64)EABImageMouseSide::B },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_MetaHumanCore,
	nullptr,
	"EABImageMouseSide",
	"EABImageMouseSide",
	Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::Enum_MetaDataParams), Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide()
{
	if (!Z_Registration_Info_UEnum_EABImageMouseSide.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EABImageMouseSide.InnerSingleton, Z_Construct_UEnum_MetaHumanCore_EABImageMouseSide_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EABImageMouseSide.InnerSingleton;
}
// ********** End Enum EABImageMouseSide ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportModes_h__Script_MetaHumanCore_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EABImageViewMode_StaticEnum, TEXT("EABImageViewMode"), &Z_Registration_Info_UEnum_EABImageViewMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1954738711U) },
		{ EABImageNavigationMode_StaticEnum, TEXT("EABImageNavigationMode"), &Z_Registration_Info_UEnum_EABImageNavigationMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3240120649U) },
		{ EABImageMouseSide_StaticEnum, TEXT("EABImageMouseSide"), &Z_Registration_Info_UEnum_EABImageMouseSide, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 96605356U) },
	};
}; // Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportModes_h__Script_MetaHumanCore_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportModes_h__Script_MetaHumanCore_3459365001{
	TEXT("/Script/MetaHumanCore"),
	nullptr, 0,
	nullptr, 0,
	Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportModes_h__Script_MetaHumanCore_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Engine_Plugins_MetaHuman_MetaHumanAnimator_Source_MetaHumanCore_Public_MetaHumanViewportModes_h__Script_MetaHumanCore_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
