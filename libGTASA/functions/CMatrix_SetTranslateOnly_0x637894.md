# Function: `SetTranslateOnly`

> **Qualified Name:** `CMatrix::SetTranslateOnly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637894` |
| **Signature** | `void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x637894` .. `0x63789f` |

## Function Metadata

**Comment:**

Matrix.cpp:253
DWARF DIE: b76376
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637894
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:253
   DWARF DIE: b76376
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetTranslateOnly(CMatrix * this, float tx, float ty, float tz) */

void __thiscall CMatrix::SetTranslateOnly(CMatrix *this,float tx,float ty,float tz)

{
  this->tx = tx;
  this->ty = ty;
  this->tz = tz;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x637894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2 | `0x637894` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x637894` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 5 | `0x637898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63789c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ty | (register, 0x5020, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | 8 | 10 | 2 |
| tx | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| tz | (register, 0x5040, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ty | float | 1 |
| this | CMatrix * | 1 |
| tx | float | 1 |
| tz | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637894 | — |
| stmt_0 | StmtNode | store | 0x637894 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | store | 0x637894 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x637894 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x637894 | 3 |
| expr_7 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_8 | StmtNode | store | 0x637898 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x637898 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | return | 0x63789c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637894 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 1 | 0x637894 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 2 | 0x637894 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x637894 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 4 | 0x637898 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 5 | 0x637898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x63789c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637894\n0x63789c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637894 | 0x63789c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637894\n0x63789f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637894 | 0x63789f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ty | float |
| parameter | this | CMatrix * |
| parameter | tx | float |
| parameter | tz | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetTranslateOnly["SetTranslateOnly"]
    SetTranslateOnly_caller["SetTranslateOnly"]
    SetTranslateOnly_caller --> SetTranslateOnly
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetTranslateOnly` | `CMatrix` | `0x32a3b0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946288` | — | — | DATA | No | Yes |
| `0x32a3bc` | CMatrix::SetTranslateOnly | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa10` | — | — | INDIRECTION | No | Yes |
| `0x8d9240` | — | — | DATA | No | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

