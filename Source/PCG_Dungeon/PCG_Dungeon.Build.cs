// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class PCG_Dungeon : ModuleRules
{
	public PCG_Dungeon(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"PCG_Dungeon",
			"PCG_Dungeon/Variant_Platforming",
			"PCG_Dungeon/Variant_Platforming/Animation",
			"PCG_Dungeon/Variant_Combat",
			"PCG_Dungeon/Variant_Combat/AI",
			"PCG_Dungeon/Variant_Combat/Animation",
			"PCG_Dungeon/Variant_Combat/Gameplay",
			"PCG_Dungeon/Variant_Combat/Interfaces",
			"PCG_Dungeon/Variant_Combat/UI",
			"PCG_Dungeon/Variant_SideScrolling",
			"PCG_Dungeon/Variant_SideScrolling/AI",
			"PCG_Dungeon/Variant_SideScrolling/Gameplay",
			"PCG_Dungeon/Variant_SideScrolling/Interfaces",
			"PCG_Dungeon/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
