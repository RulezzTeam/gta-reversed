# Function: `SetUnity`

> **Qualified Name:** `CMatrix::SetUnity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6377c8` |
| **Signature** | `void SetUnity(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6377c8` .. `0x6377f3` |

## Function Metadata

**Comment:**

Matrix.cpp:214
DWARF DIE: b7625b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetUnity(CMatrix * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6377c8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetUnity(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:214
   DWARF DIE: b7625b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetUnity(CMatrix * this) */

void __thiscall CMatrix::SetUnity(CMatrix *this)

{
  this->zx = 0.0;
  this->zy = 0.0;
  this->xz = 0.0;
  this->yz = 0.0;
  this->tx = 0.0;
  this->ty = 0.0;
  this->xx = 1.0;
  this->yx = 0.0;
  this->xy = 0.0;
  this->yy = 1.0;
  this->zz = 1.0;
  this->tz = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6377d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x6377d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6377d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x6377d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6377d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x6377d8` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6377d8` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6377d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6377dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x6377dc` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6377dc` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6377dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x6377e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 13 | `0x6377e0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6377e0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6377e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x6377e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x6377e4` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6377e4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6377e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 20 | `0x6377e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 21 | `0x6377e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6377ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x6377ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6377f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 29 | 46 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 12

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6377c8 | — |
| stmt_0 | StmtNode | store | 0x6377d0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6377d0 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | store | 0x6377d4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6377d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6377d8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6377d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6377d8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6377d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | store | 0x6377dc | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6377dc | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6377dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6377dc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | store | 0x6377e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6377e0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6377e0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6377e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x6377e4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6377e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6377e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6377e4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x6377e8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6377e8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6377ec | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6377ec | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | return | 0x6377f0 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6377d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x6377d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x6377d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 3 | 0x6377d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6377d8 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 5 | 0x6377d8 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x6377d8 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x6377d8 | *((unique, 0x10000040, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (const, 0x0, 4) | exact |
| 8 | 0x6377dc | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 9 | 0x6377dc | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 10 | 0x6377dc | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 11 | 0x6377dc | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 12 | 0x6377e0 | *((unique, 0x10000058, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x3f800000, 4) | exact |
| 13 | 0x6377e0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6377e0 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x6377e0 | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 16 | 0x6377e4 | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 17 | 0x6377e4 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6377e4 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 19 | 0x6377e4 | *((unique, 0x10000070, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x3f800000, 4) | exact |
| 20 | 0x6377e8 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 21 | 0x6377e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 22 | 0x6377ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x6377ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x6377f0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6377c8\n0x6377f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6377c8 | 0x6377f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6377c8\n0x6377f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6377c8 | 0x6377f3 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUnity["SetUnity"]
    SetUnity_caller["SetUnity"]
    SetUnity_caller --> SetUnity
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetUnity` | `CMatrix` | `0x32e580` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948370` | — | — | DATA | No | Yes |
| `0x32e58c` | CMatrix::SetUnity | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87a9e8` | — | — | INDIRECTION | No | Yes |
| `0x8d91c8` | — | — | DATA | No | Yes |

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

