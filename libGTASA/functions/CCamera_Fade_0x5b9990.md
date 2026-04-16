# Function: `Fade`

> **Qualified Name:** `CCamera::Fade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9990` |
| **Signature** | `void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn)` |
| **Return Type** | `void` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x5b9990` .. `0x5b9a13` |

## Function Metadata

**Comment:**

Camera.cpp:11154
DWARF DIE: 9805cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b9990
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: CCamera * | CCamera
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11154
   DWARF DIE: 9805cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Fade(CCamera * this, float FadeOutTime, Int16 OutOrIn) */

void __thiscall CCamera::Fade(CCamera *this,float FadeOutTime,Int16 OutOrIn)

{
  uint32 uVar1;
  float fVar2;
  float fVar3;
  
  this->m_iFadingDirection = OutOrIn;
  this->m_fTimeToFadeOut = FadeOutTime;
  this->m_bFading = true;
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_uiFadeTimeStarted = CTimer::m_snTimeInMilliseconds;
  if ((OutOrIn != 1) && (this->m_bIgnoreFadingStuffForMusic != false)) {
    return;
  }
  this->m_bMusicFading = true;
  this->m_iMusicFadingDirection = OutOrIn;
  fVar2 = (float)NEON_fminnm(FadeOutTime * 0.3,FadeOutTime);
  fVar3 = 0.0;
  if (OutOrIn == 0) {
    fVar3 = FadeOutTime - fVar2;
    fVar2 = fVar2 + -0.1;
  }
  this->m_fTimeToFadeMusic = fVar2;
  this->m_fTimeToWaitToFadeMusic = fVar3;
  this->m_uiFadeTimeStartedMusic = uVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b9994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 1 | `0x5b9994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5b9994` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc5c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5b9998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 4 | `0x5b9998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5b9998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b999c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x5b999c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5b999c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b999c` | **COPY** | `(unique, 0x10000057, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x5b99ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 11 | `0x5b99b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 12 | `0x5b99b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5b99b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc6c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5b99b8` | **CBRANCH** | `` | `(ram, 0x5b99c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5b99bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x5b99bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b99c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 18 | `0x5b99c0` | **CBRANCH** | `` | `(ram, 0x5b99c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5b99c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x5b99c4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 21 | `0x5b99d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x5b99d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5b99d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b99d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 25 | `0x5b99d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5b99d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xc66, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5b99d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 28 | `0x5b99e0` | **CALLOTHER** | `(unique, 0x1000005b, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x5b99e0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| 30 | `0x5b99e4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 31 | `0x5b99e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x5b99e8` | **CBRANCH** | `` | `(ram, 0x5b9a04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5b99f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 34 | `0x5b99f8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 35 | `0x5b9a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 36 | `0x5b9a04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5b9a04` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5b9a04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5b9a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5b9a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 41 | `0x5b9a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5b9a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5b9a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000057, 4)` | Store value to memory address |
| 44 | `0x5b9a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5b9a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc70, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5b9a10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x5b9a10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| RETURN | Return from current function |
| FLOAT_MULT | Floating-point multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| OutOrIn | (register, 0x4008, 2) | ? | — | 3 | 74 | 71 |
| fVar2 | (register, 0x5000, 4) | ? | — | 88 | 150 | 62 |
| fVar2 | (register, 0x5020, 4) | ? | — | 112 | 150 | 38 |
| fVar2 | (register, 0x5020, 4) | ? | — | 83 | 209 | 126 |
| fVar3 | (register, 0x5040, 4) | ? | — | 114 | 160 | 46 |
| fVar3 | (register, 0x5040, 4) | ? | — | 69 | 160 | 91 |
| fVar3 | (register, 0x5040, 4) | ? | — | 83 | 160 | 77 |
| this | (register, 0x4000, 8) | ? | — | 198 | 207 | 9 |
| uVar1 | (unique, 0x10000057, 4) | ? | — | 116 | 208 | 92 |
| FadeOutTime | (register, 0x5000, 4) | ? | — | 5 | 83 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| OutOrIn | typedef Int16 sword | 1 |
| this | CCamera * | 1 |
| FadeOutTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5020, 4) | 0x5b9a04 | STORE@0x5b9a04 |
| fVar3 | (register, 0x5040, 4) | 0x5b9a04 | STORE@0x5b9a08 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 34

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b9990 | — |
| block_1 | BlockNode | B1 | 0x5b99bc | — |
| block_2 | BlockNode | B2 | 0x5b99c4 | — |
| block_3 | BlockNode | B3 | 0x5b99c8 | — |
| block_4 | BlockNode | B4 | 0x5b99ec | — |
| block_5 | BlockNode | B5 | 0x5b9a04 | — |
| stmt_0 | StmtNode | store | 0x5b9994 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x5b9994 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b9994 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc5c, 8) | — | — |
| stmt_6 | StmtNode | store | 0x5b9998 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5b9998 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b9998 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc30, 8) | — | — |
| stmt_12 | StmtNode | store | 0x5b999c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b999c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b999c | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b999c | 9 |
| expr_19 | ExprNode | (unique, 0x10000057, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b99ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 2), (const, 0x1, 2) | — | — |
| stmt_22 | StmtNode | store | 0x5b99b4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b99b4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5b99b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc6c, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5b99b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x5b99c8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x5b99bc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b99bc | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b99c0 | 17 |
| expr_35 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5b99c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x5b99c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_38 | StmtNode | return | 0x5b99c4 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b99c4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_42 | StmtNode | store | 0x5b99d0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b99d0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b99d0 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5b99d4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b99d4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x31, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b99d4 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xc66, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b99d8 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5b99e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000005b, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x5b99e0 | 29 |
| expr_59 | ExprNode | (register, 0x5020, 4) (unique, 0x1000005b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b99e4 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b99e8 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x5b99e8 | 32 |
| expr_65 | ExprNode | None (ram, 0x5b9a04, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b99f4 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5b99f8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_70 | StmtNode | store | 0x5b9a04 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b9a04 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b9a04 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b9a04 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b9a04 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc34, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5b9a08 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b9a08 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x72, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b9a08 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc38, 8) | — | — |
| stmt_86 | StmtNode | store | 0x5b9a0c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000057, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b9a0c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b9a0c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc70, 8) | — | — |
| stmt_92 | StmtNode | return | 0x5b9a10 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b9a10 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b9994 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 1 | 0x5b9994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3, 4) | inferred |
| 2 | 0x5b9994 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc5c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc5c, 8) | inferred |
| 3 | 0x5b9998 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 4 | 0x5b9998 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5, 4) | inferred |
| 5 | 0x5b9998 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc30, 8) | inferred |
| 6 | 0x5b999c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x5b999c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8, 4) | inferred |
| 8 | 0x5b999c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 9 | 0x5b999c | (unique, 0x10000057, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000057, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x5b99ac | (register, 0x108, 1) = int_notequal((register, 0x4008, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (register, 0x4008, 2), (const, 0x1, 2) | inferred |
| 11 | 0x5b99b4 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 12 | 0x5b99b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c, 4) | inferred |
| 13 | 0x5b99b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc6c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc6c, 8) | inferred |
| 14 | 0x5b99b8 | if ((register, 0x108, 1)) goto (ram, 0x5b99c8, 1) |  | (ram, 0x5b99c8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5b99bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x5b99bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 17 | 0x5b99c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 18 | 0x5b99c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5b99c8, 1) |  | (ram, 0x5b99c8, 1), (unique, 0x31500, 1) | inferred |
| 19 | 0x5b99c4 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x5b99c4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 21 | 0x5b99d0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x5b99d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e, 4) | inferred |
| 23 | 0x5b99d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 24 | 0x5b99d4 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 25 | 0x5b99d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x31, 4) | inferred |
| 26 | 0x5b99d4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc66, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xc66, 8) | inferred |
| 27 | 0x5b99d8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 28 | 0x5b99e0 | (unique, 0x1000005b, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x1000005b, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x5b99e0 | (register, 0x5020, 4) = cast((unique, 0x1000005b, 4)) | (register, 0x5020, 4) | (unique, 0x1000005b, 4) | inferred |
| 30 | 0x5b99e4 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 31 | 0x5b99e8 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (register, 0x4008, 2), (const, 0x0, 2) | inferred |
| 32 | 0x5b99e8 | if ((unique, 0x31300, 1)) goto (ram, 0x5b9a04, 1) |  | (ram, 0x5b9a04, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x5b99f4 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x5b99f8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xbdcccccd, 4) | inferred |
| 35 | 0x5b9a04 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 36 | 0x5b9a04 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x5b9a04 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x5b9a04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70, 4) | inferred |
| 39 | 0x5b9a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc34, 8) | inferred |
| 40 | 0x5b9a08 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 41 | 0x5b9a08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x72, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x72, 4) | inferred |
| 42 | 0x5b9a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc38, 8) | inferred |
| 43 | 0x5b9a0c | *((unique, 0xc000, 8)) = (unique, 0x10000057, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000057, 4) | exact |
| 44 | 0x5b9a0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 45 | 0x5b9a0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc70, 8) | inferred |
| 46 | 0x5b9a10 | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x5b9a10 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9990\n0x5b99b8"]
    BB1["Block 1\n0x5b99bc\n0x5b99c0"]
    BB2["Block 2\n0x5b99c4\n0x5b99c4"]
    BB3["Block 3\n0x5b99c8\n0x5b99e8"]
    BB4["Block 4\n0x5b99ec\n0x5b9a00"]
    BB5["Block 5\n0x5b9a04\n0x5b9a10"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9990 | 0x5b99b8 | 0 | 2 |
| 1 | 0x5b99bc | 0x5b99c0 | 1 | 2 |
| 2 | 0x5b99c4 | 0x5b99c4 | 1 | 0 |
| 3 | 0x5b99c8 | 0x5b99e8 | 2 | 2 |
| 4 | 0x5b99ec | 0x5b9a00 | 1 | 1 |
| 5 | 0x5b9a04 | 0x5b9a10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9990\n0x5b99bb"]
    BB1["Block 1\n0x5b99bc\n0x5b99c3"]
    BB2["Block 2\n0x5b99c4\n0x5b99c7"]
    BB3["Block 3\n0x5b99c8\n0x5b99eb"]
    BB4["Block 4\n0x5b99ec\n0x5b9a03"]
    BB5["Block 5\n0x5b9a04\n0x5b9a13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b9990 | 0x5b99bb | 11 |
| 1 | 0x5b99bc | 0x5b99c3 | 2 |
| 2 | 0x5b99c4 | 0x5b99c7 | 1 |
| 3 | 0x5b99c8 | 0x5b99eb | 9 |
| 4 | 0x5b99ec | 0x5b9a03 | 6 |
| 5 | 0x5b9a04 | 0x5b9a13 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | OutOrIn | typedef Int16 sword |
| parameter | this | CCamera * |
| parameter | FadeOutTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Fade["Fade"]
    Fade_caller["Fade"]
    Fade_caller --> Fade
    None_callee[""]
    Fade -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Fade` | `CCamera` | `0x32ef70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5b99e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948868` | — | — | DATA | No | Yes |
| `0x32ef7c` | CCamera::Fade | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877ca8` | — | — | INDIRECTION | No | Yes |
| `0x8cd3d8` | — | — | DATA | No | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
