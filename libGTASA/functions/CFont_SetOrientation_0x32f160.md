# Function: `SetOrientation`

> **Qualified Name:** `CFont::SetOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f160` |
| **Signature** | `void SetOrientation(uint8 orientation)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f160` .. `0x32f16f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f160
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetOrientation(uint8 orientation)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetOrientation @ 0x7cf1dc | CFont
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

void CFont::SetOrientation(uint8 orientation)

{
  SetOrientation(orientation);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f16c` | **CALL** | `` | `(ram, 0x7cf1dc, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32f16c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| orientation | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| orientation | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f160 | — |
| stmt_0 | StmtNode | call | 0x32f16c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf1dc, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32f16c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f16c | (ram, 0x7cf1dc, 8)((register, 0x4000, 1)) |  | (ram, 0x7cf1dc, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32f16c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f160\n0x32f16c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f160 | 0x32f16c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f160\n0x32f16f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f160 | 0x32f16f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | orientation | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf1dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetOrientation["SetOrientation"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> SetOrientation
    InternalFlushQueuedText_caller["InternalFlushQueuedText"]
    InternalFlushQueuedText_caller --> SetOrientation
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> SetOrientation
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetOrientation
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetOrientation
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetOrientation
    DisplayStandardMenu_caller["DisplayStandardMenu"]
    DisplayStandardMenu_caller --> SetOrientation
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetOrientation
    Render_caller["Render"]
    Render_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetOrientation
    DrawVehicleName_caller["DrawVehicleName"]
    DrawVehicleName_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawWanted_caller["DrawWanted"]
    DrawWanted_caller --> SetOrientation
    DrawBustedWastedMessage_caller["DrawBustedWastedMessage"]
    DrawBustedWastedMessage_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawSuccessFailedMessage_caller["DrawSuccessFailedMessage"]
    DrawSuccessFailedMessage_caller --> SetOrientation
    RenderCredits_caller["RenderCredits"]
    RenderCredits_caller --> SetOrientation
    Visualize_caller["Visualize"]
    Visualize_caller --> SetOrientation
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    PrintMessages_caller["PrintMessages"]
    PrintMessages_caller --> SetOrientation
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawSubtitles_caller["DrawSubtitles"]
    DrawSubtitles_caller --> SetOrientation
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawAreaName_caller["DrawAreaName"]
    DrawAreaName_caller --> SetOrientation
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetOrientation
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetOrientation
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawOddJobMessage_caller["DrawOddJobMessage"]
    DrawOddJobMessage_caller --> SetOrientation
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> SetOrientation
    DisplayHelperText_caller["DisplayHelperText"]
    DisplayHelperText_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawAmmo_caller["DrawAmmo"]
    DrawAmmo_caller --> SetOrientation
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetOrientation
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    RenderPickUpText_caller["RenderPickUpText"]
    RenderPickUpText_caller --> SetOrientation
    Initialise_caller["Initialise"]
    Initialise_caller --> SetOrientation
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    RenderTitleText_caller["RenderTitleText"]
    RenderTitleText_caller --> SetOrientation
    DrawMissionTitle_caller["DrawMissionTitle"]
    DrawMissionTitle_caller --> SetOrientation
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetOrientation
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetOrientation
    Draw_caller["Draw"]
    Draw_caller --> SetOrientation
    DisplayTargettingDebug_caller["DisplayTargettingDebug"]
    DisplayTargettingDebug_caller --> SetOrientation
    SetOrientation_callee["SetOrientation"]
    SetOrientation -->|"call"| SetOrientation_callee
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
| `DrawBustedWastedMessage` | `CHud` | `0x61ead8` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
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
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `DrawOddJobMessage` | `CHud` | `0x61ed38` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `DisplayHelperText` | `CMenuManager` | `0x61a728` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `DrawAmmo` | `CWidgetPlayerInfo` | `0x47de18` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Draw` | `CWidgetButtonSchool` | `0x47500c` |
| `RenderPickUpText` | `CPickups` | `0x4e8764` |
| `Initialise` | `CFont` | `0x65bfec` |
| `RenderRowText` | `CWidgetRacing` | `0x47fb60` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `RenderTitleText` | `CWidgetRaceResults` | `0x47f4ec` |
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
| `SetOrientation` | `CFont` | `0x7cf1dc` | `0x32f16c` | No | No |  |

## Reference Graph

**Incoming:** 99 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4607fc` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196b8` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a77c` | CMenuManager::DisplayHelperText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647a40` | CCredits::RenderCredits | CCredits | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c090` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441298` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45064c` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45685c` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a154` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1f0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724b0` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fd4` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475064` | CWidgetButtonSchool::Draw | CWidgetButtonSchool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477544` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b6c` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478494` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478784` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4788c4` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478a74` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478e1c` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4790c8` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479240` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0c0` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf74` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb5c` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cb90` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d2c0` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d3dc` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dfd4` | CWidgetPlayerInfo::DrawAmmo | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e1b4` | CWidgetPlayerInfo::DrawWanted | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e8e8` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47eb58` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ebc0` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ec34` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47efe0` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f314` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f454` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f524` | CWidgetRaceResults::RenderTitleText | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f848` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fbac` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc3c` | CWidgetRacing::RenderRowText | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e7c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4865f4` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486654` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4875fc` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487970` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4881ec` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489780` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489850` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48991c` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489e88` | CWidgetWager::Draw | CWidgetWager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8d4c` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8da4` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e64` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8e9c` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d93dc` | CGarages::PrintMessages | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8874` | CPickups::RenderPickUpText | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f4b0` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a64` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8c8c` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8d10` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146c4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61472c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614860` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614dd0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614edc` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615108` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6153c0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618360` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617ea4` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618020` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61811c` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618230` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619de4` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619e58` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a3c0` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d960` | CHud::DrawAreaName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61de94` | CHud::DrawVehicleName | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e0fc` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e2bc` | CHud::DrawSubtitles | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e7b4` | CHud::DrawSuccessFailedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eca4` | CHud::DrawBustedWastedMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61edc4` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61eed0` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61efcc` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f0d0` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f370` | CHud::DrawOddJobMessage | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f4f8` | CHud::DrawMissionTitle | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6220d0` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62212c` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6224d0` | CMenuSystem::DisplayStandardMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c7c` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c521c` | CPlayerPed::DisplayTargettingDebug | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ae4` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d88` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee8ac` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee8bc` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f87bc` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bbd0` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CFont::SetOrientation | CFont | DATA | Yes | Yes |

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

