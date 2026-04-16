# Function: `SetColor`

> **Qualified Name:** `CFont::SetColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b000` |
| **Signature** | `void SetColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b000` .. `0x32b00f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b000
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetColor @ 0x7cee0c | CFont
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

void CFont::SetColor(CRGBA Color)

{
  SetColor(Color);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b00c` | **CALL** | `` | `(ram, 0x7cee0c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b00c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b000 | — |
| stmt_0 | StmtNode | call | 0x32b00c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cee0c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b00c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b00c | (ram, 0x7cee0c, 8)((register, 0x4000, 4)) |  | (ram, 0x7cee0c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b00c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b000\n0x32b00c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b000 | 0x32b00c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b000\n0x32b00f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b000 | 0x32b00f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cee0c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetColor["SetColor"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> SetColor
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetColor
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetColor
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetColor
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetColor
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetColor
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> SetColor
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetColor
    Render_caller["Render"]
    Render_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetColor
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetColor
    DrawContollerScreenExtraText_caller["DrawContollerScreenExtraText"]
    DrawContollerScreenExtraText_caller --> SetColor
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> SetColor
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetColor
    Visualize_caller["Visualize"]
    Visualize_caller --> SetColor
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    PrintCreditText_caller["PrintCreditText"]
    PrintCreditText_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetColor
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetColor
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetColor
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetColor
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetColor
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> SetColor
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetColor
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> SetColor
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetColor
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetColor
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetColor
    Initialise_caller["Initialise"]
    Initialise_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> SetColor
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetColor
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetColor
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetColor
    Draw_caller["Draw"]
    Draw_caller --> SetColor
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> SetColor
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetColor
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetColor
    SetColor_callee["SetColor"]
    SetColor -->|"call"| SetColor_callee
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
| `DrawContollerScreenExtraText` | `CMenuManager` | `0x61a46c` |
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `DrawSuccessFailedMessage` | `CHud` | `0x61e6c0` |
| `Visualize` | `CWidget` | `0x472288` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `PrintCreditText` | `CCredits` | `0x64daa8` |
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
| `RenderRowText` | `CWidgetWager` | `0x48a52c` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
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
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `DisplayTargettingDebug` | `CPlayerPed` | `0x6c51b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetColor` | `CFont` | `0x7cee0c` | `0x32b00c` | No | No |  |

## Reference Graph

**Incoming:** 105 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460850` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619580` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196b0` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619380` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619400` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61944c` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619750` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a7bc` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a84c` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db38` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64db9c` | CCredits::PrintCreditText | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c088` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4413fc` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441aa0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45069c` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4553f0` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a144` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a238` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724f4` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47403c` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4750e0` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477598` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477bc0` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4787a4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4788bc` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e54` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b4ac` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b5e4` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b70c` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bfbc` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb34` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cbb0` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d338` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d498` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e048` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e30c` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e374` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e3b4` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb78` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ebe0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec54` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f334` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f3a0` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f3dc` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f430` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f558` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f880` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e4c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4853b0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4864d8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48762c` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879a0` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488230` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4897b0` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a594` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a67c` | CWidgetWager::RenderRowText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a724` | CWidgetWager::RenderTitleText | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d34` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9400` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e88a0` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f50c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7ab4` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8cb4` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614254` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614784` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6148a8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d3c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d94` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615100` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6151a0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6151c4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61837c` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e74` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6180ec` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61826c` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619ddc` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a160` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a3e8` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a6ac` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a6ec` | CMenuManager::DrawContollerScreenExtraText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61da30` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ded4` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e0cc` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2f8` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e838` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ecfc` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ee3c` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef48` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f044` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f148` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f3e8` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f680` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62214c` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62246c` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5ca4` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5260` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b04` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5db0` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee868` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f87dc` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bb70` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6155cc` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6156f8` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615744` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4791cc` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::SetColor | CFont | DATA | Yes | Yes |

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

