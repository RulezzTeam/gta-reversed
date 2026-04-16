# Function: `Reorthogonalise`

> **Qualified Name:** `CMatrix::Reorthogonalise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637fa8` |
| **Signature** | `void Reorthogonalise(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x637fa8` .. `0x63805f` |

## Function Metadata

**Comment:**

Matrix.cpp:495
DWARF DIE: b770cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Reorthogonalise(CMatrix * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x637fa8
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void Reorthogonalise(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* Matrix.cpp:495
   DWARF DIE: b770cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Reorthogonalise(CMatrix * this) */

void __thiscall CMatrix::Reorthogonalise(CMatrix *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: float Length@[???]
                       Unresolved local var: float RLength@[???]
                       Unresolved local var: CVector TempUp@[???]
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector TempForward@[???] */
  fVar4 = this->yy;
  fVar1 = this->zy;
  fVar3 = this->xy;
  fVar7 = this->yx * fVar1 - this->zx * fVar4;
  fVar2 = this->zx * fVar3 - fVar1 * this->xx;
  fVar5 = fVar4 * this->xx - this->yx * fVar3;
  fVar6 = 1.0 / SQRT(fVar2 * fVar2 + fVar7 * fVar7 + fVar5 * fVar5);
  fVar2 = fVar2 * fVar6;
  fVar5 = fVar5 * fVar6;
  fVar7 = fVar7 * fVar6;
  fVar6 = fVar4 * fVar5 - fVar1 * fVar2;
  fVar1 = fVar1 * fVar7 - fVar3 * fVar5;
  fVar3 = fVar3 * fVar2 - fVar4 * fVar7;
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + fVar6 * fVar6 + fVar3 * fVar3);
  fVar6 = fVar6 * fVar4;
  fVar1 = fVar1 * fVar4;
  fVar3 = fVar3 * fVar4;
  this->xz = fVar7;
  this->yz = fVar2;
  this->xx = fVar6;
  this->yx = fVar1;
  this->zx = fVar3;
  this->xy = fVar2 * fVar3 - fVar5 * fVar1;
  this->yy = fVar5 * fVar6 - fVar7 * fVar3;
  this->zy = fVar7 * fVar1 - fVar2 * fVar6;
  this->zz = fVar5;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x637fa8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x637fa8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x637fa8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x637fa8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x637fac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x637fac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 6 | `0x637fac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x637fac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x637fb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000020, 8)` | Load value from memory address |
| 9 | `0x637fb0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x637fb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x637fb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x637fbc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 13 | `0x637fc0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 14 | `0x637fc4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 15 | `0x637fc4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 16 | `0x637fc8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 17 | `0x637fcc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 18 | `0x637fcc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 19 | `0x637fd0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 20 | `0x637fd0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 21 | `0x637fd4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 22 | `0x637fd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 23 | `0x637fd8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 24 | `0x637fdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 25 | `0x637fdc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x637fe0` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 27 | `0x637fe4` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 28 | `0x637fe8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 29 | `0x637fec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 30 | `0x637ff0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x637ff4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 32 | `0x637ff8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 33 | `0x637ffc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 34 | `0x637ffc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 35 | `0x638000` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 36 | `0x638004` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 37 | `0x638004` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 38 | `0x638008` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x638008` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x63800c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x638010` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 42 | `0x638010` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x638014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x638014` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x638018` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 46 | `0x63801c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 47 | `0x638020` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 48 | `0x638024` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x638028` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 50 | `0x63802c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x638030` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x638034` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x638038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 54 | `0x638038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 55 | `0x638038` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x638038` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63803c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 58 | `0x63803c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x63803c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63803c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x638040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 62 | `0x638040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x638044` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 64 | `0x638044` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 65 | `0x638048` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 66 | `0x638048` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 67 | `0x63804c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 68 | `0x63804c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 69 | `0x638050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 70 | `0x638050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 71 | `0x638050` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x638050` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x638054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 74 | `0x638054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x638058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 76 | `0x638058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63805c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5060, 4) | ? | — | 1 | 124 | 123 |
| fVar4 | (register, 0x5060, 4) | ? | — | 155 | 170 | 15 |
| fVar5 | (register, 0x5080, 4) | ? | — | 98 | 225 | 127 |
| fVar5 | (register, 0x5080, 4) | ? | — | 69 | 98 | 29 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 88 | 103 | 15 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 160 | 206 | 46 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 119 | 160 | 41 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 103 | 212 | 109 |
| fVar7 | (register, 0x50e0, 4) | ? | — | 52 | 103 | 51 |
| this | (register, 0x4000, 8) | ? | — | 228 | 242 | 14 |
| fVar1 | (register, 0x5000, 4) | ? | — | 7 | 129 | 122 |
| fVar1 | (register, 0x5000, 4) | ? | — | 165 | 212 | 47 |
| fVar1 | (register, 0x5000, 4) | ? | — | 130 | 165 | 35 |
| fVar2 | (register, 0x5020, 4) | ? | — | 93 | 200 | 107 |
| fVar2 | (register, 0x5020, 4) | ? | — | 63 | 93 | 30 |
| fVar3 | (register, 0x5040, 4) | ? | — | 31 | 135 | 104 |
| fVar3 | (register, 0x5040, 4) | ? | — | 170 | 200 | 30 |
| fVar3 | (register, 0x5040, 4) | ? | — | 136 | 170 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 92

## Decompiler AST

Nodes: 158 | Edges: 157

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x637fa8 | — |
| stmt_0 | StmtNode | load | 0x637fa8 | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x637fa8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x637fa8 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x637fa8 | 3 |
| expr_7 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x637fac | 4 |
| expr_9 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x637fac | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x637fac | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x637fac | 7 |
| expr_15 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x637fb0 | 8 |
| expr_17 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000020, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x637fb0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x637fb4 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x637fb4 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x637fbc | 12 |
| expr_25 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x637fc0 | 13 |
| expr_27 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x637fc4 | 14 |
| expr_29 | ExprNode | (unique, 0x199c00, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x637fc4 | 15 |
| expr_31 | ExprNode | (register, 0x50e0, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x637fc8 | 16 |
| expr_33 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x637fcc | 17 |
| expr_35 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x637fcc | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x637fd0 | 19 |
| expr_39 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x637fd0 | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x637fd4 | 21 |
| expr_43 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x637fd8 | 22 |
| expr_45 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x637fd8 | 23 |
| expr_47 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x637fdc | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x637fdc | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x637fe0 | 26 |
| expr_53 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x637fe4 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x637fe8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x637fec | 29 |
| expr_59 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x637ff0 | 30 |
| expr_61 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x637ff4 | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x637ff8 | 32 |
| expr_65 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x637ffc | 33 |
| expr_67 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x637ffc | 34 |
| expr_69 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x638000 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50e0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x638004 | 36 |
| expr_73 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x638004 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x638008 | 38 |
| expr_77 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x638008 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63800c | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x638010 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x638010 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x638014 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x638014 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x638018 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x63801c | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x638020 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x638024 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x638028 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63802c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x638030 | 51 |
| expr_103 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x638034 | 52 |
| expr_105 | ExprNode | (register, 0x5200, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | store | 0x638038 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_108 | StmtNode | store | 0x638038 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x638038 | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x638038 | 56 |
| expr_113 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_114 | StmtNode | store | 0x63803c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | store | 0x63803c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63803c | 59 |
| expr_119 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63803c | 60 |
| expr_121 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | store | 0x638040 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x638040 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x638044 | 63 |
| expr_127 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x638044 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x638048 | 65 |
| expr_131 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x638048 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63804c | 67 |
| expr_135 | ExprNode | (unique, 0x199c00, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63804c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5200, 4) | — | — |
| stmt_138 | StmtNode | store | 0x638050 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | store | 0x638050 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x638050 | 71 |
| expr_143 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x638050 | 72 |
| expr_145 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_146 | StmtNode | store | 0x638054 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x638054 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | store | 0x638058 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x638058 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | return | 0x63805c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x637fa8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x637fa8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x637fa8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x637fa8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x637fac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x637fac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 6 | 0x637fac | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 7 | 0x637fac | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x637fb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000020, 8) | exact |
| 9 | 0x637fb0 | (unique, 0x10000020, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x637fb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x637fb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 12 | 0x637fbc | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 13 | 0x637fc0 | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x637fc4 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x637fc4 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 16 | 0x637fc8 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x637fcc | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 18 | 0x637fcc | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 19 | 0x637fd0 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 20 | 0x637fd0 | (register, 0x5080, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x637fd4 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x637fd8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 23 | 0x637fd8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 24 | 0x637fdc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 25 | 0x637fdc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x637fe0 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 27 | 0x637fe4 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x637fe8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x637fec | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x637ff0 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x637ff4 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x637ff8 | (register, 0x5200, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x637ffc | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x637ffc | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 35 | 0x638000 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 36 | 0x638004 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 37 | 0x638004 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 38 | 0x638008 | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x638008 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x63800c | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x638010 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 42 | 0x638010 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x638014 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x638014 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x638018 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 46 | 0x63801c | (register, 0x5060, 4) = float_div((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 47 | 0x638020 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 48 | 0x638024 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x638028 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x63802c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x638030 | (register, 0x50c0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x638034 | (register, 0x5200, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x638038 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 54 | 0x638038 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 55 | 0x638038 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 56 | 0x638038 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 57 | 0x63803c | *((unique, 0x10000040, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x50a0, 4) | exact |
| 58 | 0x63803c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 59 | 0x63803c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x63803c | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 61 | 0x638040 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 62 | 0x638040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x638044 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x638044 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x638048 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x638048 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x63804c | (unique, 0x199c00, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x63804c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 69 | 0x638050 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 70 | 0x638050 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 71 | 0x638050 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 72 | 0x638050 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 73 | 0x638054 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 74 | 0x638054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x638058 | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 76 | 0x638058 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 77 | 0x63805c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637fa8\n0x63805c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637fa8 | 0x63805c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x637fa8\n0x63805f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x637fa8 | 0x63805f | 46 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reorthogonalise["Reorthogonalise"]
    Reorthogonalise_caller["Reorthogonalise"]
    Reorthogonalise_caller --> Reorthogonalise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reorthogonalise` | `CMatrix` | `0x328b70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945668` | — | — | DATA | No | Yes |
| `0x328b7c` | CMatrix::Reorthogonalise | CMatrix | COMPUTED_CALL | Yes | Yes |
| `0x87aa78` | — | — | INDIRECTION | No | Yes |
| `0x8d9438` | — | — | DATA | No | Yes |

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

