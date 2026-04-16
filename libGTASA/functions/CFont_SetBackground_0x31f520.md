# Function: `SetBackground`

> **Qualified Name:** `CFont::SetBackground`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31f520` |
| **Signature** | `void SetBackground(bool8 bground, bool8 outline)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31f520` .. `0x31f52f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31f520
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetBackground(bool8 bground, bool8 outline)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBackground @ 0x7cf18c | CFont
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CFont::SetBackground(bool8 bground,bool8 outline)

{
  SetBackground(bground,outline);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31f52c` | **CALL** | `` | `(ram, 0x7cf18c, 8), (register, 0x4000, 1), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x31f52c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bground | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| outline | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bground | typedef bool8 uchar | 1 |
| outline | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31f520 | — |
| stmt_0 | StmtNode | call | 0x31f52c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf18c, 8), (register, 0x4000, 1), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x31f52c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31f52c | (ram, 0x7cf18c, 8)((register, 0x4000, 1), (register, 0x4008, 1)) |  | (ram, 0x7cf18c, 8), (register, 0x4000, 1), (register, 0x4008, 1) | inferred |
| 1 | 0x31f52c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f520\n0x31f52c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31f520 | 0x31f52c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31f520\n0x31f52f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31f520 | 0x31f52f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bground | typedef bool8 uchar |
| parameter | outline | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf18c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBackground["SetBackground"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetBackground
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetBackground
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetBackground
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetBackground
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetBackground
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetBackground
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetBackground
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> SetBackground
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetBackground
    Render_caller["Render"]
    Render_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetBackground
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetBackground
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetBackground
    Initialise_caller["Initialise"]
    Initialise_caller --> SetBackground
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetBackground
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetBackground
    Visualize_caller["Visualize"]
    Visualize_caller --> SetBackground
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    Draw_caller["Draw"]
    Draw_caller --> SetBackground
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetBackground
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetBackground
    SetBackground_callee["SetBackground"]
    SetBackground -->|"call"| SetBackground_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `DrawSubtitles` | `CHud` | `0x61e21c` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `DrawVehicleName` | `CHud` | `0x61db48` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Initialise` | `CFont` | `0x65bfec` |
| `DrawWanted` | `CWidgetPlayerInfo` | `0x47e118` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `RenderCredits` | `CCredits` | `0x6479c4` |
| `Visualize` | `CWidget` | `0x472288` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |
| `PrintMessages` | `CGarages` | `0x4d932c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBackground` | `CFont` | `0x7cf18c` | `0x31f52c` | No | No |  |

## Reference Graph

**Incoming:** 54 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4607f4` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a18` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0bc` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441290` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450644` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456840` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47248c` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fbc` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47504c` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477560` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b88` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478484` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e04` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0ac` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf60` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c870` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d290` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3d4` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dfcc` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1ac` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8d0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efd0` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f830` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484df4` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486480` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4875e4` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487958` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4881c4` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e70` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8cc4` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93b0` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8844` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f468` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a30` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8c34` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146b4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61831c` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d924` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61de60` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e138` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e294` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e768` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ec60` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ed88` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee94` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef90` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f094` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f33c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f4e0` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c68` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c51f4` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ad4` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d80` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f876c` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CFont::SetBackground | CFont | DATA | Yes | Yes |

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

