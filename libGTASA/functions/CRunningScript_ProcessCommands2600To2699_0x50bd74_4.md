_Part 4 of 4_ | [Previous part](CRunningScript_ProcessCommands2600To2699_0x50bd74_3.md)

---

| 91 | 92 |
| 91 | 93 |
| 0 | 94 |
| 0 | 95 |
| 0 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 96 | 100 |
| 96 | 101 |
| 0 | 102 |
| 102 | 103 |
| 102 | 104 |
| 0 | 105 |
| 105 | 106 |
| 105 | 107 |
| 105 | 108 |
| 0 | 109 |
| 0 | 110 |
| 0 | 111 |
| 0 | 112 |
| 112 | 113 |
| 112 | 114 |
| 0 | 115 |
| 0 | 116 |
| 116 | 117 |
| 116 | 118 |
| 118 | 119 |
| 116 | 120 |
| 120 | 121 |
| 0 | 122 |
| 0 | 123 |
| 0 | 124 |
| 0 | 125 |
| 0 | 126 |
| 0 | 127 |
| 0 | 128 |
| 0 | 129 |
| 0 | 130 |
| 0 | 131 |
| 131 | 132 |
| 0 | 133 |
| 0 | 134 |
| 0 | 135 |
| 0 | 136 |
| 0 | 137 |
| 0 | 138 |
| 0 | 139 |
| 139 | 140 |
| 139 | 141 |
| 142 | 143 |
| 143 | 144 |
| 144 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 149 | 150 |
| 152 | 153 |
| 153 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 159 | 160 |
| 0 | 161 |
| 161 | 162 |
| 161 | 163 |
| 163 | 164 |
| 163 | 165 |
| 0 | 166 |
| 0 | 167 |
| 0 | 168 |
| 168 | 169 |
| 168 | 170 |
| 0 | 171 |
| 0 | 172 |
| 0 | 173 |
| 0 | 174 |
| 174 | 175 |
| 174 | 176 |
| 175 | 177 |
| 174 | 178 |
| 0 | 179 |
| 179 | 180 |
| 179 | 181 |
| 180 | 182 |
| 0 | 185 |
| 185 | 186 |
| 0 | 187 |
| 0 | 188 |
| 0 | 189 |
| 0 | 190 |
| 190 | 191 |
| 190 | 192 |
| 192 | 193 |
| 190 | 194 |
| 0 | 195 |
| 0 | 196 |
| 0 | 197 |
| 0 | 198 |
| 198 | 199 |
| 0 | 200 |
| 0 | 201 |
| 0 | 202 |
| 0 | 203 |
| 203 | 204 |
| 204 | 205 |
| 205 | 206 |
| 206 | 207 |
| 209 | 210 |
| 209 | 211 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 84 | 0..83 | 203, 201, 198, 197, 196, 195, 190, 189, 188, 187, 185, 179, 209, 174, 173, 17... | out_edges=84 |
| cfg_multiway | 10 | — | 8 | 0..7 | 18, 16, 15, 13, 12, 17, 11, 19 | out_edges=8 |
| cfg_multiway | 47 | — | 10 | 0..9 | 59, 57, 56, 53, 52, 58, 51, 50, 48, 60 | out_edges=10 |
| jump_table_candidate | 0 | 0x50bdd8 | None | unknown |  | LOAD |
| indirect_branch | 47 | 0x50be28 | None | unknown |  | branchind_only |
| indirect_branch | 10 | 0x50be84 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CRunningScript * |
| parameter | CurrCommand | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x320720, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| call_arg | callee: (ram, 0x31c720, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x31bec0, 8) |
| call_arg | callee: (ram, 0x32ebd0, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x31ea20, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (ram, 0x324340, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10001756, 8) |
| global_write | addr: (unique, 0x1000175e, 8) |
| global_write | addr: (unique, 0x10001766, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCommands2600To2699["ProcessCommands2600To2699"]
    Process_caller["Process"]
    Process_caller --> ProcessCommands2600To2699
    None_callee[""]
    ProcessCommands2600To2699 -->|"call"| None_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2600To2699 -->|"call"| ReadTextLabelFromScript_callee
    Get_callee["Get"]
    ProcessCommands2600To2699 -->|"call"| Get_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    GetInputType_callee["GetInputType"]
    ProcessCommands2600To2699 -->|"call"| GetInputType_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2600To2699 -->|"call"| ReadTextLabelFromScript_callee
    Get_callee["Get"]
    ProcessCommands2600To2699 -->|"call"| Get_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    GetInputType_callee["GetInputType"]
    ProcessCommands2600To2699 -->|"call"| GetInputType_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    SetWidgetValue_callee["SetWidgetValue"]
    ProcessCommands2600To2699 -->|"call"| SetWidgetValue_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessCommands2600To2699 -->|"call"| GetTaskSwim_callee
    GetTaskSwim_callee["GetTaskSwim"]
    ProcessCommands2600To2699 -->|"call"| GetTaskSwim_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    GetTaskClimb_callee["GetTaskClimb"]
    ProcessCommands2600To2699 -->|"call"| GetTaskClimb_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2600To2699 -->|"call"| ReadTextLabelFromScript_callee
    Get_callee["Get"]
    ProcessCommands2600To2699 -->|"call"| Get_callee
    GxtStringCopy_callee["GxtStringCopy"]
    ProcessCommands2600To2699 -->|"call"| GxtStringCopy_callee
    IsStringQueued_callee["IsStringQueued"]
    ProcessCommands2600To2699 -->|"call"| IsStringQueued_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands2600To2699 --->|"indirect"| None_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessCommands2600To2699 -->|"call"| FindPlayerPed_callee
    ForceGroupToNeverFollow_callee["ForceGroupToNeverFollow"]
    ProcessCommands2600To2699 -->|"call"| ForceGroupToNeverFollow_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsSkipWaitingForScriptToFadeIn_callee["IsSkipWaitingForScriptToFadeIn"]
    ProcessCommands2600To2699 -->|"call"| IsSkipWaitingForScriptToFadeIn_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    ReadTextLabelFromScript_callee["ReadTextLabelFromScript"]
    ProcessCommands2600To2699 -->|"call"| ReadTextLabelFromScript_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    SetUpConversationNode_callee["SetUpConversationNode"]
    ProcessCommands2600To2699 -->|"call"| SetUpConversationNode_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    None_callee[""]
    ProcessCommands2600To2699 --->|"indirect"| None_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsPedDead_callee["IsPedDead"]
    ProcessCommands2600To2699 -->|"call"| IsPedDead_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ProcessCommands2600To2699 -->|"call"| GetPedsGroup_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    User3dMarkerSet_callee["User3dMarkerSet"]
    ProcessCommands2600To2699 -->|"call"| User3dMarkerSet_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    User3dMarkerDelete_callee["User3dMarkerDelete"]
    ProcessCommands2600To2699 -->|"call"| User3dMarkerDelete_callee
    GetRidOfPlayerProstitute_callee["GetRidOfPlayerProstitute"]
    ProcessCommands2600To2699 -->|"call"| GetRidOfPlayerProstitute_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    DoneSettingUpConversation_callee["DoneSettingUpConversation"]
    ProcessCommands2600To2699 -->|"call"| DoneSettingUpConversation_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    GetPad_callee["GetPad"]
    ProcessCommands2600To2699 -->|"call"| GetPad_callee
    GetPad_callee["GetPad"]
    ProcessCommands2600To2699 -->|"call"| GetPad_callee
    GetInputType_callee["GetInputType"]
    ProcessCommands2600To2699 -->|"call"| GetInputType_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsTouched_callee["IsTouched"]
    ProcessCommands2600To2699 -->|"call"| IsTouched_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsReleased_callee["IsReleased"]
    ProcessCommands2600To2699 -->|"call"| IsReleased_callee
    GetPad_callee["GetPad"]
    ProcessCommands2600To2699 -->|"call"| GetPad_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsDoubleTapped_callee["IsDoubleTapped"]
    ProcessCommands2600To2699 -->|"call"| IsDoubleTapped_callee
    CollectParameters_callee["CollectParameters"]
    ProcessCommands2600To2699 -->|"call"| CollectParameters_callee
    IsSwipedLeft_callee["IsSwipedLeft"]
    ProcessCommands2600To2699 -->|"call"| IsSwipedLeft_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CRunningScript` | `0x4f3f18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x50bda0` | No | No |  |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50bde8` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x50bdf8` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50be08` | No | Yes | CollectParameters |
| `GetInputType` | `CHID` | `0x319b50` | `0x50be2c` | No | Yes | GetInputType |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50be44` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x50be54` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50be64` | No | Yes | CollectParameters |
| `GetInputType` | `CHID` | `0x319b50` | `0x50be88` | No | Yes | GetInputType |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50bea8` | No | Yes | CollectParameters |
| `SetWidgetValue` | `CTouchInterface` | `0x320720` | `0x50bec4` | No | Yes | SetWidgetValue |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50bedc` | No | Yes | CollectParameters |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x50bf30` | No | Yes | GetTaskSwim |
| `GetTaskSwim` | `CPedIntelligence` | `0x31c720` | `0x50bf40` | No | Yes | GetTaskSwim |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50bf5c` | No | Yes | CollectParameters |
| `GetTaskClimb` | `CPedIntelligence` | `0x31bec0` | `0x50bf84` | No | Yes | GetTaskClimb |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50bfa0` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x50bfb0` | No | Yes | Get |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x50bfd0` | No | Yes | GxtStringCopy |
| `IsStringQueued` | `CWidgetHelpText` | `0x31ea20` | `0x50bfdc` | No | Yes | IsStringQueued |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50bffc` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c028` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c054` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c0a4` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c0dc` | No | Yes | CollectParameters |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x50c114` | Yes | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c130` | No | Yes | CollectParameters |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x50c140` | No | Yes | FindPlayerPed |
| `ForceGroupToNeverFollow` | `CPlayerPed` | `0x31c690` | `0x50c150` | No | Yes | ForceGroupToNeverFollow |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c160` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c1b0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c234` | No | Yes | CollectParameters |
| `IsSkipWaitingForScriptToFadeIn` | `CGameLogic` | `0x3304f0` | `0x50c280` | No | Yes | IsSkipWaitingForScriptToFadeIn |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c290` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c2d8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c330` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50c370` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c37c` | No | Yes | CollectParameters |
| `SetUpConversationNode` | `CConversations` | `0x3235a0` | `0x50c3a4` | No | Yes | SetUpConversationNode |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c3b4` | No | Yes | CollectParameters |
| `(ram, 0x95f288, 8)` | `—` | `(ram, 0x95f288, 8)` | `0x50c3d8` | Yes | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c3e8` | No | Yes | CollectParameters |
| `IsPedDead` | `CRunningScript` | `0x3210a0` | `0x50c498` | No | Yes | IsPedDead |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x50c4b4` | No | Yes | GetPedsGroup |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c554` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c57c` | No | Yes | CollectParameters |
| `User3dMarkerSet` | `C3dMarkers` | `0x32d140` | `0x50c594` | No | Yes | User3dMarkerSet |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c5a8` | No | Yes | CollectParameters |
| `User3dMarkerDelete` | `C3dMarkers` | `0x31f590` | `0x50c5b8` | No | Yes | User3dMarkerDelete |
| `GetRidOfPlayerProstitute` | `CTaskComplexProstituteSolicit` | `0x3292b0` | `0x50c5c0` | No | Yes | GetRidOfPlayerProstitute |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c5d0` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c604` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c648` | No | Yes | CollectParameters |
| `DoneSettingUpConversation` | `CConversations` | `0x330370` | `0x50c670` | No | Yes | DoneSettingUpConversation |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c680` | No | Yes | CollectParameters |
| `GetPad` | `CPad` | `0x32fa20` | `0x50c6b0` | No | Yes | GetPad |
| `GetPad` | `CPad` | `0x32fa20` | `0x50c6d0` | No | Yes | GetPad |
| `GetInputType` | `CHID` | `0x319b50` | `0x50c6e4` | No | Yes | GetInputType |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c724` | No | Yes | CollectParameters |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x50c73c` | No | Yes | IsTouched |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c74c` | No | Yes | CollectParameters |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x50c764` | No | Yes | IsReleased |
| `GetPad` | `CPad` | `0x32fa20` | `0x50c780` | No | Yes | GetPad |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c794` | No | Yes | CollectParameters |
| `IsDoubleTapped` | `CTouchInterface` | `0x330910` | `0x50c7ac` | No | Yes | IsDoubleTapped |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c7bc` | No | Yes | CollectParameters |
| `IsSwipedLeft` | `CTouchInterface` | `0x319a40` | `0x50c7d4` | No | Yes | IsSwipedLeft |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x50c7e4` | No | Yes | IsSwipedRight |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c7fc` | No | Yes | CollectParameters |
| `IsSwipedLeft` | `CTouchInterface` | `0x319a40` | `0x50c810` | No | Yes | IsSwipedLeft |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c820` | No | Yes | CollectParameters |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x50c834` | No | Yes | IsSwipedRight |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c8ec` | No | Yes | CollectParameters |
| `GetWidgetValue` | `CTouchInterface` | `0x31eb00` | `0x50c8fc` | No | Yes | GetWidgetValue |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x50c910` | No | Yes | UpdateCompareFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c924` | No | Yes | CollectParameters |
| `GetWidgetValue2` | `CTouchInterface` | `0x328610` | `0x50c944` | No | Yes | GetWidgetValue2 |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x50c950` | No | Yes | UpdateCompareFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c970` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50c980` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50c9cc` | No | Yes | CollectParameters |
| `GetWidgetPosition` | `CTouchInterface` | `0x31c600` | `0x50c9ec` | No | Yes | GetWidgetPosition |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ca1c` | No | Yes | CollectParameters |
| `SetSliderRange` | `CTouchInterface` | `0x32ca70` | `0x50ca30` | No | Yes | SetSliderRange |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ca40` | No | Yes | CollectParameters |
| `AddWidgetFlag` | `CTouchInterface` | `0x324f10` | `0x50ca50` | No | Yes | AddWidgetFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ca60` | No | Yes | CollectParameters |
| `RemoveWidgetFlag` | `CTouchInterface` | `0x322680` | `0x50ca70` | No | Yes | RemoveWidgetFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ca80` | No | Yes | CollectParameters |
| `AddButtonFlag` | `CTouchInterface` | `0x32a780` | `0x50ca90` | No | Yes | AddButtonFlag |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50caa0` | No | Yes | CollectParameters |
| `RemoveButtonFlag` | `CTouchInterface` | `0x322660` | `0x50cab0` | No | Yes | RemoveButtonFlag |
| `GetInputType` | `CHID` | `0x319b50` | `0x50cab8` | No | Yes | GetInputType |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cb14` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cb50` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50cb90` | No | Yes | ReadTextLabelFromScript |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x50cbac` | No | Yes | strcasecmp |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50cbd8` | No | Yes | ReadTextLabelFromScript |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cbe4` | No | Yes | CollectParameters |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x50cc10` | No | Yes | sprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x50cc28` | Yes | No |  |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cc38` | No | Yes | CollectParameters |
| `DeleteWidget` | `CTouchInterface` | `0x328fd0` | `0x50cc48` | No | Yes | DeleteWidget |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cc58` | No | Yes | CollectParameters |
| `SetWidgetTexture` | `CTouchInterface` | `0x31a8c0` | `0x50cc94` | No | Yes | SetWidgetTexture |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cca8` | No | Yes | CollectParameters |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ccf4` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50cd04` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x50cd18` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cd38` | No | Yes | CollectParameters |
| `CorrectAspect` | `—` | `0x3235b0` | `0x50cd58` | No | Yes | CorrectAspect |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x50cdb8` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x50cde0` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x50cde8` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x50cdf8` | No | Yes | Get |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x50ce04` | No | Yes | GetStringWidth |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ce54` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50ce64` | No | Yes | ReadTextLabelFromScript |
| `Get` | `CText` | `0x319730` | `0x50ce78` | No | Yes | Get |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50ce98` | No | Yes | CollectParameters |
| `CorrectAspect` | `—` | `0x3235b0` | `0x50ceb8` | No | Yes | CorrectAspect |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x50cf1c` | No | Yes | strncpy |
| `SetFontStyle` | `CFont` | `0x3200a0` | `0x50cf38` | No | Yes | SetFontStyle |
| `SetScale` | `CFont` | `0x320440` | `0x50cf60` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x50cf68` | No | Yes | GetHeight |
| `Get` | `CText` | `0x319730` | `0x50cf78` | No | Yes | Get |
| `InsertNumberInString` | `CMessages` | `0x326000` | `0x50cf98` | No | Yes | InsertNumberInString |
| `GetStringWidth` | `CFont` | `0x318f10` | `0x50cfa8` | No | Yes | GetStringWidth |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50cff0` | No | Yes | CollectParameters |
| `SetWidgetValue3` | `CTouchInterface` | `0x325650` | `0x50d008` | No | Yes | SetWidgetValue3 |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d018` | No | Yes | CollectParameters |
| `IsGameResuming` | `—` | `0x321b20` | `0x50d030` | No | Yes | IsGameResuming |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d040` | No | Yes | CollectParameters |
| `IsCarColourInGrid` | `CMenuSystem` | `0x323de0` | `0x50d058` | No | Yes | IsCarColourInGrid |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x50d064` | No | Yes | UpdateCompareFlag |
| `FindCarColourFromGrid` | `CMenuSystem` | `0x325d80` | `0x50d070` | No | Yes | FindCarColourFromGrid |
| `SetActiveMenuItem` | `CMenuSystem` | `0x3198f0` | `0x50d07c` | No | Yes | SetActiveMenuItem |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d08c` | No | Yes | CollectParameters |
| `Implements` | `CHID` | `0x321cd0` | `0x50d09c` | No | Yes | Implements |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d0ac` | No | Yes | CollectParameters |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x50d0c0` | No | Yes | strcmp |
| `SaveGameForPause` | `—` | `0x320170` | `0x50d0f4` | No | Yes | SaveGameForPause |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d104` | No | Yes | CollectParameters |
| `SetWidgetValue2` | `CTouchInterface` | `0x31cea0` | `0x50d118` | No | Yes | SetWidgetValue2 |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d128` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50d144` | No | Yes | ReadTextLabelFromScript |
| `SetWidgetInfo` | `CTouchInterface` | `0x31c530` | `0x50d17c` | No | Yes | SetWidgetInfo |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d18c` | No | Yes | CollectParameters |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50d19c` | No | Yes | ReadTextLabelFromScript |
| `ReadTextLabelFromScript` | `CRunningScript` | `0x32ebd0` | `0x50d1ac` | No | Yes | ReadTextLabelFromScript |
| `SetWidgetInfo2` | `CTouchInterface` | `0x321b60` | `0x50d1cc` | No | Yes | SetWidgetInfo2 |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x50d1d8` | No | Yes | LoadAllRequestedModels |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d1e8` | No | Yes | CollectParameters |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x50d1f8` | No | Yes | IsReleased |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d208` | No | Yes | CollectParameters |
| `ClearAllCrosshairs` | `CWeaponEffects` | `0x323d70` | `0x50d210` | No | Yes | ClearAllCrosshairs |
| `SetWeaponLockOnTarget` | `CPed` | `0x321e30` | `0x50d238` | No | Yes | SetWeaponLockOnTarget |
| `CollectParameters` | `CRunningScript` | `0x324340` | `0x50d248` | No | Yes | CollectParameters |
| `IsPressed` | `CHID` | `0x326690` | `0x50d25c` | No | Yes | IsPressed |
| `UpdateCompareFlag` | `CRunningScript` | `0x330ac0` | `0x50d268` | No | Yes | UpdateCompareFlag |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d270` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d27c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d28c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d2a8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d2c8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d2d8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d2f4` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d31c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d390` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d39c` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d3ac` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d3c8` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d3f0` | No | Yes | GetInputType |
| `GetInputType` | `CHID` | `0x319b50` | `0x50d400` | No | Yes | GetInputType |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x50d440` | No | Yes | SetHelpMessage |
| `AddToPreviousBriefArray` | `CMessages` | `0x324510` | `0x50d478` | No | Yes | AddToPreviousBriefArray |
| `SetEquippedItem` | `CTouchInterface` | `0x31bc70` | `0x50d4b4` | No | Yes | SetEquippedItem |
| `SetUpSkip` | `CGameLogic` | `0x32c330` | `0x50d4dc` | No | Yes | SetUpSkip |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x50d530` | No | Yes | StoreParameters |
| `SwitchAllObjectBrainsWithThisID` | `CScriptsForBrains` | `0x324080` | `0x50d578` | No | Yes | SwitchAllObjectBrainsWithThisID |
| `StoreParameters` | `CRunningScript` | `0x32a650` | `0x50d5d0` | No | Yes | StoreParameters |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x50d60c` | No | Yes | strncpy |
| `CreateShopWidget` | `CTouchInterface` | `0x31f040` | `0x50d650` | No | Yes | CreateShopWidget |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x50d658` | No | Yes | IsPlayerOnAMission |
| `operator_new` | `CTask` | `0x32c460` | `0x50d670` | No | Yes | operator_new |
| `CTaskComplexFollowNodeRoute` | `CTaskComplexFollowNodeRoute` | `0x320910` | `0x50d6a8` | No | Yes | CTaskComplexFollowNodeRoute |
| `GivePedScriptedTask` | `CRunningScript` | `0x31a0d0` | `0x50d6bc` | No | Yes | GivePedScriptedTask |
| `SetScale` | `CFont` | `0x320440` | `0x50d6e8` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x50d6f0` | No | Yes | GetHeight |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x50d71c` | No | Yes | strncpy |
| `SetScale` | `CFont` | `0x320440` | `0x50d764` | No | Yes | SetScale |
| `GetHeight` | `CFont` | `0x32deb0` | `0x50d76c` | No | Yes | GetHeight |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x50d7bc` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94e1a0` | — | — | DATA | No | Yes |
| `0x872d68` | — | — | INDIRECTION | No | Yes |
| `0x8b98d0` | — | — | DATA | No | Yes |
| `0x4f4058` | CRunningScript::Process | CRunningScript | COMPUTED_CALL | Yes | Yes |
| `0x4f4498` | CRunningScript::ProcessOneCommand | CRunningScript | COMPUTED_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CRunningScript::ProcessCommands2600To2699 | CRunningScript | WRITE | Yes | Yes |

## Class Context: `CRunningScript`

```mermaid
classDiagram
    class CRunningScript {
        CRunningScript * pNext
        CRunningScript * pPrevious
        Char[8] ScriptName
        UInt8 * BaseAddressOfThisScript
        UInt8 * PCPointer
        GetPadState()
        UpdatePC()
        GivePedScriptedTask()
        PlayAnimScriptCommand()
        ReadParametersForNewlyStartedScript()
    }
    note "No inheritance relations found"
```

