# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPresentIDToCop::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723800` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPresentIDToCop` |
| **Class** | `CTaskComplexPresentIDToCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x723800` .. `0x72388b` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1151
DWARF DIE: f6dc5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723800
 * Qualified namespace: CTaskComplexPresentIDToCop
 * Class / struct (namespace): CTaskComplexPresentIDToCop
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPresentIDToCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * TYPE: CTaskComplexPresentIDToCop * | CTaskComplexPresentIDToCop
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1151
   DWARF DIE: f6dc5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPresentIDToCop * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexPresentIDToCop::CreateFirstSubTask(CTaskComplexPresentIDToCop *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CTaskSimpleAchieveHeading *this_00;
  CMatrix *pCVar3;
  CMatrix *pCVar4;
  float fVar5;
  
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexPresentIDToCop * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
  this_00 = CTask::operator_new(0x20);
                    /* Begin: inline float ComputeTargetHeading(CTaskComplexPresentIDToCop * this,
                       CPed * ped)
                       Unresolved local var: float fDesiredHeading@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pHassleCop->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar5 = CGeneral::GetRadianAngleBetweenPoints
                    ((pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y,
                     (pCVar2->m_translate).super_RwV3d.x,(pCVar2->m_translate).super_RwV3d.y);
  fVar5 = CGeneral::LimitRadianAngle(fVar5);
  CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fVar5,0.5,0.2);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723818` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1 | `0x72381c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x72381c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x723820` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x723820` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723820` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x723820` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x723820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723824` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x723824` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x1000004e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723824` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x723824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72382c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x72382c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x72382c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72382c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72382c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000014e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x723830` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x723830` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x723830` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x723830` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000015e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x723834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x723838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72383c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x72383c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001be, 8), (unique, 0x100001c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x72383c` | **COPY** | `(unique, 0x100001be, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x72383c` | **COPY** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001ce, 8)` | Direct copy/assignment of a value |
| 27 | `0x72383c` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x723840` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x723844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x723848` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 31 | `0x723848` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 32 | `0x723848` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x723848` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x723848` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x723848` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x723848` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x723848` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000106, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72384c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x72384c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001ae, 8), (unique, 0x100001b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x72384c` | **COPY** | `(unique, 0x100001ae, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x72384c` | **COPY** | `(unique, 0x100001b6, 8)` | `(unique, 0x100001d6, 8)` | Direct copy/assignment of a value |
| 42 | `0x72384c` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x723850` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 44 | `0x723850` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x723850` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x723850` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x723850` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x723850` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x723850` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x723850` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000011e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x723854` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 52 | `0x723858` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 53 | `0x723878` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 54 | `0x723880` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x723888` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001de, 8)` | Return from current function |
| 56 | `0x723888` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 319 | 319 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 161 | 331 | 170 |
| pCVar1 | (unique, 0x100001be, 8) | ? | — | 161 | 368 | 207 |
| pCVar1 | (unique, 0x100001c6, 8) | ? | — | 161 | 369 | 208 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 160 | 334 | 174 |
| pCVar2 | (unique, 0x100001ae, 8) | ? | — | 160 | 366 | 206 |
| pCVar2 | (unique, 0x100001b6, 8) | ? | — | 160 | 367 | 207 |
| this_00 | (register, 0x4000, 8) | ? | — | 23 | 142 | 119 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 37 | 328 | 291 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 27 | 329 | 302 |
| fVar5 | (register, 0x5000, 4) | ? | — | 112 | 114 | 2 |
| fVar5 | (register, 0x5000, 4) | ? | — | 114 | 135 | 21 |
| pPed | (register, 0x4008, 8) | ? | — | 320 | 322 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPresentIDToCop * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72383c | PTRSUB@0x723848, PTRSUB@0x723848 |
| pCVar2 | (unique, 0x3b500, 8) | 0x72384c | PTRSUB@0x723850, PTRSUB@0x723850 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 30

## Decompiler AST

Nodes: 120 | Edges: 119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723800 | — |
| block_1 | BlockNode | B1 | 0x72383c | — |
| block_2 | BlockNode | B2 | 0x72383c | — |
| block_3 | BlockNode | B3 | 0x72384c | — |
| block_4 | BlockNode | B4 | 0x72384c | — |
| stmt_0 | StmtNode | call | 0x723818 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | load | 0x72381c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72381c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x723820 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723820 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723820 | 5 |
| expr_11 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x723820 | 6 |
| expr_13 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723820 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012e, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723824 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723824 | 9 |
| expr_19 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x723824 | 10 |
| expr_21 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723824 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013e, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x72382c | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72382c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72382c | 14 |
| expr_29 | ExprNode | (unique, 0x100000de, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72382c | 15 |
| expr_31 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72382c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000014e, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x723830 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x723830 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x723830 | 19 |
| expr_39 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x723830 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015e, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x723834 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x723838 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x72383c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x72383c | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72383c | 25 |
| expr_51 | ExprNode | (unique, 0x100001be, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72383c | 26 |
| expr_53 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72383c | 27 |
| expr_55 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x723840 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x723844 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x723848 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_62 | StmtNode | load | 0x723848 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x723848 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x723848 | 33 |
| expr_67 | ExprNode | (unique, 0x10000096, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x723848 | 34 |
| expr_69 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x723848 | 35 |
| expr_71 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x723848 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000fe, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x723848 | 37 |
| expr_75 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000106, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x72384c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72384c | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72384c | 40 |
| expr_81 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72384c | 41 |
| expr_83 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100001d6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72384c | 42 |
| expr_85 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x723850 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_88 | StmtNode | load | 0x723850 | 44 |
| expr_89 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x723850 | 45 |
| expr_91 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x723850 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x723850 | 47 |
| expr_95 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x723850 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x723850 | 49 |
| expr_99 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x723850 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000011e, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | call | 0x723854 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_104 | StmtNode | call | 0x723858 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x723878 | 53 |
| expr_107 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_108 | StmtNode | assignment | 0x723880 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x723888 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (unique, 0x100001de, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x723888 | 56 |
| expr_113 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723818 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 1 | 0x72381c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x72381c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x723820 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x723820 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x723820 | (unique, 0x100000be, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x723820 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 7 | 0x723820 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012e, 8), (const, 0x18, 8) | inferred |
| 8 | 0x723824 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x723824 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x1000004e, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (unique, 0x1000004e, 8), (const, 0x0, 8) | inferred |
| 10 | 0x723824 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 11 | 0x723824 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013e, 8), (const, 0x8, 8) | inferred |
| 12 | 0x72382c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x72382c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x72382c | (unique, 0x100000de, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72382c | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72382c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000014e, 8), (const, 0x18, 8) | inferred |
| 17 | 0x723830 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x723830 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 19 | 0x723830 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 20 | 0x723830 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015e, 8), (const, 0x8, 8) | inferred |
| 21 | 0x723834 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 22 | 0x723838 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 23 | 0x72383c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x72383c | (unique, 0x3b500, 8) = phi((unique, 0x100001be, 8), (unique, 0x100001c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001be, 8), (unique, 0x100001c6, 8) | inferred |
| 25 | 0x72383c | (unique, 0x100001be, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001be, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x72383c | (unique, 0x100001c6, 8) = copy((unique, 0x100001ce, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001ce, 8) | inferred |
| 27 | 0x72383c | (unique, 0x100001ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x723840 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 29 | 0x723844 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 30 | 0x723848 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 31 | 0x723848 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 32 | 0x723848 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x723848 | (unique, 0x10000096, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x723848 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x723848 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 36 | 0x723848 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000fe, 8), (const, 0x0, 8) | inferred |
| 37 | 0x723848 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000106, 8), (const, 0x4, 8) | inferred |
| 38 | 0x72384c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x72384c | (unique, 0x3b500, 8) = phi((unique, 0x100001ae, 8), (unique, 0x100001b6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001ae, 8), (unique, 0x100001b6, 8) | inferred |
| 40 | 0x72384c | (unique, 0x100001ae, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001ae, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x72384c | (unique, 0x100001b6, 8) = copy((unique, 0x100001d6, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100001d6, 8) | inferred |
| 42 | 0x72384c | (unique, 0x100001d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d6, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x723850 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 44 | 0x723850 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x723850 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x723850 | (unique, 0x100000ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x723850 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 48 | 0x723850 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 49 | 0x723850 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 50 | 0x723850 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000011e, 8), (const, 0x4, 8) | inferred |
| 51 | 0x723854 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 52 | 0x723858 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 53 | 0x723878 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 54 | 0x723880 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x723888 | return (unique, 0x100001de, 8) |  | (const, 0x0, 8), (unique, 0x100001de, 8) | inferred |
| 56 | 0x723888 | (unique, 0x100001de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x723800\n0x72383c"]
    BB1["Block 1\n0x72383c\n0x72383c"]
    BB2["Block 2\n0x72383c\n0x72384c"]
    BB3["Block 3\n0x72384c\n0x72384c"]
    BB4["Block 4\n0x72384c\n0x723888"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723800 | 0x72383c | 0 | 2 |
| 1 | 0x72383c | 0x72383c | 1 | 1 |
| 2 | 0x72383c | 0x72384c | 2 | 2 |
| 3 | 0x72384c | 0x72384c | 1 | 1 |
| 4 | 0x72384c | 0x723888 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x723800\n0x72388b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723800 | 0x72388b | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPresentIDToCop * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001de |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateFirstSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateFirstSubTask -->|"call"| LimitRadianAngle_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateFirstSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x723818` | No | Yes | operator_new |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x723854` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x723858` | No | Yes | LimitRadianAngle |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x723878` | No | Yes | CTaskSimpleAchieveHeading |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881ee8` | — | — | INDIRECTION | No | Yes |
| `0x8f7740` | — | — | DATA | No | Yes |
| `0x938170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPresentIDToCop::CreateFirstSubTask | CTaskComplexPresentIDToCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPresentIDToCop`

```mermaid
classDiagram
    class CTaskComplexPresentIDToCop {
        CTaskComplex super_CTaskComplex
        CPed * m_pHassleCop
        CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual ~CTaskComplexPresentIDToCop()
        virtual CreateNextSubTask()
        CreateSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938108`
