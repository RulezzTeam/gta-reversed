# Function: `ComputeDangerResponse`

> **Qualified Name:** `CEventHandler::ComputeDangerResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x559b14` |
| **Signature** | `void ComputeDangerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x559b14` .. `0x559bff` |

## Function Metadata

**Comment:**

EventHandler.cpp:6791
DWARF DIE: 7ee21d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDangerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x559b14
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeDangerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6791
   DWARF DIE: 7ee21d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDangerResponse(CEventHandler * this, CEvent * pEvent, CTask
   * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeDangerResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  bool bVar1;
  CTaskComplexSmartFleeEntity *this_00;
  CPed *pPed;
  CEntity *pFleeEntity;
  
                    /* Unresolved local var: CEventDanger * pEventDanger@[???]
                       Unresolved local var: CEntity * pDangerousEntity@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CEntity * GetDangerousEntity(CEventDanger * this) */
  pFleeEntity = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
  if (pFleeEntity == (CEntity *)0x0) {
    return;
  }
  if (*(short *)&pEvent->field_0xe == 0x2d6) {
    pPed = this->m_pPed;
    if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      bVar1 = CVehicle::IsDriver(pPed->m_pMyVehicle,pPed);
      if (bVar1) {
        this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
        CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                  ((CTaskComplexCarDriveMission *)this_00,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,
                   1,2,40.0);
        (this_00->super_CTaskComplex).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskComplexCarDriveMission_0092eb68;
      }
      else {
        this_00 = (CTaskComplexSmartFleeEntity *)0x0;
      }
      goto LAB_00559b98;
    }
  }
  else if (*(short *)&pEvent->field_0xe != 0x38f) {
    return;
  }
  this_00 = CTask::operator_new(0x50);
  CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
            (this_00,pFleeEntity,true,100000.0,1000000,1000,1.0);
LAB_00559b98:
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559b24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 1 | `0x559b24` | **PTRADD** | `(unique, 0x10000048, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x559b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x559b24` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x559b2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x559b2c` | **CBRANCH** | `` | `(ram, 0x559b9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x559b30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 7 | `0x559b30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x559b30` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x559b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x2d6, 2)` | Integer equality comparison (==) |
| 10 | `0x559b38` | **CBRANCH** | `` | `(ram, 0x559b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x559b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 12 | `0x559b40` | **CBRANCH** | `` | `(ram, 0x559b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x559b48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000060, 8)` | Load value from memory address |
| 14 | `0x559b48` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x559b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x559b4c` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x559b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000068, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x559b50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 19 | `0x559b50` | **CBRANCH** | `` | `(ram, 0x559bac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x559b50` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 21 | `0x559b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 22 | `0x559b94` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 23 | `0x559b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 24 | `0x559b98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x559b98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x559b98` | **CAST** | `(unique, 0x100000d9, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 27 | `0x559ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x559ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x559ba8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x559bac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x559bac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x559bb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 33 | `0x559bb4` | **CBRANCH** | `` | `(ram, 0x559bf8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x559bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 35 | `0x559bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 36 | `0x559bc0` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x559bd0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x559bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x559be0` | **CALL** | `` | `(ram, 0x32e8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 40 | `0x559be0` | **CAST** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 41 | `0x559bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 42 | `0x559bf0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0x92eb68, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x559bf0` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x559bf0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x559bf0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x559bf0` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0x10000040, 8)` | Type cast without changing bit representation |
| 47 | `0x559bf4` | **BRANCH** | `` | `(ram, 0x559b98, 1)` | Unconditional jump to target address |
| 48 | `0x559bf8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x559bfc` | **BRANCH** | `` | `(ram, 0x559b98, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 121 | 126 | 5 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 476 | 478 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 357 | 285 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 495 | 366 |
| this_00 | (register, 0x40a8, 8) | ? | — | 357 | 497 | 140 |
| this_00 | (register, 0x40a8, 8) | ? | — | 160 | 357 | 197 |
| this | (register, 0x4000, 8) | ? | — | 479 | 484 | 5 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pPed | (register, 0x4008, 8) | ? | — | 109 | 483 | 374 |
| pFleeEntity | (register, 0x40a0, 8) | ? | — | 23 | 105 | 82 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x559b98 | CAST@0x559b98 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 25

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x559b14 | — |
| block_1 | BlockNode | B1 | 0x559b9c | — |
| block_2 | BlockNode | B2 | 0x559b30 | — |
| block_3 | BlockNode | B3 | 0x559b48 | — |
| block_4 | BlockNode | B4 | 0x559bac | — |
| block_5 | BlockNode | B5 | 0x559bf8 | — |
| block_6 | BlockNode | B6 | 0x559bb8 | — |
| block_7 | BlockNode | B7 | 0x559b3c | — |
| block_8 | BlockNode | B8 | 0x559b9c | — |
| block_9 | BlockNode | B9 | 0x559b54 | — |
| block_10 | BlockNode | B10 | 0x559b98 | — |
| stmt_0 | StmtNode | load | 0x559b24 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x559b24 | 1 |
| expr_3 | ExprNode | (unique, 0x10000048, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x559b24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x559b24 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x559b2c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x559b2c | 5 |
| expr_11 | ExprNode | None (ram, 0x559b9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x559b30 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x559b30 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x559b30 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x559b34 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x2d6, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x559b38 | 10 |
| expr_21 | ExprNode | None (ram, 0x559b48, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x559b3c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x559b40 | 12 |
| expr_25 | ExprNode | None (ram, 0x559b54, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x559b48 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000060, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x559b48 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x559b4c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x559b4c | 16 |
| expr_33 | ExprNode | (unique, 0x10000068, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x559b4c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000068, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x559b50 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x559b50 | 19 |
| expr_39 | ExprNode | None (ram, 0x559bac, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x559b50 | 20 |
| expr_41 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | call | 0x559b58 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_44 | StmtNode | call | 0x559b94 | 22 |
| expr_45 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_46 | StmtNode | store | 0x559b98 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x559b98 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_50 | StmtNode | assignment | 0x559b98 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x559b98 | 26 |
| expr_53 | ExprNode | (unique, 0x100000d9, 8) (register, 0x40a8, 8) | — | — |
| stmt_54 | StmtNode | return | 0x559ba8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | return | 0x559ba8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | return | 0x559ba8 | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x559bac | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x559bac | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_64 | StmtNode | call | 0x559bb0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_66 | StmtNode | branch | 0x559bb4 | 33 |
| expr_67 | ExprNode | None (ram, 0x559bf8, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | call | 0x559bbc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_70 | StmtNode | load | 0x559bc0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x559bc0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x559bd0 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x559bd0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_78 | StmtNode | call | 0x559be0 | 39 |
| expr_79 | ExprNode | None (ram, 0x32e8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_80 | StmtNode | assignment | 0x559be0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | store | 0x559bf0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x559bf0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0x92eb68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x559bf0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x559bf0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000090, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x559bf0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x559bf0 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (unique, 0x10000040, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x559bf4 | 47 |
| expr_95 | ExprNode | None (ram, 0x559b98, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x559bf8 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x559bfc | 49 |
| expr_99 | ExprNode | None (ram, 0x559b98, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x559b24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 1 | 0x559b24 | (unique, 0x10000048, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000048, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x559b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 3 | 0x559b24 | (unique, 0x100000b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000b9, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x559b2c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x559b2c | if ((unique, 0x31600, 1)) goto (ram, 0x559b9c, 1) |  | (ram, 0x559b9c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x559b30 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 7 | 0x559b30 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x559b30 | (unique, 0x100000c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000c1, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x559b34 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x2d6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x2d6, 2) | inferred |
| 10 | 0x559b38 | if ((register, 0x108, 1)) goto (ram, 0x559b48, 1) |  | (ram, 0x559b48, 1), (register, 0x108, 1) | inferred |
| 11 | 0x559b3c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 12 | 0x559b40 | if ((register, 0x108, 1)) goto (ram, 0x559b54, 1) |  | (ram, 0x559b54, 1), (register, 0x108, 1) | inferred |
| 13 | 0x559b48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000060, 8) | exact |
| 14 | 0x559b48 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x559b4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x559b4c | (unique, 0x10000068, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000068, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 17 | 0x559b4c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000068, 8), (const, 0x1, 8) | inferred |
| 18 | 0x559b50 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 19 | 0x559b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x559bac, 1) |  | (ram, 0x559bac, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x559b50 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 21 | 0x559b58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 22 | 0x559b94 | (ram, 0x330600, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0x47c35000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 23 | 0x559b98 | *((unique, 0xc200, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d9, 8) | exact |
| 24 | 0x559b98 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x559b98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 26 | 0x559b98 | (unique, 0x100000d9, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000d9, 8) | (register, 0x40a8, 8) | inferred |
| 27 | 0x559ba8 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x559ba8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x559ba8 | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x559bac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x559bac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 32 | 0x559bb0 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 33 | 0x559bb4 | if ((register, 0x4000, 1)) goto (ram, 0x559bf8, 1) |  | (ram, 0x559bf8, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x559bbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 35 | 0x559bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 36 | 0x559bc0 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x559bd0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x559bd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 39 | 0x559be0 | (ram, 0x32e8d0, 8)((unique, 0x100000c9, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (unique, 0x100000c9, 8), (register, 0x4008, 8),... | inferred |
| 40 | 0x559be0 | (unique, 0x100000c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8) | inferred |
| 41 | 0x559bf0 | *((unique, 0x100000b0, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000d1, 8) | exact |
| 42 | 0x559bf0 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb68, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0x92eb68, 8) | inferred |
| 43 | 0x559bf0 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x559bf0 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000090, 8), (const, 0x0, 8) | inferred |
| 45 | 0x559bf0 | (unique, 0x100000b0, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x559bf0 | (unique, 0x100000d1, 8) = cast((unique, 0x10000040, 8)) | (unique, 0x100000d1, 8) | (unique, 0x10000040, 8) | inferred |
| 47 | 0x559bf4 | branch((ram, 0x559b98, 1)) |  | (ram, 0x559b98, 1) | inferred |
| 48 | 0x559bf8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x559bfc | branch((ram, 0x559b98, 1)) |  | (ram, 0x559b98, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x559b14\n0x559b2c"]
    BB1["Block 1\n0x559b9c\n0x559ba8"]
    BB2["Block 2\n0x559b30\n0x559b38"]
    BB3["Block 3\n0x559b48\n0x559b50"]
    BB4["Block 4\n0x559bac\n0x559bb4"]
    BB5["Block 5\n0x559bf8\n0x559bfc"]
    BB6["Block 6\n0x559bb8\n0x559bf4"]
    BB7["Block 7\n0x559b3c\n0x559b40"]
    BB8["Block 8\n0x559b9c\n0x559ba8"]
    BB9["Block 9\n0x559b54\n0x559b94"]
    BB10["Block 10\n0x559b98\n0x559ba8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x559b14 | 0x559b2c | 0 | 2 |
| 1 | 0x559b9c | 0x559ba8 | 1 | 0 |
| 2 | 0x559b30 | 0x559b38 | 1 | 2 |
| 3 | 0x559b48 | 0x559b50 | 1 | 2 |
| 4 | 0x559bac | 0x559bb4 | 1 | 2 |
| 5 | 0x559bf8 | 0x559bfc | 1 | 1 |
| 6 | 0x559bb8 | 0x559bf4 | 1 | 1 |
| 7 | 0x559b3c | 0x559b40 | 1 | 2 |
| 8 | 0x559b9c | 0x559ba8 | 1 | 0 |
| 9 | 0x559b54 | 0x559b94 | 2 | 1 |
| 10 | 0x559b98 | 0x559ba8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x559b14\n0x559b2f"]
    BB1["Block 1\n0x559b30\n0x559b3b"]
    BB2["Block 2\n0x559b3c\n0x559b43"]
    BB3["Block 3\n0x559b44\n0x559b47"]
    BB4["Block 4\n0x559b48\n0x559b53"]
    BB5["Block 5\n0x559b54\n0x559b97"]
    BB6["Block 6\n0x559b98\n0x559b9b"]
    BB7["Block 7\n0x559b9c\n0x559bab"]
    BB8["Block 8\n0x559bac\n0x559bb7"]
    BB9["Block 9\n0x559bb8\n0x559bf7"]
    BB10["Block 10\n0x559bf8\n0x559bff"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB6
    BB10 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x559b14 | 0x559b2f | 7 |
| 1 | 0x559b30 | 0x559b3b | 3 |
| 2 | 0x559b3c | 0x559b43 | 2 |
| 3 | 0x559b44 | 0x559b47 | 1 |
| 4 | 0x559b48 | 0x559b53 | 3 |
| 5 | 0x559b54 | 0x559b97 | 17 |
| 6 | 0x559b98 | 0x559b9b | 1 |
| 7 | 0x559b9c | 0x559bab | 4 |
| 8 | 0x559bac | 0x559bb7 | 3 |
| 9 | 0x559bb8 | 0x559bf7 | 16 |
| 10 | 0x559bf8 | 0x559bff | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 0 | 8 |
| 2 | 9 |
| 2 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDangerResponse["ComputeDangerResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeDangerResponse
    operator_new_callee["operator_new"]
    ComputeDangerResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeDangerResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    IsDriver_callee["IsDriver"]
    ComputeDangerResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputeDangerResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeDangerResponse -->|"call"| CTaskComplexCarDriveMission_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x559b58` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x559b94` | No | Yes | CTaskComplexSmartFleeEntity |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x559bb0` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x559bbc` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x559be0` | No | Yes | CTaskComplexCarDriveMission |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875370` | — | — | INDIRECTION | No | Yes |
| `0x8c2d68` | — | — | DATA | No | Yes |
| `0x551758` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeDangerResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

