# Function: `SelectMoveState`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::SelectMoveState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7328d4` |
| **Signature** | `void SelectMoveState(CTaskComplexGoToPointAndStandStill * this, CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float fSprintDistance)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x7328d4` .. `0x732937` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:696
DWARF DIE: fb9f0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SelectMoveState(CTaskComplexGoToPointAndStandStill * this, CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float fSprintDistance)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7328d4
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: void SelectMoveState(CTaskComplexGoToPointAndStandStill * this, CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float fSprintDistance)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:696
   DWARF DIE: fb9f0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SelectMoveState(CTaskComplexGoToPointAndStandStill * this,
   CTaskSimpleGoToPoint * pGoToPoint, CPed * pPed, float fRunDistance, float fSprintDistance) */

void __thiscall
CTaskComplexGoToPointAndStandStill::SelectMoveState
          (CTaskComplexGoToPointAndStandStill *this,CTaskSimpleGoToPoint *pGoToPoint,CPed *pPed,
          float fRunDistance,float fSprintDistance)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
                    /* Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar4 = (pGoToPoint->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.x;
  uVar6 = (pGoToPoint->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.y;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  uVar7 = (pCVar1->m_translate).super_RwV3d.x;
  uVar8 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar5 = ((float)uVar7 - (float)uVar4) * ((float)uVar7 - (float)uVar4) +
          ((float)uVar8 - (float)uVar6) * ((float)uVar8 - (float)uVar6) + 0.0;
  if (fVar5 < fRunDistance * fRunDistance) {
                    /* Begin: inline void SetMoveState(CTaskSimpleGoTo * this, int iMoveState) */
    (pGoToPoint->super_CTaskSimpleGoTo).m_iMoveState = 4;
    return;
  }
  iVar3 = 6;
  if (fSprintDistance * fSprintDistance <= fVar5) {
    iVar3 = 7;
  }
  (pGoToPoint->super_CTaskSimpleGoTo).m_iMoveState = iVar3;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7328d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7328d4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7328d4` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7328d4` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7328d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7328d8` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7328d8` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7328d8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7328d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7328dc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7328dc` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7328dc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7328dc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7328dc` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7328dc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7328dc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7328dc` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7328dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000115, 8)` | Load value from memory address |
| 18 | `0x7328dc` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000135, 8)` | Load value from memory address |
| 19 | `0x7328e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x7328e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7328e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7328ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7328ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000016d, 8), (unique, 0x10000175, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7328ec` | **COPY** | `(unique, 0x1000016d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 25 | `0x7328ec` | **COPY** | `(unique, 0x10000175, 8)` | `(unique, 0x1000017d, 8)` | Direct copy/assignment of a value |
| 26 | `0x7328ec` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 27 | `0x7328f0` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7328f0` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7328f0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7328f0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7328f0` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7328f0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7328f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014d, 8)` | Load value from memory address |
| 34 | `0x7328f0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000165, 8)` | Load value from memory address |
| 35 | `0x7328f4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000185, 4), (unique, 0x10000189, 4)` | Floating-point subtraction |
| 36 | `0x7328f4` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000191, 4)` | Floating-point subtraction |
| 37 | `0x7328f4` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 38 | `0x7328f4` | **CAST** | `(unique, 0x10000189, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 39 | `0x7328f4` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 40 | `0x7328f4` | **CAST** | `(unique, 0x10000191, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 41 | `0x7328f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 42 | `0x7328f8` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 43 | `0x732900` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5044, 4)` | Floating-point addition |
| 44 | `0x732904` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 45 | `0x732908` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 46 | `0x73290c` | **CBRANCH** | `` | `(ram, 0x73291c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x732914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 48 | `0x732914` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x732914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x732918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x73291c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 52 | `0x732924` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 53 | `0x732928` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 54 | `0x73292c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x73292c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 56 | `0x73292c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x732930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 58 | `0x732930` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x732930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000007b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x732934` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar8 | (register, 0x5064, 4) | ? | — | 252 | 258 | 6 |
| uVar7 | (register, 0x5060, 4) | ? | — | 251 | 256 | 5 |
| uVar6 | (register, 0x5044, 4) | ? | — | 243 | 259 | 16 |
| fVar5 | (register, 0x5040, 4) | ? | — | 66 | 191 | 125 |
| uVar4 | (register, 0x5040, 4) | ? | — | 242 | 257 | 15 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 119 | 122 | 3 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 116 | 122 | 6 |
| iVar3 | (register, 0x4048, 4) | ? | — | 122 | 189 | 67 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 211 | 210 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 123 | 247 | 124 |
| pCVar1 | (unique, 0x1000016d, 8) | ? | — | 123 | 253 | 130 |
| pCVar1 | (unique, 0x10000175, 8) | ? | — | 123 | 254 | 131 |
| pPed | (register, 0x4010, 8) | ? | — | 204 | 206 | 2 |
| pGoToPoint | (register, 0x4008, 8) | ? | — | 213 | 237 | 24 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| fSprintDistance | (register, 0x5020, 4) | ? | — | 90 | 90 | 0 |
| fRunDistance | (register, 0x5000, 4) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pGoToPoint | CTaskSimpleGoToPoint * | 1 |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| fSprintDistance | float | 1 |
| fRunDistance | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar3 | (unique, 0x3b200, 4) | 0x73292c | STORE@0x732930 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7328ec | PTRSUB@0x7328f0, PTRSUB@0x7328f0 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 37

## Decompiler AST

Nodes: 130 | Edges: 129

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7328d4 | — |
| block_1 | BlockNode | B1 | 0x7328ec | — |
| block_2 | BlockNode | B2 | 0x7328ec | — |
| block_3 | BlockNode | B3 | 0x73291c | — |
| block_4 | BlockNode | B4 | 0x73292c | — |
| block_5 | BlockNode | B5 | 0x73292c | — |
| block_6 | BlockNode | B6 | 0x732910 | — |
| stmt_0 | StmtNode | load | 0x7328d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7328d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7328d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7328d4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7328d4 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7328d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000033, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7328d8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7328d8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7328d8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7328dc | 9 |
| expr_19 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7328dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x14, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7328dc | 11 |
| expr_23 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7328dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000115, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7328dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7328dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7328dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7328dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7328dc | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000115, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7328dc | 18 |
| expr_37 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000135, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7328e0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7328e4 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7328e8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x7328ec | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7328ec | 23 |
| expr_47 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7328ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7328ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7328ec | 26 |
| expr_53 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7328f0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7328f0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7328f0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7328f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000155, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7328f0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7328f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x7328f0 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000014d, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7328f0 | 34 |
| expr_69 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000165, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7328f4 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (unique, 0x10000185, 4), (unique, 0x10000189, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7328f4 | 36 |
| expr_73 | ExprNode | (register, 0x5044, 4) (unique, 0x1000018d, 4), (unique, 0x10000191, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7328f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000185, 4) (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7328f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000189, 4) (register, 0x5040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7328f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000018d, 4) (register, 0x5064, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7328f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000191, 4) (register, 0x5044, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7328f8 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7328f8 | 42 |
| expr_85 | ExprNode | (register, 0x5044, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x732900 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5044, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x732904 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x732908 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x73290c | 46 |
| expr_93 | ExprNode | None (ram, 0x73291c, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | store | 0x732914 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x732914 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x732914 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006b, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | return | 0x732918 | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73291c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x732924 | 52 |
| expr_105 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x732928 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x73292c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x73292c | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x73292c | 56 |
| expr_113 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_114 | StmtNode | store | 0x732930 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x732930 | 58 |
| expr_117 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x732930 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007b, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | return | 0x732934 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7328d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7328d4 | (unique, 0x10000023, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7328d4 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7328d4 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7328d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7328d8 | (unique, 0x10000033, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7328d8 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7328d8 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7328d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7328dc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7328dc | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x14, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x14, 8) | inferred |
| 11 | 0x7328dc | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7328dc | (unique, 0x10000115, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7328dc | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7328dc | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x14, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x14, 8) | inferred |
| 15 | 0x7328dc | (unique, 0x1000012d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7328dc | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 17 | 0x7328dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000115, 8) | exact |
| 18 | 0x7328dc | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000135, 8) | exact |
| 19 | 0x7328e0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x7328e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x7328e8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7328ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7328ec | (unique, 0x3b500, 8) = phi((unique, 0x1000016d, 8), (unique, 0x10000175, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000016d, 8), (unique, 0x10000175, 8) | inferred |
| 24 | 0x7328ec | (unique, 0x1000016d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000016d, 8) | (unique, 0x23700, 8) | inferred |
| 25 | 0x7328ec | (unique, 0x10000175, 8) = copy((unique, 0x1000017d, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000017d, 8) | inferred |
| 26 | 0x7328ec | (unique, 0x1000017d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000017d, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7328f0 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7328f0 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7328f0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7328f0 | (unique, 0x10000155, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7328f0 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7328f0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7328f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000014d, 8) | exact |
| 34 | 0x7328f0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000165, 8) | exact |
| 35 | 0x7328f4 | (register, 0x5040, 4) = float_sub((unique, 0x10000185, 4), (unique, 0x10000189, 4)) | (register, 0x5040, 4) | (unique, 0x10000185, 4), (unique, 0x10000189, 4) | inferred |
| 36 | 0x7328f4 | (register, 0x5044, 4) = float_sub((unique, 0x1000018d, 4), (unique, 0x10000191, 4)) | (register, 0x5044, 4) | (unique, 0x1000018d, 4), (unique, 0x10000191, 4) | inferred |
| 37 | 0x7328f4 | (unique, 0x10000185, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000185, 4) | (register, 0x5060, 4) | inferred |
| 38 | 0x7328f4 | (unique, 0x10000189, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000189, 4) | (register, 0x5040, 4) | inferred |
| 39 | 0x7328f4 | (unique, 0x1000018d, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000018d, 4) | (register, 0x5064, 4) | inferred |
| 40 | 0x7328f4 | (unique, 0x10000191, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000191, 4) | (register, 0x5044, 4) | inferred |
| 41 | 0x7328f8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x7328f8 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 43 | 0x732900 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5044, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5044, 4) | inferred |
| 44 | 0x732904 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 45 | 0x732908 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x73290c | if ((register, 0x100, 1)) goto (ram, 0x73291c, 1) |  | (ram, 0x73291c, 1), (register, 0x100, 1) | inferred |
| 47 | 0x732914 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 48 | 0x732914 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x732914 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006b, 8), (const, 0x10, 8) | inferred |
| 50 | 0x732918 | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x73291c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x732924 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 53 | 0x732928 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 54 | 0x73292c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 55 | 0x73292c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 56 | 0x73292c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x732930 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 58 | 0x732930 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x732930 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007b, 8), (const, 0x10, 8) | inferred |
| 60 | 0x732934 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7328d4\n0x7328ec"]
    BB1["Block 1\n0x7328ec\n0x7328ec"]
    BB2["Block 2\n0x7328ec\n0x73290c"]
    BB3["Block 3\n0x73291c\n0x73292c"]
    BB4["Block 4\n0x73292c\n0x73292c"]
    BB5["Block 5\n0x73292c\n0x732934"]
    BB6["Block 6\n0x732910\n0x732918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7328d4 | 0x7328ec | 0 | 2 |
| 1 | 0x7328ec | 0x7328ec | 1 | 1 |
| 2 | 0x7328ec | 0x73290c | 2 | 2 |
| 3 | 0x73291c | 0x73292c | 1 | 2 |
| 4 | 0x73292c | 0x73292c | 1 | 1 |
| 5 | 0x73292c | 0x732934 | 2 | 0 |
| 6 | 0x732910 | 0x732918 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7328d4\n0x73290f"]
    BB1["Block 1\n0x732910\n0x73291b"]
    BB2["Block 2\n0x73291c\n0x732937"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7328d4 | 0x73290f | 15 |
| 1 | 0x732910 | 0x73291b | 3 |
| 2 | 0x73291c | 0x732937 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pGoToPoint | CTaskSimpleGoToPoint * |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | fSprintDistance | float |
| parameter | fRunDistance | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828a0` | — | — | INDIRECTION | No | Yes |
| `0x8f9f20` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
