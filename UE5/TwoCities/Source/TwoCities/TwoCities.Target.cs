using UnrealBuildTool;

public class TwoCitiesTarget : TargetRules
{
    public TwoCitiesTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("TwoCities");
    }
}
