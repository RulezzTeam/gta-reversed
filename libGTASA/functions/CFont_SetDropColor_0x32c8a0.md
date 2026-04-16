# Function: `SetDropColor`

> **Qualified Name:** `CFont::SetDropColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c8a0` |
| **Signature** | `void SetDropColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c8a0` .. `0x32c8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c8a0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetDropColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDropColor @ 0x7cf0f0 | CFont
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 */

void CFont::SetDropColor(CRGBA Color)

{
  SetDropColor(Color);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c8ac` | **CALL** | `` | `(ram, 0x7cf0f0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c8a0 | — |
| stmt_0 | StmtNode | call | 0x32c8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf0f0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c8ac | (ram, 0x7cf0f0, 8)((register, 0x4000, 4)) |  | (ram, 0x7cf0f0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c8ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8a0\n0x32c8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c8a0 | 0x32c8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c8a0\n0x32c8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c8a0 | 0x32c8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf0f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDropColor["SetDropColor"]
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetDropColor
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetDropColor
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetDropColor
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetDropColor
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetDropColor
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> SetDropColor
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetDropColor
    Render_caller["Render"]
    Render_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetDropColor
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetDropColor
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> SetDropColor
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetDropColor
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetDropColor
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetDropColor
    Visualize_caller["Visualize"]
    Visualize_caller --> SetDropColor
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetDropColor
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    Draw_caller["Draw"]
    Draw_caller --> SetDropColor
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetDropColor
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetDropColor
    SetDropColor_callee["SetDropColor"]
    SetDropColor -->|"call"| SetDropColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `Visualize` | `CWidget` | `0x472288` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |
| `PrintMessages` | `CGarages` | `0x4d932c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDropColor` | `CFont` | `0x7cf0f0` | `0x32c8ac` | No | No |  |

## Reference Graph

**Incoming:** 58 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460878` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a78` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44141c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441ac0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4506bc` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455384` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553b0` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a10c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1e8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472514` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ffc` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47508c` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4784cc` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e74` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4d8` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b72c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bfe8` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb54` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d318` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d424` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e068` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e294` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e920` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f018` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f8a0` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e6c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864f8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879c0` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488250` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4897d0` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489ec0` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d18` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9428` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f4e0` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8cd4` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8cfc` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61479c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614888` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614ce8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e94` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61810c` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618294` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d9a8` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61def4` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e160` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e320` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e814` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecd8` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee20` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef2c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f028` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f12c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f3cc` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f65c` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6220c8` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5ccc` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5280` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bbac` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CFont::SetDropColor | CFont | DATA | Yes | Yes |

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

