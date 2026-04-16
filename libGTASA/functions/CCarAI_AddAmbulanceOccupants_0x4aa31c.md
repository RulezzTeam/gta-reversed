# Function: `AddAmbulanceOccupants`

> **Qualified Name:** `CCarAI::AddAmbulanceOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa31c` |
| **Signature** | `void AddAmbulanceOccupants(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x4aa31c` .. `0x4aa443` |

## Function Metadata

**Comment:**

carai.cpp:1712
DWARF DIE: 4d8718
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aa31c
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void AddAmbulanceOccupants(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpDriver @ 0x3228a0 | CVehicle
 * CALLEE: SetupPassenger @ 0x32dc50 | CVehicle
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskComplexMedicTreatInjuredPed @ 0x32f360 | CTaskComplexMedicTreatInjuredPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPed * | CPed
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1712
   DWARF DIE: 4d8718
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::AddAmbulanceOccupants(CVehicle *pVehicle)

{
  CPed *pColleague;
  CPed *pColleague_00;
  CTaskSimpleCarDrive *pCVar1;
  CTaskComplexMedicTreatInjuredPed *pCVar2;
  CPedIntelligence *pCVar3;
  
                    /* Unresolved local var: CPed * pDriver@[???]
                       Unresolved local var: CPed * pPassenger@[???] */
  pColleague = CVehicle::SetUpDriver(pVehicle,-1,false,false);
  pColleague_00 = CVehicle::SetupPassenger(pVehicle,1,-1,false,false);
  pCVar3 = pColleague->m_pPedIntelligence;
  pCVar1 = CTask::operator_new(0x78);
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (pCVar1,pVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar1,4,false);
  pCVar3 = pColleague->m_pPedIntelligence;
  pCVar2 = CTask::operator_new(0x48);
  CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed
            (pCVar2,pVehicle,pColleague_00,true);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar2,3,false);
  pCVar3 = pColleague_00->m_pPedIntelligence;
  pCVar1 = CTask::operator_new(0x78);
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (pCVar1,pVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar1,4,false);
  pCVar3 = pColleague_00->m_pPedIntelligence;
  pCVar2 = CTask::operator_new(0x48);
  CTaskComplexMedicTreatInjuredPed::CTaskComplexMedicTreatInjuredPed
            (pCVar2,pVehicle,pColleague,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar2,3,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 1 | `0x4aa35c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 2 | `0x4aa360` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4aa360` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4aa36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 5 | `0x4aa380` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 6 | `0x4aa384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4aa394` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), (c...` | Direct function call |
| 8 | `0x4aa394` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x4aa398` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4aa398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4aa3a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 12 | `0x4aa3b4` | **CALL** | `` | `(ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 13 | `0x4aa3b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4aa3c8` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (c...` | Direct function call |
| 15 | `0x4aa3c8` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x4aa3cc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4aa3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4aa3d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 19 | `0x4aa3e8` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 20 | `0x4aa3ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4aa3fc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), (c...` | Direct function call |
| 22 | `0x4aa3fc` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x4aa400` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4aa400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4aa408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 26 | `0x4aa41c` | **CALL** | `` | `(ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 27 | `0x4aa420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4aa440` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (c...` | Direct function call |
| 29 | `0x4aa440` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x4aa440` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVehicle | (register, 0x4000, 8) | ? | — | 35 | 138 | 103 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 53 | 461 | 408 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 106 | 463 | 357 |
| pColleague_00 | (register, 0x4000, 8) | ? | — | 45 | 459 | 414 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 128 | 460 | 332 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 47 | 454 | 407 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 75 | 456 | 381 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 101 | 458 | 357 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 78 | 462 | 384 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 131 | 464 | 333 |
| pColleague | (register, 0x4000, 8) | ? | — | 35 | 455 | 420 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 34

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4aa31c | — |
| stmt_0 | StmtNode | call | 0x4aa340 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_2 | StmtNode | call | 0x4aa35c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1,... | — | — |
| stmt_4 | StmtNode | load | 0x4aa360 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aa360 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4aa36c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4aa380 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x4aa384 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4aa394 | 7 |
| expr_15 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x4aa394 | 8 |
| expr_17 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4aa398 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aa398 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4aa3a0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4aa3b4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_26 | StmtNode | assignment | 0x4aa3b8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4aa3c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4aa3c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4aa3cc | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aa3cc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4aa3d4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4aa3e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x4aa3ec | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4aa3fc | 21 |
| expr_43 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x4aa3fc | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4aa400 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aa400 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4aa408 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4aa41c | 26 |
| expr_53 | ExprNode | None (ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_54 | StmtNode | assignment | 0x4aa420 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4aa440 | 28 |
| expr_57 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (cons... | — | — |
| stmt_58 | StmtNode | return | 0x4aa440 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aa440 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aa340 | (register, 0x4000, 8) = (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 1 | 0x4aa35c | (register, 0x4000, 8) = (ram, 0x32dc50, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 2 | 0x4aa360 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4aa360 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 4 | 0x4aa36c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 5 | 0x4aa380 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 6 | 0x4aa384 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4aa394 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000be, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), ... | inferred |
| 8 | 0x4aa394 | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x4aa398 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4aa398 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 11 | 0x4aa3a0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 12 | 0x4aa3b4 | (ram, 0x32f360, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 13 | 0x4aa3b8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4aa3c8 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000c6, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), ... | inferred |
| 15 | 0x4aa3c8 | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x4aa3cc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4aa3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 18 | 0x4aa3d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 19 | 0x4aa3e8 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 20 | 0x4aa3ec | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4aa3fc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000ce, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), ... | inferred |
| 22 | 0x4aa3fc | (unique, 0x100000ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x4aa400 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4aa400 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 25 | 0x4aa408 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 26 | 0x4aa41c | (ram, 0x32f360, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x32f360, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 27 | 0x4aa420 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4aa440 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000d6, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), ... | inferred |
| 29 | 0x4aa440 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x4aa440 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa31c\n0x4aa440"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa31c | 0x4aa440 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa31c\n0x4aa443"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aa31c | 0x4aa443 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3228a0, 8) |
| call_arg | callee: (ram, 0x32dc50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f360, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f360, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAmbulanceOccupants["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller["AddAmbulanceOccupants"]
    AddAmbulanceOccupants_caller --> AddAmbulanceOccupants
    SetUpDriver_callee["SetUpDriver"]
    AddAmbulanceOccupants -->|"call"| SetUpDriver_callee
    SetupPassenger_callee["SetupPassenger"]
    AddAmbulanceOccupants -->|"call"| SetupPassenger_callee
    operator_new_callee["operator_new"]
    AddAmbulanceOccupants -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AddAmbulanceOccupants -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    AddAmbulanceOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddAmbulanceOccupants -->|"call"| operator_new_callee
    CTaskComplexMedicTreatInjuredPed_callee["CTaskComplexMedicTreatInjuredPed"]
    AddAmbulanceOccupants -->|"call"| CTaskComplexMedicTreatInjuredPed_callee
    SetTask_callee["SetTask"]
    AddAmbulanceOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddAmbulanceOccupants -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AddAmbulanceOccupants -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    AddAmbulanceOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddAmbulanceOccupants -->|"call"| operator_new_callee
    CTaskComplexMedicTreatInjuredPed_callee["CTaskComplexMedicTreatInjuredPed"]
    AddAmbulanceOccupants -->|"call"| CTaskComplexMedicTreatInjuredPed_callee
    SetTask_callee["SetTask"]
    AddAmbulanceOccupants -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAmbulanceOccupants` | `CCarAI` | `0x320260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa340` | No | Yes | SetUpDriver |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa35c` | No | Yes | SetupPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa36c` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x4aa380` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa394` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa3a0` | No | Yes | operator_new |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x32f360` | `0x4aa3b4` | No | Yes | CTaskComplexMedicTreatInjuredPed |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa3c8` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa3d4` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x4aa3e8` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa3fc` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa408` | No | Yes | operator_new |
| `CTaskComplexMedicTreatInjuredPed` | `CTaskComplexMedicTreatInjuredPed` | `0x32f360` | `0x4aa41c` | No | Yes | CTaskComplexMedicTreatInjuredPed |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa440` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9411e0` | — | — | DATA | No | Yes |
| `0x32026c` | CCarAI::AddAmbulanceOccupants | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871218` | — | — | INDIRECTION | No | Yes |
| `0x8b21d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarAI::AddAmbulanceOccupants | CCarAI | WRITE | Yes | Yes |

## Class Context: `CCarAI`

```mermaid
classDiagram
    class CCarAI {
        undefined ?
        FindPoliceCarSpeedForWantedLevel()
        GetCarToParkAtCoors()
        GetCarToGoToCoors()
        TellOccupantsToLeaveCar()
        AddAmbulanceOccupants()
    }
    note "No inheritance relations found"
```

