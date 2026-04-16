# Function: `AddFiretruckOccupants`

> **Qualified Name:** `CCarAI::AddFiretruckOccupants`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aa444` |
| **Signature** | `void AddFiretruckOccupants(CVehicle * pVehicle)` |
| **Return Type** | `void` |
| **Namespace** | `CCarAI` |
| **Class** | `CCarAI` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x4aa444` .. `0x4aa56b` |

## Function Metadata

**Comment:**

carai.cpp:1722
DWARF DIE: 4d88a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4aa444
 * Qualified namespace: CCarAI
 * Class / struct (namespace): CCarAI
 * Signature: void AddFiretruckOccupants(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpDriver @ 0x3228a0 | CVehicle
 * CALLEE: SetupPassenger @ 0x32dc50 | CVehicle
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskComplexDriveFireTruck @ 0x326080 | CTaskComplexDriveFireTruck
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskComplexDriveFireTruck * | CTaskComplexDriveFireTruck
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carai.cpp:1722
   DWARF DIE: 4d88a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCarAI::AddFiretruckOccupants(CVehicle *pVehicle)

{
  CPed *pColleague;
  CPed *pColleague_00;
  CTaskSimpleCarDrive *pCVar1;
  CTaskComplexDriveFireTruck *pCVar2;
  CPedIntelligence *pCVar3;
  
                    /* Unresolved local var: CPed * pDriver@[???]
                       Unresolved local var: CPed * pPassenger@[???] */
  pColleague = CVehicle::SetUpDriver(pVehicle,-1,false,false);
  pColleague_00 = CVehicle::SetupPassenger(pVehicle,0,-1,false,false);
  pCVar3 = pColleague->m_pPedIntelligence;
  pCVar1 = CTask::operator_new(0x78);
  CTaskSimpleCarDrive::CTaskSimpleCarDrive
            (pCVar1,pVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar1,4,false);
  pCVar3 = pColleague->m_pPedIntelligence;
  pCVar2 = CTask::operator_new(0x38);
  CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck(pCVar2,pVehicle,pColleague_00,true);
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
  pCVar2 = CTask::operator_new(0x38);
  CTaskComplexDriveFireTruck::CTaskComplexDriveFireTruck(pCVar2,pVehicle,pColleague,false);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
  CTaskManager::SetTask(&pCVar3->m_taskManager,(CTask *)pCVar2,3,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4aa468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 1 | `0x4aa484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 2 | `0x4aa488` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x4aa488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4aa494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 5 | `0x4aa4a8` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 6 | `0x4aa4ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4aa4bc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), (c...` | Direct function call |
| 8 | `0x4aa4bc` | **CAST** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x4aa4c0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4aa4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4aa4c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 12 | `0x4aa4dc` | **CALL** | `` | `(ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 13 | `0x4aa4e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4aa4f0` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (c...` | Direct function call |
| 15 | `0x4aa4f0` | **CAST** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x4aa4f4` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4aa4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4aa4fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 19 | `0x4aa510` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (co...` | Direct function call |
| 20 | `0x4aa514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4aa524` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), (c...` | Direct function call |
| 22 | `0x4aa524` | **CAST** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x4aa528` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4aa528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4aa530` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 26 | `0x4aa544` | **CALL** | `` | `(ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 27 | `0x4aa548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4aa568` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (c...` | Direct function call |
| 29 | `0x4aa568` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x4aa568` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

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
| pColleague | (register, 0x4000, 8) | ? | — | 35 | 461 | 426 |
| pVehicle | (register, 0x4000, 8) | ? | — | 35 | 143 | 108 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 54 | 467 | 413 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 109 | 469 | 360 |
| pColleague_00 | (register, 0x4000, 8) | ? | — | 46 | 465 | 419 |
| pCVar3 | (register, 0x40b0, 8) | ? | — | 131 | 466 | 335 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 48 | 460 | 412 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 76 | 462 | 386 |
| pCVar3 | (register, 0x40b8, 8) | ? | — | 104 | 464 | 360 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 81 | 468 | 387 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 136 | 470 | 334 |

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
| block_0 | BlockNode | B0 | 0x4aa444 | — |
| stmt_0 | StmtNode | call | 0x4aa468 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xff... | — | — |
| stmt_2 | StmtNode | call | 0x4aa484 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | load | 0x4aa488 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4aa488 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_8 | StmtNode | call | 0x4aa494 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_10 | StmtNode | call | 0x4aa4a8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x4aa4ac | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x4aa4bc | 7 |
| expr_15 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), (cons... | — | — |
| stmt_16 | StmtNode | assignment | 0x4aa4bc | 8 |
| expr_17 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4aa4c0 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4aa4c0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_22 | StmtNode | call | 0x4aa4c8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4aa4dc | 12 |
| expr_25 | ExprNode | None (ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_26 | StmtNode | assignment | 0x4aa4e0 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4aa4f0 | 14 |
| expr_29 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), (cons... | — | — |
| stmt_30 | StmtNode | assignment | 0x4aa4f0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4aa4f4 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4aa4f4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4aa4fc | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4aa510 | 19 |
| expr_39 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const... | — | — |
| stmt_40 | StmtNode | assignment | 0x4aa514 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x4aa524 | 21 |
| expr_43 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x4aa524 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4aa528 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4aa528 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | call | 0x4aa530 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | call | 0x4aa544 | 26 |
| expr_53 | ExprNode | None (ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_54 | StmtNode | assignment | 0x4aa548 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x4aa568 | 28 |
| expr_57 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), (cons... | — | — |
| stmt_58 | StmtNode | return | 0x4aa568 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4aa568 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4aa468 | (register, 0x4000, 8) = (ram, 0x3228a0, 8)((register, 0x4000, 8), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x3228a0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), ... | inferred |
| 1 | 0x4aa484 | (register, 0x4000, 8) = (ram, 0x32dc50, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32dc50, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 2 | 0x4aa488 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x4aa488 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 4 | 0x4aa494 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 5 | 0x4aa4a8 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 6 | 0x4aa4ac | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4aa4bc | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000be, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000be, 8), ... | inferred |
| 8 | 0x4aa4bc | (unique, 0x100000be, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x4aa4c0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4aa4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 11 | 0x4aa4c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 12 | 0x4aa4dc | (ram, 0x326080, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 13 | 0x4aa4e0 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4aa4f0 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000c6, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000c6, 8), ... | inferred |
| 15 | 0x4aa4f0 | (unique, 0x100000c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x4aa4f4 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4aa4f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 18 | 0x4aa4fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 19 | 0x4aa510 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 20 | 0x4aa514 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x4aa524 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000ce, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000ce, 8), ... | inferred |
| 22 | 0x4aa524 | (unique, 0x100000ce, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x4aa528 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4aa528 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 25 | 0x4aa530 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 26 | 0x4aa544 | (ram, 0x326080, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326080, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 27 | 0x4aa548 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4aa568 | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x100000d6, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x100000d6, 8), ... | inferred |
| 29 | 0x4aa568 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x4aa568 | (unique, 0x100000d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x4aa444\n0x4aa568"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aa444 | 0x4aa568 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4aa444\n0x4aa56b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4aa444 | 0x4aa56b | 74 |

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
| call_arg | callee: (ram, 0x326080, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x326080, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddFiretruckOccupants["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller["AddFiretruckOccupants"]
    AddFiretruckOccupants_caller --> AddFiretruckOccupants
    SetUpDriver_callee["SetUpDriver"]
    AddFiretruckOccupants -->|"call"| SetUpDriver_callee
    SetupPassenger_callee["SetupPassenger"]
    AddFiretruckOccupants -->|"call"| SetupPassenger_callee
    operator_new_callee["operator_new"]
    AddFiretruckOccupants -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AddFiretruckOccupants -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    AddFiretruckOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddFiretruckOccupants -->|"call"| operator_new_callee
    CTaskComplexDriveFireTruck_callee["CTaskComplexDriveFireTruck"]
    AddFiretruckOccupants -->|"call"| CTaskComplexDriveFireTruck_callee
    SetTask_callee["SetTask"]
    AddFiretruckOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddFiretruckOccupants -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AddFiretruckOccupants -->|"call"| CTaskSimpleCarDrive_callee
    SetTask_callee["SetTask"]
    AddFiretruckOccupants -->|"call"| SetTask_callee
    operator_new_callee["operator_new"]
    AddFiretruckOccupants -->|"call"| operator_new_callee
    CTaskComplexDriveFireTruck_callee["CTaskComplexDriveFireTruck"]
    AddFiretruckOccupants -->|"call"| CTaskComplexDriveFireTruck_callee
    SetTask_callee["SetTask"]
    AddFiretruckOccupants -->|"call"| SetTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddFiretruckOccupants` | `CCarAI` | `0x32e330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpDriver` | `CVehicle` | `0x3228a0` | `0x4aa468` | No | Yes | SetUpDriver |
| `SetupPassenger` | `CVehicle` | `0x32dc50` | `0x4aa484` | No | Yes | SetupPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa494` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x4aa4a8` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa4bc` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa4c8` | No | Yes | operator_new |
| `CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x326080` | `0x4aa4dc` | No | Yes | CTaskComplexDriveFireTruck |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa4f0` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa4fc` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x4aa510` | No | Yes | CTaskSimpleCarDrive |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa524` | No | Yes | SetTask |
| `operator_new` | `CTask` | `0x32c460` | `0x4aa530` | No | Yes | operator_new |
| `CTaskComplexDriveFireTruck` | `CTaskComplexDriveFireTruck` | `0x326080` | `0x4aa544` | No | Yes | CTaskComplexDriveFireTruck |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x4aa568` | No | Yes | SetTask |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948248` | — | — | DATA | No | Yes |
| `0x32e33c` | CCarAI::AddFiretruckOccupants | CCarAI | COMPUTED_CALL | Yes | Yes |
| `0x871220` | — | — | INDIRECTION | No | Yes |
| `0x8b21f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CCarAI::AddFiretruckOccupants | CCarAI | WRITE | Yes | Yes |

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

