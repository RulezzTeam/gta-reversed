# Function: `SetProportional`

> **Qualified Name:** `CFont::SetProportional`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3248c0` |
| **Signature** | `void SetProportional(bool8 prop)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3248c0` .. `0x3248cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3248c0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetProportional(bool8 prop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetProportional @ 0x7cf17c | CFont
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

void CFont::SetProportional(bool8 prop)

{
  SetProportional(prop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3248cc` | **CALL** | `` | `(ram, 0x7cf17c, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3248cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| prop | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| prop | typedef bool8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3248c0 | — |
| stmt_0 | StmtNode | call | 0x3248cc | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf17c, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3248cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3248cc | (ram, 0x7cf17c, 8)((register, 0x4000, 1)) |  | (ram, 0x7cf17c, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3248cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248c0\n0x3248cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3248c0 | 0x3248cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3248c0\n0x3248cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3248c0 | 0x3248cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | prop | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf17c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetProportional["SetProportional"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetProportional
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetProportional
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetProportional
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetProportional
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetProportional
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetProportional
    Render_caller["Render"]
    Render_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetProportional
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetProportional
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetProportional
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetProportional
    Visualize_caller["Visualize"]
    Visualize_caller --> SetProportional
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetProportional
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetProportional
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetProportional
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetProportional
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetProportional
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetProportional
    Initialise_caller["Initialise"]
    Initialise_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetProportional
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetProportional
    Draw_caller["Draw"]
    Draw_caller --> SetProportional
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetProportional
    SetProportional_callee["SetProportional"]
    SetProportional -->|"call"| SetProportional_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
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
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `DrawAreaName` | `CHud` | `0x61d568` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Initialise` | `CFont` | `0x65bfec` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetProportional` | `CFont` | `0x7cf17c` | `0x3248cc` | No | No |  |

## Reference Graph

**Incoming:** 57 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46080c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a48` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0e4` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4412bc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450668` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456870` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724d4` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fc4` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475054` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47753c` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b64` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47848c` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e0c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0e4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf90` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c878` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d298` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3c8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e000` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1bc` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8d8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efd8` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f838` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e2c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864b8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4875ec` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487960` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488210` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4897d8` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e78` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8ccc` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93a4` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8838` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f4a8` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a84` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8c94` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146bc` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618324` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617ee0` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d918` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61de54` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e150` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2c8` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7a4` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ec94` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edcc` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eed8` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61efd4` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f0d8` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f378` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f4e8` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c84` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5240` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5adc` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d90` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8774` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bbb4` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CFont::SetProportional | CFont | DATA | Yes | Yes |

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

