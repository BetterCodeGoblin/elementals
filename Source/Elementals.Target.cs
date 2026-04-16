using UnrealBuildTool;
using System.Collections.Generic;

public class ElementalsTarget : TargetRules
{
    public ElementalsTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Game;
        DefaultBuildSettings = BuildSettingsVersion.V5;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
        ExtraModuleNames.Add("Elementals");
    }
}
