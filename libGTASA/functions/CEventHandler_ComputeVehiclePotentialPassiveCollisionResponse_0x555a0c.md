# Function: `ComputeVehiclePotentialPassiveCollisionResponse`

> **Qualified Name:** `CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555a0c` |
| **Signature** | `void ComputeVehiclePotentialPassiveCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x555a0c` .. `0x555acb` |

## Function Metadata

**Comment:**

EventHandler.cpp:4419
DWARF DIE: 7e903f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeVehiclePotentialPassiveCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x555a0c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeVehiclePotentialPassiveCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsPedGoingForCarDoor @ 0x322da0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundCar @ 0x32daa0 | CTaskComplexWalkRoundCar
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTaskComplexWalkRoundCar * | CTaskComplexWalkRoundCar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4419
   DWARF DIE: 7e903f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeVehiclePotentialPassiveCollisionResponse(CEventHandler *
   this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  int iMoveState;
  bool8 bVar1;
  bool bGoingForDoor;
  CPedGroup *pCVar2;
  CTaskComplexWalkRoundCar *this_00;
  CVehicle *pVehicle;
  
                    /* Unresolved local var: CEventPotentialWalkIntoVehicle *
                       pEventWalkIntoVehicle@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CVehicle * GetThreatVehicle(CEventPotentialWalkIntoVehicle *
                       this) */
  pVehicle = *(CVehicle **)&pEvent[1].m_iAccumulatedTime;
                    /* Begin: lexical_block_1
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTargetPos@[???]
                       Unresolved local var: bool bGoForDoor@[???] */
  if ((((pVehicle != (CVehicle *)0x0) && (pTaskActiveSimplest != (CTask *)0x0)) &&
      (((uint)*(undefined8 *)&this->m_pPed->m_nPedFlags >> 8 & 1) == 0)) &&
     ((bVar1 = CTask::IsGoToTask(pTaskActiveSimplest), bVar1 != '\0' &&
      (iMoveState = *(int *)&pEvent[2]._vptr_CEvent, iMoveState != 1)))) {
    pCVar2 = CPedGroups::GetPedsGroup(this->m_pPed);
    if (pCVar2 != (CPedGroup *)0x0) {
      iMoveState = 6;
    }
    bGoingForDoor = CPedIntelligence::IsPedGoingForCarDoor(this->m_pPed->m_pPedIntelligence);
    this_00 = CTask::operator_new(0x70);
    CTaskComplexWalkRoundCar::CTaskComplexWalkRoundCar
              (this_00,iMoveState,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),
               pVehicle,bGoingForDoor,0);
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555a24` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a7, 8)` | Load value from memory address |
| 1 | `0x555a24` | **PTRADD** | `(unique, 0x1000003f, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x555a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x555a24` | **CAST** | `(unique, 0x100000a7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x555a30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x555a30` | **CBRANCH** | `` | `(ram, 0x555ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x555a34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x555a34` | **CBRANCH** | `` | `(ram, 0x555ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x555a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 9 | `0x555a38` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x555a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x555a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 12 | `0x555a40` | **CAST** | `(unique, 0x100000af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x555a44` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x555a44` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x555a44` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x555a44` | **CBRANCH** | `` | `(ram, 0x555ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x555a44` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x555a4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 19 | `0x555a54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x555a54` | **CBRANCH** | `` | `(ram, 0x555ab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x555a58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 22 | `0x555a58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x555a58` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x555a58` | **CAST** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000005f, 8)` | Type cast without changing bit representation |
| 25 | `0x555a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 26 | `0x555a60` | **CBRANCH** | `` | `(ram, 0x555ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x555a64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 28 | `0x555a64` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x555a68` | **PTRADD** | `(unique, 0x1000006f, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x555a68` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x555a68` | **INT_ADD** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x555a68` | **CAST** | `(unique, 0x100000bf, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 33 | `0x555a68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c7, 8)` | Type cast without changing bit representation |
| 34 | `0x555a6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x555a70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 36 | `0x555a70` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x555a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x555a7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x555a7c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 40 | `0x555a7c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x555a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x555a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x555a88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322da0, 8), (register, 0x4040, 8)` | Direct function call |
| 44 | `0x555a94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 45 | `0x555ab0` | **CALL** | `` | `(ram, 0x32daa0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (uni...` | Direct function call |
| 46 | `0x555ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8)` | Store value to memory address |
| 47 | `0x555ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x555ab4` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x555ac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 385 | 393 | 8 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 383 | 386 | 3 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 38 | 389 | 351 |
| iMoveState | (unique, 0x3b200, 4) | ? | — | 127 | 186 | 59 |
| iMoveState | (unique, 0x3b200, 4) | ? | — | 105 | 186 | 81 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 64 | 186 | 122 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 61 | 3 |
| bGoingForDoor | (register, 0x4000, 1) | ? | — | 111 | 127 | 16 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 87 | 95 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 117 | 401 | 284 |
| pVehicle | (register, 0x40a0, 8) | ? | — | 33 | 127 | 94 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iMoveState | (unique, 0x3b200, 4) | 0x555a7c | CALL@0x555ab0 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x555a0c | — |
| block_1 | BlockNode | B1 | 0x555a34 | — |
| block_2 | BlockNode | B2 | 0x555a38 | — |
| block_3 | BlockNode | B3 | 0x555a48 | — |
| block_4 | BlockNode | B4 | 0x555a58 | — |
| block_5 | BlockNode | B5 | 0x555a64 | — |
| block_6 | BlockNode | B6 | 0x555a7c | — |
| block_7 | BlockNode | B7 | 0x555a7c | — |
| block_8 | BlockNode | B8 | 0x555ab8 | — |
| stmt_0 | StmtNode | load | 0x555a24 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000a7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x555a24 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x555a24 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x555a24 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a7, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x555a30 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x555a30 | 5 |
| expr_11 | ExprNode | None (ram, 0x555ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x555a34 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x555a34 | 7 |
| expr_15 | ExprNode | None (ram, 0x555ab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x555a38 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x555a38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x555a3c | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_22 | StmtNode | load | 0x555a40 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x555a40 | 12 |
| expr_25 | ExprNode | (unique, 0x100000af, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x555a44 | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x555a44 | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x555a44 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x555a44 | 16 |
| expr_33 | ExprNode | None (ram, 0x555ab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x555a44 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x555a4c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x555a54 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x555a54 | 20 |
| expr_41 | ExprNode | None (ram, 0x555ab8, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | load | 0x555a58 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x555a58 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x555a58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x555a58 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000005f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x555a5c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x555a60 | 26 |
| expr_53 | ExprNode | None (ram, 0x555ab8, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x555a64 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x555a64 | 28 |
| expr_57 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x555a68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x555a68 | 30 |
| expr_61 | ExprNode | (unique, 0x10000077, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x555a68 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x555a68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x10000077, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x555a68 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c7, 8) | — | — |
| stmt_68 | StmtNode | call | 0x555a6c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | load | 0x555a70 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x555a70 | 36 |
| expr_73 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x555a74 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x555a7c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x555a7c | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x555a7c | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | load | 0x555a80 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x555a80 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_86 | StmtNode | call | 0x555a88 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (ram, 0x322da0, 8), (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | call | 0x555a94 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_90 | StmtNode | call | 0x555ab0 | 45 |
| expr_91 | ExprNode | None (ram, 0x32daa0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (unique... | — | — |
| stmt_92 | StmtNode | store | 0x555ab4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x555ab4 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x555ab4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | return | 0x555ac8 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x555a24 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000a7, 8) | exact |
| 1 | 0x555a24 | (unique, 0x1000003f, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003f, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x555a24 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x8, 8) | inferred |
| 3 | 0x555a24 | (unique, 0x100000a7, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000a7, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x555a30 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x555a30 | if ((unique, 0x31600, 1)) goto (ram, 0x555ab8, 1) |  | (ram, 0x555ab8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x555a34 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x555a34 | if ((unique, 0x31600, 1)) goto (ram, 0x555ab8, 1) |  | (ram, 0x555ab8, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x555a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 9 | 0x555a38 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x555a3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 11 | 0x555a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 12 | 0x555a40 | (unique, 0x100000af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000af, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x555a44 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 14 | 0x555a44 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x555a44 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x555a44 | if ((unique, 0x30c00, 1)) goto (ram, 0x555ab8, 1) |  | (ram, 0x555ab8, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x555a44 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 18 | 0x555a4c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 19 | 0x555a54 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 20 | 0x555a54 | if ((unique, 0x31500, 1)) goto (ram, 0x555ab8, 1) |  | (ram, 0x555ab8, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x555a58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 22 | 0x555a58 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 23 | 0x555a58 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x555a58 | (unique, 0x100000b7, 8) = cast((unique, 0x1000005f, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000005f, 8) | inferred |
| 25 | 0x555a5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 26 | 0x555a60 | if ((register, 0x108, 1)) goto (ram, 0x555ab8, 1) |  | (ram, 0x555ab8, 1), (register, 0x108, 1) | inferred |
| 27 | 0x555a64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 28 | 0x555a64 | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x555a68 | (unique, 0x1000006f, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000006f, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x555a68 | (unique, 0x10000077, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x555a68 | (unique, 0x100000c7, 8) = (unique, 0x100000bf, 8) + (const, 0x4, 8) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x4, 8) | exact |
| 32 | 0x555a68 | (unique, 0x100000bf, 8) = cast((unique, 0x10000077, 8)) | (unique, 0x100000bf, 8) | (unique, 0x10000077, 8) | inferred |
| 33 | 0x555a68 | (unique, 0x23700, 8) = cast((unique, 0x100000c7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c7, 8) | inferred |
| 34 | 0x555a6c | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x555a70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 36 | 0x555a70 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x555a74 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x555a7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x555a7c | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 40 | 0x555a7c | (unique, 0x3b200, 4) = phi((unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | inferred |
| 41 | 0x555a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x555a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 43 | 0x555a88 | (register, 0x4000, 1) = (ram, 0x322da0, 8)((register, 0x4040, 8)) | (register, 0x4000, 1) | (ram, 0x322da0, 8), (register, 0x4040, 8) | inferred |
| 44 | 0x555a94 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 45 | 0x555ab0 | (ram, 0x32daa0, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4000, 1), (const, 0x0, 4)) |  | (ram, 0x32daa0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (u... | inferred |
| 46 | 0x555ab4 | *((unique, 0xc200, 8)) = (unique, 0x100000cf, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000cf, 8) | exact |
| 47 | 0x555ab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 48 | 0x555ab4 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x555ac8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x555a0c\n0x555a30"]
    BB1["Block 1\n0x555a34\n0x555a34"]
    BB2["Block 2\n0x555a38\n0x555a44"]
    BB3["Block 3\n0x555a48\n0x555a54"]
    BB4["Block 4\n0x555a58\n0x555a60"]
    BB5["Block 5\n0x555a64\n0x555a7c"]
    BB6["Block 6\n0x555a7c\n0x555a7c"]
    BB7["Block 7\n0x555a7c\n0x555ab4"]
    BB8["Block 8\n0x555ab8\n0x555ac8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555a0c | 0x555a30 | 0 | 2 |
| 1 | 0x555a34 | 0x555a34 | 1 | 2 |
| 2 | 0x555a38 | 0x555a44 | 1 | 2 |
| 3 | 0x555a48 | 0x555a54 | 1 | 2 |
| 4 | 0x555a58 | 0x555a60 | 1 | 2 |
| 5 | 0x555a64 | 0x555a7c | 1 | 2 |
| 6 | 0x555a7c | 0x555a7c | 1 | 1 |
| 7 | 0x555a7c | 0x555ab4 | 2 | 1 |
| 8 | 0x555ab8 | 0x555ac8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x555a0c\n0x555a33"]
    BB1["Block 1\n0x555a34\n0x555a37"]
    BB2["Block 2\n0x555a38\n0x555a47"]
    BB3["Block 3\n0x555a48\n0x555a57"]
    BB4["Block 4\n0x555a58\n0x555a63"]
    BB5["Block 5\n0x555a64\n0x555ab7"]
    BB6["Block 6\n0x555ab8\n0x555acb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x555a0c | 0x555a33 | 10 |
| 1 | 0x555a34 | 0x555a37 | 1 |
| 2 | 0x555a38 | 0x555a47 | 4 |
| 3 | 0x555a48 | 0x555a57 | 4 |
| 4 | 0x555a58 | 0x555a63 | 3 |
| 5 | 0x555a64 | 0x555ab7 | 21 |
| 6 | 0x555ab8 | 0x555acb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x322da0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32daa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeVehiclePotentialPassiveCollisionResponse["ComputeVehiclePotentialPassiveCollisionResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeVehiclePotentialPassiveCollisionResponse
    IsGoToTask_callee["IsGoToTask"]
    ComputeVehiclePotentialPassiveCollisionResponse -->|"call"| IsGoToTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ComputeVehiclePotentialPassiveCollisionResponse -->|"call"| GetPedsGroup_callee
    IsPedGoingForCarDoor_callee["IsPedGoingForCarDoor"]
    ComputeVehiclePotentialPassiveCollisionResponse -->|"call"| IsPedGoingForCarDoor_callee
    operator_new_callee["operator_new"]
    ComputeVehiclePotentialPassiveCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundCar_callee["CTaskComplexWalkRoundCar"]
    ComputeVehiclePotentialPassiveCollisionResponse -->|"call"| CTaskComplexWalkRoundCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x555a4c` | No | Yes | IsGoToTask |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x555a6c` | No | Yes | GetPedsGroup |
| `IsPedGoingForCarDoor` | `CPedIntelligence` | `0x322da0` | `0x555a88` | No | Yes | IsPedGoingForCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x555a94` | No | Yes | operator_new |
| `CTaskComplexWalkRoundCar` | `CTaskComplexWalkRoundCar` | `0x32daa0` | `0x555ab0` | No | Yes | CTaskComplexWalkRoundCar |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751f0` | — | — | INDIRECTION | No | Yes |
| `0x8c26f0` | — | — | DATA | No | Yes |
| `0x5514e0` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputeVehiclePotentialPassiveCollisionResponse | CEventHandler | WRITE | Yes | Yes |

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

