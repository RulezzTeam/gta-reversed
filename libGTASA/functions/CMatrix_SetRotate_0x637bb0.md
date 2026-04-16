# Function: `SetRotate`

> **Qualified Name:** `CMatrix::SetRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637bb0` |
| **Signature** | `void SetRotate(CMatrix * this, CQuaternion * q)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x637bb0` .. `0x637c37` |

## Function Metadata

**Comment:**

Matrix.cpp:342
DWARF DIE: b76bec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetRotate(CMatrix * this, CQuaternion * q)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637bb0
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotate(CMatrix * this, CQuaternion * q)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CQuaternion * | CQuaternion
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:342
   DWARF DIE: b76bec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetRotate(CMatrix * this, CQuaternion * q) */

void __thiscall CMatrix::SetRotate(CMatrix *this,CQuaternion *q)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???]
                       Unresolved local var: float w@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float z2@[???]
                       Unresolved local var: float xx@[???]
                       Unresolved local var: float xy@[???]
                       Unresolved local var: float xz@[???]
                       Unresolved local var: float yy@[???]
                       Unresolved local var: float yz@[???]
                       Unresolved local var: float zz@[???]
                       Unresolved local var: float wx@[???]
                       Unresolved local var: float wy@[???]
                       Unresolved local var: float wz@[???] */
  fVar1 = q->x;
  fVar2 = q->y;
  fVar3 = q->z;
  fVar4 = q->w;
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = fVar1 * (fVar1 + fVar1);
  fVar5 = (fVar1 + fVar1) * fVar4;
  this->xz = fVar1 * fVar7 + fVar6 * fVar4;
  this->yz = fVar2 * fVar7 - fVar5;
  this->yx = fVar1 * fVar6 + fVar4 * fVar7;
  this->zx = fVar1 * fVar7 - fVar6 * fVar4;
  this->yy = 1.0 - (fVar8 + fVar3 * fVar7);
  this->zy = fVar2 * fVar7 + fVar5;
  this->xx = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  this->xy = fVar1 * fVar6 - fVar4 * fVar7;
  this->zz = 1.0 - (fVar8 + fVar2 * fVar6);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x637bb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x637bb0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x637bb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637bb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x637bb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x637bb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x637bb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x637bbc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 9 | `0x637bc0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 10 | `0x637bc4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 11 | `0x637bc8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 12 | `0x637bcc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 13 | `0x637bd0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 14 | `0x637bd4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 15 | `0x637bd8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 16 | `0x637bdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 17 | `0x637be0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 18 | `0x637be4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 19 | `0x637be8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 20 | `0x637bec` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point addition |
| 21 | `0x637bf0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 22 | `0x637bf4` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 23 | `0x637bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 24 | `0x637bfc` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 25 | `0x637c00` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 26 | `0x637c04` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point addition |
| 27 | `0x637c08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point addition |
| 28 | `0x637c0c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5240, 4)` | Floating-point addition |
| 29 | `0x637c10` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 30 | `0x637c14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 31 | `0x637c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 32 | `0x637c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 33 | `0x637c18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x637c18` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x637c1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 36 | `0x637c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 37 | `0x637c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4)` | Store value to memory address |
| 38 | `0x637c20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x637c20` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x637c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 41 | `0x637c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 42 | `0x637c24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x637c24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x637c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 45 | `0x637c28` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 47 | `0x637c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x637c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x637c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x637c34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5200, 4) | ? | — | 44 | 129 | 85 |
| fVar4 | (register, 0x5060, 4) | ? | — | 19 | 84 | 65 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 74 | 114 | 40 |
| q | (register, 0x4008, 8) | ? | — | 169 | 172 | 3 |
| fVar6 | (register, 0x50c0, 4) | ? | — | 34 | 79 | 45 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 39 | 84 | 45 |
| this | (register, 0x4000, 8) | ? | — | 173 | 181 | 8 |
| fVar1 | (register, 0x5000, 4) | ? | — | 1 | 54 | 53 |
| fVar2 | (register, 0x5020, 4) | ? | — | 7 | 64 | 57 |
| fVar3 | (register, 0x5040, 4) | ? | — | 13 | 69 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| q | CQuaternion * | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 47

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637bb0 | — |
| stmt_0 | StmtNode | load | 0x637bb0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | load | 0x637bb0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x637bb0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x637bb0 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | load | 0x637bb4 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x637bb4 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x637bb4 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x637bb4 | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637bbc | 8 |
| expr_17 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x637bc0 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x637bc4 | 10 |
| expr_21 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x637bc8 | 11 |
| expr_23 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x637bcc | 12 |
| expr_25 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x637bd0 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x637bd4 | 14 |
| expr_29 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x50c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x637bd8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637bdc | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x637be0 | 17 |
| expr_35 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x637be4 | 18 |
| expr_37 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x637be8 | 19 |
| expr_39 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637bec | 20 |
| expr_41 | ExprNode | (register, 0x50e0, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x637bf0 | 21 |
| expr_43 | ExprNode | (register, 0x5060, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x637bf4 | 22 |
| expr_45 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637bf8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637bfc | 24 |
| expr_49 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637c00 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637c04 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x637c08 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x637c0c | 28 |
| expr_57 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x637c10 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x637c14 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | store | 0x637c18 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | store | 0x637c18 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x637c18 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x637c18 | 34 |
| expr_69 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x637c1c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5200, 4) | — | — |
| stmt_72 | StmtNode | store | 0x637c20 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x637c20 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x637c20 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x637c20 | 39 |
| expr_79 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | store | 0x637c24 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | store | 0x637c24 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x637c24 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x637c24 | 43 |
| expr_87 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | store | 0x637c28 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50a0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x637c28 | 45 |
| expr_91 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | store | 0x637c2c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x637c2c | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | store | 0x637c30 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x637c30 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | return | 0x637c34 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637bb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x637bb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x637bb0 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x637bb0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 4 | 0x637bb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x637bb4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x637bb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x637bb4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 8 | 0x637bbc | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x637bc0 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 10 | 0x637bc4 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x637bc8 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 12 | 0x637bcc | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 13 | 0x637bd0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 14 | 0x637bd4 | (register, 0x5240, 4) = float_mult((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 15 | 0x637bd8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 16 | 0x637bdc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 17 | 0x637be0 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x637be4 | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 19 | 0x637be8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 20 | 0x637bec | (register, 0x50e0, 4) = float_add((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 21 | 0x637bf0 | (register, 0x5060, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 22 | 0x637bf4 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 23 | 0x637bf8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 24 | 0x637bfc | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x637c00 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x637c04 | (register, 0x50a0, 4) = float_add((register, 0x5240, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 27 | 0x637c08 | (register, 0x5040, 4) = float_add((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x637c0c | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x5240, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5240, 4) | inferred |
| 29 | 0x637c10 | (register, 0x50a0, 4) = float_sub((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x637c14 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 31 | 0x637c18 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 32 | 0x637c18 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 33 | 0x637c18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 34 | 0x637c18 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 35 | 0x637c1c | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5200, 4) | inferred |
| 36 | 0x637c20 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 37 | 0x637c20 | *((unique, 0x282500, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5220, 4) | exact |
| 38 | 0x637c20 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 39 | 0x637c20 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 40 | 0x637c24 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 41 | 0x637c24 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 42 | 0x637c24 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 43 | 0x637c24 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x637c28 | *((unique, 0x10000050, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (register, 0x50a0, 4) | exact |
| 45 | 0x637c28 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x637c2c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 47 | 0x637c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 48 | 0x637c30 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x637c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x637c34 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637bb0\n0x637c34"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637bb0 | 0x637c34 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637bb0\n0x637c37"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637bb0 | 0x637c37 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | q | CQuaternion * |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotate["SetRotate"]
    SetRotate_caller["SetRotate"]
    SetRotate_caller --> SetRotate
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRotate` | `CMatrix` | `0x32f450` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ad8` | — | — | DATA | No | Yes |
| `0x32f45c` | CMatrix::SetRotate | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa50` | — | — | INDIRECTION | No | Yes |
| `0x8d9378` | — | — | DATA | No | Yes |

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

