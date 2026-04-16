# Function: `SetFontStyle`

> **Qualified Name:** `CFont::SetFontStyle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3200a0` |
| **Signature** | `void SetFontStyle(uint8 NewStyle)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3200a0` .. `0x3200af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3200a0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetFontStyle(uint8 NewStyle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetFontStyle @ 0x7ceff8 | CFont
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CFont::SetFontStyle(uint8 NewStyle)

{
  SetFontStyle(NewStyle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200ac` | **CALL** | `` | `(ram, 0x7ceff8, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x3200ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewStyle | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewStyle | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200a0 | — |
| stmt_0 | StmtNode | call | 0x3200ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7ceff8, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x3200ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200ac | (ram, 0x7ceff8, 8)((register, 0x4000, 1)) |  | (ram, 0x7ceff8, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3200ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200a0\n0x3200ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200a0 | 0x3200ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200a0\n0x3200af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3200a0 | 0x3200af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewStyle | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ceff8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetFontStyle["SetFontStyle"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> SetFontStyle
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetFontStyle
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetFontStyle
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetFontStyle
    DoesTextWrap_caller["DoesTextWrap"]
    DoesTextWrap_caller --> SetFontStyle
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetFontStyle
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetFontStyle
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> SetFontStyle
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetFontStyle
    Render_caller["Render"]
    Render_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetFontStyle
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetFontStyle
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> SetFontStyle
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetFontStyle
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetFontStyle
    Visualize_caller["Visualize"]
    Visualize_caller --> SetFontStyle
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetFontStyle
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetFontStyle
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetFontStyle
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetFontStyle
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetFontStyle
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> SetFontStyle
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetFontStyle
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetFontStyle
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetFontStyle
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetFontStyle
    Initialise_caller["Initialise"]
    Initialise_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> SetFontStyle
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetFontStyle
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetFontStyle
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetFontStyle
    Draw_caller["Draw"]
    Draw_caller --> SetFontStyle
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> SetFontStyle
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetFontStyle
    SetFontStyle_callee["SetFontStyle"]
    SetFontStyle -->|"call"| SetFontStyle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `Draw` | `CWidgetInfoFrame` | `0x478da0` |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `InternalFlushQueuedText` | `CHIDKeyboard` | `0x4504e8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `DoesTextWrap` | `MenuScreen` | `0x45525c` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `DisplayStandardMenu` | `CMenuSystem` | `0x621eec` |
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
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `RenderTitleText` | `CWidgetWager` | `0x48a6c0` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Initialise` | `CFont` | `0x65bfec` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
| `DrawMissionTitle` | `CHud` | `0x61f438` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `Draw` | `CWidgetWager` | `0x489d40` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetFontStyle` | `CFont` | `0x7ceff8` | `0x3200ac` | No | No |  |

## Reference Graph

**Incoming:** 86 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46081c` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196d0` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a774` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a50` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0ec` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4412cc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441544` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441a68` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450678` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553f8` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45527c` | MenuScreen::DoesTextWrap | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a0e0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1f8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472480` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fcc` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47505c` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477554` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b7c` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4784e8` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e14` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4e0` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b6ec` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf54` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c880` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d2b8` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3fc` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e01c` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1d8` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8e0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f0f0` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f52c` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f840` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e84` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f4c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485004` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4851a8` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486508` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4866ec` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4875f4` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487968` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4881b8` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489778` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489858` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e80` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a6f8` | CWidgetWager::RenderTitleText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8cd4` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93e4` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e88a8` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f454` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a8c` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8c28` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614734` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614830` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614c58` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6153b0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61832c` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617eac` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618018` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618124` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618228` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619da4` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a178` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a3a8` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d9b0` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61dea8` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e180` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2d8` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7e0` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecac` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edf8` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef04` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f000` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f104` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f3a4` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f500` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622090` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c5c` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c51e8` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b0c` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5db8` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee878` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f87e4` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bb78` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b068` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cdb8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50cf38` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CFont::SetFontStyle | CFont | DATA | Yes | Yes |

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

