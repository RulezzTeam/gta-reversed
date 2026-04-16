# Function: `DrawRect`

> **Qualified Name:** `CSprite2d::DrawRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c8a0` |
| **Signature** | `void DrawRect(CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c8a0` .. `0x31c8af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c8a0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRect(CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRect @ 0x7ee91c | CSprite2d
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 */

void CSprite2d::DrawRect(CRect *Rectangle,CRGBA *rgba)

{
  DrawRect(Rectangle,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c8ac` | **CALL** | `` | `(ram, 0x7ee91c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31c8ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| Rectangle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c8a0 | — |
| stmt_0 | StmtNode | call | 0x31c8ac | 0 |
| expr_1 | ExprNode | None (ram, 0x7ee91c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c8ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c8ac | (ram, 0x7ee91c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x7ee91c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31c8ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8a0\n0x31c8ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c8a0 | 0x31c8ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c8a0\n0x31c8af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c8a0 | 0x31c8af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee91c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRect["DrawRect"]
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    DrawQuitGameScreen_caller["DrawQuitGameScreen"]
    DrawQuitGameScreen_caller --> DrawRect
    ShowRadarTrace_caller["ShowRadarTrace"]
    ShowRadarTrace_caller --> DrawRect
    DrawControllerBound_caller["DrawControllerBound"]
    DrawControllerBound_caller --> DrawRect
    MessageScreen_caller["MessageScreen"]
    MessageScreen_caller --> DrawRect
    SmallMessageScreen_caller["SmallMessageScreen"]
    SmallMessageScreen_caller --> DrawRect
    DrawWindowedText_caller["DrawWindowedText"]
    DrawWindowedText_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> DrawRect
    Visualize_caller["Visualize"]
    Visualize_caller --> DrawRect
    DrawBordersForWideScreen_caller["DrawBordersForWideScreen"]
    DrawBordersForWideScreen_caller --> DrawRect
    Visualize_caller["Visualize"]
    Visualize_caller --> DrawRect
    ShowRadarTraceWithHeight_caller["ShowRadarTraceWithHeight"]
    ShowRadarTraceWithHeight_caller --> DrawRect
    DisplaySlider_caller["DisplaySlider"]
    DisplaySlider_caller --> DrawRect
    DoFade_caller["DoFade"]
    DoFade_caller --> DrawRect
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> DrawRect
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> DrawRect
    DrawWindow_caller["DrawWindow"]
    DrawWindow_caller --> DrawRect
    RenderTopStyle_caller["RenderTopStyle"]
    RenderTopStyle_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    DrawLegend_caller["DrawLegend"]
    DrawLegend_caller --> DrawRect
    DrawControllerSetupScreen_caller["DrawControllerSetupScreen"]
    DrawControllerSetupScreen_caller --> DrawRect
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> DrawRect
    Menu_MapRender_caller["Menu_MapRender"]
    Menu_MapRender_caller --> DrawRect
    DrawBackground_caller["DrawBackground"]
    DrawBackground_caller --> DrawRect
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> DrawRect
    Visualize_caller["Visualize"]
    Visualize_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    PrintString_caller["PrintString"]
    PrintString_caller --> DrawRect
    Draw_caller["Draw"]
    Draw_caller --> DrawRect
    DisplayGridMenu_caller["DisplayGridMenu"]
    DisplayGridMenu_caller --> DrawRect
    DrawRect_callee["DrawRect"]
    DrawRect -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `DrawQuitGameScreen` | `CMenuManager` | `0x619988` |
| `ShowRadarTrace` | `CRadar` | `0x627fec` |
| `DrawControllerBound` | `CMenuManager` | `0x6191c4` |
| `MessageScreen` | `CMenuManager` | `0x6163d8` |
| `SmallMessageScreen` | `CMenuManager` | `0x6182f0` |
| `DrawWindowedText` | `CMenuManager` | `0x617f50` |
| `Draw` | `CWidgetHorseResults` | `0x4782d8` |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |
| `Visualize` | `CWidgetList` | `0x47aae4` |
| `DrawBordersForWideScreen` | `CCamera` | `0x5b9850` |
| `Visualize` | `CWidgetHelpText` | `0x477cfc` |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` |
| `DisplaySlider` | `CMenuManager` | `0x6164dc` |
| `DoFade` | `—` | `0x5d7e98` |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `DrawWindow` | `CMenuManager` | `0x617e08` |
| `RenderTopStyle` | `CWidgetHelpText` | `0x477c24` |
| `Draw` | `CWidgetList` | `0x47a078` |
| `DrawLegend` | `CRadar` | `0x626e78` |
| `DrawControllerSetupScreen` | `CMenuManager` | `0x6199fc` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `Menu_MapRender` | `—` | `0x4699c0` |
| `DrawBackground` | `CMenuManager` | `0x61417c` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `Visualize` | `CWidget` | `0x472288` |
| `Draw` | `CWidgetListShop` | `0x47afcc` |
| `PrintString` | `CFont` | `0x7cdeb0` |
| `Draw` | `CWidgetTapMeter` | `0x4888f4` |
| `DisplayGridMenu` | `CMenuSystem` | `0x6226b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRect` | `CSprite2d` | `0x7ee91c` | `0x31c8ac` | No | No |  |

## Reference Graph

**Incoming:** 67 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619690` | CMenuManager::DrawControllerBound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469acc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ba8` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d28` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469d7c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469de4` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469e30` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469e70` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469ebc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a84c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a89c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a8fc` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a94c` | Menu_MapRender | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4722e4` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47230c` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47244c` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477c74` | CWidgetHelpText::RenderTopStyle | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d34` | CWidgetHelpText::Visualize | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477d5c` | CWidgetHelpText::Visualize | CWidgetHelpText | UNCONDITIONAL_CALL | Yes | Yes |
| `0x478774` | CWidgetHorseResults::Draw | CWidgetHorseResults | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a12c` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a40c` | CWidgetList::Draw | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ab24` | CWidgetList::Visualize | CWidgetList | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b2fc` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b480` | CWidgetListShop::Draw | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488b28` | CWidgetTapMeter::Draw | CWidgetTapMeter | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4891f8` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b98e8` | CCamera::DrawBordersForWideScreen | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9928` | CCamera::DrawBordersForWideScreen | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8040` | DoFade | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6141f4` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614534` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6145d4` | CMenuManager::DrawBackground | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61644c` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6164bc` | CMenuManager::MessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618438` | CMenuManager::SmallMessageScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616670` | CMenuManager::DisplaySlider | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616684` | CMenuManager::DisplaySlider | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617e3c` | CMenuManager::DrawWindow | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6180cc` | CMenuManager::DrawWindowedText | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6199d8` | CMenuManager::DrawQuitGameScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x619f94` | CMenuManager::DrawControllerSetupScreen | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c958` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb98` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cbe0` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc1c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cc5c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d340` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d36c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d398` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d3f8` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d440` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620488` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62282c` | CMenuSystem::DisplayGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6228c0` | CMenuSystem::DisplayGridMenu | CMenuSystem | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626b6c` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626bb4` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6270bc` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627100` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62814c` | CRadar::ShowRadarTrace | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628178` | CRadar::ShowRadarTrace | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ce030` | CFont::PrintString | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5fd4` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f86a4` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f86f8` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8760` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f29a4` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CSprite2d::DrawRect | CSprite2d | DATA | Yes | Yes |

## Class Context: `CSprite2d`

```mermaid
classDiagram
    class CSprite2d {
        RwTexture * mpTexture
        SetVertices()
        CSprite2d()
        Draw()
        DrawRect()
        SetRenderState()
    }
    note "No inheritance relations found"
```

