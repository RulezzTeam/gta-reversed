# Function: `SetVertices`

> **Qualified Name:** `CSprite2d::SetVertices`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a260` |
| **Signature** | `void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a260` .. `0x32a26f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a260
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetVertices(CRect * Rectangle, CRGBA * TopLeftrgba, CRGBA * TopRightrgba, CRGBA * BottomLeftrgba, CRGBA * BottomRightrgba)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVertices @ 0x7ed590 | CSprite2d
 * TYPE: CRect * | CRect
 * TYPE: CRGBA * | CRGBA
 */

void CSprite2d::SetVertices
               (CRect *Rectangle,CRGBA *TopLeftrgba,CRGBA *TopRightrgba,CRGBA *BottomLeftrgba,
               CRGBA *BottomRightrgba)

{
  SetVertices(Rectangle,TopLeftrgba,TopRightrgba,BottomLeftrgba,BottomRightrgba);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a26c` | **CALL** | `` | `(ram, 0x7ed590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32a26c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Rectangle | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| TopRightrgba | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| TopLeftrgba | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BottomRightrgba | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| BottomLeftrgba | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Rectangle | CRect * | 1 |
| TopRightrgba | CRGBA * | 1 |
| TopLeftrgba | CRGBA * | 1 |
| BottomRightrgba | CRGBA * | 1 |
| BottomLeftrgba | CRGBA * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a260 | — |
| stmt_0 | StmtNode | call | 0x32a26c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ed590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a26c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a26c | (ram, 0x7ed590, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x7ed590, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32a26c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a260\n0x32a26c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a260 | 0x32a26c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a260\n0x32a26f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a260 | 0x32a26f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Rectangle | CRect * |
| parameter | TopRightrgba | CRGBA * |
| parameter | TopLeftrgba | CRGBA * |
| parameter | BottomRightrgba | CRGBA * |
| parameter | BottomLeftrgba | CRGBA * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVertices["SetVertices"]
    DrawRadarSectionMap_caller["DrawRadarSectionMap"]
    DrawRadarSectionMap_caller --> SetVertices
    SetVertices_callee["SetVertices"]
    SetVertices -->|"call"| SetVertices_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarSectionMap` | `CRadar` | `0x628db4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVertices` | `CSprite2d` | `0x7ed590` | `0x32a26c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x628e98` | CRadar::DrawRadarSectionMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CSprite2d::SetVertices | CSprite2d | DATA | Yes | Yes |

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

