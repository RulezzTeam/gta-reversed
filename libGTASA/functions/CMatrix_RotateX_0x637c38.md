# Function: `RotateX`

> **Qualified Name:** `CMatrix::RotateX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637c38` |
| **Signature** | `void RotateX(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x637c38` .. `0x637ccf` |

## Function Metadata

**Comment:**

Matrix.cpp:391
DWARF DIE: b76d20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RotateX(CMatrix * this, float a)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637c38
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void RotateX(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:391
   DWARF DIE: b76d20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RotateX(CMatrix * this, float a) */

void __thiscall CMatrix::RotateX(CMatrix *this,float a)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float ca@[???]
                       Unresolved local var: float sa@[???]
                       Unresolved local var: float[8] tmp@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(a);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(a);
  fVar3 = this->yx;
  fVar4 = this->yy;
  fVar5 = this->yz;
  fVar6 = this->ty;
  this->yx = fVar1 * fVar3 - fVar2 * this->zx;
  this->zx = fVar1 * this->zx + fVar3 * fVar2;
  this->yy = fVar1 * fVar4 - fVar2 * this->zy;
  this->zy = fVar1 * this->zy + fVar4 * fVar2;
  this->yz = fVar1 * fVar5 - fVar2 * this->zz;
  this->zz = fVar1 * this->zz + fVar5 * fVar2;
  this->ty = fVar1 * fVar6 - fVar2 * this->tz;
  this->tz = fVar1 * this->tz + fVar6 * fVar2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637c50` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x637c5c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x637c60` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x637c60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 4 | `0x637c60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x637c60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x637c64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 7 | `0x637c64` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x637c64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x637c64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637c68` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 11 | `0x637c68` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x637c68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x637c68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637c6c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 15 | `0x637c6c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 16 | `0x637c6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637c6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x637c70` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x637c74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x637c78` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 21 | `0x637c78` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 22 | `0x637c7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x637c7c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x637c80` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x637c84` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 26 | `0x637c88` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 27 | `0x637c88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 28 | `0x637c8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x637c8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x637c90` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 31 | `0x637c94` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 32 | `0x637c98` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 33 | `0x637c98` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 34 | `0x637c9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x637c9c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x637ca0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 37 | `0x637ca4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 38 | `0x637ca8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 39 | `0x637ca8` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 40 | `0x637cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x637cac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x637cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4)` | Store value to memory address |
| 43 | `0x637cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 44 | `0x637cb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x637cb0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x637cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 47 | `0x637cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 48 | `0x637cb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x637cb4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x637cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 51 | `0x637cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 52 | `0x637cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x637cb8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x637cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 55 | `0x637cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x637cbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x637cbc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x637ccc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 24 | 145 | 121 |
| fVar2 | (register, 0x5000, 4) | ? | — | 32 | 151 | 119 |
| this | (register, 0x4000, 8) | ? | — | 362 | 377 | 15 |
| a | (register, 0x5000, 4) | ? | — | 24 | 32 | 8 |
| fVar3 | (register, 0x5020, 4) | ? | — | 34 | 97 | 63 |
| fVar4 | (register, 0x5060, 4) | ? | — | 46 | 115 | 69 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 58 | 133 | 75 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 70 | 151 | 81 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |
| a | float | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 48

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637c38 | — |
| stmt_0 | StmtNode | call | 0x637c50 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x637c5c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | load | 0x637c60 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x637c60 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x637c60 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x637c60 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x637c64 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_14 | StmtNode | load | 0x637c64 | 7 |
| expr_15 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x637c64 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x637c64 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x637c68 | 10 |
| expr_21 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_22 | StmtNode | load | 0x637c68 | 11 |
| expr_23 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637c68 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x637c68 | 13 |
| expr_27 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x637c6c | 14 |
| expr_29 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x637c6c | 15 |
| expr_31 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x637c6c | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637c6c | 17 |
| expr_35 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x637c70 | 18 |
| expr_37 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x637c74 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637c78 | 20 |
| expr_41 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x637c78 | 21 |
| expr_43 | ExprNode | (register, 0x5220, 4) (unique, 0x199c00, 4), (register, 0x5220, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x637c7c | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637c7c | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637c80 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637c84 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637c88 | 26 |
| expr_53 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x637c88 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x637c8c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x637c8c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x637c90 | 30 |
| expr_61 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x637c94 | 31 |
| expr_63 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x637c98 | 32 |
| expr_65 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x637c98 | 33 |
| expr_67 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x637c9c | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x637c9c | 35 |
| expr_71 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x637ca0 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x637ca4 | 37 |
| expr_75 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x637ca8 | 38 |
| expr_77 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x637ca8 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x637cac | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x637cac | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | store | 0x637cb0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | — | — |
| stmt_86 | StmtNode | store | 0x637cb0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x637cb0 | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x637cb0 | 45 |
| expr_91 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x637cb4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | store | 0x637cb4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x637cb4 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x637cb4 | 49 |
| expr_99 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | store | 0x637cb8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_102 | StmtNode | store | 0x637cb8 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x637cb8 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x637cb8 | 53 |
| expr_107 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | store | 0x637cbc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | store | 0x637cbc | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x637cbc | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x637cbc | 57 |
| expr_115 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | return | 0x637ccc | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637c50 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x637c5c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x637c60 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x637c60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 4 | 0x637c60 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x637c60 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 6 | 0x637c64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 7 | 0x637c64 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x637c64 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 9 | 0x637c64 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x637c68 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 11 | 0x637c68 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x637c68 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 13 | 0x637c68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x637c6c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 15 | 0x637c6c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 16 | 0x637c6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 17 | 0x637c6c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 18 | 0x637c70 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x637c74 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x637c78 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x637c78 | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 22 | 0x637c7c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x637c7c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x637c80 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x637c84 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 26 | 0x637c88 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 27 | 0x637c88 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x637c8c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x637c8c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x637c90 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 31 | 0x637c94 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x637c98 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 33 | 0x637c98 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x637c9c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x637c9c | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x637ca0 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 37 | 0x637ca4 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x637ca8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 39 | 0x637ca8 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 40 | 0x637cac | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x637cac | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x637cb0 | *((unique, 0xef00, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5220, 4) | exact |
| 43 | 0x637cb0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 44 | 0x637cb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 45 | 0x637cb0 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 46 | 0x637cb4 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 47 | 0x637cb4 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 48 | 0x637cb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 49 | 0x637cb4 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 50 | 0x637cb8 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 51 | 0x637cb8 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 52 | 0x637cb8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 53 | 0x637cb8 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 54 | 0x637cbc | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 55 | 0x637cbc | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 56 | 0x637cbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 57 | 0x637cbc | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x637ccc | return  |  | (const, 0x0, 8) | inferred |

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
    BB0["Block 0\n0x637c38\n0x637ccc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637c38 | 0x637ccc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637c38\n0x637ccf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637c38 | 0x637ccf | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |
| parameter | a | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateX["RotateX"]
    RotateX_caller["RotateX"]
    RotateX_caller --> RotateX
    cosf_callee["cosf"]
    RotateX -->|"call"| cosf_callee
    sinf_callee["sinf"]
    RotateX -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RotateX` | `CMatrix` | `0x31c330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637c50` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637c5c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f248` | — | — | DATA | No | Yes |
| `0x31c33c` | CMatrix::RotateX | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa58` | — | — | INDIRECTION | No | Yes |
| `0x8d9390` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrix::RotateX | CMatrix | WRITE | Yes | Yes |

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

