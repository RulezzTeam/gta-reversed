# Function: `DoGunFlash`

> **Qualified Name:** `CPed::DoGunFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bcb0` |
| **Signature** | `bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand)` |
| **Return Type** | `bool` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x69bcb0` .. `0x69bd57` |

## Function Metadata

**Comment:**

Ped.cpp:6848
DWARF DIE: d56e08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bcb0
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwMatrixRotate @ 0x31a630 | (global)
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6848
   DWARF DIE: d56e08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoGunFlash(CPed * this, int32 nDuration, bool bLHand) */

bool __thiscall CPed::DoGunFlash(CPed *this,int32 nDuration,bool bLHand)

{
  int16 iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  if ((this->m_pWeaponClump == (RpClump *)0x0) || (this->m_pWeaponFlashFrame == (RwFrame *)0x0)) {
    bVar4 = false;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fAngle@[???]
                       Unresolved local var: RwMatrix * pFlashMatrix@[???]
                       Unresolved local var: RwV3d vPos@[???] */
    if (bLHand) {
      uVar3 = (uint)m_sGunFlashBlendStart;
      this->m_nGunFlashBlendAmount2 = m_sGunFlashBlendStart;
      iVar1 = 0;
      if (nDuration != 0) {
        iVar1 = (int16)((int)uVar3 / nDuration);
      }
      this->m_nGunFlashBlendOutRate2 = iVar1;
    }
    else {
      uVar3 = (uint)m_sGunFlashBlendStart;
      this->m_nGunFlashBlendAmount = m_sGunFlashBlendStart;
      iVar1 = 0;
      if (nDuration != 0) {
        iVar1 = (int16)((int)uVar3 / nDuration);
      }
      this->m_nGunFlashBlendOutRate = iVar1;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar2 = rand();
    bVar4 = true;
    RwMatrixRotate(&this->m_pWeaponFlashFrame->modelling,&CPedIK::XaxisIK,
                   (float)iVar2 * 4.656613e-10 * 720.0 + -360.0,rwCOMBINEPRECONCAT);
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bcc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69bcc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x650, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69bcc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x69bcc4` | **CBRANCH** | `` | `(ram, 0x69bcf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69bcc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x69bcc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69bccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x69bccc` | **CBRANCH** | `` | `(ram, 0x69bcf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x69bcdc` | **CBRANCH** | `` | `(ram, 0x69bcf8, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2)` | Store value to memory address |
| 10 | `0x69bce0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98bdf8, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x69bce0` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x69bce0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x69bce4` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x69bce4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69bce4` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x10000069, 4), (register, 0x4008, 4)` | Signed integer division |
| 16 | `0x69bce4` | **COPY** | `(unique, 0x6bf00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 17 | `0x69bce4` | **SUBPIECE** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x69bce4` | **MULTIEQUAL** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 2), (unique, 0x6bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x69bce4` | **CAST** | `(unique, 0x10000069, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 20 | `0x69bce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2)` | Store value to memory address |
| 21 | `0x69bce8` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x69bce8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x676, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69bcec` | **BRANCH** | `` | `(ram, 0x69bd04, 1)` | Unconditional jump to target address |
| 24 | `0x69bcf0` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x69bcf4` | **BRANCH** | `` | `(ram, 0x69bd48, 1)` | Unconditional jump to target address |
| 26 | `0x69bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2)` | Store value to memory address |
| 27 | `0x69bcf8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0x98bdf8, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x69bcf8` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x69bcf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x69bcfc` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x69bcfc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69bcfc` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x10000065, 4), (register, 0x4008, 4)` | Signed integer division |
| 33 | `0x69bcfc` | **COPY** | `(unique, 0x6bf00, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 34 | `0x69bcfc` | **SUBPIECE** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x69bcfc` | **MULTIEQUAL** | `(unique, 0x6bf00, 2)` | `(unique, 0x6bf00, 2), (unique, 0x6bf00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x69bcfc` | **CAST** | `(unique, 0x10000065, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 37 | `0x69bd00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2)` | Store value to memory address |
| 38 | `0x69bd00` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x69bd00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x672, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x69bd04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x69bd04` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x69bd04` | **MULTIEQUAL** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x69bd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x69bd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69bd2c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 46 | `0x69bd30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 47 | `0x69bd34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x44340000, 4)` | Floating-point multiplication |
| 48 | `0x69bd34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 49 | `0x69bd38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69bd40` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x69bd44` | **CALL** | `` | `(ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x1000001d, 8), (r...` | Direct function call |
| 52 | `0x69bd44` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69bd44` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(const, 0x0, 8), (const, 0x98c22c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69bd48` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x69bd48` | **MULTIEQUAL** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x69bd54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x69bd54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 58 | `0x69bd54` | **COPY** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SDIV | Signed integer division |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 317 | 323 | 6 |
| bLHand | (register, 0x4010, 1) | ? | — | 35 | 35 | 0 |
| bVar4 | (register, 0x4098, 1) | ? | — | 176 | 306 | 130 |
| bVar4 | (register, 0x4098, 1) | ? | — | 304 | 306 | 2 |
| bVar4 | (register, 0x4098, 1) | ? | — | 305 | 306 | 1 |
| nDuration | (register, 0x4008, 4) | ? | — | 40 | 117 | 77 |
| uVar3 | (register, 0x4040, 4) | ? | — | 200 | 325 | 125 |
| uVar3 | (register, 0x4040, 4) | ? | — | 197 | 326 | 129 |
| iVar2 | (register, 0x4000, 4) | ? | — | 49 | 76 | 27 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 121 | 292 | 171 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 290 | 292 | 2 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 291 | 292 | 1 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 46 | 289 | 243 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 287 | 289 | 2 |
| iVar1 | (unique, 0x6bf00, 2) | ? | — | 288 | 289 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| bLHand | bool | 1 |
| nDuration | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4098, 1) | 0x69bd48 | COPY@0x69bd54 |
| iVar1 | (unique, 0x6bf00, 2) | 0x69bcfc | STORE@0x69bd00 |
| iVar1 | (unique, 0x6bf00, 2) | 0x69bce4 | STORE@0x69bce8 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 36

## Decompiler AST

Nodes: 131 | Edges: 130

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bcb0 | — |
| block_1 | BlockNode | B1 | 0x69bcc8 | — |
| block_2 | BlockNode | B2 | 0x69bcf0 | — |
| block_3 | BlockNode | B3 | 0x69bcd0 | — |
| block_4 | BlockNode | B4 | 0x69bcf8 | — |
| block_5 | BlockNode | B5 | 0x69bcfc | — |
| block_6 | BlockNode | B6 | 0x69bcfc | — |
| block_7 | BlockNode | B7 | 0x69bce0 | — |
| block_8 | BlockNode | B8 | 0x69bce4 | — |
| block_9 | BlockNode | B9 | 0x69bce4 | — |
| block_10 | BlockNode | B10 | 0x69bd04 | — |
| block_11 | BlockNode | B11 | 0x69bd48 | — |
| stmt_0 | StmtNode | load | 0x69bcc0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bcc0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x650, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bcc4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x69bcc4 | 3 |
| expr_7 | ExprNode | None (ram, 0x69bcf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69bcc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69bcc8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69bccc | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x69bccc | 7 |
| expr_15 | ExprNode | None (ram, 0x69bcf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x69bcdc | 8 |
| expr_17 | ExprNode | None (ram, 0x69bcf8, 1), (register, 0x4010, 1) | — | — |
| stmt_18 | StmtNode | store | 0x69bce0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x69bce0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (ram, 0x98bdf8, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x69bce0 | 11 |
| expr_23 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x26, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69bce0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x674, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69bce4 | 13 |
| expr_27 | ExprNode | (unique, 0x6c000, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x69bce4 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x69bce4 | 15 |
| expr_31 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x10000069, 4), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x69bce4 | 16 |
| expr_33 | ExprNode | (unique, 0x6bf00, 2) (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x69bce4 | 17 |
| expr_35 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69bce4 | 18 |
| expr_37 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x69bce4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000069, 4) (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | store | 0x69bce8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bce8 | 21 |
| expr_43 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x2e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x69bce8 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x676, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x69bcec | 23 |
| expr_47 | ExprNode | None (ram, 0x69bd04, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x69bcf0 | 24 |
| expr_49 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x69bcf4 | 25 |
| expr_51 | ExprNode | None (ram, 0x69bd48, 1) | — | — |
| stmt_52 | StmtNode | store | 0x69bcf8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x69bcf8 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (ram, 0x98bdf8, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x69bcf8 | 28 |
| expr_57 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x71, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69bcf8 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x670, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x69bcfc | 30 |
| expr_61 | ExprNode | (unique, 0x6c000, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69bcfc | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x69bcfc | 32 |
| expr_65 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x10000065, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x69bcfc | 33 |
| expr_67 | ExprNode | (unique, 0x6bf00, 2) (const, 0x0, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x69bcfc | 34 |
| expr_69 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69bcfc | 35 |
| expr_71 | ExprNode | (unique, 0x6bf00, 2) (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x69bcfc | 36 |
| expr_73 | ExprNode | (unique, 0x10000065, 4) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | store | 0x69bd00 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x69bd00 | 38 |
| expr_77 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69bd00 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x672, 8) | — | — |
| stmt_80 | StmtNode | call | 0x69bd04 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69bd04 | 41 |
| expr_83 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x31, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x69bd04 | 42 |
| expr_85 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | — | — |
| stmt_86 | StmtNode | load | 0x69bd20 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69bd20 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69bd2c | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69bd30 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x30000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69bd34 | 47 |
| expr_95 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x44340000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x69bd34 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc3b40000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x69bd38 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69bd40 | 50 |
| expr_101 | ExprNode | (register, 0x4098, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x69bd44 | 51 |
| expr_103 | ExprNode | None (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x1000001d, 8), (regi... | — | — |
| stmt_104 | StmtNode | assignment | 0x69bd44 | 52 |
| expr_105 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69bd44 | 53 |
| expr_107 | ExprNode | (unique, 0x1000001d, 8) (const, 0x0, 8), (const, 0x98c22c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69bd48 | 54 |
| expr_109 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x4098, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x69bd48 | 55 |
| expr_111 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | — | — |
| stmt_112 | StmtNode | return | 0x69bd54 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x69bd54 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x69bd54 | 58 |
| expr_117 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bcc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69bcc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x650, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x650, 8) | inferred |
| 2 | 0x69bcc4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x69bcc4 | if ((unique, 0x31600, 1)) goto (ram, 0x69bcf0, 1) |  | (ram, 0x69bcf0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x69bcc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x69bcc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 6 | 0x69bccc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69bccc | if ((unique, 0x31600, 1)) goto (ram, 0x69bcf0, 1) |  | (ram, 0x69bcf0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x69bcdc | if ((register, 0x4010, 1)) goto (ram, 0x69bcf8, 1) |  | (ram, 0x69bcf8, 1), (register, 0x4010, 1) | inferred |
| 9 | 0x69bce0 | *((unique, 0xbe00, 8)) = (ram, 0x98bdf8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2) | exact |
| 10 | 0x69bce0 | (register, 0x4040, 4) = int_zext((ram, 0x98bdf8, 2)) | (register, 0x4040, 4) | (ram, 0x98bdf8, 2) | inferred |
| 11 | 0x69bce0 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x26, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x26, 4) | inferred |
| 12 | 0x69bce0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 13 | 0x69bce4 | (unique, 0x6c000, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 14 | 0x69bce4 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 15 | 0x69bce4 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x10000069, 4), (register, 0x4008, 4)) | (unique, 0x6bf00, 4) | (unique, 0x10000069, 4), (register, 0x4008, 4) | inferred |
| 16 | 0x69bce4 | (unique, 0x6bf00, 2) = copy((const, 0x0, 2)) | (unique, 0x6bf00, 2) | (const, 0x0, 2) | inferred |
| 17 | 0x69bce4 | (unique, 0x6bf00, 2) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 18 | 0x69bce4 | (unique, 0x6bf00, 2) = phi((unique, 0x6bf00, 2), (unique, 0x6bf00, 2)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | inferred |
| 19 | 0x69bce4 | (unique, 0x10000069, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000069, 4) | (register, 0x4040, 4) | inferred |
| 20 | 0x69bce8 | *((unique, 0xbe00, 8)) = (unique, 0x6bf00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2) | exact |
| 21 | 0x69bce8 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x2e, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x2e, 4) | inferred |
| 22 | 0x69bce8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x676, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x676, 8) | inferred |
| 23 | 0x69bcec | branch((ram, 0x69bd04, 1)) |  | (ram, 0x69bd04, 1) | inferred |
| 24 | 0x69bcf0 | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x69bcf4 | branch((ram, 0x69bd48, 1)) |  | (ram, 0x69bd48, 1) | inferred |
| 26 | 0x69bcf8 | *((unique, 0xbe00, 8)) = (ram, 0x98bdf8, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0x98bdf8, 2) | exact |
| 27 | 0x69bcf8 | (register, 0x4040, 4) = int_zext((ram, 0x98bdf8, 2)) | (register, 0x4040, 4) | (ram, 0x98bdf8, 2) | inferred |
| 28 | 0x69bcf8 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x71, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x71, 4) | inferred |
| 29 | 0x69bcf8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 30 | 0x69bcfc | (unique, 0x6c000, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 31 | 0x69bcfc | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 32 | 0x69bcfc | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x10000065, 4), (register, 0x4008, 4)) | (unique, 0x6bf00, 4) | (unique, 0x10000065, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x69bcfc | (unique, 0x6bf00, 2) = copy((const, 0x0, 2)) | (unique, 0x6bf00, 2) | (const, 0x0, 2) | inferred |
| 34 | 0x69bcfc | (unique, 0x6bf00, 2) = subpiece((unique, 0x6bf00, 4), (const, 0x0, 4)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x69bcfc | (unique, 0x6bf00, 2) = phi((unique, 0x6bf00, 2), (unique, 0x6bf00, 2)) | (unique, 0x6bf00, 2) | (unique, 0x6bf00, 2), (unique, 0x6bf00, 2) | inferred |
| 36 | 0x69bcfc | (unique, 0x10000065, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000065, 4) | (register, 0x4040, 4) | inferred |
| 37 | 0x69bd00 | *((unique, 0xbe00, 8)) = (unique, 0x6bf00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x6bf00, 2) | exact |
| 38 | 0x69bd00 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x79, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x79, 4) | inferred |
| 39 | 0x69bd00 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x672, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x672, 8) | inferred |
| 40 | 0x69bd04 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x69bd04 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x31, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x31, 4) | inferred |
| 42 | 0x69bd04 | (ram, 0x98bdf8, 2) = phi((ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | inferred |
| 43 | 0x69bd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x69bd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 45 | 0x69bd2c | (register, 0x5060, 4) = int2float((register, 0x4000, 4)) | (register, 0x5060, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x69bd30 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x30000000, 4) | inferred |
| 47 | 0x69bd34 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x44340000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x44340000, 4) | inferred |
| 48 | 0x69bd34 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc3b40000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc3b40000, 4) | inferred |
| 49 | 0x69bd38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x69bd40 | (register, 0x4098, 1) = copy((const, 0x1, 1)) | (register, 0x4098, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x69bd44 | (ram, 0x31a630, 8)((unique, 0x23700, 8), (unique, 0x1000001d, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x31a630, 8), (unique, 0x23700, 8), (unique, 0x1000001d, 8), ... | inferred |
| 52 | 0x69bd44 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x62, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x62, 4) | inferred |
| 53 | 0x69bd44 | (unique, 0x1000001d, 8) = ptrsub((const, 0x0, 8), (const, 0x98c22c, 8)) | (unique, 0x1000001d, 8) | (const, 0x0, 8), (const, 0x98c22c, 8) | inferred |
| 54 | 0x69bd48 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x4098, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x4098, 1) | inferred |
| 55 | 0x69bd48 | (ram, 0x98bdf8, 2) = phi((ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | inferred |
| 56 | 0x69bd54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x69bd54 | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 58 | 0x69bd54 | (ram, 0x98bdf8, 2) = copy((ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x69bcb0\n0x69bcc4"]
    BB1["Block 1\n0x69bcc8\n0x69bccc"]
    BB2["Block 2\n0x69bcf0\n0x69bcf4"]
    BB3["Block 3\n0x69bcd0\n0x69bcdc"]
    BB4["Block 4\n0x69bcf8\n0x69bcfc"]
    BB5["Block 5\n0x69bcfc\n0x69bcfc"]
    BB6["Block 6\n0x69bcfc\n0x69bd00"]
    BB7["Block 7\n0x69bce0\n0x69bce4"]
    BB8["Block 8\n0x69bce4\n0x69bce4"]
    BB9["Block 9\n0x69bce4\n0x69bcec"]
    BB10["Block 10\n0x69bd04\n0x69bd44"]
    BB11["Block 11\n0x69bd48\n0x69bd54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bcb0 | 0x69bcc4 | 0 | 2 |
| 1 | 0x69bcc8 | 0x69bccc | 1 | 2 |
| 2 | 0x69bcf0 | 0x69bcf4 | 2 | 1 |
| 3 | 0x69bcd0 | 0x69bcdc | 1 | 2 |
| 4 | 0x69bcf8 | 0x69bcfc | 1 | 2 |
| 5 | 0x69bcfc | 0x69bcfc | 1 | 1 |
| 6 | 0x69bcfc | 0x69bd00 | 2 | 1 |
| 7 | 0x69bce0 | 0x69bce4 | 1 | 2 |
| 8 | 0x69bce4 | 0x69bce4 | 1 | 1 |
| 9 | 0x69bce4 | 0x69bcec | 2 | 1 |
| 10 | 0x69bd04 | 0x69bd44 | 2 | 1 |
| 11 | 0x69bd48 | 0x69bd54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69bcb0\n0x69bcc7"]
    BB1["Block 1\n0x69bcc8\n0x69bccf"]
    BB2["Block 2\n0x69bcd0\n0x69bcdf"]
    BB3["Block 3\n0x69bce0\n0x69bcef"]
    BB4["Block 4\n0x69bcf0\n0x69bcf7"]
    BB5["Block 5\n0x69bcf8\n0x69bd03"]
    BB6["Block 6\n0x69bd04\n0x69bd47"]
    BB7["Block 7\n0x69bd48\n0x69bd57"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bcb0 | 0x69bcc7 | 6 |
| 1 | 0x69bcc8 | 0x69bccf | 2 |
| 2 | 0x69bcd0 | 0x69bcdf | 4 |
| 3 | 0x69bce0 | 0x69bcef | 4 |
| 4 | 0x69bcf0 | 0x69bcf7 | 2 |
| 5 | 0x69bcf8 | 0x69bd03 | 3 |
| 6 | 0x69bd04 | 0x69bd47 | 17 |
| 7 | 0x69bd48 | 0x69bd57 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | bLHand | bool |
| parameter | nDuration | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31a630, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoGunFlash["DoGunFlash"]
    DoGunFlash_caller["DoGunFlash"]
    DoGunFlash_caller --> DoGunFlash
    rand_callee["rand"]
    DoGunFlash -->|"call"| rand_callee
    RwMatrixRotate_callee["RwMatrixRotate"]
    DoGunFlash -->|"call"| RwMatrixRotate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGunFlash` | `CPed` | `0x323a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x69bd04` | No | Yes | rand |
| `RwMatrixRotate` | `—` | `0x31a630` | `0x69bd44` | No | Yes | RwMatrixRotate |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942dc8` | — | — | DATA | No | Yes |
| `0x323a3c` | CPed::DoGunFlash | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd18` | — | — | INDIRECTION | No | Yes |
| `0x8e29d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::DoGunFlash | CPed | WRITE | Yes | Yes |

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
