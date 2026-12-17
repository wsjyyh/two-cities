using UnrealBuildTool;

public class TwoCitiesEditorTarget : TargetRules
{
    public TwoCitiesEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        ExtraModuleNames.Add("TwoCities");
    }
}
