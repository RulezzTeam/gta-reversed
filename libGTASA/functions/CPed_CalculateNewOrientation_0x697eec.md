# Function: `CalculateNewOrientation`

> **Qualified Name:** `CPed::CalculateNewOrientation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x697eec` |
| **Signature** | `void CalculateNewOrientation(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x697eec` .. `0x697f8f` |

## Function Metadata

**Comment:**

Ped.cpp:2620
DWARF DIE: d52a6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalculateNewOrientation(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x697eec
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void CalculateNewOrientation(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:2620
   DWARF DIE: d52a6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalculateNewOrientation(CPed * this) */

void __thiscall CPed::CalculateNewOrientation(CPed *this)

{
  CMatrix *pCVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* Begin: inline bool IsPedInControl(CPed * this) */
  if ((((this->m_nPedFlags).field_0x1 & 6) == 0) &&
     ((PED_ARRESTED < this->m_nPedState ||
      ((1L << ((ulong)this->m_nPedState & 0x3f) & 0x80c0000000000000U) == 0)))) {
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
    pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar1 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading =
           this->m_fCurrentHeading;
    }
    else {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CVector vec@[???] */
      fVar2 = pCVar1->tx;
      fVar3 = pCVar1->ty;
      fVar4 = pCVar1->tz;
      CMatrix::SetRotate(pCVar1,0.0,0.0,this->m_fCurrentHeading);
      pCVar1 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar1->tx = fVar2 + pCVar1->tx;
      pCVar1->ty = fVar3 + pCVar1->ty;
      pCVar1->tz = fVar4 + pCVar1->tz;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x697f04` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x697f04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x697f08` | **INT_AND** | `(unique, 0x1000000d, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 4 | `0x697f0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000000d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x697f0c` | **CBRANCH** | `` | `(ram, 0x697f30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x697f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x697f10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x697f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x697f18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 10 | `0x697f18` | **CBRANCH** | `` | `(ram, 0x697f44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x697f20` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 12 | `0x697f20` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 13 | `0x697f28` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x80c0000000000000, 8)` | Bitwise AND |
| 14 | `0x697f2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x697f2c` | **CBRANCH** | `` | `(ram, 0x697f44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x697f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x697f44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x697f44` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x697f44` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x697f44` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x697f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x697f48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x697f48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x697f4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x697f4c` | **CBRANCH** | `` | `(ram, 0x697f88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x697f50` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 27 | `0x697f50` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 28 | `0x697f50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x697f50` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x697f54` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x697f54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x697f60` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 33 | `0x697f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x697f64` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x697f64` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000057, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x697f64` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x697f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x697f68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 39 | `0x697f68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 40 | `0x697f68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x697f68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x697f6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x697f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x697f70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 45 | `0x697f74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point addition |
| 46 | `0x697f78` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point addition |
| 47 | `0x697f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 48 | `0x697f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 49 | `0x697f7c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x697f7c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x697f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 52 | `0x697f80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x697f84` | **BRANCH** | `` | `(ram, 0x697f30, 1)` | Unconditional jump to target address |
| 54 | `0x697f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 55 | `0x697f88` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x697f88` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x697f88` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x697f88` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x100000ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x697f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x697f8c` | **BRANCH** | `` | `(ram, 0x697f30, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 79 | 310 | 231 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 121 | 318 | 197 |
| this | (register, 0x4000, 8) | ? | — | 302 | 319 | 17 |
| fVar4 | (register, 0x5140, 4) | ? | — | 101 | 150 | 49 |
| fVar2 | (register, 0x5100, 4) | ? | — | 89 | 140 | 51 |
| fVar3 | (register, 0x5120, 4) | ? | — | 95 | 145 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 25

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x697eec | — |
| block_1 | BlockNode | B1 | 0x697f10 | — |
| block_2 | BlockNode | B2 | 0x697f1c | — |
| block_3 | BlockNode | B3 | 0x697f44 | — |
| block_4 | BlockNode | B4 | 0x697f88 | — |
| block_5 | BlockNode | B5 | 0x697f50 | — |
| block_6 | BlockNode | B6 | 0x697f30 | — |
| stmt_0 | StmtNode | load | 0x697f04 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x697f04 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x697f04 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000f, 8), (const, 0x1, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x697f08 | 3 |
| expr_7 | ExprNode | (unique, 0x1000000d, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x697f0c | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000000d, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x697f0c | 5 |
| expr_11 | ExprNode | None (ram, 0x697f30, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x697f10 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x697f10 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x697f10 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x697f18 | 9 |
| expr_19 | ExprNode | (unique, 0x1d00, 1) (const, 0x3f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x697f18 | 10 |
| expr_21 | ExprNode | None (ram, 0x697f44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x697f20 | 11 |
| expr_23 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x697f20 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x697f28 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x80c0000000000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x697f2c | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x697f2c | 15 |
| expr_31 | ExprNode | None (ram, 0x697f44, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | return | 0x697f40 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x697f44 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x697f44 | 18 |
| expr_37 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x697f44 | 19 |
| expr_39 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x697f44 | 20 |
| expr_41 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x697f44 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | load | 0x697f48 | 22 |
| expr_45 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x697f48 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6c4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x697f4c | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x697f4c | 25 |
| expr_51 | ExprNode | None (ram, 0x697f88, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | load | 0x697f50 | 26 |
| expr_53 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_54 | StmtNode | load | 0x697f50 | 27 |
| expr_55 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x697f50 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x697f50 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | load | 0x697f54 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x697f54 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_64 | StmtNode | call | 0x697f60 | 32 |
| expr_65 | ExprNode | None (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0,... | — | — |
| stmt_66 | StmtNode | load | 0x697f64 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x697f64 | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x697f64 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000057, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x697f64 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x697f64 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | load | 0x697f68 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_78 | StmtNode | load | 0x697f68 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x697f68 | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x697f68 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_84 | StmtNode | load | 0x697f6c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x697f6c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x697f70 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x697f74 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x697f78 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5140, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | store | 0x697f7c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x697f7c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x697f7c | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x697f7c | 50 |
| expr_101 | ExprNode | (unique, 0x282500, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | store | 0x697f80 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x697f80 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x697f84 | 53 |
| expr_107 | ExprNode | None (ram, 0x697f30, 1) | — | — |
| stmt_108 | StmtNode | store | 0x697f88 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x697f88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x697f88 | 56 |
| expr_113 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x697f88 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x697f88 | 58 |
| expr_117 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x100000ff, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x697f88 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x697f8c | 60 |
| expr_121 | ExprNode | None (ram, 0x697f30, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x697f04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x697f04 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 2 | 0x697f04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000f, 8), (const, 0x1, 8) | inferred |
| 3 | 0x697f08 | (unique, 0x1000000d, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1000000d, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 4 | 0x697f0c | (unique, 0x31300, 1) = int_equal((unique, 0x1000000d, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x1000000d, 1), (const, 0x0, 1) | inferred |
| 5 | 0x697f0c | if ((unique, 0x31300, 1)) goto (ram, 0x697f30, 1) |  | (ram, 0x697f30, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x697f10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x697f10 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x697f10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 9 | 0x697f18 | (unique, 0x1d00, 1) = int_less((const, 0x3f, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x3f, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x697f18 | if ((unique, 0x1d00, 1)) goto (ram, 0x697f44, 1) |  | (ram, 0x697f44, 1), (unique, 0x1d00, 1) | inferred |
| 11 | 0x697f20 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 12 | 0x697f20 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 13 | 0x697f28 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x80c0000000000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x80c0000000000000, 8) | inferred |
| 14 | 0x697f2c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x697f2c | if ((unique, 0x31600, 1)) goto (ram, 0x697f44, 1) |  | (ram, 0x697f44, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x697f40 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x697f44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x697f44 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x697f44 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 20 | 0x697f44 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 21 | 0x697f44 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x18, 8) | inferred |
| 22 | 0x697f48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x697f48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6c4, 8) | inferred |
| 24 | 0x697f4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x697f4c | if ((unique, 0x31600, 1)) goto (ram, 0x697f88, 1) |  | (ram, 0x697f88, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x697f50 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 27 | 0x697f50 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 28 | 0x697f50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x697f50 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 30 | 0x697f54 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x697f54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 32 | 0x697f60 | (ram, 0x319cb0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 4), (register, 0x5040, 4)) |  | (ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 33 | 0x697f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x697f64 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x697f64 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000057, 8), (const, 0x0, 8) | inferred |
| 36 | 0x697f64 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 37 | 0x697f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x18, 8) | inferred |
| 38 | 0x697f68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 39 | 0x697f68 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 40 | 0x697f68 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 41 | 0x697f68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 42 | 0x697f6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x697f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 44 | 0x697f70 | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x697f74 | (register, 0x5020, 4) = float_add((register, 0x5120, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x697f78 | (register, 0x5040, 4) = float_add((register, 0x5140, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5140, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x697f7c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 48 | 0x697f7c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 49 | 0x697f7c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 50 | 0x697f7c | (unique, 0x282500, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 51 | 0x697f80 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 52 | 0x697f80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 53 | 0x697f84 | branch((ram, 0x697f30, 1)) |  | (ram, 0x697f30, 1) | inferred |
| 54 | 0x697f88 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 55 | 0x697f88 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x697f88 | (unique, 0x100000cf, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 57 | 0x697f88 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 58 | 0x697f88 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x100000ff, 8), (const, 0x8, 8) | inferred |
| 59 | 0x697f88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0xc, 8) | inferred |
| 60 | 0x697f8c | branch((ram, 0x697f30, 1)) |  | (ram, 0x697f30, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x697eec\n0x697f0c"]
    BB1["Block 1\n0x697f10\n0x697f18"]
    BB2["Block 2\n0x697f1c\n0x697f2c"]
    BB3["Block 3\n0x697f44\n0x697f4c"]
    BB4["Block 4\n0x697f88\n0x697f8c"]
    BB5["Block 5\n0x697f50\n0x697f84"]
    BB6["Block 6\n0x697f30\n0x697f40"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x697eec | 0x697f0c | 0 | 2 |
| 1 | 0x697f10 | 0x697f18 | 1 | 2 |
| 2 | 0x697f1c | 0x697f2c | 1 | 2 |
| 3 | 0x697f44 | 0x697f4c | 2 | 2 |
| 4 | 0x697f88 | 0x697f8c | 1 | 1 |
| 5 | 0x697f50 | 0x697f84 | 1 | 1 |
| 6 | 0x697f30 | 0x697f40 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x697eec\n0x697f0f"]
    BB1["Block 1\n0x697f10\n0x697f1b"]
    BB2["Block 2\n0x697f1c\n0x697f2f"]
    BB3["Block 3\n0x697f30\n0x697f43"]
    BB4["Block 4\n0x697f44\n0x697f4f"]
    BB5["Block 5\n0x697f50\n0x697f87"]
    BB6["Block 6\n0x697f88\n0x697f8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB3
    BB6 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x697eec | 0x697f0f | 9 |
| 1 | 0x697f10 | 0x697f1b | 3 |
| 2 | 0x697f1c | 0x697f2f | 5 |
| 3 | 0x697f30 | 0x697f43 | 5 |
| 4 | 0x697f44 | 0x697f4f | 3 |
| 5 | 0x697f50 | 0x697f87 | 14 |
| 6 | 0x697f88 | 0x697f8f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319cb0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CalculateNewOrientation["CalculateNewOrientation"]
    CalculateNewOrientation_caller["CalculateNewOrientation"]
    CalculateNewOrientation_caller --> CalculateNewOrientation
    SetRotate_callee["SetRotate"]
    CalculateNewOrientation -->|"call"| SetRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateNewOrientation` | `CPed` | `0x329130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x697f60` | No | Yes | SetRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945948` | — | — | DATA | No | Yes |
| `0x32913c` | CPed::CalculateNewOrientation | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cbd8` | — | — | INDIRECTION | No | Yes |
| `0x8e2448` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPed::CalculateNewOrientation | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
