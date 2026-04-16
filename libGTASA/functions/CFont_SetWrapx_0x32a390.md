# Function: `SetWrapx`

> **Qualified Name:** `CFont::SetWrapx`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a390` |
| **Signature** | `void SetWrapx(float x)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a390` .. `0x32a39f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a390
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetWrapx(float x)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetWrapx @ 0x7cf0b0 | CFont
 * TYPE: float | float
 */

/* WARNING: Unknown calling convention */

void CFont::SetWrapx(float x)

{
  SetWrapx(x);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a39c` | **CALL** | `` | `(ram, 0x7cf0b0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 1 | `0x32a39c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x | (VARIABLE, 0x0, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a390 | — |
| stmt_0 | StmtNode | call | 0x32a39c | 0 |
| expr_1 | ExprNode | None (ram, 0x7cf0b0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a39c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a39c | (ram, 0x7cf0b0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x7cf0b0, 8), (VARIABLE, 0x0, 4) | inferred |
| 1 | 0x32a39c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a390\n0x32a39c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a390 | 0x32a39c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a390\n0x32a39f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a390 | 0x32a39f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cf0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWrapx["SetWrapx"]
    SetFontProps_caller["SetFontProps"]
    SetFontProps_caller --> SetWrapx
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> SetWrapx
    DrawMessages_caller["DrawMessages"]
    DrawMessages_caller --> SetWrapx
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> SetWrapx
    DoesTextWrap_caller["DoesTextWrap"]
    DoesTextWrap_caller --> SetWrapx
    DrawBarChart_caller["DrawBarChart"]
    DrawBarChart_caller --> SetWrapx
    TemporaryFPSVisualization_caller["TemporaryFPSVisualization"]
    TemporaryFPSVisualization_caller --> SetWrapx
    ProcessMidScreenStyle_caller["ProcessMidScreenStyle"]
    ProcessMidScreenStyle_caller --> SetWrapx
    DisplayFPS_caller["DisplayFPS"]
    DisplayFPS_caller --> SetWrapx
    DisplayRadioStationName_caller["DisplayRadioStationName"]
    DisplayRadioStationName_caller --> SetWrapx
    Render_caller["Render"]
    Render_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    RenderRowText_caller["RenderRowText"]
    RenderRowText_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> SetWrapx
    PrepareToRender_caller["PrepareToRender"]
    PrepareToRender_caller --> SetWrapx
    Initialise_caller["Initialise"]
    Initialise_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    DrawTextDirect_caller["DrawTextDirect"]
    DrawTextDirect_caller --> SetWrapx
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> SetWrapx
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> SetWrapx
    SetRenderStates_caller["SetRenderStates"]
    SetRenderStates_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    Visualize_caller["Visualize"]
    Visualize_caller --> SetWrapx
    DrawScriptText_caller["DrawScriptText"]
    DrawScriptText_caller --> SetWrapx
    SecuromStateDisplay_caller["SecuromStateDisplay"]
    SecuromStateDisplay_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    Draw_caller["Draw"]
    Draw_caller --> SetWrapx
    SetWrapx_callee["SetWrapx"]
    SetWrapx -->|"call"| SetWrapx_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFontProps` | `CWidgetHelpText` | `0x477af4` |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `DrawMessages` | `CDarkel` | `0x4c8a24` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `DoesTextWrap` | `MenuScreen` | `0x45525c` |
| `DrawBarChart` | `CSprite2d` | `0x7ee5e4` |
| `TemporaryFPSVisualization` | `—` | `0x5d8b34` |
| `ProcessMidScreenStyle` | `CWidgetHelpText` | `0x477174` |
| `DisplayFPS` | `—` | `0x5d79c4` |
| `DisplayRadioStationName` | `CAERadioTrackManager` | `0x57f29c` |
| `Render` | `KeyboardControlsScreen` | `0x4600f8` |
| `Draw` | `CWidgetPool` | `0x47e804` |
| `Draw` | `CWidgetRaceResults` | `0x47ee78` |
| `RenderRowText` | `CWidgetInfoFrame` | `0x479060` |
| `Draw` | `CWidgetListText` | `0x47be00` |
| `Draw` | `CWidgetRacing` | `0x47f7a4` |
| `Draw` | `CWidgetVitalStats` | `0x489420` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `Draw` | `CWidgetSaveNotification` | `0x487894` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `PrepareToRender` | `MobileMenu` | `0x456818` |
| `Initialise` | `CFont` | `0x65bfec` |
| `Draw` | `CWidgetMissionTimers` | `0x47c3c4` |
| `DrawTextDirect` | `MenuScreen` | `0x4552f8` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `SetRenderStates` | `CPedDebugVisualiser` | `0x6a5b98` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `Visualize` | `CWidget` | `0x472288` |
| `DrawScriptText` | `CHud` | `0x61e02c` |
| `SecuromStateDisplay` | `—` | `0x80bb28` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetWrapx` | `CFont` | `0x7cf0b0` | `0x32a39c` | No | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x460828` | KeyboardControlsScreen::Render | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6196f4` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c0a4` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4554c4` | MenuScreen::DrawTextDirect | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4552cc` | MenuScreen::DoesTextWrap | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456854` | MobileMenu::PrepareToRender | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a0ec` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a1ac` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a7b0` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4724a0` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4775e4` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4775f8` | CWidgetHelpText::ProcessMidScreenStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477b5c` | CWidgetHelpText::SetFontProps | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4784e0` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4790b8` | CWidgetInfoFrame::RenderRowText | CWidgetInfoFrame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b0b8` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bf4c` | CWidgetListText::Draw | CWidgetListText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c8a4` | CWidgetMissionTimers::Draw | CWidgetMissionTimers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e934` | CWidgetPool::Draw | CWidgetPool | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f02c` | CWidgetRaceResults::Draw | CWidgetRaceResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f8b4` | CWidgetRacing::Draw | CWidgetRacing | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484e08` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4851f8` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486494` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4867b8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4879d4` | CWidgetSaveNotification::Draw | CWidgetSaveNotification | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489930` | CWidgetVitalStats::Draw | CWidgetVitalStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c8cf8` | CDarkel::DrawMessages | CDarkel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57f47c` | CAERadioTrackManager::DisplayRadioStationName | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7a7c` | DisplayFPS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8c58` | TemporaryFPSVisualization | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6146dc` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614828` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6149c0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e50` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617fdc` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618154` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6181f4` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a194` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e114` | CHud::DrawScriptText | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5c74` | CPedDebugVisualiser::SetRenderStates | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee840` | CSprite2d::DrawBarChart | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f87b4` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80bbc0` | SecuromStateDisplay | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFont::SetWrapx | CFont | DATA | Yes | Yes |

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

