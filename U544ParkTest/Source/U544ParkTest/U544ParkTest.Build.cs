// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class U544ParkTest : ModuleRules
{
	public U544ParkTest(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
