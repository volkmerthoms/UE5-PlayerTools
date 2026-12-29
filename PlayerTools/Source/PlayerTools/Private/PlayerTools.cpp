// Copyright Epic Games, Inc. All Rights Reserved.

#include "PlayerTools.h"
#include "PlayerToolset.h"
#include "ToolsetRegistry/UToolsetRegistry.h"

#define LOCTEXT_NAMESPACE "FPlayerToolsModule"

void FPlayerToolsModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
	UToolsetRegistry::RegisterToolsetClass(UPlayerToolset::StaticClass());
}

void FPlayerToolsModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
	UToolsetRegistry::UnregisterToolsetClass(UPlayerToolset::StaticClass());
}

#undef LOCTEXT_NAMESPACE
	
IMPLEMENT_MODULE(FPlayerToolsModule, PlayerTools)