# Function: `GetHeight`

> **Qualified Name:** `CFont::GetHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32deb0` |
| **Signature** | `float GetHeight(bool UseRenderState)` |
| **Return Type** | `float` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32deb0` .. `0x32debf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32deb0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: float GetHeight(bool UseRenderState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetHeight @ 0x7cce5c | CFont
 * TYPE: bool | bool
 * TYPE: float | float
 */

float CFont::GetHeight(bool UseRenderState)

{
  float fVar1;
  
  fVar1 = GetHeight(UseRenderState);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32debc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x7cce5c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32debc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UseRenderState | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| UseRenderState | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32deb0 | — |
| stmt_0 | StmtNode | call | 0x32debc | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x7cce5c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32debc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32debc | (register, 0x5000, 4) = (ram, 0x7cce5c, 8)((register, 0x4000, 1)) | (register, 0x5000, 4) | (ram, 0x7cce5c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32debc | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32deb0\n0x32debc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32deb0 | 0x32debc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32deb0\n0x32debf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32deb0 | 0x32debf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | UseRenderState | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cce5c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetHeight["GetHeight"]
    Render_caller["Render"]
    Render_caller --> GetHeight
    ComputeTotalHeight_caller["ComputeTotalHeight"]
    ComputeTotalHeight_caller --> GetHeight
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> GetHeight
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> GetHeight
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> GetHeight
    DrawBack_caller["DrawBack"]
    DrawBack_caller --> GetHeight
    RenderStat_caller["RenderStat"]
    RenderStat_caller --> GetHeight
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> GetHeight
    Render_caller["Render"]
    Render_caller --> GetHeight
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> GetHeight
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetHeight
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> GetHeight
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> GetHeight
    Render_caller["Render"]
    Render_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    GetTitleSafeFontTop_caller["GetTitleSafeFontTop"]
    GetTitleSafeFontTop_caller --> GetHeight
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    RenderTopStyle_caller["RenderTopStyle"]
    RenderTopStyle_caller --> GetHeight
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> GetHeight
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    Render_caller["Render"]
    Render_caller --> GetHeight
    PrintCreditText_caller["PrintCreditText"]
    PrintCreditText_caller --> GetHeight
    Draw_caller["Draw"]
    Draw_caller --> GetHeight
    GetHeight_callee["GetHeight"]
    GetHeight -->|"call"| GetHeight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FlowScreen` | `0x458794` |
| `ComputeTotalHeight` | `BriefScreen` | `0x465930` |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `DrawBack` | `MenuScreen` | `0x4539bc` |
| `RenderStat` | `CWidgetHelpText` | `0x477780` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `Render` | `BriefScreen` | `0x465c84` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `RenderRowText` | `CWidgetWager` | `0x48a52c` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `GetTitleSafeFontTop` | `—` | `0x453940` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Render` | `StatsScreen` | `0x464e30` |
| `PrintCreditText` | `CCredits` | `0x64daa8` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetHeight` | `CFont` | `0x7cce5c` | `0x32debc` | No | No |  |

## Reference Graph

**Incoming:** 87 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459208` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45924c` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4596e8` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459734` | FlowScreen::Render | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460970` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4609c4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460a0c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46562c` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465670` | StatsScreen::Render | StatsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465a3c` | BriefScreen::ComputeTotalHeight | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465e0c` | BriefScreen::Render | BriefScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64daf4` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441440` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441494` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4414dc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441620` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441670` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441b48` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450618` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453994` | GetTitleSafeFontTop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453a54` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x453aa0` | MenuScreen::DrawBack | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455450` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45547c` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47412c` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475180` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4775b0` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477618` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477668` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47768c` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477c94` | CWidgetHelpText::RenderTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47784c` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477864` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47792c` | CWidgetHelpText::RenderStat | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477bd8` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4787d4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478aa0` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4790f0` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479254` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b548` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b56c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b65c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b7ec` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c090` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb70` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cbc0` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1f8` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb98` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec04` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec70` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f354` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f478` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5d0` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fbd8` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc48` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f0c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484fcc` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485268` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4852ec` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485370` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486618` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487690` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487a70` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489810` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4898c4` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a80` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489abc` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a5bc` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a684` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a79c` | CWidgetWager::RenderTitleText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d78` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e34` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e70` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ee0` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f564` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d54` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8dc8` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8e1c` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61da7c` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61df4c` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e40c` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e534` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e62c` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cde8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d6f0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cf68` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d76c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CFont::GetHeight | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

