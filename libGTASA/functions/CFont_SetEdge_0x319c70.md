# Function: `SetEdge`

> **Qualified Name:** `CFont::SetEdge`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c70` |
| **Signature** | `void SetEdge(int8 Amount)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c70` .. `0x319c7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c70
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetEdge(int8 Amount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEdge @ 0x7cf148 | CFont
 * TYPE: typedef int8 char | typedef int8 char
 */

void CFont::SetEdge(int8 Amount)

{
  SetEdge(Amount);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c7c` | **CALL** | `` | `(ram, 0x7cf148, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x319c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Amount | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Amount | typedef int8 char | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319c70 | — |
| stmt_0 | StmtNode | call | 0x319c7c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf148, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x319c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c7c | (ram, 0x7cf148, 8)((register, 0x4000, 1)) |  | (ram, 0x7cf148, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x319c7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c70\n0x319c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c70 | 0x319c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c70\n0x319c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c70 | 0x319c7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Amount | typedef int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf148, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEdge["SetEdge"]
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetEdge
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetEdge
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetEdge
    Render_caller["Render"]
    Render_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetEdge
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetEdge
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> SetEdge
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetEdge
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetEdge
    Visualize_caller["Visualize"]
    Visualize_caller --> SetEdge
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetEdge
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetEdge
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetEdge
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetEdge
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetEdge
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetEdge
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetEdge
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetEdge
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetEdge
    Draw_caller["Draw"]
    Draw_caller --> SetEdge
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetEdge
    SetEdge_callee["SetEdge"]
    SetEdge -->|"call"| SetEdge_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `Visualize` | `CWidget` | `0x472288` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `PrintMessages` | `CGarages` | `0x4d932c` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEdge` | `CFont` | `0x7cf148` | `0x319c7c` | No | No |  |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460814` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a784` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a58` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4412c4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450670` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450630` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45538c` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553b8` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a14c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47251c` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fdc` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47506c` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4784a4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e2c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0ec` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bff0` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c890` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d2d0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d42c` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e024` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e274` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e388` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e410` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8f8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eff0` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f858` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e74` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486500` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48760c` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487980` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488258` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489788` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e98` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ce4` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9408` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f4c0` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a94` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8cdc` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614764` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614868` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614c68` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614cc8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6153b8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e9c` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618114` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619dc0` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a3c8` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d958` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61deb0` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e16c` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e1e8` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e328` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7e8` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecb4` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee00` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef0c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f008` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f10c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f3ac` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f630` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f6d8` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5cac` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5288` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee870` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bb8c` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CFont::SetEdge | CFont | DATA | Yes | Yes |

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

