# Function: `GetPositionRelativeToOutsideWorld`

> **Qualified Name:** `CEntryExit::GetPositionRelativeToOutsideWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc180` |
| **Signature** | `void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector * posn)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4cc180` .. `0x4cc1e7` |

## Function Metadata

**Comment:**

entryexits.cpp:1578
DWARF DIE: 548d26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector * posn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc180
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector * posn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* entryexits.cpp:1578
   DWARF DIE: 548d26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void GetPositionRelativeToOutsideWorld(CEntryExit * this, CVector *
   posn) */

void __thiscall CEntryExit::GetPositionRelativeToOutsideWorld(CEntryExit *this,CVector *posn)

{
  CEntryExit *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: CEntryExit * pSpawnEE@[DW_OP_reg0(x0)]
                       Unresolved local var: CVector centre@[???] */
  pCVar1 = this;
  if (this->pLink != (CEntryExit *)0x0) {
    pCVar1 = this->pLink;
  }
  if (pCVar1->areacode != '\0') {
                    /* Begin: inline void GetCentre(CEntryExit * this, CVector * c)
                       Begin: inline void GetCentre(CRect * this, float * x, float * y) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar5 = this->pz + (posn->super_RwV3d).z;
    fVar2 = (posn->super_RwV3d).x + ((this->rect).left + (this->rect).right) * 0.5;
    fVar3 = (posn->super_RwV3d).y + ((this->rect).top + (this->rect).bottom) * 0.5;
    (posn->super_RwV3d).y = fVar3;
    (posn->super_RwV3d).z = fVar5;
    (posn->super_RwV3d).x = fVar2;
    fVar4 = pCVar1->spawny;
    fVar6 = pCVar1->spawnz;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    (posn->super_RwV3d).x = fVar2 - pCVar1->spawnx;
    (posn->super_RwV3d).y = fVar3 - fVar4;
    (posn->super_RwV3d).z = fVar5 - fVar6;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4cc180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4cc184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x4cc188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4cc188` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4cc188` | **COPY** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x4cc188` | **COPY** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7 | `0x4cc18c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x4cc18c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4cc190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x4cc190` | **CBRANCH** | `` | `(ram, 0x4cc1e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4cc194` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 12 | `0x4cc194` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x4cc194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cc194` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4cc194` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4cc194` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000002a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4cc198` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x4cc198` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x4cc198` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4cc198` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4cc198` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4cc198` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000004a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4cc19c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x4cc19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cc1a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 26 | `0x4cc1a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x4cc1a4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x4cc1a4` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4cc1a4` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4cc1a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000062, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4cc1a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000072, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4cc1a8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 33 | `0x4cc1ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 34 | `0x4cc1ac` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4cc1ac` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4cc1b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 37 | `0x4cc1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 38 | `0x4cc1b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 39 | `0x4cc1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x4cc1bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x4cc1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 42 | `0x4cc1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4)` | Store value to memory address |
| 43 | `0x4cc1c0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4cc1c0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4cc1c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4cc1c0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4cc1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x4cc1c4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4cc1c4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4cc1c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 51 | `0x4cc1c8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 52 | `0x4cc1c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x3b500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4cc1c8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4cc1cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4cc1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4cc1d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 57 | `0x4cc1d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 58 | `0x4cc1d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 59 | `0x4cc1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x4cc1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 61 | `0x4cc1dc` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4cc1dc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4cc1dc` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4cc1dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100000d2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4cc1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x4cc1e0` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4cc1e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4cc1e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 182 | 223 | 41 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 144 | 205 | 61 |
| pCVar1 | (unique, 0x10000152, 8) | ? | — | 144 | 223 | 79 |
| pCVar1 | (unique, 0x1000015a, 8) | ? | — | 144 | 224 | 80 |
| fVar2 | (register, 0x5000, 4) | ? | — | 90 | 117 | 27 |
| fVar3 | (register, 0x5020, 4) | ? | — | 92 | 122 | 30 |
| fVar4 | (register, 0x5060, 4) | ? | — | 106 | 122 | 16 |
| fVar5 | (register, 0x5080, 4) | ? | — | 79 | 127 | 48 |
| fVar6 | (register, 0x50a0, 4) | ? | — | 112 | 127 | 15 |
| posn | (register, 0x4008, 8) | ? | — | 193 | 209 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntryExit * | 1 |
| posn | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4cc188 | PTRSUB@0x4cc18c, PTRSUB@0x4cc1c8, PTRSUB@0x4cc1c8, PTRSUB@0x4cc1cc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 38

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cc180 | — |
| block_1 | BlockNode | B1 | 0x4cc188 | — |
| block_2 | BlockNode | B2 | 0x4cc188 | — |
| block_3 | BlockNode | B3 | 0x4cc194 | — |
| block_4 | BlockNode | B4 | 0x4cc1e4 | — |
| stmt_0 | StmtNode | load | 0x4cc180 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cc180 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc184 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x4cc188 | 3 |
| expr_7 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cc188 | 4 |
| expr_9 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cc188 | 5 |
| expr_11 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cc188 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4cc18c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cc18c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x3b500, 8), (const, 0x32, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cc190 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4cc190 | 10 |
| expr_21 | ExprNode | None (ram, 0x4cc1e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x4cc194 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4cc194 | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4cc194 | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cc194 | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cc194 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cc194 | 16 |
| expr_33 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000002a, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x4cc198 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4cc198 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cc198 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cc198 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cc198 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cc198 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000004a, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4cc19c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cc19c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cc1a0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4cc1a4 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4cc1a4 | 27 |
| expr_55 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cc1a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000062, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cc1a4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000072, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4cc1a4 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000062, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cc1a4 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000072, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cc1a8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4cc1ac | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cc1ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cc1ac | 35 |
| expr_71 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cc1b0 | 36 |
| expr_73 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4cc1b8 | 37 |
| expr_75 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cc1b8 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cc1bc | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cc1bc | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | store | 0x4cc1c0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | store | 0x4cc1c0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cc1c0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cc1c0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cc1c0 | 45 |
| expr_91 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008a, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cc1c0 | 46 |
| expr_93 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4cc1c4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cc1c4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4cc1c4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000132, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x4cc1c8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4cc1c8 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cc1c8 | 52 |
| expr_105 | ExprNode | (unique, 0xef00, 8) (unique, 0x3b500, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cc1c8 | 53 |
| expr_107 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4cc1cc | 54 |
| expr_109 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cc1cc | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cc1d0 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cc1d4 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cc1d8 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x4cc1dc | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | store | 0x4cc1dc | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4cc1dc | 61 |
| expr_123 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4cc1dc | 62 |
| expr_125 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4cc1dc | 63 |
| expr_127 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4cc1dc | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (unique, 0x100000d2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | store | 0x4cc1e0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4cc1e0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4cc1e0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e2, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | return | 0x4cc1e4 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4cc180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 2 | 0x4cc184 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4cc188 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 4 | 0x4cc188 | (unique, 0x3b500, 8) = phi((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 5 | 0x4cc188 | (unique, 0x10000152, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x4cc188 | (unique, 0x1000015a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x4cc18c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x4cc18c | (unique, 0xbc00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (unique, 0x3b500, 8), (const, 0x32, 8) | inferred |
| 9 | 0x4cc190 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x4cc190 | if ((unique, 0x31500, 1)) goto (ram, 0x4cc1e4, 1) |  | (ram, 0x4cc1e4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4cc194 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 12 | 0x4cc194 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x4cc194 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4cc194 | (unique, 0x10000022, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4cc194 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4cc194 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000002a, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4cc198 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x4cc198 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x4cc198 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x4cc198 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4cc198 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 22 | 0x4cc198 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000004a, 8), (const, 0xc, 8) | inferred |
| 23 | 0x4cc19c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x4cc19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4cc1a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 26 | 0x4cc1a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x4cc1a4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x4cc1a4 | (unique, 0x10000062, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4cc1a4 | (unique, 0x10000072, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4cc1a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000062, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4cc1a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000072, 8), (const, 0x8, 8) | inferred |
| 32 | 0x4cc1a8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x4cc1ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 34 | 0x4cc1ac | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4cc1ac | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4cc1b0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 37 | 0x4cc1b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x4cc1b8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 39 | 0x4cc1bc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x4cc1bc | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x4cc1c0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 42 | 0x4cc1c0 | *((unique, 0x282500, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5080, 4) | exact |
| 43 | 0x4cc1c0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4cc1c0 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4cc1c0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008a, 8), (const, 0x4, 8) | inferred |
| 46 | 0x4cc1c0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4cc1c4 | *((unique, 0x10000132, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (register, 0x5000, 4) | exact |
| 48 | 0x4cc1c4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4cc1c4 | (unique, 0x10000132, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4cc1c8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 51 | 0x4cc1c8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 52 | 0x4cc1c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x3b500, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4cc1c8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x24, 8) | inferred |
| 54 | 0x4cc1cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4cc1cc | (unique, 0xc000, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x28, 8) | inferred |
| 56 | 0x4cc1d0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 57 | 0x4cc1d4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x4cc1d8 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 59 | 0x4cc1dc | *((unique, 0x1000013a, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000013a, 8), (register, 0x5000, 4) | exact |
| 60 | 0x4cc1dc | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 61 | 0x4cc1dc | (unique, 0x100000ca, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4cc1dc | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4cc1dc | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4cc1dc | (unique, 0x282500, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100000d2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x4cc1e0 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 66 | 0x4cc1e0 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4cc1e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e2, 8), (const, 0x8, 8) | inferred |
| 68 | 0x4cc1e4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc180\n0x4cc188"]
    BB1["Block 1\n0x4cc188\n0x4cc188"]
    BB2["Block 2\n0x4cc188\n0x4cc190"]
    BB3["Block 3\n0x4cc194\n0x4cc1e0"]
    BB4["Block 4\n0x4cc1e4\n0x4cc1e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc180 | 0x4cc188 | 0 | 2 |
| 1 | 0x4cc188 | 0x4cc188 | 1 | 1 |
| 2 | 0x4cc188 | 0x4cc190 | 2 | 2 |
| 3 | 0x4cc194 | 0x4cc1e0 | 1 | 1 |
| 4 | 0x4cc1e4 | 0x4cc1e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc180\n0x4cc193"]
    BB1["Block 1\n0x4cc194\n0x4cc1e3"]
    BB2["Block 2\n0x4cc1e4\n0x4cc1e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc180 | 0x4cc193 | 5 |
| 1 | 0x4cc194 | 0x4cc1e3 | 20 |
| 2 | 0x4cc1e4 | 0x4cc1e7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntryExit * |
| parameter | posn | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x1000013a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetPositionRelativeToOutsideWorld["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld_caller["GetPositionRelativeToOutsideWorld"]
    GetPositionRelativeToOutsideWorld_caller --> GetPositionRelativeToOutsideWorld
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionRelativeToOutsideWorld` | `CEntryExit` | `0x3312f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a28` | — | — | DATA | No | Yes |
| `0x3312fc` | CEntryExit::GetPositionRelativeToOutsideWorld | CEntryExit | COMPUTED_CALL | Yes | Yes |
| `0x871c58` | — | — | INDIRECTION | No | Yes |
| `0x8b5038` | — | — | DATA | No | Yes |

## Class Context: `CEntryExit`

```mermaid
classDiagram
    class CEntryExit {
        char[8] cTitle
        CRect rect
        float pz
        float prot
        float spawnx
        GetPositionRelativeToOutsideWorld()
        TransitionFinished()
        IsInArea()
        TransitionStarted()
        GetPositionRelativeToOutsideWorld()
    }
    note "No inheritance relations found"
```

