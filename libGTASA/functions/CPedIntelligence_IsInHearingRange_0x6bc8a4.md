# Function: `IsInHearingRange`

> **Qualified Name:** `CPedIntelligence::IsInHearingRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc8a4` |
| **Signature** | `bool IsInHearingRange(CPedIntelligence * this, CVector * vTarget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x6bc8a4` .. `0x6bc8f7` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4097
DWARF DIE: de5c37
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsInHearingRange(CPedIntelligence * this, CVector * vTarget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc8a4
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: bool IsInHearingRange(CPedIntelligence * this, CVector * vTarget)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined8 | undefined8
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4097
   DWARF DIE: de5c37
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsInHearingRange(CPedIntelligence * this, CVector * vTarget) */

bool __thiscall CPedIntelligence::IsInHearingRange(CPedIntelligence *this,CVector *vTarget)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  
                    /* Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar4 = (vTarget->super_RwV3d).y;
  uVar6 = (vTarget->super_RwV3d).z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  uVar8 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar3 = (vTarget->super_RwV3d).x - (pCVar1->m_translate).super_RwV3d.x;
  fVar5 = (float)uVar4 - (float)uVar8;
  fVar7 = (float)uVar6 - (float)((ulong)uVar8 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  return fVar5 * fVar5 + fVar3 * fVar3 + fVar7 * fVar7 <
         this->m_fHearingRange * this->m_fHearingRange;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc8a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000000f, 8)` | Load value from memory address |
| 1 | `0x6bc8a4` | **PTRSUB** | `(unique, 0x1000000f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bc8a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x6bc8a8` | **PTRSUB** | `(unique, 0x10000017, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bc8a8` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000017, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bc8ac` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bc8ac` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bc8ac` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bc8ac` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bc8ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 10 | `0x6bc8ac` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 11 | `0x6bc8b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x6bc8b0` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bc8b0` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bc8b0` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bc8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bc8b4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bc8b4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bc8b4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bc8b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bc8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bc8bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6bc8c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6bc8c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012f, 8), (unique, 0x10000137, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x6bc8c0` | **COPY** | `(unique, 0x1000012f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x6bc8c0` | **COPY** | `(unique, 0x10000137, 8)` | `(unique, 0x1000013f, 8)` | Direct copy/assignment of a value |
| 26 | `0x6bc8c0` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x6bc8c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 28 | `0x6bc8c4` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6bc8c4` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6bc8c4` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bc8c8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 32 | `0x6bc8c8` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6bc8c8` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bc8c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6bc8c8` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x6bc8cc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 37 | `0x6bc8d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6bc8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bc8d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000014f, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x6bc8d4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000015b, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 41 | `0x6bc8d4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x6bc8d4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000127, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x6bc8d4` | **INT_RIGHT** | `(unique, 0x10000127, 8)` | `(unique, 0x10000153, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x6bc8d4` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 45 | `0x6bc8d4` | **CAST** | `(unique, 0x10000153, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 46 | `0x6bc8d4` | **CAST** | `(unique, 0x1000015b, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 47 | `0x6bc8d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x6bc8d8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 49 | `0x6bc8dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x6bc8dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x6bc8e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 52 | `0x6bc8e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 53 | `0x6bc8ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 54 | `0x6bc8f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 55 | `0x6bc8f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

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
| uVar8 | (register, 0x5060, 8) | ? | — | 50 | 203 | 153 |
| this | (register, 0x4000, 8) | ? | — | 159 | 164 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 108 | 173 | 65 |
| pCVar1 | (unique, 0x1000012f, 8) | ? | — | 108 | 198 | 90 |
| pCVar1 | (unique, 0x10000137, 8) | ? | — | 108 | 199 | 91 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 14 | 171 | 157 |
| fVar3 | (register, 0x5000, 4) | ? | — | 54 | 75 | 21 |
| uVar4 | (register, 0x5020, 4) | ? | — | 195 | 202 | 7 |
| fVar5 | (register, 0x5020, 4) | ? | — | 65 | 70 | 5 |
| uVar6 | (register, 0x5024, 4) | ? | — | 196 | 204 | 8 |
| fVar7 | (register, 0x5024, 4) | ? | — | 66 | 71 | 5 |
| vTarget | (register, 0x4008, 8) | ? | — | 160 | 192 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| vTarget | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6bc8c0 | PTRSUB@0x6bc8c4, PTRSUB@0x6bc8c8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 31

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc8a4 | — |
| block_1 | BlockNode | B1 | 0x6bc8c0 | — |
| block_2 | BlockNode | B2 | 0x6bc8c0 | — |
| stmt_0 | StmtNode | load | 0x6bc8a4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000000f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bc8a4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6bc8a8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bc8a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000017, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bc8a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000017, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bc8ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc8ac | 6 |
| expr_13 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000107, 8), (const, 0x4, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bc8ac | 7 |
| expr_15 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc8ac | 8 |
| expr_17 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6bc8ac | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6bc8ac | 10 |
| expr_21 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6bc8b0 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bc8b0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bc8b0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc8b0 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bc8b0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc8b4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc8b4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bc8b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bc8b4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bc8b8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bc8bc | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6bc8c0 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bc8c0 | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bc8c0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bc8c0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bc8c0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6bc8c4 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6bc8c4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bc8c4 | 29 |
| expr_59 | ExprNode | (unique, 0x100000af, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc8c4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6bc8c8 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bc8c8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bc8c8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bc8c8 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000b7, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bc8c8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000147, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bc8cc | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6bc8d0 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bc8d0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc8d4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (unique, 0x1000014f, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bc8d4 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (unique, 0x1000015b, 4), (register, 0x5064, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bc8d4 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc8d4 | 42 |
| expr_85 | ExprNode | (register, 0x5064, 4) (unique, 0x10000127, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bc8d4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000153, 8), (const, 0x20, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bc8d4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014f, 4) (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bc8d4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000153, 8) (register, 0x5060, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bc8d4 | 46 |
| expr_93 | ExprNode | (unique, 0x1000015b, 4) (register, 0x5024, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bc8d8 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc8d8 | 48 |
| expr_97 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc8dc | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc8dc | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bc8e4 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bc8e8 | 52 |
| expr_105 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bc8ec | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | return | 0x6bc8f4 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bc8f4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc8a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000000f, 8) | exact |
| 1 | 0x6bc8a4 | (unique, 0x1000000f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6bc8a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x6bc8a8 | (unique, 0x10000017, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000017, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bc8a8 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000017, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000017, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6bc8ac | (unique, 0x10000107, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6bc8ac | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x4, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0x4, 8) | inferred |
| 7 | 0x6bc8ac | (unique, 0x10000117, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6bc8ac | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6bc8ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 10 | 0x6bc8ac | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 11 | 0x6bc8b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x6bc8b0 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bc8b0 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bc8b0 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6bc8b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6bc8b4 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6bc8b4 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6bc8b4 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6bc8b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6bc8b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6bc8bc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bc8c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6bc8c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000012f, 8), (unique, 0x10000137, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012f, 8), (unique, 0x10000137, 8) | inferred |
| 24 | 0x6bc8c0 | (unique, 0x1000012f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000012f, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x6bc8c0 | (unique, 0x10000137, 8) = copy((unique, 0x1000013f, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000013f, 8) | inferred |
| 26 | 0x6bc8c0 | (unique, 0x1000013f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000013f, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x6bc8c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 28 | 0x6bc8c4 | (unique, 0x10000077, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6bc8c4 | (unique, 0x100000af, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6bc8c4 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6bc8c8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 32 | 0x6bc8c8 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6bc8c8 | (unique, 0x100000b7, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6bc8c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000b7, 8), (const, 0x4, 8) | inferred |
| 35 | 0x6bc8c8 | (unique, 0x10000147, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000147, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x6bc8cc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x6bc8d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6bc8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 39 | 0x6bc8d4 | (register, 0x5020, 4) = float_sub((unique, 0x1000014f, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x1000014f, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x6bc8d4 | (register, 0x5024, 4) = float_sub((unique, 0x1000015b, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x1000015b, 4), (register, 0x5064, 4) | inferred |
| 41 | 0x6bc8d4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 42 | 0x6bc8d4 | (register, 0x5064, 4) = subpiece((unique, 0x10000127, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000127, 8), (const, 0x0, 4) | inferred |
| 43 | 0x6bc8d4 | (unique, 0x10000127, 8) = int_right((unique, 0x10000153, 8), (const, 0x20, 4)) | (unique, 0x10000127, 8) | (unique, 0x10000153, 8), (const, 0x20, 4) | inferred |
| 44 | 0x6bc8d4 | (unique, 0x1000014f, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000014f, 4) | (register, 0x5020, 4) | inferred |
| 45 | 0x6bc8d4 | (unique, 0x10000153, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000153, 8) | (register, 0x5060, 8) | inferred |
| 46 | 0x6bc8d4 | (unique, 0x1000015b, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000015b, 4) | (register, 0x5024, 4) | inferred |
| 47 | 0x6bc8d8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x6bc8d8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 49 | 0x6bc8dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x6bc8dc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x6bc8e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 52 | 0x6bc8e8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x6bc8ec | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x6bc8f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 55 | 0x6bc8f4 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc8a4\n0x6bc8c0"]
    BB1["Block 1\n0x6bc8c0\n0x6bc8c0"]
    BB2["Block 2\n0x6bc8c0\n0x6bc8f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc8a4 | 0x6bc8c0 | 0 | 2 |
| 1 | 0x6bc8c0 | 0x6bc8c0 | 1 | 1 |
| 2 | 0x6bc8c0 | 0x6bc8f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc8a4\n0x6bc8f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc8a4 | 0x6bc8f7 | 21 |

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

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87db28` | — | — | INDIRECTION | No | Yes |
| `0x8e64e0` | — | — | DATA | No | Yes |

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

