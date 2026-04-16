# Function: `SetRenderState`

> **Qualified Name:** `CSprite2d::SetRenderState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed6c0` |
| **Signature** | `void SetRenderState(CSprite2d * this)` |
| **Return Type** | `void` |
| **Namespace** | `CSprite2d` |
| **Class** | `CSprite2d` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x7ed6c0` .. `0x7ed6df` |

## Function Metadata

**Comment:**

sprite2d.cpp:833
DWARF DIE: 12a00ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRenderState(CSprite2d * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7ed6c0
 * Qualified namespace: CSprite2d
 * Class / struct (namespace): CSprite2d
 * Signature: void SetRenderState(CSprite2d * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: CSprite2d * | CSprite2d
 */

/* sprite2d.cpp:833
   DWARF DIE: 12a00ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRenderState(CSprite2d * this) */

void __thiscall CSprite2d::SetRenderState(CSprite2d *this)

{
  if (this->mpTexture != (RwTexture *)0x0) {
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,this->mpTexture->raster);
    return;
  }
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed6c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000013, 8)` | Load value from memory address |
| 1 | `0x7ed6c0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ed6c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7ed6c4` | **CBRANCH** | `` | `(ram, 0x7ed6d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7ed6c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 5 | `0x7ed6c8` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ed6d0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x7ed6d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7ed6dc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 9 | `0x7ed6dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CSprite2d * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7ed6c0 | — |
| block_1 | BlockNode | B1 | 0x7ed6d4 | — |
| block_2 | BlockNode | B2 | 0x7ed6c8 | — |
| stmt_0 | StmtNode | load | 0x7ed6c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000013, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7ed6c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7ed6c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7ed6c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7ed6d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7ed6c8 | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ed6c8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7ed6d0 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7ed6d0 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7ed6dc | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7ed6dc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7ed6c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000013, 8) | exact |
| 1 | 0x7ed6c0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ed6c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7ed6c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7ed6d4, 1) |  | (ram, 0x7ed6d4, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7ed6c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 5 | 0x7ed6c8 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ed6d0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 7 | 0x7ed6d0 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7ed6dc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 9 | 0x7ed6dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed6c0\n0x7ed6c4"]
    BB1["Block 1\n0x7ed6d4\n0x7ed6dc"]
    BB2["Block 2\n0x7ed6c8\n0x7ed6d0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed6c0 | 0x7ed6c4 | 0 | 2 |
| 1 | 0x7ed6d4 | 0x7ed6dc | 1 | 0 |
| 2 | 0x7ed6c8 | 0x7ed6d0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed6c0\n0x7ed6c7"]
    BB1["Block 1\n0x7ed6c8\n0x7ed6d3"]
    BB2["Block 2\n0x7ed6d4\n0x7ed6df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7ed6c0 | 0x7ed6c7 | 2 |
| 1 | 0x7ed6c8 | 0x7ed6d3 | 3 |
| 2 | 0x7ed6d4 | 0x7ed6df | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CSprite2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRenderState["SetRenderState"]
    SetRenderState_caller["SetRenderState"]
    SetRenderState_caller --> SetRenderState
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderState -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    SetRenderState -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRenderState` | `CSprite2d` | `0x31ccc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed6d0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7ed6dc` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f710` | — | — | DATA | No | Yes |
| `0x31cccc` | CSprite2d::SetRenderState | CSprite2d | COMPUTED_CALL | Yes | Yes |
| `0x886e98` | — | — | INDIRECTION | No | Yes |
| `0x90cfe0` | — | — | DATA | No | Yes |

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

