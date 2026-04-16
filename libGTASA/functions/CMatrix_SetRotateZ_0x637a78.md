# Function: `SetRotateZ`

> **Qualified Name:** `CMatrix::SetRotateZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637a78` |
| **Signature** | `void SetRotateZ(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x637a78` .. `0x637ad7` |

## Function Metadata

**Comment:**

Matrix.cpp:302
DWARF DIE: b769bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRotateZ(CMatrix * this, float a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637a78
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotateZ(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:302
   DWARF DIE: b769bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRotateZ(CMatrix * this, float a) */

void __thiscall CMatrix::SetRotateZ(CMatrix *this,float a)

{
  float fVar1;
  float fVar2;
  
                    /* Begin: inline void SetRotateZOnly(CMatrix * this, float a)
                       Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???]
                       Begin: inline float Cos(float f) */
  fVar1 = cosf(a);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(a);
  this->xx = fVar1;
  this->yx = fVar2;
  this->zx = 0.0;
  this->zy = 0.0;
  this->xz = 0.0;
  this->yz = 0.0;
  this->tx = 0.0;
  this->ty = 0.0;
  this->xy = -fVar2;
  this->yy = fVar1;
  this->zz = 1.0;
  this->tz = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637a90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x637a9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x637aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3 | `0x637aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x637aa0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x637aa0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637aa4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 7 | `0x637aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x637aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x637ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x637ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x637ab4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637ab4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x637ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x637ab8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637ab8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x637abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 20 | `0x637abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 21 | `0x637abc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x637abc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x637ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 24 | `0x637ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x637ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x637ac4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x637ad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 37 | 5 |
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 60 | 36 |
| this | (register, 0x4000, 8) | ? | — | 164 | 178 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 20

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637a78 | — |
| stmt_0 | StmtNode | call | 0x637a90 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x637a9c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | store | 0x637aa0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | store | 0x637aa0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x637aa0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637aa0 | 5 |
| expr_11 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x637aa4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x637aac | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x637aac | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | store | 0x637ab0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x637ab0 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | store | 0x637ab4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x637ab4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637ab4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | store | 0x637ab4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | store | 0x637ab8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637ab8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637ab8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | store | 0x637ab8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x637abc | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | store | 0x637abc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x637abc | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x637abc | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_46 | StmtNode | store | 0x637ac0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637ac0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_50 | StmtNode | store | 0x637ac4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637ac4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | return | 0x637ad4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637a90 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x637a9c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x637aa0 | *((unique, 0x10000012, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000012, 8), (register, 0x5000, 4) | exact |
| 3 | 0x637aa0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 4 | 0x637aa0 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x637aa0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 6 | 0x637aa4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 7 | 0x637aac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 8 | 0x637aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 9 | 0x637ab0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 10 | 0x637ab0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x637ab4 | *((unique, 0x10000062, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | exact |
| 12 | 0x637ab4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x637ab4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x637ab4 | *((unique, 0x1000006a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 4) | exact |
| 15 | 0x637ab8 | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 16 | 0x637ab8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x637ab8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 18 | 0x637ab8 | *((unique, 0x1000007a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 4) | exact |
| 19 | 0x637abc | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 20 | 0x637abc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 21 | 0x637abc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 22 | 0x637abc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 23 | 0x637ac0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 24 | 0x637ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 25 | 0x637ac4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x637ac4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 27 | 0x637ad4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637a78\n0x637ad4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637a78 | 0x637ad4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637a78\n0x637ad7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637a78 | 0x637ad7 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0x10000012, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotateZ["SetRotateZ"]
    SetRotateZ_caller["SetRotateZ"]
    SetRotateZ_caller --> SetRotateZ
    cosf_callee["cosf"]
    SetRotateZ -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetRotateZ -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRotateZ` | `CMatrix` | `0x32f6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637a90` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637a9c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c18` | — | — | DATA | No | Yes |
| `0x32f6dc` | CMatrix::SetRotateZ | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa40` | — | — | INDIRECTION | No | Yes |
| `0x8d9320` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrix::SetRotateZ | CMatrix | WRITE | Yes | Yes |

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

