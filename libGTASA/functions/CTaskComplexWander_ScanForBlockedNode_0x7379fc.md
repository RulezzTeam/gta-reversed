# Function: `ScanForBlockedNode`

> **Qualified Name:** `CTaskComplexWander::ScanForBlockedNode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7379fc` |
| **Signature** | `bool ScanForBlockedNode(CTaskComplexWander * this, CVector * vTarget, CEntity * pBlockEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x7379fc` .. `0x737a67` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3333
DWARF DIE: fc342f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ScanForBlockedNode(CTaskComplexWander * this, CVector * vTarget, CEntity * pBlockEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7379fc
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: bool ScanForBlockedNode(CTaskComplexWander * this, CVector * vTarget, CEntity * pBlockEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEntity * | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVector * | CVector
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: float | float
 */

/* TaskGoTo.cpp:3333
   DWARF DIE: fc342f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ScanForBlockedNode(CTaskComplexWander * this, CVector * vTarget,
   CEntity * pBlockEntity) */

bool __thiscall
CTaskComplexWander::ScanForBlockedNode
          (CTaskComplexWander *this,CVector *vTarget,CEntity *pBlockEntity)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
                    /* Unresolved local var: float fBoundRadius@[???]
                       Unresolved local var: CVector vDiff@[???] */
  if (pBlockEntity != (CEntity *)0x0) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar2 = (pBlockEntity->super_CPlaceable).m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    uVar3 = (vTarget->super_RwV3d).x;
    uVar4 = (vTarget->super_RwV3d).y;
    pCVar1 = &(pBlockEntity->super_CPlaceable).m_transform;
    if (pCVar2 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar2->tx;
    }
    uVar5 = (pCVar1->m_translate).super_RwV3d.x;
    uVar7 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = (CModelInfo::ms_modelInfoPtrs[pBlockEntity->m_nModelIndex]->m_pColModel->
            super_CBoundingBox).m_sphereBound.m_fRadius + 1.0;
    return ((float)uVar3 - (float)uVar5) * ((float)uVar3 - (float)uVar5) +
           ((float)uVar4 - (float)uVar7) * ((float)uVar4 - (float)uVar7) + 0.0 < fVar6 * fVar6;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7379fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x7379fc` | **CBRANCH** | `` | `(ram, 0x737a60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x737a04` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x737a04` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x737a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x737a0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x737a0c` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x737a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x737a10` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x737a10` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x737a10` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x737a10` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x737a10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 13 | `0x737a10` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 14 | `0x737a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x737a14` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x737a14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x737a18` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x737a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x737a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x737a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x737a24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x737a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x737a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x737a28` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100000fa, 8), (unique, 0x10000102, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x737a28` | **COPY** | `(unique, 0x100000fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x737a28` | **COPY** | `(unique, 0x10000102, 8)` | `(unique, 0x1000010a, 8)` | Direct copy/assignment of a value |
| 27 | `0x737a28` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x737a2c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x100000ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x737a2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 35 | `0x737a2c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f2, 8)` | Load value from memory address |
| 36 | `0x737a30` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x737a30` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x737a30` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x10000081, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x737a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x737a34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4)` | Floating-point subtraction |
| 41 | `0x737a34` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000011e, 4)` | Floating-point subtraction |
| 42 | `0x737a34` | **CAST** | `(unique, 0x10000112, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 43 | `0x737a34` | **CAST** | `(unique, 0x10000116, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 44 | `0x737a34` | **CAST** | `(unique, 0x1000011a, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 45 | `0x737a34` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 46 | `0x737a3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 47 | `0x737a3c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 48 | `0x737a40` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 49 | `0x737a48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 50 | `0x737a4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 51 | `0x737a50` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x737a54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 53 | `0x737a5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 54 | `0x737a5c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |
| 55 | `0x737a64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x737a64` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBlockEntity | (register, 0x4010, 8) | ? | — | 0 | 207 | 207 |
| uVar3 | (register, 0x5000, 4) | ? | — | 227 | 241 | 14 |
| pCVar2 | (register, 0x4050, 8) | ? | — | 9 | 209 | 200 |
| vTarget | (register, 0x4008, 8) | ? | — | 222 | 224 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 122 | 232 | 110 |
| pCVar1 | (unique, 0x100000fa, 8) | ? | — | 122 | 238 | 116 |
| pCVar1 | (unique, 0x10000102, 8) | ? | — | 122 | 239 | 117 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar7 | (register, 0x5024, 4) | ? | — | 237 | 244 | 7 |
| fVar6 | (register, 0x5020, 4) | ? | — | 76 | 97 | 21 |
| uVar5 | (register, 0x5020, 4) | ? | — | 236 | 242 | 6 |
| uVar4 | (register, 0x5004, 4) | ? | — | 228 | 243 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBlockEntity | CEntity * | 1 |
| vTarget | CVector * | 1 |
| this | CTaskComplexWander * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x737a28 | PTRSUB@0x737a2c, PTRSUB@0x737a2c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7379fc | — |
| block_1 | BlockNode | B1 | 0x737a60 | — |
| block_2 | BlockNode | B2 | 0x737a00 | — |
| block_3 | BlockNode | B3 | 0x737a28 | — |
| block_4 | BlockNode | B4 | 0x737a28 | — |
| stmt_0 | StmtNode | assignment | 0x7379fc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7379fc | 1 |
| expr_3 | ExprNode | None (ram, 0x737a60, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x737a04 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x737a04 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x737a04 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | load | 0x737a0c | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x737a0c | 6 |
| expr_13 | ExprNode | (unique, 0x10000020, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x737a0c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x737a10 | 8 |
| expr_17 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x737a10 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x737a10 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x737a10 | 11 |
| expr_23 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000ba, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x737a10 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_26 | StmtNode | load | 0x737a10 | 13 |
| expr_27 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_28 | StmtNode | load | 0x737a14 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x737a14 | 15 |
| expr_31 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x737a14 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x737a18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000040, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x737a18 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x737a1c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x737a20 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x737a24 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x737a24 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x737a28 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x737a28 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x737a28 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x737a28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x737a28 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x737a2c | 28 |
| expr_57 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x737a2c | 29 |
| expr_59 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x737a2c | 30 |
| expr_61 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x737a2c | 31 |
| expr_63 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x737a2c | 32 |
| expr_65 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x737a2c | 33 |
| expr_67 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x100000ea, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x737a2c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_70 | StmtNode | load | 0x737a2c | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100000f2, 8) | — | — |
| stmt_72 | StmtNode | load | 0x737a30 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x737a30 | 37 |
| expr_75 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x737a30 | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000081, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x737a30 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0xc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x737a34 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (unique, 0x10000112, 4), (unique, 0x10000116, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x737a34 | 41 |
| expr_83 | ExprNode | (register, 0x5004, 4) (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x737a34 | 42 |
| expr_85 | ExprNode | (unique, 0x10000112, 4) (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x737a34 | 43 |
| expr_87 | ExprNode | (unique, 0x10000116, 4) (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x737a34 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011a, 4) (register, 0x5004, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x737a34 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5024, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x737a3c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x737a3c | 47 |
| expr_95 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x737a40 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x3f800000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x737a48 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x737a4c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x737a50 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x737a54 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | return | 0x737a5c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x737a5c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | return | 0x737a64 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x737a64 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7379fc | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x7379fc | if ((unique, 0x31600, 1)) goto (ram, 0x737a60, 1) |  | (ram, 0x737a60, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x737a04 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x737a04 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x737a04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x32, 8) | inferred |
| 5 | 0x737a0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x737a0c | (unique, 0x10000020, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x737a0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x18, 8) | inferred |
| 8 | 0x737a10 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x737a10 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 10 | 0x737a10 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x737a10 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x4, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000ba, 8), (const, 0x4, 8) | inferred |
| 12 | 0x737a10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 13 | 0x737a10 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 14 | 0x737a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x737a14 | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 16 | 0x737a14 | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x737a18 | (unique, 0x10000040, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x737a18 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 19 | 0x737a1c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 20 | 0x737a20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x737a24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x737a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x737a28 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x737a28 | (unique, 0x3b500, 8) = phi((unique, 0x100000fa, 8), (unique, 0x10000102, 8)) | (unique, 0x3b500, 8) | (unique, 0x100000fa, 8), (unique, 0x10000102, 8) | inferred |
| 25 | 0x737a28 | (unique, 0x100000fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000fa, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x737a28 | (unique, 0x10000102, 8) = copy((unique, 0x1000010a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000010a, 8) | inferred |
| 27 | 0x737a28 | (unique, 0x1000010a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010a, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x737a2c | (unique, 0x100000ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x737a2c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 30 | 0x737a2c | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 31 | 0x737a2c | (unique, 0x100000e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x737a2c | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 33 | 0x737a2c | (unique, 0x100000f2, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x4, 8)) | (unique, 0x100000f2, 8) | (unique, 0x100000ea, 8), (const, 0x4, 8) | inferred |
| 34 | 0x737a2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 35 | 0x737a2c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100000f2, 8) | exact |
| 36 | 0x737a30 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x737a30 | (unique, 0x10000081, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x737a30 | (unique, 0x10000092, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x18, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000081, 8), (const, 0x18, 8) | inferred |
| 39 | 0x737a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0xc, 8) | inferred |
| 40 | 0x737a34 | (register, 0x5000, 4) = float_sub((unique, 0x10000112, 4), (unique, 0x10000116, 4)) | (register, 0x5000, 4) | (unique, 0x10000112, 4), (unique, 0x10000116, 4) | inferred |
| 41 | 0x737a34 | (register, 0x5004, 4) = float_sub((unique, 0x1000011a, 4), (unique, 0x1000011e, 4)) | (register, 0x5004, 4) | (unique, 0x1000011a, 4), (unique, 0x1000011e, 4) | inferred |
| 42 | 0x737a34 | (unique, 0x10000112, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000112, 4) | (register, 0x5000, 4) | inferred |
| 43 | 0x737a34 | (unique, 0x10000116, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000116, 4) | (register, 0x5020, 4) | inferred |
| 44 | 0x737a34 | (unique, 0x1000011a, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000011a, 4) | (register, 0x5004, 4) | inferred |
| 45 | 0x737a34 | (unique, 0x1000011e, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000011e, 4) | (register, 0x5024, 4) | inferred |
| 46 | 0x737a3c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x737a3c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 48 | 0x737a40 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 49 | 0x737a48 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 50 | 0x737a4c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 51 | 0x737a50 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x737a54 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 53 | 0x737a5c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 54 | 0x737a5c | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |
| 55 | 0x737a64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x737a64 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7379fc\n0x7379fc"]
    BB1["Block 1\n0x737a60\n0x737a64"]
    BB2["Block 2\n0x737a00\n0x737a28"]
    BB3["Block 3\n0x737a28\n0x737a28"]
    BB4["Block 4\n0x737a28\n0x737a5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7379fc | 0x7379fc | 0 | 2 |
| 1 | 0x737a60 | 0x737a64 | 1 | 0 |
| 2 | 0x737a00 | 0x737a28 | 1 | 2 |
| 3 | 0x737a28 | 0x737a28 | 1 | 1 |
| 4 | 0x737a28 | 0x737a5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7379fc\n0x7379ff"]
    BB1["Block 1\n0x737a00\n0x737a5f"]
    BB2["Block 2\n0x737a60\n0x737a67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7379fc | 0x7379ff | 1 |
| 1 | 0x737a00 | 0x737a5f | 24 |
| 2 | 0x737a60 | 0x737a67 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBlockEntity | CEntity * |
| parameter | vTarget | CVector * |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ae0` | — | — | INDIRECTION | No | Yes |
| `0x8fa8b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x737a60` | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander::ScanForBlockedNode | CTaskComplexWander | CONDITIONAL_JUMP | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
