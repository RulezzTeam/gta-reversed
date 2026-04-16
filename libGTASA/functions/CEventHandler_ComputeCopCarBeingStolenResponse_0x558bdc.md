# Function: `ComputeCopCarBeingStolenResponse`

> **Qualified Name:** `CEventHandler::ComputeCopCarBeingStolenResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558bdc` |
| **Signature** | `void ComputeCopCarBeingStolenResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x558bdc` .. `0x558c83` |

## Function Metadata

**Comment:**

EventHandler.cpp:6251
DWARF DIE: 7ed052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeCopCarBeingStolenResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x558bdc
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeCopCarBeingStolenResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetWantedLevelNoDrop @ 0x319c50 | CWanted
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6251
   DWARF DIE: 7ed052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeCopCarBeingStolenResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeCopCarBeingStolenResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  bool bVar1;
  CTaskComplexLeaveCar *this_00;
  CWanted *this_01;
  CPed *this_02;
  CVehicle *pTargetVehicle;
  
                    /* Unresolved local var: CEventCopCarBeingStolen * pEventSteal@[???]
                       Unresolved local var: CPed * pCriminal@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
                    /* Begin: inline CPed * GetCriminal(CEventCopCarBeingStolen * this) */
  this_02 = (CPed *)pEvent[1]._vptr_CEvent;
                    /* Begin: inline CVehicle * GetTargetVehicle(CEventCopCarBeingStolen * this) */
  if ((((this_02 != (CPed *)0x0) &&
       (pTargetVehicle = *(CVehicle **)&pEvent[1].m_iAccumulatedTime,
       pTargetVehicle != (CVehicle *)0x0)) && (this->m_pPed->m_pMyVehicle == pTargetVehicle)) &&
     (((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pTargetVehicle,0,0,true,false);
    this->m_pTaskEventResponse = (CTask *)this_00;
    bVar1 = CPed::IsPlayer(this_02);
    if (bVar1) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
      if (this_02->m_pPlayerData == (CPlayerPedData *)0x0) {
        this_01 = (CWanted *)0x0;
      }
      else {
        this_01 = this_02->m_pPlayerData->m_Wanted;
      }
      CWanted::SetWantedLevelNoDrop(this_01,1);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558bec` | **LOAD** | `(unique, 0x1000009a, 8)` | `(const, 0x1b1, 4), (unique, 0x10000042, 8)` | Load value from memory address |
| 1 | `0x558bec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x558bec` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x558bec` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 4 | `0x558bf4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x558bf4` | **CBRANCH** | `` | `(ram, 0x558c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x558bf8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 7 | `0x558bf8` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x558bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x558bf8` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 10 | `0x558bfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x558bfc` | **CBRANCH** | `` | `(ram, 0x558c5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x558c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 13 | `0x558c00` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x558c04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x558c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x558c08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 17 | `0x558c0c` | **CBRANCH** | `` | `(ram, 0x558c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x558c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x558c10` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x558c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x558c14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x558c14` | **CBRANCH** | `` | `(ram, 0x558c5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x558c14` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x558c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 25 | `0x558c38` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (co...` | Direct function call |
| 26 | `0x558c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8)` | Store value to memory address |
| 27 | `0x558c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x558c40` | **CAST** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x558c44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4098, 8)` | Direct function call |
| 30 | `0x558c48` | **CBRANCH** | `` | `(ram, 0x558c5c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x558c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x558c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x558c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x558c50` | **CBRANCH** | `` | `(ram, 0x558c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x558c54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 36 | `0x558c54` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x558c58` | **BRANCH** | `` | `(ram, 0x558c70, 1)` | Unconditional jump to target address |
| 38 | `0x558c68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x558c6c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x558c70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x558c80` | **CALL** | `` | `(ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 42 | `0x558c80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 75 | 80 | 5 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 297 | 298 | 1 |
| pEvent | (register, 0x4008, 8) | ? | — | 293 | 295 | 2 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| this_02 | (register, 0x4098, 8) | ? | — | 28 | 305 | 277 |
| pTargetVehicle | (register, 0x40a8, 8) | ? | — | 31 | 70 | 39 |
| this_00 | (register, 0x4000, 8) | ? | — | 59 | 307 | 248 |
| this_01 | (register, 0x4000, 8) | ? | — | 108 | 206 | 98 |
| this_01 | (register, 0x4000, 8) | ? | — | 86 | 206 | 120 |
| this_01 | (register, 0x4000, 8) | ? | — | 110 | 206 | 96 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | 0x558c70 | CALL@0x558c80 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 23

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x558bdc | — |
| block_1 | BlockNode | B1 | 0x558bf8 | — |
| block_2 | BlockNode | B2 | 0x558c00 | — |
| block_3 | BlockNode | B3 | 0x558c10 | — |
| block_4 | BlockNode | B4 | 0x558c18 | — |
| block_5 | BlockNode | B5 | 0x558c5c | — |
| block_6 | BlockNode | B6 | 0x558c4c | — |
| block_7 | BlockNode | B7 | 0x558c6c | — |
| block_8 | BlockNode | B8 | 0x558c54 | — |
| block_9 | BlockNode | B9 | 0x558c70 | — |
| stmt_0 | StmtNode | load | 0x558bec | 0 |
| expr_1 | ExprNode | (unique, 0x1000009a, 8) (const, 0x1b1, 4), (unique, 0x10000042, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x558bec | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x558bec | 2 |
| expr_5 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x558bec | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x558bf4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x558bf4 | 5 |
| expr_11 | ExprNode | None (ram, 0x558c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x558bf8 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x558bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x558bf8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x558bf8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x558bfc | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x558bfc | 11 |
| expr_23 | ExprNode | None (ram, 0x558c5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x558c00 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x558c00 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x558c04 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x558c04 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x558c08 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x558c0c | 17 |
| expr_35 | ExprNode | None (ram, 0x558c5c, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x558c10 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x558c10 | 19 |
| expr_39 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x558c10 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x558c14 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x558c14 | 22 |
| expr_45 | ExprNode | None (ram, 0x558c5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x558c14 | 23 |
| expr_47 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x558c1c | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | call | 0x558c38 | 25 |
| expr_51 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (const... | — | — |
| stmt_52 | StmtNode | store | 0x558c40 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x558c40 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x558c40 | 28 |
| expr_57 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | call | 0x558c44 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x558c48 | 30 |
| expr_61 | ExprNode | None (ram, 0x558c5c, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x558c4c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x558c4c | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x540, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x558c50 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x558c50 | 34 |
| expr_69 | ExprNode | None (ram, 0x558c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x558c54 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x558c54 | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x558c58 | 37 |
| expr_75 | ExprNode | None (ram, 0x558c70, 1) | — | — |
| stmt_76 | StmtNode | return | 0x558c68 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x558c6c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x558c70 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | call | 0x558c80 | 41 |
| expr_83 | ExprNode | None (ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | return | 0x558c80 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558bec | (unique, 0x1000009a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 8) | (const, 0x1b1, 4), (unique, 0x10000042, 8) | exact |
| 1 | 0x558bec | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x558bec | (unique, 0x10000042, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 3 | 0x558bec | (register, 0x4098, 8) = cast((unique, 0x1000009a, 8)) | (register, 0x4098, 8) | (unique, 0x1000009a, 8) | inferred |
| 4 | 0x558bf4 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x558bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x558c5c, 1) |  | (ram, 0x558c5c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x558bf8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 7 | 0x558bf8 | (unique, 0x1000004a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x558bf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x558bf8 | (unique, 0x100000a2, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc200, 8) | inferred |
| 10 | 0x558bfc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x558bfc | if ((unique, 0x31600, 1)) goto (ram, 0x558c5c, 1) |  | (ram, 0x558c5c, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x558c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 13 | 0x558c00 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x558c04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x558c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 16 | 0x558c08 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x558c0c | if ((register, 0x108, 1)) goto (ram, 0x558c5c, 1) |  | (ram, 0x558c5c, 1), (register, 0x108, 1) | inferred |
| 18 | 0x558c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x558c10 | (unique, 0x10000082, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 20 | 0x558c10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x1, 8) | inferred |
| 21 | 0x558c14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 22 | 0x558c14 | if ((unique, 0x30c00, 1)) goto (ram, 0x558c5c, 1) |  | (ram, 0x558c5c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x558c14 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x558c1c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 25 | 0x558c38 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 26 | 0x558c40 | *((unique, 0xc200, 8)) = (unique, 0x100000aa, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000aa, 8) | exact |
| 27 | 0x558c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x558c40 | (unique, 0x100000aa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x558c44 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x558c48 | if ((register, 0x4000, 1)) goto (ram, 0x558c5c, 1) |  | (ram, 0x558c5c, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x558c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x558c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x540, 8) | inferred |
| 33 | 0x558c50 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x558c50 | if ((unique, 0x31600, 1)) goto (ram, 0x558c6c, 1) |  | (ram, 0x558c6c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x558c54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 36 | 0x558c54 | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x558c58 | branch((ram, 0x558c70, 1)) |  | (ram, 0x558c70, 1) | inferred |
| 38 | 0x558c68 | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x558c6c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x558c70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x558c80 | (ram, 0x319c50, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 42 | 0x558c80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x558bdc\n0x558bf4"]
    BB1["Block 1\n0x558bf8\n0x558bfc"]
    BB2["Block 2\n0x558c00\n0x558c0c"]
    BB3["Block 3\n0x558c10\n0x558c14"]
    BB4["Block 4\n0x558c18\n0x558c48"]
    BB5["Block 5\n0x558c5c\n0x558c68"]
    BB6["Block 6\n0x558c4c\n0x558c50"]
    BB7["Block 7\n0x558c6c\n0x558c6c"]
    BB8["Block 8\n0x558c54\n0x558c58"]
    BB9["Block 9\n0x558c70\n0x558c80"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558bdc | 0x558bf4 | 0 | 2 |
| 1 | 0x558bf8 | 0x558bfc | 1 | 2 |
| 2 | 0x558c00 | 0x558c0c | 1 | 2 |
| 3 | 0x558c10 | 0x558c14 | 1 | 2 |
| 4 | 0x558c18 | 0x558c48 | 1 | 2 |
| 5 | 0x558c5c | 0x558c68 | 5 | 0 |
| 6 | 0x558c4c | 0x558c50 | 1 | 2 |
| 7 | 0x558c6c | 0x558c6c | 1 | 1 |
| 8 | 0x558c54 | 0x558c58 | 1 | 1 |
| 9 | 0x558c70 | 0x558c80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x558bdc\n0x558bf7"]
    BB1["Block 1\n0x558bf8\n0x558bff"]
    BB2["Block 2\n0x558c00\n0x558c0f"]
    BB3["Block 3\n0x558c10\n0x558c17"]
    BB4["Block 4\n0x558c18\n0x558c4b"]
    BB5["Block 5\n0x558c4c\n0x558c53"]
    BB6["Block 6\n0x558c54\n0x558c5b"]
    BB7["Block 7\n0x558c5c\n0x558c6b"]
    BB8["Block 8\n0x558c6c\n0x558c6f"]
    BB9["Block 9\n0x558c70\n0x558c83"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x558bdc | 0x558bf7 | 7 |
| 1 | 0x558bf8 | 0x558bff | 2 |
| 2 | 0x558c00 | 0x558c0f | 4 |
| 3 | 0x558c10 | 0x558c17 | 2 |
| 4 | 0x558c18 | 0x558c4b | 13 |
| 5 | 0x558c4c | 0x558c53 | 2 |
| 6 | 0x558c54 | 0x558c5b | 2 |
| 7 | 0x558c5c | 0x558c6b | 4 |
| 8 | 0x558c6c | 0x558c6f | 1 |
| 9 | 0x558c70 | 0x558c83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319c50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeCopCarBeingStolenResponse["ComputeCopCarBeingStolenResponse"]
    operator_new_callee["operator_new"]
    ComputeCopCarBeingStolenResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeCopCarBeingStolenResponse -->|"call"| CTaskComplexLeaveCar_callee
    IsPlayer_callee["IsPlayer"]
    ComputeCopCarBeingStolenResponse -->|"call"| IsPlayer_callee
    SetWantedLevelNoDrop_callee["SetWantedLevelNoDrop"]
    ComputeCopCarBeingStolenResponse -->|"call"| SetWantedLevelNoDrop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558c1c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x558c38` | No | Yes | CTaskComplexLeaveCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x558c44` | No | Yes | IsPlayer |
| `SetWantedLevelNoDrop` | `CWanted` | `0x319c50` | `0x558c80` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875310` | — | — | INDIRECTION | No | Yes |
| `0x8c2bc0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeCopCarBeingStolenResponse | CEventHandler | WRITE | Yes | Yes |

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

