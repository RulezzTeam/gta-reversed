# Function: `SetScale`

> **Qualified Name:** `CMatrix::SetScale`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637840` |
| **Signature** | `void SetScale(CMatrix * this, float sx, float sy, float sz)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x637840` .. `0x637867` |

## Function Metadata

**Comment:**

Matrix.cpp:237
DWARF DIE: b762d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetScale(CMatrix * this, float sx, float sy, float sz)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637840
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetScale(CMatrix * this, float sx, float sy, float sz)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:237
   DWARF DIE: b762d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetScale(CMatrix * this, float sx, float sy, float sz) */

void __thiscall CMatrix::SetScale(CMatrix *this,float sx,float sy,float sz)

{
  this->xx = sx;
  this->yx = 0.0;
  this->zx = 0.0;
  this->xy = 0.0;
  this->yy = sy;
  this->zy = 0.0;
  this->xz = 0.0;
  this->yz = 0.0;
  this->zz = sz;
  this->tx = 0.0;
  this->ty = 0.0;
  this->tz = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1 | `0x637840` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x637844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x637844` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637844` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x637844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x637848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x637848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63784c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 9 | `0x63784c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x637850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x637854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x637854` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637854` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x637854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x637858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 17 | `0x637858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x63785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x63785c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x63785c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x63785c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x637860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x637860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x637864` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sy | (register, 0x5020, 4) | ? | — | 10 | 10 | 0 |
| sx | (register, 0x5000, 4) | ? | — | 1 | 1 | 0 |
| sz | (register, 0x5040, 4) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 43 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sy | float | 1 |
| sx | float | 1 |
| sz | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 15

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637840 | — |
| stmt_0 | StmtNode | store | 0x637840 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x637840 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x637844 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x637844 | 3 |
| expr_7 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x637844 | 4 |
| expr_9 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x637844 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x637848 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x637848 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | store | 0x63784c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x63784c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_20 | StmtNode | store | 0x637850 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x637850 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x637854 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x637854 | 13 |
| expr_27 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x637854 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_30 | StmtNode | store | 0x637854 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | store | 0x637858 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x637858 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | store | 0x63785c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63785c | 19 |
| expr_39 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x63785c | 20 |
| expr_41 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | store | 0x63785c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | store | 0x637860 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637860 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | return | 0x637864 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637840 | *((unique, 0x10000000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000000, 8), (register, 0x5000, 4) | exact |
| 1 | 0x637840 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x637844 | *((unique, 0x10000048, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 4) | exact |
| 3 | 0x637844 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 4 | 0x637844 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x637844 | *((unique, 0x10000050, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 4) | exact |
| 6 | 0x637848 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 7 | 0x637848 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 8 | 0x63784c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 9 | 0x63784c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 10 | 0x637850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 11 | 0x637850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x637854 | *((unique, 0x10000058, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 4) | exact |
| 13 | 0x637854 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 14 | 0x637854 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 15 | 0x637854 | *((unique, 0x10000060, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 4) | exact |
| 16 | 0x637858 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 17 | 0x637858 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 18 | 0x63785c | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 19 | 0x63785c | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 20 | 0x63785c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 21 | 0x63785c | *((unique, 0x10000070, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 4) | exact |
| 22 | 0x637860 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 23 | 0x637860 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x637864 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637840\n0x637864"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637840 | 0x637864 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637840\n0x637867"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637840 | 0x637867 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sy | float |
| parameter | sx | float |
| parameter | sz | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000000, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetScale["SetScale"]
    SetScale_caller["SetScale"]
    SetScale_caller --> SetScale
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetScale` | `CMatrix` | `0x325700` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c30` | — | — | DATA | No | Yes |
| `0x32570c` | CMatrix::SetScale | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa00` | — | — | INDIRECTION | No | Yes |
| `0x8d9210` | — | — | DATA | No | Yes |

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

