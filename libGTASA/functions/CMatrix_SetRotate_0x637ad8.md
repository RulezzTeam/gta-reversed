# Function: `SetRotate`

> **Qualified Name:** `CMatrix::SetRotate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637ad8` |
| **Signature** | `void SetRotate(CMatrix * this, float ax, float ay, float az)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x637ad8` .. `0x637baf` |

## Function Metadata

**Comment:**

Matrix.cpp:309
DWARF DIE: b76a60
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetRotate(CMatrix * this, float ax, float ay, float az)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637ad8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetRotate(CMatrix * this, float ax, float ay, float az)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:309
   DWARF DIE: b76a60
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetRotate(CMatrix * this, float ax, float ay, float az) */

void __thiscall CMatrix::SetRotate(CMatrix *this,float ax,float ay,float az)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float cax@[???]
                       Unresolved local var: float sax@[???]
                       Unresolved local var: float cay@[???]
                       Unresolved local var: float say@[???]
                       Unresolved local var: float caz@[???]
                       Unresolved local var: float saz@[???]
                       Unresolved local var: float saz_x_sax@[???]
                       Unresolved local var: float caz_x_sax@[???] */
                    /* Begin: inline float Cos(float f) */
  fVar1 = cosf(ax);
                    /* Begin: inline float Sin(float f) */
  fVar2 = sinf(ax);
                    /* Begin: inline float Cos(float f) */
  fVar3 = cosf(ay);
                    /* Begin: inline float Sin(float f) */
  fVar4 = sinf(ay);
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(az);
                    /* Begin: inline float Sin(float f) */
  fVar6 = sinf(az);
  this->zx = -(fVar1 * fVar4);
  this->xy = -(fVar1 * fVar6);
  this->tx = 0.0;
  this->ty = 0.0;
  this->yy = fVar1 * fVar5;
  this->zy = fVar2;
  this->xx = fVar3 * fVar5 - fVar4 * fVar2 * fVar6;
  this->yx = fVar4 * fVar2 * fVar5 + fVar6 * fVar3;
  this->xz = fVar3 * fVar2 * fVar6 + fVar5 * fVar4;
  this->yz = fVar4 * fVar6 - fVar3 * fVar2 * fVar5;
  this->zz = fVar1 * fVar3;
  this->tz = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637b00` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x637b0c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2 | `0x637b18` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5020, 4)` | Direct function call |
| 3 | `0x637b24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5020, 4)` | Direct function call |
| 4 | `0x637b30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5040, 4)` | Direct function call |
| 5 | `0x637b3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5040, 4)` | Direct function call |
| 6 | `0x637b40` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 7 | `0x637b44` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 8 | `0x637b48` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x637b48` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 10 | `0x637b4c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 11 | `0x637b4c` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 12 | `0x637b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 13 | `0x637b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x637b54` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 15 | `0x637b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 16 | `0x637b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x637b5c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x637b60` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 19 | `0x637b64` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 20 | `0x637b68` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 21 | `0x637b6c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x637b70` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 23 | `0x637b70` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 24 | `0x637b74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 25 | `0x637b74` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x637b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 27 | `0x637b78` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 28 | `0x637b7c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x637b7c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 30 | `0x637b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x637b80` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x637b80` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x637b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x637b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 35 | `0x637b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 36 | `0x637b84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x637b84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x637b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x5060, 4)` | Store value to memory address |
| 39 | `0x637b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 40 | `0x637b88` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x637b88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x637b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 43 | `0x637b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x637b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x637b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 46 | `0x637b90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x637b90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x637b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x637b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x637bac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ax | (register, 0x5000, 4) | ? | — | 38 | 46 | 8 |
| az | (register, 0x5040, 4) | ? | — | 70 | 78 | 8 |
| ay | (register, 0x5020, 4) | ? | — | 54 | 62 | 8 |
| this | (register, 0x4000, 8) | ? | — | 716 | 728 | 12 |
| fVar4 | (register, 0x5000, 4) | ? | — | 62 | 145 | 83 |
| fVar3 | (register, 0x5000, 4) | ? | — | 54 | 141 | 87 |
| fVar6 | (register, 0x5000, 4) | ? | — | 78 | 145 | 67 |
| fVar5 | (register, 0x5000, 4) | ? | — | 70 | 143 | 73 |
| fVar2 | (register, 0x5000, 4) | ? | — | 46 | 157 | 111 |
| fVar1 | (register, 0x5000, 4) | ? | — | 38 | 130 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ax | float | 1 |
| az | float | 1 |
| ay | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 49

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637ad8 | — |
| stmt_0 | StmtNode | call | 0x637b00 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | call | 0x637b0c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_4 | StmtNode | call | 0x637b18 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | call | 0x637b24 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5020, 4) | — | — |
| stmt_8 | StmtNode | call | 0x637b30 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | call | 0x637b3c | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x637b40 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x637b44 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x637b48 | 8 |
| expr_17 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x637b48 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (unique, 0x19a400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x637b4c | 10 |
| expr_21 | ExprNode | (unique, 0x19a400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x637b4c | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (unique, 0x19a400, 4) | — | — |
| stmt_24 | StmtNode | store | 0x637b50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x637b50 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x637b54 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_30 | StmtNode | store | 0x637b58 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637b58 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x637b5c | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x637b60 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x637b64 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637b68 | 20 |
| expr_41 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x637b6c | 21 |
| expr_43 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x637b70 | 22 |
| expr_45 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637b70 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637b74 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637b74 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637b78 | 26 |
| expr_53 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x637b78 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x637b7c | 28 |
| expr_57 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x637b7c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_60 | StmtNode | store | 0x637b80 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x637b80 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x637b80 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | store | 0x637b80 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | store | 0x637b84 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | — | — |
| stmt_70 | StmtNode | store | 0x637b84 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x637b84 | 36 |
| expr_73 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x637b84 | 37 |
| expr_75 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | store | 0x637b88 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | store | 0x637b88 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x637b88 | 40 |
| expr_81 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x637b88 | 41 |
| expr_83 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x637b8c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x637b8c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | store | 0x637b90 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | store | 0x637b90 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x637b90 | 46 |
| expr_93 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x637b90 | 47 |
| expr_95 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x637b94 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x637b94 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | return | 0x637bac | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637b00 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x637b0c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 2 | 0x637b18 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5020, 4) | inferred |
| 3 | 0x637b24 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5020, 4) | inferred |
| 4 | 0x637b30 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5040, 4) | inferred |
| 5 | 0x637b3c | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5040, 4) | inferred |
| 6 | 0x637b40 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 7 | 0x637b44 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x637b48 | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x637b48 | (register, 0x5060, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5060, 4) | (unique, 0x19a400, 4) | inferred |
| 10 | 0x637b4c | (unique, 0x19a400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x19a400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x637b4c | (register, 0x5080, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5080, 4) | (unique, 0x19a400, 4) | inferred |
| 12 | 0x637b50 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 13 | 0x637b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x637b54 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 15 | 0x637b58 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 16 | 0x637b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 17 | 0x637b5c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x637b60 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x637b64 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 20 | 0x637b68 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x637b6c | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x637b70 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x637b70 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 24 | 0x637b74 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x637b74 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x637b78 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 27 | 0x637b78 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 28 | 0x637b7c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x637b7c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 30 | 0x637b80 | *((unique, 0x1000009e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (const, 0x0, 4) | exact |
| 31 | 0x637b80 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 32 | 0x637b80 | (unique, 0x100000a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 33 | 0x637b80 | *((unique, 0x100000a6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a6, 8), (const, 0x0, 4) | exact |
| 34 | 0x637b84 | *((unique, 0xef00, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4) | exact |
| 35 | 0x637b84 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 36 | 0x637b84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 37 | 0x637b84 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 38 | 0x637b88 | *((unique, 0x1000006e, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (register, 0x5060, 4) | exact |
| 39 | 0x637b88 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 40 | 0x637b88 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x637b88 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 42 | 0x637b8c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 43 | 0x637b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 44 | 0x637b90 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 45 | 0x637b90 | *((unique, 0x282500, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50c0, 4) | exact |
| 46 | 0x637b90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 47 | 0x637b90 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x637b94 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x637b94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x637bac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637ad8\n0x637bac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637ad8 | 0x637bac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637ad8\n0x637baf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637ad8 | 0x637baf | 54 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ax | float |
| parameter | az | float |
| parameter | ay | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000a6, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000006e, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetRotate["SetRotate"]
    SetRotate_caller["SetRotate"]
    SetRotate_caller --> SetRotate
    cosf_callee["cosf"]
    SetRotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SetRotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetRotate -->|"call"| sinf_callee
    cosf_callee["cosf"]
    SetRotate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    SetRotate -->|"call"| sinf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRotate` | `CMatrix` | `0x319cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637b00` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637b0c` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637b18` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637b24` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x637b30` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x637b3c` | No | Yes | sinf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93df08` | — | — | DATA | No | Yes |
| `0x319cbc` | CMatrix::SetRotate | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa48` | — | — | INDIRECTION | No | Yes |
| `0x8d9348` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CMatrix::SetRotate | CMatrix | WRITE | Yes | Yes |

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

