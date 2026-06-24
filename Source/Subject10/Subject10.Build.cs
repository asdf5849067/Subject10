// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Subject10 : ModuleRules
{
	public Subject10(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput", 
			"Test", "PlugInTest" });
	}
}
