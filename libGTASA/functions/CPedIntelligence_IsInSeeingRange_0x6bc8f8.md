# Function: `IsInSeeingRange`

> **Qualified Name:** `CPedIntelligence::IsInSeeingRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc8f8` |
| **Signature** | `bool IsInSeeingRange(CPedIntelligence * this, CVector * vTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x6bc8f8` .. `0x6bc977` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4104
DWARF DIE: de5d05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInSeeingRange(CPedIntelligence * this, CVector * vTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc8f8
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsInSeeingRange(CPedIntelligence * this, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4104
   DWARF DIE: de5d05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInSeeingRange(CPedIntelligence * this, CVector * vTarget) */

bool __thiscall CPedIntelligence::IsInSeeingRange(CPedIntelligence *this,CVector *vTarget)

{
  CSimpleTransform *pCVar1;
  CPed *pCVar2;
  CMatrix *pCVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  
                    /* Unresolved local var: CVector vDiff@[???] */
  pCVar2 = this->m_pPed;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar5 = (vTarget->super_RwV3d).y;
  uVar7 = (vTarget->super_RwV3d).z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar11 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar6 = (float)uVar5 - (float)uVar11;
  fVar8 = (float)uVar7 - (float)((ulong)uVar11 >> 0x20);
  fVar4 = (vTarget->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar6 * fVar6 + fVar4 * fVar4 + fVar8 * fVar8 < this->m_fSeeingRange * this->m_fSeeingRange) {
    pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar9 = pCVar3->yy;
    uVar10 = pCVar3->zy;
    return 0.0 < fVar6 * (float)uVar9 + pCVar3->xy * fVar4 + fVar8 * (float)uVar10;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000017, 8)` | Load value from memory address |
| 1 | `0x6bc8f8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc8fc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bc8fc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bc8fc` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bc8fc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bc8fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 7 | `0x6bc8fc` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 8 | `0x6bc900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 9 | `0x6bc900` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bc900` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bc904` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6bc904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bc908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x6bc908` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bc908` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bc908` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bc908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bc90c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bc90c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bc90c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bc90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bc910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bc914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x6bc918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6bc918` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000191, 8), (unique, 0x10000199, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6bc918` | **COPY** | `(unique, 0x10000191, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x6bc918` | **COPY** | `(unique, 0x10000199, 8)` | `(unique, 0x100001a1, 8)` | Direct copy/assignment of a value |
| 28 | `0x6bc918` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x6bc91c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 30 | `0x6bc91c` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bc91c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bc91c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bc91c` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x6bc920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 35 | `0x6bc920` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bc920` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6bc920` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bc924` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100001b1, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 39 | `0x6bc924` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100001bd, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 40 | `0x6bc924` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x6bc924` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000179, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x6bc924` | **INT_RIGHT** | `(unique, 0x10000179, 8)` | `(unique, 0x100001b5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x6bc924` | **CAST** | `(unique, 0x100001b1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 44 | `0x6bc924` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 45 | `0x6bc924` | **CAST** | `(unique, 0x100001bd, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 46 | `0x6bc928` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 47 | `0x6bc92c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x6bc92c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 49 | `0x6bc930` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x6bc930` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x6bc938` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5044, 4)` | Floating-point addition |
| 52 | `0x6bc93c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 53 | `0x6bc940` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 54 | `0x6bc944` | **CBRANCH** | `` | `(ram, 0x6bc970, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6bc948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6bc948` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bc948` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bc948` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6bc948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6bc94c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6bc94c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bc94c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 63 | `0x6bc94c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 64 | `0x6bc950` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x6bc950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bc954` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x100001c1, 4)` | Floating-point multiplication |
| 67 | `0x6bc954` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| 68 | `0x6bc954` | **CAST** | `(unique, 0x100001c1, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 69 | `0x6bc954` | **CAST** | `(unique, 0x100001c5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 70 | `0x6bc958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x6bc958` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x6bc960` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 73 | `0x6bc968` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 74 | `0x6bc96c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x6bc96c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a00, 1)` | Direct copy/assignment of a value |
| 76 | `0x6bc974` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x6bc974` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x5040, 4) | ? | — | 326 | 335 | 9 |
| fVar8 | (register, 0x5024, 4) | ? | — | 61 | 120 | 59 |
| uVar11 | (register, 0x5060, 8) | ? | — | 50 | 333 | 283 |
| uVar10 | (register, 0x5044, 4) | ? | — | 327 | 336 | 9 |
| uVar5 | (register, 0x5020, 4) | ? | — | 320 | 332 | 12 |
| fVar4 | (register, 0x5000, 4) | ? | — | 65 | 124 | 59 |
| uVar7 | (register, 0x5024, 4) | ? | — | 321 | 334 | 13 |
| fVar6 | (register, 0x5020, 4) | ? | — | 60 | 119 | 59 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 159 | 289 | 130 |
| pCVar1 | (unique, 0x10000191, 8) | ? | — | 159 | 328 | 169 |
| pCVar1 | (unique, 0x10000199, 8) | ? | — | 159 | 329 | 170 |
| this | (register, 0x4000, 8) | ? | — | 273 | 277 | 4 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 107 | 324 | 217 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 20 | 286 | 266 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 290 | 289 |
| vTarget | (register, 0x4008, 8) | ? | — | 276 | 317 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| vTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bc918 | PTRSUB@0x6bc91c, PTRSUB@0x6bc920 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 46

## Decompiler AST

Nodes: 162 | Edges: 161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc8f8 | — |
| block_1 | BlockNode | B1 | 0x6bc918 | — |
| block_2 | BlockNode | B2 | 0x6bc918 | — |
| block_3 | BlockNode | B3 | 0x6bc970 | — |
| block_4 | BlockNode | B4 | 0x6bc948 | — |
| stmt_0 | StmtNode | load | 0x6bc8f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000017, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc8f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000017, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc8fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bc8fc | 3 |
| expr_7 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bc8fc | 4 |
| expr_9 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bc8fc | 5 |
| expr_11 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6bc8fc | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6bc8fc | 7 |
| expr_15 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6bc900 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc900 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bc900 | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6bc904 | 11 |
| expr_23 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bc904 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6bc908 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc908 | 14 |
| expr_29 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bc908 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc908 | 16 |
| expr_33 | ExprNode | (unique, 0x10000101, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc908 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bc90c | 18 |
| expr_37 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc90c | 19 |
| expr_39 | ExprNode | (unique, 0x100000c9, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bc90c | 20 |
| expr_41 | ExprNode | (unique, 0x10000111, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bc90c | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bc910 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bc914 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6bc918 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bc918 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000191, 8), (unique, 0x10000199, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bc918 | 26 |
| expr_53 | ExprNode | (unique, 0x10000191, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bc918 | 27 |
| expr_55 | ExprNode | (unique, 0x10000199, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bc918 | 28 |
| expr_57 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6bc91c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc91c | 30 |
| expr_61 | ExprNode | (unique, 0x10000080, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bc91c | 31 |
| expr_63 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bc91c | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000d9, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bc91c | 33 |
| expr_67 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6bc920 | 34 |
| expr_69 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bc920 | 35 |
| expr_71 | ExprNode | (unique, 0x10000090, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bc920 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bc920 | 37 |
| expr_75 | ExprNode | (unique, 0x10000129, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bc924 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (unique, 0x100001b1, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc924 | 39 |
| expr_79 | ExprNode | (register, 0x5024, 4) (unique, 0x100001bd, 4), (register, 0x5064, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bc924 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bc924 | 41 |
| expr_83 | ExprNode | (register, 0x5064, 4) (unique, 0x10000179, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc924 | 42 |
| expr_85 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100001b5, 8), (const, 0x20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bc924 | 43 |
| expr_87 | ExprNode | (unique, 0x100001b1, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bc924 | 44 |
| expr_89 | ExprNode | (unique, 0x100001b5, 8) (register, 0x5060, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bc924 | 45 |
| expr_91 | ExprNode | (unique, 0x100001bd, 4) (register, 0x5024, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bc928 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bc92c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc92c | 48 |
| expr_97 | ExprNode | (register, 0x5044, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc930 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc930 | 50 |
| expr_101 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bc938 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5044, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bc93c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bc940 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6bc944 | 54 |
| expr_109 | ExprNode | None (ram, 0x6bc970, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x6bc948 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bc948 | 56 |
| expr_113 | ExprNode | (unique, 0x10000098, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bc948 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bc948 | 58 |
| expr_117 | ExprNode | (unique, 0x10000131, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bc948 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bc94c | 60 |
| expr_121 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bc94c | 61 |
| expr_123 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x6bc94c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6bc94c | 63 |
| expr_127 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6bc950 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bc950 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bc954 | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x100001c1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bc954 | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (unique, 0x100001c5, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bc954 | 68 |
| expr_137 | ExprNode | (unique, 0x100001c1, 4) (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bc954 | 69 |
| expr_139 | ExprNode | (unique, 0x100001c5, 4) (register, 0x5044, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc958 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bc958 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc960 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bc968 | 73 |
| expr_147 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | return | 0x6bc96c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bc96c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (unique, 0x5a00, 1) | — | — |
| stmt_152 | StmtNode | return | 0x6bc974 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bc974 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc8f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000017, 8) | exact |
| 1 | 0x6bc8f8 | (unique, 0x10000017, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bc8fc | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6bc8fc | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6bc8fc | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bc8fc | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6bc8fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 7 | 0x6bc8fc | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 8 | 0x6bc900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 9 | 0x6bc900 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6bc900 | (unique, 0x10000050, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6bc904 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6bc904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 13 | 0x6bc908 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x6bc908 | (unique, 0x10000058, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bc908 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6bc908 | (unique, 0x10000101, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bc908 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6bc90c | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bc90c | (unique, 0x100000c9, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6bc90c | (unique, 0x10000111, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bc90c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6bc910 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 23 | 0x6bc914 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6bc918 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x6bc918 | (unique, 0x3b500, 8) = phi((unique, 0x10000191, 8), (unique, 0x10000199, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000191, 8), (unique, 0x10000199, 8) | inferred |
| 26 | 0x6bc918 | (unique, 0x10000191, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000191, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6bc918 | (unique, 0x10000199, 8) = copy((unique, 0x100001a1, 8)) | (unique, 0x10000199, 8) | (unique, 0x100001a1, 8) | inferred |
| 28 | 0x6bc918 | (unique, 0x100001a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a1, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6bc91c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 30 | 0x6bc91c | (unique, 0x10000080, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bc91c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bc91c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000d9, 8), (const, 0x4, 8) | inferred |
| 33 | 0x6bc91c | (unique, 0x100001a9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001a9, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x6bc920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 35 | 0x6bc920 | (unique, 0x10000090, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6bc920 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6bc920 | (unique, 0x10000129, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bc924 | (register, 0x5020, 4) = float_sub((unique, 0x100001b1, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100001b1, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x6bc924 | (register, 0x5024, 4) = float_sub((unique, 0x100001bd, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100001bd, 4), (register, 0x5064, 4) | inferred |
| 40 | 0x6bc924 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 41 | 0x6bc924 | (register, 0x5064, 4) = subpiece((unique, 0x10000179, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000179, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6bc924 | (unique, 0x10000179, 8) = int_right((unique, 0x100001b5, 8), (const, 0x20, 4)) | (unique, 0x10000179, 8) | (unique, 0x100001b5, 8), (const, 0x20, 4) | inferred |
| 43 | 0x6bc924 | (unique, 0x100001b1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100001b1, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x6bc924 | (unique, 0x100001b5, 8) = cast((register, 0x5060, 8)) | (unique, 0x100001b5, 8) | (register, 0x5060, 8) | inferred |
| 45 | 0x6bc924 | (unique, 0x100001bd, 4) = cast((register, 0x5024, 4)) | (unique, 0x100001bd, 4) | (register, 0x5024, 4) | inferred |
| 46 | 0x6bc928 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 47 | 0x6bc92c | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x6bc92c | (register, 0x5044, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5044, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 49 | 0x6bc930 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x6bc930 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x6bc938 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5044, 4) | inferred |
| 52 | 0x6bc93c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 53 | 0x6bc940 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 54 | 0x6bc944 | if ((register, 0x100, 1)) goto (ram, 0x6bc970, 1) |  | (ram, 0x6bc970, 1), (register, 0x100, 1) | inferred |
| 55 | 0x6bc948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6bc948 | (unique, 0x10000098, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6bc948 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6bc948 | (unique, 0x10000131, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6bc948 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6bc94c | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 61 | 0x6bc94c | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 62 | 0x6bc94c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 63 | 0x6bc94c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 64 | 0x6bc950 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x6bc950 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6bc954 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (unique, 0x100001c1, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x100001c1, 4) | inferred |
| 67 | 0x6bc954 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (unique, 0x100001c5, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x100001c5, 4) | inferred |
| 68 | 0x6bc954 | (unique, 0x100001c1, 4) = cast((register, 0x5040, 4)) | (unique, 0x100001c1, 4) | (register, 0x5040, 4) | inferred |
| 69 | 0x6bc954 | (unique, 0x100001c5, 4) = cast((register, 0x5044, 4)) | (unique, 0x100001c5, 4) | (register, 0x5044, 4) | inferred |
| 70 | 0x6bc958 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6bc958 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x6bc960 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x6bc968 | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 74 | 0x6bc96c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x6bc96c | (register, 0x4000, 1) = copy((unique, 0x5a00, 1)) | (register, 0x4000, 1) | (unique, 0x5a00, 1) | inferred |
| 76 | 0x6bc974 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x6bc974 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc8f8\n0x6bc918"]
    BB1["Block 1\n0x6bc918\n0x6bc918"]
    BB2["Block 2\n0x6bc918\n0x6bc944"]
    BB3["Block 3\n0x6bc970\n0x6bc974"]
    BB4["Block 4\n0x6bc948\n0x6bc96c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc8f8 | 0x6bc918 | 0 | 2 |
| 1 | 0x6bc918 | 0x6bc918 | 1 | 1 |
| 2 | 0x6bc918 | 0x6bc944 | 2 | 2 |
| 3 | 0x6bc970 | 0x6bc974 | 1 | 0 |
| 4 | 0x6bc948 | 0x6bc96c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc8f8\n0x6bc947"]
    BB1["Block 1\n0x6bc948\n0x6bc96f"]
    BB2["Block 2\n0x6bc970\n0x6bc977"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc8f8 | 0x6bc947 | 20 |
| 1 | 0x6bc948 | 0x6bc96f | 10 |
| 2 | 0x6bc970 | 0x6bc977 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsInSeeingRange["IsInSeeingRange"]
    IsInSeeingRange_caller["IsInSeeingRange"]
    IsInSeeingRange_caller --> IsInSeeingRange
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsInSeeingRange` | `CPedIntelligence` | `0x31b330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea48` | — | — | DATA | No | Yes |
| `0x31b33c` | CPedIntelligence::IsInSeeingRange | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87db30` | — | — | INDIRECTION | No | Yes |
| `0x8e64f8` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

