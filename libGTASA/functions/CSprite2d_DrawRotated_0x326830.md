# Function: `DrawRotated`

> **Qualified Name:** `CSprite2d::DrawRotated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326830` |
| **Signature** | `void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA * rgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326830` .. `0x32683f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326830
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRotated(CSprite2d * this, CRect * rect, float fRadians, CRGBA * rgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRotated @ 0x7ee074 | CSprite2d
 * TYPE: float | float
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::DrawRotated(CSprite2d *this,CRect *rect,float fRadians,CRGBA *rgba)

{
  DrawRotated(this,rect,fRadians,rgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32683c` | **CALL** | `` | `(ram, 0x7ee074, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32683c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRadians | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| rect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRadians | float | 1 |
| rect | CRect * | 1 |
| rgba | CRGBA * | 1 |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326830 | — |
| stmt_0 | StmtNode | call | 0x32683c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ee074, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32683c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32683c | (ram, 0x7ee074, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4), (register, 0x4010, 8)) |  | (ram, 0x7ee074, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32683c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326830\n0x32683c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326830 | 0x32683c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326830\n0x32683f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326830 | 0x32683f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRadians | float |
| parameter | rect | CRect * |
| parameter | rgba | CRGBA * |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ee074, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRotated["DrawRotated"]
    DrawButtons_caller["DrawButtons"]
    DrawButtons_caller --> DrawRotated
    Draw_caller["Draw"]
    Draw_caller --> DrawRotated
    Draw_caller["Draw"]
    Draw_caller --> DrawRotated
    Draw_caller["Draw"]
    Draw_caller --> DrawRotated
    DrawRotated_callee["DrawRotated"]
    DrawRotated -->|"call"| DrawRotated_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawButtons` | `CWidgetRegionSteeringSelection` | `0x485564` |
| `Draw` | `CWidgetRegionFlick` | `0x480e94` |
| `Draw` | `CWidgetButtonEnterCar` | `0x475bb4` |
| `Draw` | `CWidgetRegionRhythmSelect` | `0x48333c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRotated` | `CSprite2d` | `0x7ee074` | `0x32683c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x480fec` | CWidgetRegionFlick::Draw | CWidgetRegionFlick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483420` | CWidgetRegionRhythmSelect::Draw | CWidgetRegionRhythmSelect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48576c` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4857c4` | CWidgetRegionSteeringSelection::DrawButtons | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475c1c` | CWidgetButtonEnterCar::Draw | CWidgetButtonEnterCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CSprite2d::DrawRotated | CSprite2d | DATA | Yes | Yes |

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

