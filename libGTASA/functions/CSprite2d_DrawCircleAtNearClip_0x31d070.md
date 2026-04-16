# Function: `DrawCircleAtNearClip`

> **Qualified Name:** `CSprite2d::DrawCircleAtNearClip`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d070` |
| **Signature** | `void DrawCircleAtNearClip(CVector2D * CenterOfCircle, float Radius, CRGBA * rgba, int NumOfSectionsToCircle)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d070` .. `0x31d07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d070
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawCircleAtNearClip(CVector2D * CenterOfCircle, float Radius, CRGBA * rgba, int NumOfSectionsToCircle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawCircleAtNearClip @ 0x7ef150 | CSprite2d
 * TYPE: float | float
 * TYPE: CVector2D * | CVector2D
 * TYPE: int | int
 * TYPE: CRGBA * | CRGBA
 */

void CSprite2d::DrawCircleAtNearClip
               (CVector2D *CenterOfCircle,float Radius,CRGBA *rgba,int NumOfSectionsToCircle)

{
  DrawCircleAtNearClip(CenterOfCircle,Radius,rgba,NumOfSectionsToCircle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d07c` | **CALL** | `` | `(ram, 0x7ef150, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x31d07c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| CenterOfCircle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| NumOfSectionsToCircle | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| rgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| CenterOfCircle | CVector2D * | 1 |
| NumOfSectionsToCircle | int | 1 |
| rgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d070 | — |
| stmt_0 | StmtNode | call | 0x31d07c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ef150, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d07c | (ram, 0x7ef150, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x7ef150, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x31d07c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d070\n0x31d07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d070 | 0x31d07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d070\n0x31d07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d070 | 0x31d07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | CenterOfCircle | CVector2D * |
| parameter | NumOfSectionsToCircle | int |
| parameter | rgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ef150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawCircleAtNearClip["DrawCircleAtNearClip"]
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> DrawCircleAtNearClip
    Visualize_caller["Visualize"]
    Visualize_caller --> DrawCircleAtNearClip
    DrawCircleAtNearClip_callee["DrawCircleAtNearClip"]
    DrawCircleAtNearClip -->|"call"| DrawCircleAtNearClip_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `Visualize` | `CWidget` | `0x472288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawCircleAtNearClip` | `CSprite2d` | `0x7ef150` | `0x31d07c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4723c0` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472478` | CWidget::Visualize | CWidget | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625cac` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625cfc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CSprite2d::DrawCircleAtNearClip | CSprite2d | DATA | Yes | Yes |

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

