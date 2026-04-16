# Function: `CalcDistToGarageRectangleSquared`

> **Qualified Name:** `CGarage::CalcDistToGarageRectangleSquared`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7a94` |
| **Signature** | `float CalcDistToGarageRectangleSquared(CGarage * this, float X, float Y)` |
| **Return Type** | `float` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x4d7a94` .. `0x4d7aef` |

## Function Metadata

**Comment:**

garages.cpp:4030
DWARF DIE: 587a70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float CalcDistToGarageRectangleSquared(CGarage * this, float X, float Y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7a94
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: float CalcDistToGarageRectangleSquared(CGarage * this, float X, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4030
   DWARF DIE: 587a70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float CalcDistToGarageRectangleSquared(CGarage * this, float X, float
   Y) */

float __thiscall CGarage::CalcDistToGarageRectangleSquared(CGarage *this,float X,float Y)

{
  float fVar1;
  float fVar2;
  
                    /* Unresolved local var: float DistX@[???]
                       Unresolved local var: float DistY@[???] */
  if (this->MinX <= X) {
    fVar2 = 0.0;
    if (this->MaxX < X) {
      fVar2 = X - this->MaxX;
    }
  }
  else {
    fVar2 = X - this->MinX;
  }
  if (this->MinY <= Y) {
    fVar1 = 0.0;
    if (this->MaxY < Y) {
      fVar1 = Y - this->MaxY;
    }
  }
  else {
    fVar1 = Y - this->MinY;
  }
  return fVar1 * fVar1 + fVar2 * fVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7a94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4d7a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d7a9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 3 | `0x4d7a9c` | **CBRANCH** | `` | `(ram, 0x4d7aa8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d7aa0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 5 | `0x4d7aa4` | **BRANCH** | `` | `(ram, 0x4d7abc, 1)` | Unconditional jump to target address |
| 6 | `0x4d7aa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4d7aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d7aac` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4d7ab0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 10 | `0x4d7ab4` | **CBRANCH** | `` | `(ram, 0x4d7abc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4d7ab8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 12 | `0x4d7abc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4d7abc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d7abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d7ac4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 16 | `0x4d7ac4` | **CBRANCH** | `` | `(ram, 0x4d7ad0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4d7ac8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x4d7acc` | **BRANCH** | `` | `(ram, 0x4d7ae4, 1)` | Unconditional jump to target address |
| 19 | `0x4d7ad0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4d7ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d7ad4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x4d7ad8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 23 | `0x4d7adc` | **CBRANCH** | `` | `(ram, 0x4d7ae4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d7ae0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 25 | `0x4d7ae4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 26 | `0x4d7ae4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4d7ae8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x4d7ae8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 29 | `0x4d7aec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x5000, 4) | ? | — | 19 | 190 | 171 |
| this | (register, 0x4000, 8) | ? | — | 219 | 222 | 3 |
| Y | (register, 0x5020, 4) | ? | — | 46 | 202 | 156 |
| fVar1 | (register, 0x5000, 4) | ? | — | 54 | 161 | 107 |
| fVar1 | (register, 0x5000, 4) | ? | — | 48 | 161 | 113 |
| fVar1 | (register, 0x5000, 4) | ? | — | 70 | 161 | 91 |
| fVar1 | (register, 0x5000, 4) | ? | — | 89 | 161 | 72 |
| fVar2 | (register, 0x5040, 4) | ? | — | 59 | 166 | 107 |
| fVar2 | (register, 0x5040, 4) | ? | — | 21 | 166 | 145 |
| fVar2 | (register, 0x5040, 4) | ? | — | 101 | 166 | 65 |
| fVar2 | (register, 0x5040, 4) | ? | — | 120 | 166 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | float | 1 |
| this | CGarage * | 1 |
| Y | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| X | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |
| fVar1 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | 0x4d7ae4 | FLOAT_MULT@0x4d7ae4, FLOAT_MULT@0x4d7ae4 |
| fVar2 | (register, 0x5040, 4) | 0x4d7abc | FLOAT_MULT@0x4d7ae8, FLOAT_MULT@0x4d7ae8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 70 | Edges: 69

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7a94 | — |
| block_1 | BlockNode | B1 | 0x4d7aa8 | — |
| block_2 | BlockNode | B2 | 0x4d7ab8 | — |
| block_3 | BlockNode | B3 | 0x4d7aa0 | — |
| block_4 | BlockNode | B4 | 0x4d7abc | — |
| block_5 | BlockNode | B5 | 0x4d7ad0 | — |
| block_6 | BlockNode | B6 | 0x4d7ae0 | — |
| block_7 | BlockNode | B7 | 0x4d7ac8 | — |
| block_8 | BlockNode | B8 | 0x4d7ae4 | — |
| stmt_0 | StmtNode | load | 0x4d7a94 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7a94 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7a9c | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4d7a9c | 3 |
| expr_7 | ExprNode | None (ram, 0x4d7aa8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7aa0 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d7aa4 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d7abc, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4d7aa8 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7aa8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7aac | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7ab0 | 9 |
| expr_19 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4d7ab4 | 10 |
| expr_21 | ExprNode | None (ram, 0x4d7abc, 1), (register, 0x100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7ab8 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4d7abc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7abc | 13 |
| expr_27 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7abc | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7ac4 | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4d7ac4 | 16 |
| expr_33 | ExprNode | None (ram, 0x4d7ad0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d7ac8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4d7acc | 18 |
| expr_37 | ExprNode | None (ram, 0x4d7ae4, 1) | — | — |
| stmt_38 | StmtNode | load | 0x4d7ad0 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7ad0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7ad4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7ad8 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4d7adc | 23 |
| expr_47 | ExprNode | None (ram, 0x4d7ae4, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7ae0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7ae4 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d7ae4 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7ae8 | 27 |
| expr_55 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7ae8 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_58 | StmtNode | return | 0x4d7aec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7a94 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4d7a94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x4d7a9c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x4d7a9c | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7aa8, 1) |  | (ram, 0x4d7aa8, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x4d7aa0 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 5 | 0x4d7aa4 | branch((ram, 0x4d7abc, 1)) |  | (ram, 0x4d7abc, 1) | inferred |
| 6 | 0x4d7aa8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4d7aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x4d7aac | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x4d7ab0 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x4d7ab4 | if ((register, 0x100, 1)) goto (ram, 0x4d7abc, 1) |  | (ram, 0x4d7abc, 1), (register, 0x100, 1) | inferred |
| 11 | 0x4d7ab8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 12 | 0x4d7abc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4d7abc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x4d7abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4d7ac4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 16 | 0x4d7ac4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7ad0, 1) |  | (ram, 0x4d7ad0, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x4d7ac8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x4d7acc | branch((ram, 0x4d7ae4, 1)) |  | (ram, 0x4d7ae4, 1) | inferred |
| 19 | 0x4d7ad0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4d7ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 21 | 0x4d7ad4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x4d7ad8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 23 | 0x4d7adc | if ((register, 0x100, 1)) goto (ram, 0x4d7ae4, 1) |  | (ram, 0x4d7ae4, 1), (register, 0x100, 1) | inferred |
| 24 | 0x4d7ae0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 25 | 0x4d7ae4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x4d7ae4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x4d7ae8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x4d7ae8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 29 | 0x4d7aec | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7a94\n0x4d7a9c"]
    BB1["Block 1\n0x4d7aa8\n0x4d7ab4"]
    BB2["Block 2\n0x4d7ab8\n0x4d7ab8"]
    BB3["Block 3\n0x4d7aa0\n0x4d7aa4"]
    BB4["Block 4\n0x4d7abc\n0x4d7ac4"]
    BB5["Block 5\n0x4d7ad0\n0x4d7adc"]
    BB6["Block 6\n0x4d7ae0\n0x4d7ae0"]
    BB7["Block 7\n0x4d7ac8\n0x4d7acc"]
    BB8["Block 8\n0x4d7ae4\n0x4d7aec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7a94 | 0x4d7a9c | 0 | 2 |
| 1 | 0x4d7aa8 | 0x4d7ab4 | 1 | 2 |
| 2 | 0x4d7ab8 | 0x4d7ab8 | 1 | 1 |
| 3 | 0x4d7aa0 | 0x4d7aa4 | 1 | 1 |
| 4 | 0x4d7abc | 0x4d7ac4 | 3 | 2 |
| 5 | 0x4d7ad0 | 0x4d7adc | 1 | 2 |
| 6 | 0x4d7ae0 | 0x4d7ae0 | 1 | 1 |
| 7 | 0x4d7ac8 | 0x4d7acc | 1 | 1 |
| 8 | 0x4d7ae4 | 0x4d7aec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7a94\n0x4d7a9f"]
    BB1["Block 1\n0x4d7aa0\n0x4d7aa7"]
    BB2["Block 2\n0x4d7aa8\n0x4d7ab7"]
    BB3["Block 3\n0x4d7ab8\n0x4d7abb"]
    BB4["Block 4\n0x4d7abc\n0x4d7ac7"]
    BB5["Block 5\n0x4d7ac8\n0x4d7acf"]
    BB6["Block 6\n0x4d7ad0\n0x4d7adf"]
    BB7["Block 7\n0x4d7ae0\n0x4d7ae3"]
    BB8["Block 8\n0x4d7ae4\n0x4d7aef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7a94 | 0x4d7a9f | 3 |
| 1 | 0x4d7aa0 | 0x4d7aa7 | 2 |
| 2 | 0x4d7aa8 | 0x4d7ab7 | 4 |
| 3 | 0x4d7ab8 | 0x4d7abb | 1 |
| 4 | 0x4d7abc | 0x4d7ac7 | 3 |
| 5 | 0x4d7ac8 | 0x4d7acf | 2 |
| 6 | 0x4d7ad0 | 0x4d7adf | 4 |
| 7 | 0x4d7ae0 | 0x4d7ae3 | 1 |
| 8 | 0x4d7ae4 | 0x4d7aef | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | float |
| parameter | this | CGarage * |
| parameter | Y | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f80` | — | — | INDIRECTION | No | Yes |
| `0x8b5e68` | — | — | DATA | No | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

