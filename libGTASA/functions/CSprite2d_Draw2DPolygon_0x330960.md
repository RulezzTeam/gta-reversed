# Function: `Draw2DPolygon`

> **Qualified Name:** `CSprite2d::Draw2DPolygon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330960` |
| **Signature** | `void Draw2DPolygon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330960` .. `0x33096f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330960
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void Draw2DPolygon(float x1, float y1, float x2, float y2, float x3, float y3, float x4, float y4, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw2DPolygon @ 0x7ee4a4 | CSprite2d
 * TYPE: float | float
 * TYPE: CRGBA * | CRGBA
 */

void CSprite2d::Draw2DPolygon
               (float x1,float y1,float x2,float y2,float x3,float y3,float x4,float y4,CRGBA *rgba)

{
  Draw2DPolygon(x1,y1,x2,y2,x3,y3,x4,y4,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33096c` | **CALL** | `` | `(ram, 0x7ee4a4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x33096c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| x4 | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| y3 | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| y4 | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| x1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| x2 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| y1 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| x3 | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| y2 | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x4 | float | 1 |
| y3 | float | 1 |
| rgba | CRGBA * | 1 |
| y4 | float | 1 |
| x1 | float | 1 |
| x2 | float | 1 |
| y1 | float | 1 |
| x3 | float | 1 |
| y2 | float | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330960 | — |
| stmt_0 | StmtNode | call | 0x33096c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ee4a4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x33096c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33096c | (ram, 0x7ee4a4, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4000, 8)) |  | (ram, 0x7ee4a4, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x33096c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330960\n0x33096c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330960 | 0x33096c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330960\n0x33096f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330960 | 0x33096f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x4 | float |
| parameter | y3 | float |
| parameter | rgba | CRGBA * |
| parameter | y4 | float |
| parameter | x1 | float |
| parameter | x2 | float |
| parameter | y1 | float |
| parameter | x3 | float |
| parameter | y2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee4a4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw2DPolygon["Draw2DPolygon"]
    Render2DFXs_caller["Render2DFXs"]
    Render2DFXs_caller --> Draw2DPolygon
    DrawLegend_caller["DrawLegend"]
    DrawLegend_caller --> Draw2DPolygon
    ShowRadarTraceWithHeight_caller["ShowRadarTraceWithHeight"]
    ShowRadarTraceWithHeight_caller --> Draw2DPolygon
    Draw2DPolygon_callee["Draw2DPolygon"]
    Draw2DPolygon -->|"call"| Draw2DPolygon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2DFXs` | `CSpecialFX` | `0x7e5a78` |
| `DrawLegend` | `CRadar` | `0x626e78` |
| `ShowRadarTraceWithHeight` | `CRadar` | `0x6268b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw2DPolygon` | `CSprite2d` | `0x7ee4a4` | `0x33096c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x626ac4` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c1c` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626c7c` | CRadar::ShowRadarTraceWithHeight | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627028` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627168` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6271b0` | CRadar::DrawLegend | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5c08` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5c78` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d3c` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5e34` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ea4` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5f68` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e60f4` | CSpecialFX::Render2DFXs | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CSprite2d::Draw2DPolygon | CSprite2d | DATA | Yes | Yes |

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

