using UnrealBuildTool;
using System.Collections.Generic;

public class ElementalsEditorTarget : TargetRules
{
    public ElementalsEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
        ExtraModuleNames.Add("Elementals");
    }
}
