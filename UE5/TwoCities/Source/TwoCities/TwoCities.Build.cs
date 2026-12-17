using UnrealBuildTool;

public class TwoCities : ModuleRules
{
    public TwoCities(ReadOnlyTargetRules Target) : base(Target)
    {
        PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;
        PublicDependencyModuleNames.AddRange(new string[]
        {
            "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput",
            "UMG", "Slate", "SlateCore", "CinematicCamera",
            "LevelSequence", "MovieScene", "Niagara"
        });
    }
}
