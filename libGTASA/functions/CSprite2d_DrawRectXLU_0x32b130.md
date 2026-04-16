# Function: `DrawRectXLU`

> **Qualified Name:** `CSprite2d::DrawRectXLU`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b130` |
| **Signature** | `void DrawRectXLU(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b130` .. `0x32b13f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b130
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void DrawRectXLU(CRect * Rectangle, CRGBA * topleftrgba, CRGBA * toprightrgba, CRGBA * bottomleftrgba, CRGBA * bottomrightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawRectXLU @ 0x7eee8c | CSprite2d
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 */

void CSprite2d::DrawRectXLU
               (CRect *Rectangle,CRGBA *topleftrgba,CRGBA *toprightrgba,CRGBA *bottomleftrgba,
               CRGBA *bottomrightrgba)

{
  DrawRectXLU(Rectangle,topleftrgba,toprightrgba,bottomleftrgba,bottomrightrgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b13c` | **CALL** | `` | `(ram, 0x7eee8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| toprightrgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| topleftrgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bottomrightrgba | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bottomleftrgba | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| toprightrgba | CRGBA * | 1 |
| topleftrgba | CRGBA * | 1 |
| bottomrightrgba | CRGBA * | 1 |
| bottomleftrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b130 | — |
| stmt_0 | StmtNode | call | 0x32b13c | 0 |
| expr_1 | ExprNode | None (ram, 0x7eee8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b13c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b13c | (ram, 0x7eee8c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x7eee8c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b130\n0x32b13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b130 | 0x32b13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b130\n0x32b13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b130 | 0x32b13f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | toprightrgba | CRGBA * |
| parameter | topleftrgba | CRGBA * |
| parameter | bottomrightrgba | CRGBA * |
| parameter | bottomleftrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7eee8c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRectXLU["DrawRectXLU"]
    Draw_caller["Draw"]
    Draw_caller --> DrawRectXLU
    Draw_caller["Draw"]
    Draw_caller --> DrawRectXLU
    Draw_caller["Draw"]
    Draw_caller --> DrawRectXLU
    DrawRectXLU_callee["DrawRectXLU"]
    DrawRectXLU -->|"call"| DrawRectXLU_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CWidgetRegionSteeringSelection` | `0x484b04` |
| `Draw` | `CWidgetRegionTouchLayoutSelection` | `0x4862ac` |
| `Draw` | `CWidgetRegionGang` | `0x481444` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawRectXLU` | `CSprite2d` | `0x7eee8c` | `0x32b13c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4814f8` | CWidgetRegionGang::Draw | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484bf8` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484c74` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484cf0` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484d6c` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484de8` | CWidgetRegionSteeringSelection::Draw | CWidgetRegionSteeringSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48637c` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4863f8` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486474` | CWidgetRegionTouchLayoutSelection::Draw | CWidgetRegionTouchLayoutSelection | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CSprite2d::DrawRectXLU | CSprite2d | DATA | Yes | Yes |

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

