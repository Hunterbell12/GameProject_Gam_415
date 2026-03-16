// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class GameProject_Gam_415 : ModuleRules
{
	public GameProject_Gam_415(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
