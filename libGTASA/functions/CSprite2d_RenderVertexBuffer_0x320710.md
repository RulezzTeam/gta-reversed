# Function: `RenderVertexBuffer`

> **Qualified Name:** `CSprite2d::RenderVertexBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320710` |
| **Signature** | `void RenderVertexBuffer(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320710` .. `0x32071f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320710
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void RenderVertexBuffer(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderVertexBuffer @ 0x7ed3bc | CSprite2d
 * TYPE: CSprite2d * | CSprite2d
 */

void __thiscall CSprite2d::RenderVertexBuffer(CSprite2d *this)

{
  RenderVertexBuffer(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32071c` | **CALL** | `` | `(ram, 0x7ed3bc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32071c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320710 | — |
| stmt_0 | StmtNode | call | 0x32071c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ed3bc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32071c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32071c | (ram, 0x7ed3bc, 8)((register, 0x4000, 8)) |  | (ram, 0x7ed3bc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32071c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320710\n0x32071c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320710 | 0x32071c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320710\n0x32071f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320710 | 0x32071f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed3bc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderVertexBuffer["RenderVertexBuffer"]
    RenderFontBuffer_caller["RenderFontBuffer"]
    RenderFontBuffer_caller --> RenderVertexBuffer
    RenderVertexBuffer_callee["RenderVertexBuffer"]
    RenderVertexBuffer -->|"call"| RenderVertexBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFontBuffer` | `CFont` | `0x7ccea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderVertexBuffer` | `CSprite2d` | `0x7ed3bc` | `0x32071c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cd478` | CFont::RenderFontBuffer | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CSprite2d::RenderVertexBuffer | CSprite2d | DATA | Yes | Yes |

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

