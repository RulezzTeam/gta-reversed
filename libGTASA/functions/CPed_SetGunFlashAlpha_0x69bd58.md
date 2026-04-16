# Function: `SetGunFlashAlpha`

> **Qualified Name:** `CPed::SetGunFlashAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69bd58` |
| **Signature** | `void SetGunFlashAlpha(CPed * this, bool bLHand)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x69bd58` .. `0x69be2b` |

## Function Metadata

**Comment:**

Ped.cpp:6878
DWARF DIE: d3ee95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetGunFlashAlpha(CPed * this, bool bLHand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69bd58
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void SetGunFlashAlpha(CPed * this, bool bLHand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int16 * | int16
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:6878
   DWARF DIE: d3ee95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetGunFlashAlpha(CPed * this, bool bLHand) */

void __thiscall CPed::SetGunFlashAlpha(CPed *this,bool bLHand)

{
  int16 *piVar1;
  int16 *piVar2;
  int32 nAlpha;
  int16 *piVar3;
  short sVar4;
  int iVar5;
  RpAtomic *pAtomic;
  float fVar6;
  
                    /* Unresolved local var: int32 FLASH_BLEND_MULT@[???]
                       Unresolved local var: int16 nBlend@[???] */
  piVar1 = &this->m_nGunFlashBlendAmount2;
  piVar2 = &this->m_nGunFlashBlendAmount;
  piVar3 = piVar1;
  if (!bLHand) {
    piVar3 = piVar2;
  }
  if ((this->m_pWeaponFlashFrame != (RwFrame *)0x0) &&
     ((sVar4 = *piVar3, -1 < *piVar2 || (-1 < *piVar1)))) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RpAtomic * pFlashAtomic@[???] */
    pAtomic = (RpAtomic *)GetFirstObject(this->m_pWeaponFlashFrame);
    if (pAtomic != (RpAtomic *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 nAlpha@[???] */
                    /* Begin: inline float Min(float v1, float v2) */
      iVar5 = 0;
      if (m_sGunFlashBlendStart != 0) {
        iVar5 = (sVar4 * 0x15e) / (int)(uint)m_sGunFlashBlendStart;
      }
      fVar6 = (float)NEON_fminnm((float)iVar5,0x437f0000);
      nAlpha = 0;
      if (0 < sVar4) {
        nAlpha = (int)fVar6;
      }
      CVehicle::SetComponentAtomicAlpha(pAtomic,nAlpha);
      (pAtomic->object).object.flags = '\x04';
    }
    if (bLHand) {
      if (*piVar1 == 0) {
        *piVar1 = -1;
      }
    }
    else if (*piVar2 == 0) {
      *piVar2 = -1;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69bd70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x69bd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x658, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69bd78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x674, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69bd7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x670, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x69bd84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 5 | `0x69bd84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000078, 8), (unique, 0x10000080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x69bd84` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 7 | `0x69bd84` | **COPY** | `(unique, 0x10000078, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x69bd84` | **COPY** | `(unique, 0x10000080, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 9 | `0x69bd88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x69bd88` | **CBRANCH** | `` | `(ram, 0x69be18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69bd8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 12 | `0x69bd90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 13 | `0x69bd94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 14 | `0x69bd94` | **CBRANCH** | `` | `(ram, 0x69bda0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69bd98` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 16 | `0x69bd9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 17 | `0x69bd9c` | **CBRANCH** | `` | `(ram, 0x69be18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69bda0` | **CALL** | `(unique, 0x10000088, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x69bda0` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x69bda0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 21 | `0x69bda8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x69bda8` | **CBRANCH** | `` | `(ram, 0x69bdf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x69bdc4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b8, 4), (const, 0x15e, 4)` | Integer multiplication |
| 24 | `0x69bdc4` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x69bdd0` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x69bdd0` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x69bdd0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 28 | `0x69bdd0` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x55e00, 4), (unique, 0x10000090, 4)` | Signed integer division |
| 29 | `0x69bdd0` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x69bdd0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98bdf8, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x69bdd0` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 32 | `0x69bdd4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x6bf00, 4)` | P-code operation |
| 33 | `0x69bdd8` | **CALLOTHER** | `(unique, 0x10000094, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x69bdd8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| 35 | `0x69bddc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 36 | `0x69bde0` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x40b8, 4)` | Signed integer less-than (<) |
| 37 | `0x69bde0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x69bde0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x69bde0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000074, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x69bde0` | **COPY** | `(unique, 0x10000070, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 41 | `0x69bde0` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 42 | `0x69bde4` | **CALL** | `` | `(ram, 0x3267a0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 43 | `0x69bde4` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x69bdec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 45 | `0x69bdec` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69bdec` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x69bdec` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69bdec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69bdf0` | **CBRANCH** | `` | `(ram, 0x69be08, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 50 | `0x69bdf0` | **MULTIEQUAL** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x69bdf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 52 | `0x69bdf8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 53 | `0x69bdf8` | **CBRANCH** | `` | `(ram, 0x69be18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x69be00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2)` | Store value to memory address |
| 55 | `0x69be00` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x69be04` | **BRANCH** | `` | `(ram, 0x69be18, 1)` | Unconditional jump to target address |
| 57 | `0x69be08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x69be0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 59 | `0x69be0c` | **CBRANCH** | `` | `(ram, 0x69be18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x69be14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2)` | Store value to memory address |
| 61 | `0x69be14` | **INDIRECT** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x69be18` | **MULTIEQUAL** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x69be28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 64 | `0x69be28` | **COPY** | `(ram, 0x98bdf8, 2)` | `(ram, 0x98bdf8, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SDIV | Signed integer division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nAlpha | (unique, 0x3b200, 4) | ? | — | 131 | 217 | 86 |
| nAlpha | (unique, 0x10000070, 4) | ? | — | 217 | 439 | 222 |
| nAlpha | (unique, 0x10000074, 4) | ? | — | 217 | 440 | 223 |
| piVar3 | (unique, 0x3b500, 8) | ? | — | 64 | 220 | 156 |
| piVar3 | (unique, 0x10000078, 8) | ? | — | 220 | 441 | 221 |
| piVar3 | (unique, 0x10000080, 8) | ? | — | 220 | 442 | 222 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 72 | 441 | 369 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 61 | 442 | 381 |
| pAtomic | (register, 0x4000, 8) | ? | — | 82 | 443 | 361 |
| fVar6 | (register, 0x5000, 4) | ? | — | 122 | 445 | 323 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 64 | 320 | 256 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 116 | 228 | 112 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 111 | 228 | 117 |
| iVar5 | (unique, 0x6bf00, 4) | ? | — | 114 | 228 | 114 |
| this | (register, 0x4000, 8) | ? | — | 431 | 433 | 2 |
| bLHand | (register, 0x4008, 1) | ? | — | 140 | 415 | 275 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |
| bLHand | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| nAlpha | (unique, 0x3b200, 4) | 0x69bde0 | CALL@0x69bde4 |
| piVar3 | (unique, 0x3b500, 8) | 0x69bd84 | LOAD@0x69bd90 |
| iVar5 | (unique, 0x6bf00, 4) | 0x69bdd0 | INT2FLOAT@0x69bdd4 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 41

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69bd58 | — |
| block_1 | BlockNode | B1 | 0x69bd84 | — |
| block_2 | BlockNode | B2 | 0x69bd84 | — |
| block_3 | BlockNode | B3 | 0x69bd8c | — |
| block_4 | BlockNode | B4 | 0x69bd98 | — |
| block_5 | BlockNode | B5 | 0x69bda0 | — |
| block_6 | BlockNode | B6 | 0x69bdac | — |
| block_7 | BlockNode | B7 | 0x69bdd0 | — |
| block_8 | BlockNode | B8 | 0x69bdd0 | — |
| block_9 | BlockNode | B9 | 0x69bde0 | — |
| block_10 | BlockNode | B10 | 0x69bde0 | — |
| block_11 | BlockNode | B11 | 0x69bdf0 | — |
| block_12 | BlockNode | B12 | 0x69be08 | — |
| block_13 | BlockNode | B13 | 0x69be10 | — |
| block_14 | BlockNode | B14 | 0x69bdf4 | — |
| block_15 | BlockNode | B15 | 0x69bdfc | — |
| block_16 | BlockNode | B16 | 0x69be18 | — |
| stmt_0 | StmtNode | load | 0x69bd70 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69bd70 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x658, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69bd78 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x674, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69bd7c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x670, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x69bd84 | 4 |
| expr_9 | ExprNode | None (const, 0x2, 1), (unique, 0x10000028, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x69bd84 | 5 |
| expr_11 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000078, 8), (unique, 0x10000080, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69bd84 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 1) (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x69bd84 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69bd84 | 8 |
| expr_17 | ExprNode | (unique, 0x10000080, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69bd88 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x69bd88 | 10 |
| expr_21 | ExprNode | None (ram, 0x69be18, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x69bd8c | 11 |
| expr_23 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | load | 0x69bd90 | 12 |
| expr_25 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x69bd94 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x69bd94 | 14 |
| expr_29 | ExprNode | None (ram, 0x69bda0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | load | 0x69bd98 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69bd9c | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_34 | StmtNode | branch | 0x69bd9c | 17 |
| expr_35 | ExprNode | None (ram, 0x69be18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | call | 0x69bda0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (ram, 0x32e6f0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x69bda0 | 19 |
| expr_39 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x50, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x69bda0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000088, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69bda8 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x69bda8 | 22 |
| expr_45 | ExprNode | None (ram, 0x69bdf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69bdc4 | 23 |
| expr_47 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b8, 4), (const, 0x15e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69bdc4 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x69bdd0 | 25 |
| expr_51 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69bdd0 | 26 |
| expr_53 | ExprNode | (unique, 0x6c000, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x69bdd0 | 27 |
| expr_55 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x69bdd0 | 28 |
| expr_57 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x55e00, 4), (unique, 0x10000090, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x69bdd0 | 29 |
| expr_59 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69bdd0 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 4) (ram, 0x98bdf8, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x69bdd0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 4) (register, 0x4048, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x69bdd4 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (unique, 0x6bf00, 4) | — | — |
| stmt_66 | StmtNode | call | 0x69bdd8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000094, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x43... | — | — |
| stmt_68 | StmtNode | assignment | 0x69bdd8 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x10000094, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x69bddc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x69bde0 | 36 |
| expr_73 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 4), (register, 0x40b8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69bde0 | 37 |
| expr_75 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x69bde0 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x69bde0 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000070, 4), (unique, 0x10000074, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69bde0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000070, 4) (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x69bde0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000074, 4) (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | call | 0x69bde4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3267a0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x69bde4 | 43 |
| expr_87 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x83, 4) | — | — |
| stmt_88 | StmtNode | store | 0x69bdec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x69bdec | 45 |
| expr_91 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x87, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69bdec | 46 |
| expr_93 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x69bdec | 47 |
| expr_95 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000048, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69bdec | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x69bdf0 | 49 |
| expr_99 | ExprNode | None (ram, 0x69be08, 1), (register, 0x4008, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x69bdf0 | 50 |
| expr_101 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | — | — |
| stmt_102 | StmtNode | load | 0x69bdf4 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69bdf8 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | branch | 0x69bdf8 | 53 |
| expr_107 | ExprNode | None (ram, 0x69be18, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | store | 0x69be00 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x69be00 | 55 |
| expr_111 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x69be04 | 56 |
| expr_113 | ExprNode | None (ram, 0x69be18, 1) | — | — |
| stmt_114 | StmtNode | load | 0x69be08 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69be0c | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_118 | StmtNode | branch | 0x69be0c | 59 |
| expr_119 | ExprNode | None (ram, 0x69be18, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | store | 0x69be14 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x69be14 | 61 |
| expr_123 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (const, 0xba, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69be18 | 62 |
| expr_125 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)... | — | — |
| stmt_126 | StmtNode | return | 0x69be28 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69be28 | 64 |
| expr_129 | ExprNode | (ram, 0x98bdf8, 2) (ram, 0x98bdf8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69bd70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x69bd70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x658, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x658, 8) | inferred |
| 2 | 0x69bd78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x674, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x674, 8) | inferred |
| 3 | 0x69bd7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x670, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x670, 8) | inferred |
| 4 | 0x69bd84 | if ((unique, 0x10000028, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000028, 1) | inferred |
| 5 | 0x69bd84 | (unique, 0x3b500, 8) = phi((unique, 0x10000078, 8), (unique, 0x10000080, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000078, 8), (unique, 0x10000080, 8) | inferred |
| 6 | 0x69bd84 | (unique, 0x10000028, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x10000028, 1) | (register, 0x4008, 1) | inferred |
| 7 | 0x69bd84 | (unique, 0x10000078, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000078, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x69bd84 | (unique, 0x10000080, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000080, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x69bd88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x69bd88 | if ((unique, 0x31600, 1)) goto (ram, 0x69be18, 1) |  | (ram, 0x69be18, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x69bd8c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 12 | 0x69bd90 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 13 | 0x69bd94 | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 14 | 0x69bd94 | if ((unique, 0x30c00, 1)) goto (ram, 0x69bda0, 1) |  | (ram, 0x69bda0, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x69bd98 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 16 | 0x69bd9c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x4bb00, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x4bb00, 2) | inferred |
| 17 | 0x69bd9c | if ((unique, 0x30c00, 1)) goto (ram, 0x69be18, 1) |  | (ram, 0x69be18, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x69bda0 | (unique, 0x10000088, 8) = (ram, 0x32e6f0, 8)((register, 0x4000, 8)) | (unique, 0x10000088, 8) | (ram, 0x32e6f0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x69bda0 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x50, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x50, 4) | inferred |
| 20 | 0x69bda0 | (register, 0x4000, 8) = cast((unique, 0x10000088, 8)) | (register, 0x4000, 8) | (unique, 0x10000088, 8) | inferred |
| 21 | 0x69bda8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x69bda8 | if ((unique, 0x31600, 1)) goto (ram, 0x69bdf0, 1) |  | (ram, 0x69bdf0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x69bdc4 | (unique, 0x55e00, 4) = int_mult((register, 0x40b8, 4), (const, 0x15e, 4)) | (unique, 0x55e00, 4) | (register, 0x40b8, 4), (const, 0x15e, 4) | inferred |
| 24 | 0x69bdc4 | (register, 0x40b8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b8, 4) | (unique, 0x4bb00, 2) | inferred |
| 25 | 0x69bdd0 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x69bdd0 | (unique, 0x6c000, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 27 | 0x69bdd0 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 28 | 0x69bdd0 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x55e00, 4), (unique, 0x10000090, 4)) | (unique, 0x6bf00, 4) | (unique, 0x55e00, 4), (unique, 0x10000090, 4) | inferred |
| 29 | 0x69bdd0 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 30 | 0x69bdd0 | (register, 0x4048, 4) = int_zext((ram, 0x98bdf8, 2)) | (register, 0x4048, 4) | (ram, 0x98bdf8, 2) | inferred |
| 31 | 0x69bdd0 | (unique, 0x10000090, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000090, 4) | (register, 0x4048, 4) | inferred |
| 32 | 0x69bdd4 | (register, 0x5020, 4) = int2float((unique, 0x6bf00, 4)) | (register, 0x5020, 4) | (unique, 0x6bf00, 4) | inferred |
| 33 | 0x69bdd8 | (unique, 0x10000094, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x437f0000, 4)) | (unique, 0x10000094, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 34 | 0x69bdd8 | (register, 0x5000, 4) = cast((unique, 0x10000094, 4)) | (register, 0x5000, 4) | (unique, 0x10000094, 4) | inferred |
| 35 | 0x69bddc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x69bde0 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (register, 0x40b8, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (register, 0x40b8, 4) | inferred |
| 37 | 0x69bde0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x69bde0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 39 | 0x69bde0 | (unique, 0x3b200, 4) = phi((unique, 0x10000070, 4), (unique, 0x10000074, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000070, 4), (unique, 0x10000074, 4) | inferred |
| 40 | 0x69bde0 | (unique, 0x10000070, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000070, 4) | (unique, 0x3b200, 4) | inferred |
| 41 | 0x69bde0 | (unique, 0x10000074, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000074, 4) | (register, 0x4040, 4) | inferred |
| 42 | 0x69bde4 | (ram, 0x3267a0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4)) |  | (ram, 0x3267a0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4) | inferred |
| 43 | 0x69bde4 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x83, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x83, 4) | inferred |
| 44 | 0x69bdec | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 45 | 0x69bdec | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x87, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x87, 4) | inferred |
| 46 | 0x69bdec | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69bdec | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000048, 8), (const, 0x0, 8) | inferred |
| 48 | 0x69bdec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x2, 8) | inferred |
| 49 | 0x69bdf0 | if ((register, 0x4008, 1)) goto (ram, 0x69be08, 1) |  | (ram, 0x69be08, 1), (register, 0x4008, 1) | inferred |
| 50 | 0x69bdf0 | (ram, 0x98bdf8, 2) = phi((ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2) | inferred |
| 51 | 0x69bdf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 52 | 0x69bdf8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 53 | 0x69bdf8 | if ((unique, 0x31300, 1)) goto (ram, 0x69be18, 1) |  | (ram, 0x69be18, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x69be00 | *((unique, 0x23700, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2) | exact |
| 55 | 0x69be00 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0x97, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0x97, 4) | inferred |
| 56 | 0x69be04 | branch((ram, 0x69be18, 1)) |  | (ram, 0x69be18, 1) | inferred |
| 57 | 0x69be08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x69be0c | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 59 | 0x69be0c | if ((unique, 0x31300, 1)) goto (ram, 0x69be18, 1) |  | (ram, 0x69be18, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x69be14 | *((unique, 0x23700, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xffff, 2) | exact |
| 61 | 0x69be14 | (ram, 0x98bdf8, 2) = indirect((ram, 0x98bdf8, 2), (const, 0xba, 4)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (const, 0xba, 4) | inferred |
| 62 | 0x69be18 | (ram, 0x98bdf8, 2) = phi((ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0x98bdf8, 2), (ram, 0... | inferred |
| 63 | 0x69be28 | return  |  | (const, 0x0, 8) | inferred |
| 64 | 0x69be28 | (ram, 0x98bdf8, 2) = copy((ram, 0x98bdf8, 2)) | (ram, 0x98bdf8, 2) | (ram, 0x98bdf8, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x69bd58\n0x69bd84"]
    BB1["Block 1\n0x69bd84\n0x69bd84"]
    BB2["Block 2\n0x69bd84\n0x69bd88"]
    BB3["Block 3\n0x69bd8c\n0x69bd94"]
    BB4["Block 4\n0x69bd98\n0x69bd9c"]
    BB5["Block 5\n0x69bda0\n0x69bda8"]
    BB6["Block 6\n0x69bdac\n0x69bdd0"]
    BB7["Block 7\n0x69bdd0\n0x69bdd0"]
    BB8["Block 8\n0x69bdd0\n0x69bde0"]
    BB9["Block 9\n0x69bde0\n0x69bde0"]
    BB10["Block 10\n0x69bde0\n0x69bdec"]
    BB11["Block 11\n0x69bdf0\n0x69bdf0"]
    BB12["Block 12\n0x69be08\n0x69be0c"]
    BB13["Block 13\n0x69be10\n0x69be14"]
    BB14["Block 14\n0x69bdf4\n0x69bdf8"]
    BB15["Block 15\n0x69bdfc\n0x69be04"]
    BB16["Block 16\n0x69be18\n0x69be28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69bd58 | 0x69bd84 | 0 | 2 |
| 1 | 0x69bd84 | 0x69bd84 | 1 | 1 |
| 2 | 0x69bd84 | 0x69bd88 | 2 | 2 |
| 3 | 0x69bd8c | 0x69bd94 | 1 | 2 |
| 4 | 0x69bd98 | 0x69bd9c | 1 | 2 |
| 5 | 0x69bda0 | 0x69bda8 | 2 | 2 |
| 6 | 0x69bdac | 0x69bdd0 | 1 | 2 |
| 7 | 0x69bdd0 | 0x69bdd0 | 1 | 1 |
| 8 | 0x69bdd0 | 0x69bde0 | 2 | 2 |
| 9 | 0x69bde0 | 0x69bde0 | 1 | 1 |
| 10 | 0x69bde0 | 0x69bdec | 2 | 1 |
| 11 | 0x69bdf0 | 0x69bdf0 | 2 | 2 |
| 12 | 0x69be08 | 0x69be0c | 1 | 2 |
| 13 | 0x69be10 | 0x69be14 | 1 | 1 |
| 14 | 0x69bdf4 | 0x69bdf8 | 1 | 2 |
| 15 | 0x69bdfc | 0x69be04 | 1 | 1 |
| 16 | 0x69be18 | 0x69be28 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x69bd58\n0x69bd8b"]
    BB1["Block 1\n0x69bd8c\n0x69bd97"]
    BB2["Block 2\n0x69bd98\n0x69bd9f"]
    BB3["Block 3\n0x69bda0\n0x69bdab"]
    BB4["Block 4\n0x69bdac\n0x69bdef"]
    BB5["Block 5\n0x69bdf0\n0x69bdf3"]
    BB6["Block 6\n0x69bdf4\n0x69bdfb"]
    BB7["Block 7\n0x69bdfc\n0x69be07"]
    BB8["Block 8\n0x69be08\n0x69be0f"]
    BB9["Block 9\n0x69be10\n0x69be17"]
    BB10["Block 10\n0x69be18\n0x69be2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69bd58 | 0x69bd8b | 13 |
| 1 | 0x69bd8c | 0x69bd97 | 3 |
| 2 | 0x69bd98 | 0x69bd9f | 2 |
| 3 | 0x69bda0 | 0x69bdab | 3 |
| 4 | 0x69bdac | 0x69bdef | 17 |
| 5 | 0x69bdf0 | 0x69bdf3 | 1 |
| 6 | 0x69bdf4 | 0x69bdfb | 2 |
| 7 | 0x69bdfc | 0x69be07 | 3 |
| 8 | 0x69be08 | 0x69be0f | 2 |
| 9 | 0x69be10 | 0x69be17 | 2 |
| 10 | 0x69be18 | 0x69be2b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |
| parameter | bLHand | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetGunFlashAlpha["SetGunFlashAlpha"]
    SetGunFlashAlpha_caller["SetGunFlashAlpha"]
    SetGunFlashAlpha_caller --> SetGunFlashAlpha
    GetFirstObject_callee["GetFirstObject"]
    SetGunFlashAlpha -->|"call"| GetFirstObject_callee
    None_callee[""]
    SetGunFlashAlpha -->|"call"| None_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    SetGunFlashAlpha -->|"call"| SetComponentAtomicAlpha_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetGunFlashAlpha` | `CPed` | `0x32efd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x69bda0` | No | Yes | GetFirstObject |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x69bdd8` | No | No |  |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x69bde4` | No | Yes | SetComponentAtomicAlpha |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948898` | — | — | DATA | No | Yes |
| `0x32efdc` | CPed::SetGunFlashAlpha | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87cd20` | — | — | INDIRECTION | No | Yes |
| `0x8e29f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CPed::SetGunFlashAlpha | CPed | WRITE | Yes | Yes |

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
