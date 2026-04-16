# Function: `Draw`

> **Qualified Name:** `CSprite2d::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d540` |
| **Signature** | `void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d540` .. `0x32d54f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d540
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw(CSprite2d * this, CRect * Rectangle, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x7ed6e0 | CSprite2d
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::Draw(CSprite2d *this,CRect *Rectangle,CRGBA *rgba)

{
  Draw(this,Rectangle,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d54c` | **CALL** | `` | `(ram, 0x7ed6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32d54c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Rectangle | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| Rectangle | CRect * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d540 | — |
| stmt_0 | StmtNode | call | 0x32d54c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ed6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d54c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d54c | (ram, 0x7ed6e0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x7ed6e0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32d54c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d540\n0x32d54c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d540 | 0x32d54c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d540\n0x32d54f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d540 | 0x32d54f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | Rectangle | CRect * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawCoordBlip_caller["DrawCoordBlip"]
    DrawCoordBlip_caller --> Draw
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawHelpIconExplicit_caller["DrawHelpIconExplicit"]
    DrawHelpIconExplicit_caller --> Draw
    DrawClassicButtons_caller["DrawClassicButtons"]
    DrawClassicButtons_caller --> Draw
    RenderSplash_caller["RenderSplash"]
    RenderSplash_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawHelpIcon_caller["DrawHelpIcon"]
    DrawHelpIcon_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawRadarSprite_caller["DrawRadarSprite"]
    DrawRadarSprite_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> Draw
    DrawLegend_caller["DrawLegend"]
    DrawLegend_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> Draw
    DrawButtons_caller["DrawButtons"]
    DrawButtons_caller --> Draw
    DrawRadar_caller["DrawRadar"]
    DrawRadar_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawAdaptedButtons_caller["DrawAdaptedButtons"]
    DrawAdaptedButtons_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_caller["Draw"]
    Draw_caller --> Draw
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x4f2898` |
| `Draw` | `CWidgetThumbCircle` | `0x488f34` |
| `DrawCoordBlip` | `CRadar` | `0x624e04` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `Draw` | `CWidgetReplay` | `0x487444` |
| `Draw` | `CWidgetRouletteSpin` | `0x487598` |
| `Draw` | `CWidgetRegionHydraulics` | `0x484144` |
| `DrawHelpIconExplicit` | `CWidgetButton` | `0x473a84` |
| `DrawClassicButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486900` |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` |
| `Draw` | `CWidgetButton` | `0x473698` |
| `Draw` | `CAdjustableHUD` | `0x440ea8` |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |
| `Draw` | `CWidgetPlayerInfo` | `0x47cefc` |
| `DrawHelpIcon` | `CWidgetButton` | `0x47396c` |
| `Draw` | `CWidgetRegion` | `0x47ff08` |
| `Draw` | `CWidgetRegionSprint` | `0x48381c` |
| `DrawRadarSprite` | `CRadar` | `0x624b6c` |
| `Draw` | `CTapEffect` | `0x46b06c` |
| `DrawAll` | `CTapEffect` | `0x46b12c` |
| `DrawLegend` | `CRadar` | `0x626e78` |
| `Draw` | `CWidgetRegionSteer` | `0x483c8c` |
| `Draw` | `CWidgetRegionDriveHybrid` | `0x480b60` |
| `Draw` | `CWidgetButtonAnimated` | `0x473e88` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `DrawButtons` | `CWidgetRegionSteeringSelection` | `0x485564` |
| `DrawRadar` | `CHud` | `0x61cff0` |
| `Draw` | `CWidgetSlider` | `0x487f04` |
| `Draw` | `CWidgetRegionMove` | `0x482158` |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `Draw` | `CWidgetButtonHydraulics` | `0x474920` |
| `DrawAdaptedButtons` | `CWidgetRegionTouchLayoutSelection` | `0x486b60` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `Draw` | `CWidgetRegionGang` | `0x481444` |
| `Draw` | `CWidgetRegionRhythmSelect` | `0x48333c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CSprite2d` | `0x7ed6e0` | `0x32d54c` | No | No |  |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4417b4` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44181c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44184c` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4418a0` | CAdjustableHUD::Draw | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b0e0` | CTapEffect::Draw | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b1bc` | CTapEffect::DrawAll | CTapEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4736cc` | CWidgetButton::Draw | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a24` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a64` | CWidgetButton::DrawHelpIcon | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473b40` | CWidgetButton::DrawHelpIconExplicit | CWidgetButton | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473f0c` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473fa0` | CWidgetButtonAnimated::Draw | CWidgetButtonAnimated | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749bc` | CWidgetButtonHydraulics::Draw | CWidgetButtonHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d194` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d244` | CWidgetPlayerInfo::Draw | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ddec` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480c50` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480ca8` | CWidgetRegionDriveHybrid::Draw | CWidgetRegionDriveHybrid | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480f58` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481528` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4821d4` | CWidgetRegionMove::Draw | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482220` | CWidgetRegionMove::Draw | CWidgetRegionMove | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4833c0` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4833d8` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4839d8` | CWidgetRegionSprint::Draw | CWidgetRegionSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483d1c` | CWidgetRegionSteer::Draw | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483d68` | CWidgetRegionSteer::Draw | CWidgetRegionSteer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4841e8` | CWidgetRegionHydraulics::Draw | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484250` | CWidgetRegionHydraulics::Draw | CWidgetRegionHydraulics | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485534` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485624` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48564c` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4856ac` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4856d4` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48585c` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485884` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4858f0` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485918` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4868d8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4869b4` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4869dc` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486a40` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486a68` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486ac4` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486aec` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486b18` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486b40` | CWidgetRegionTouchLayoutSelection::DrawClassicButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c1c` | CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486c44` | CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486cb4` | CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486cdc` | CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486d38` | CWidgetRegionTouchLayoutSelection::DrawAdaptedButtons | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4875d8` | CWidgetRouletteSpin::Draw | CWidgetRouletteSpin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487fe4` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48802c` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4880c0` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488160` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4881a8` | CWidgetSlider::Draw | CWidgetSlider | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489128` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489188` | CWidgetThumbCircle::Draw | CWidgetThumbCircle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615940` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c9d4` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ca08` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ca3c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ce5c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ce90` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cec4` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cef8` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d494` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d4c8` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d4fc` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61d52c` | CHud::DrawRadar | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6205d4` | CLoadingScreen::RenderSplash | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624d1c` | CRadar::DrawRadarSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62522c` | CRadar::DrawCoordBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625e14` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626f08` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ff28` | CWidgetRegion::Draw | CWidgetRegion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x487478` | CWidgetReplay::Draw | CWidgetReplay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f29cc` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CSprite2d::Draw | CSprite2d | DATA | Yes | Yes |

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

