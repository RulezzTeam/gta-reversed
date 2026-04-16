# Function: `ComputePotentialWalkIntoFireResponse`

> **Qualified Name:** `CEventHandler::ComputePotentialWalkIntoFireResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5596c4` |
| **Signature** | `void ComputePotentialWalkIntoFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5596c4` .. `0x5597e3` |

## Function Metadata

**Comment:**

EventHandler.cpp:6585
DWARF DIE: 7edcad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePotentialWalkIntoFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5596c4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePotentialWalkIntoFireResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundFire @ 0x31dc10 | CTaskComplexWalkRoundFire
 * CALLEE: CTaskComplexSmartFleePoint @ 0x32bcf0 | CTaskComplexSmartFleePoint
 * CALLEE: CTaskComplexFleePoint @ 0x321cc0 | CTaskComplexFleePoint
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: float | float
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6585
   DWARF DIE: 7edcad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePotentialWalkIntoFireResponse(CEventHandler * this, CEvent
   * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePotentialWalkIntoFireResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CVector *vFleePos;
  int iMoveState;
  short sVar1;
  bool8 bVar2;
  CTaskComplexSmartFleePoint *this_00;
  float fFireRadius;
  
                    /* Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: CEventPotentialWalkIntoFire * pEventFire@[???]
                       Unresolved local var: float fFireRadius@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: CVector * vFirePos@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CVector * vTarget@[???] */
  if (pTaskActiveSimplest != (CTask *)0x0) {
    fFireRadius = *(float *)((long)&pEvent[2]._vptr_CEvent + 4);
    bVar2 = CTask::IsGoToTask(pTaskActiveSimplest);
    if (bVar2 != '\0') {
      sVar1 = *(short *)&pEvent->field_0xe;
      vFleePos = (CVector *)((long)&pEvent[1]._vptr_CEvent + 4);
      if (sVar1 < 0x38c) {
        if (sVar1 == 200) {
          this_00 = (CTaskComplexSmartFleePoint *)0x0;
        }
        else {
          if (sVar1 != 0x202) {
            return;
          }
          iMoveState = pEvent[2].m_iAccumulatedTime;
          this_00 = CTask::operator_new(0x48);
          CTaskComplexWalkRoundFire::CTaskComplexWalkRoundFire
                    ((CTaskComplexWalkRoundFire *)this_00,iMoveState,vFleePos,fFireRadius,
                     (CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4));
        }
      }
      else if (sVar1 == 0x38c) {
        this_00 = CTask::operator_new(0x48);
        CTaskComplexFleePoint::CTaskComplexFleePoint
                  ((CTaskComplexFleePoint *)this_00,vFleePos,false,60.0,1000000);
      }
      else {
        if (sVar1 != 0x38e) {
          return;
        }
        this_00 = CTask::operator_new(0x50);
        CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint(this_00,vFleePos,false,60.0,1000000);
      }
      this->m_pTaskEventResponse = (CTask *)this_00;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5596e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5596e8` | **CBRANCH** | `` | `(ram, 0x5597cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5596ec` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x5596ec` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x5596ec` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5596ec` | **INT_ADD** | `(unique, 0x100000c5, 8)` | `(unique, 0x100000bd, 8), (const, 0x4, 8)` | Integer addition |
| 6 | `0x5596ec` | **CAST** | `(unique, 0x100000bd, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 7 | `0x5596ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c5, 8)` | Type cast without changing bit representation |
| 8 | `0x5596f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 9 | `0x5596fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 10 | `0x5596fc` | **CBRANCH** | `` | `(ram, 0x5597cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x559700` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 12 | `0x559700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x559700` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 14 | `0x559704` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x559704` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x559704` | **INT_ADD** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x559704` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 18 | `0x559704` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 19 | `0x55970c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x38c, 2)` | Signed integer less-than (<) |
| 20 | `0x55970c` | **CBRANCH** | `` | `(ram, 0x55974c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x559710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 22 | `0x559714` | **CBRANCH** | `` | `(ram, 0x559790, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x559718` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x202, 2)` | Integer inequality comparison (!=) |
| 24 | `0x55971c` | **CBRANCH** | `` | `(ram, 0x5597cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x559720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x559720` | **PTRADD** | `(unique, 0x1000008d, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x559720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x559728` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x559728` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x559728` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x559728` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 32 | `0x559728` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 33 | `0x55972c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 34 | `0x559744` | **CALL** | `` | `(ram, 0x31dc10, 8), (unique, 0x100000fd, 8), (unique, 0x48f00, 4), (u...` | Direct function call |
| 35 | `0x559744` | **CAST** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x559748` | **BRANCH** | `` | `(ram, 0x5597c8, 1)` | Unconditional jump to target address |
| 37 | `0x55974c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38c, 2)` | Integer equality comparison (==) |
| 38 | `0x559750` | **CBRANCH** | `` | `(ram, 0x559798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x559754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38e, 2)` | Integer inequality comparison (!=) |
| 40 | `0x559758` | **CBRANCH** | `` | `(ram, 0x5597cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x559760` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 42 | `0x559788` | **CALL** | `` | `(ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 43 | `0x55978c` | **BRANCH** | `` | `(ram, 0x5597c8, 1)` | Unconditional jump to target address |
| 44 | `0x559790` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 45 | `0x559794` | **BRANCH** | `` | `(ram, 0x5597c8, 1)` | Unconditional jump to target address |
| 46 | `0x55979c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 47 | `0x5597c4` | **CALL** | `` | `(ram, 0x321cc0, 8), (unique, 0x100000e5, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 48 | `0x5597c4` | **CAST** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x5597c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000105, 8)` | Store value to memory address |
| 50 | `0x5597c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5597c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5597c8` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 53 | `0x5597e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5597e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5597e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 607 | 614 | 7 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 32 | 616 | 584 |
| this | (register, 0x4000, 8) | ? | — | 619 | 619 | 0 |
| fFireRadius | (register, 0x5100, 4) | ? | — | 35 | 115 | 80 |
| this_00 | (register, 0x4000, 8) | ? | — | 106 | 628 | 522 |
| this_00 | (register, 0x4000, 8) | ? | — | 174 | 423 | 249 |
| this_00 | (register, 0x4000, 8) | ? | — | 199 | 625 | 426 |
| this_00 | (register, 0x40a8, 8) | ? | — | 423 | 629 | 206 |
| this_00 | (register, 0x40a8, 8) | ? | — | 147 | 423 | 276 |
| bVar2 | (register, 0x4000, 1) | ? | — | 42 | 45 | 3 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 48 | 165 | 117 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 95 | 115 | 20 |
| vFleePos | (unique, 0x23700, 8) | ? | — | 115 | 624 | 509 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x5597c8 | CAST@0x5597c8 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5596c4 | — |
| block_1 | BlockNode | B1 | 0x5596ec | — |
| block_2 | BlockNode | B2 | 0x559700 | — |
| block_3 | BlockNode | B3 | 0x55974c | — |
| block_4 | BlockNode | B4 | 0x559798 | — |
| block_5 | BlockNode | B5 | 0x559754 | — |
| block_6 | BlockNode | B6 | 0x5597cc | — |
| block_7 | BlockNode | B7 | 0x55975c | — |
| block_8 | BlockNode | B8 | 0x559710 | — |
| block_9 | BlockNode | B9 | 0x559790 | — |
| block_10 | BlockNode | B10 | 0x559718 | — |
| block_11 | BlockNode | B11 | 0x5597cc | — |
| block_12 | BlockNode | B12 | 0x559720 | — |
| block_13 | BlockNode | B13 | 0x5597c8 | — |
| block_14 | BlockNode | B14 | 0x5597cc | — |
| stmt_0 | StmtNode | assignment | 0x5596e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5596e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x5597cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5596ec | 2 |
| expr_5 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5596ec | 3 |
| expr_7 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5596ec | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5596ec | 5 |
| expr_11 | ExprNode | (unique, 0x100000c5, 8) (unique, 0x100000bd, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5596ec | 6 |
| expr_13 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5596ec | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c5, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5596f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5596fc | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5596fc | 10 |
| expr_21 | ExprNode | None (ram, 0x5597cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | load | 0x559700 | 11 |
| expr_23 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x559700 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x559700 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x559704 | 14 |
| expr_29 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x559704 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x559704 | 16 |
| expr_33 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x559704 | 17 |
| expr_35 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x559704 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x55970c | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x38c, 2) | — | — |
| stmt_40 | StmtNode | branch | 0x55970c | 20 |
| expr_41 | ExprNode | None (ram, 0x55974c, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x559710 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x559714 | 22 |
| expr_45 | ExprNode | None (ram, 0x559790, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x559718 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x202, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x55971c | 24 |
| expr_49 | ExprNode | None (ram, 0x5597cc, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x559720 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x559720 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x559720 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x559728 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x559728 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x559728 | 30 |
| expr_61 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x559728 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x559728 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_66 | StmtNode | call | 0x55972c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | call | 0x559744 | 34 |
| expr_69 | ExprNode | None (ram, 0x31dc10, 8), (unique, 0x100000fd, 8), (unique, 0x48f00, 4), (uniq... | — | — |
| stmt_70 | StmtNode | assignment | 0x559744 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x559748 | 36 |
| expr_73 | ExprNode | None (ram, 0x5597c8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55974c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38c, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x559750 | 38 |
| expr_77 | ExprNode | None (ram, 0x559798, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x559754 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38e, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x559758 | 40 |
| expr_81 | ExprNode | None (ram, 0x5597cc, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x559760 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_84 | StmtNode | call | 0x559788 | 42 |
| expr_85 | ExprNode | None (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_86 | StmtNode | branch | 0x55978c | 43 |
| expr_87 | ExprNode | None (ram, 0x5597c8, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x559790 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x559794 | 45 |
| expr_91 | ExprNode | None (ram, 0x5597c8, 1) | — | — |
| stmt_92 | StmtNode | call | 0x55979c | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5597c4 | 47 |
| expr_95 | ExprNode | None (ram, 0x321cc0, 8), (unique, 0x100000e5, 8), (unique, 0x23700, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x5597c4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | store | 0x5597c8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000105, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5597c8 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_102 | StmtNode | assignment | 0x5597c8 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5597c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000105, 8) (register, 0x40a8, 8) | — | — |
| stmt_106 | StmtNode | return | 0x5597e0 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5597e0 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | return | 0x5597e0 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5596e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5596e8 | if ((unique, 0x31600, 1)) goto (ram, 0x5597cc, 1) |  | (ram, 0x5597cc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5596ec | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x5596ec | (unique, 0x10000055, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 4 | 0x5596ec | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5596ec | (unique, 0x100000c5, 8) = (unique, 0x100000bd, 8) + (const, 0x4, 8) | (unique, 0x100000c5, 8) | (unique, 0x100000bd, 8), (const, 0x4, 8) | exact |
| 6 | 0x5596ec | (unique, 0x100000bd, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x100000bd, 8) | (unique, 0x1000005d, 8) | inferred |
| 7 | 0x5596ec | (unique, 0xc000, 8) = cast((unique, 0x100000c5, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c5, 8) | inferred |
| 8 | 0x5596f4 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 9 | 0x5596fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 10 | 0x5596fc | if ((unique, 0x31500, 1)) goto (ram, 0x5597cc, 1) |  | (ram, 0x5597cc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x559700 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 12 | 0x559700 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 13 | 0x559700 | (unique, 0x100000cd, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000cd, 8) | (unique, 0xbe00, 8) | inferred |
| 14 | 0x559704 | (unique, 0x10000075, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 15 | 0x559704 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 16 | 0x559704 | (unique, 0x100000dd, 8) = (unique, 0x100000d5, 8) + (const, 0x4, 8) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8) | exact |
| 17 | 0x559704 | (unique, 0x100000d5, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000007d, 8) | inferred |
| 18 | 0x559704 | (unique, 0x23700, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x23700, 8) | (unique, 0x100000dd, 8) | inferred |
| 19 | 0x55970c | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x38c, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x38c, 2) | inferred |
| 20 | 0x55970c | if ((unique, 0x2800, 1)) goto (ram, 0x55974c, 1) |  | (ram, 0x55974c, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x559710 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 22 | 0x559714 | if ((register, 0x108, 1)) goto (ram, 0x559790, 1) |  | (ram, 0x559790, 1), (register, 0x108, 1) | inferred |
| 23 | 0x559718 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x202, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x202, 2) | inferred |
| 24 | 0x55971c | if ((register, 0x108, 1)) goto (ram, 0x5597cc, 1) |  | (ram, 0x5597cc, 1), (register, 0x108, 1) | inferred |
| 25 | 0x559720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x559720 | (unique, 0x1000008d, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008d, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x559720 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 28 | 0x559728 | (unique, 0x1000009d, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000009d, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 29 | 0x559728 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 30 | 0x559728 | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (const, 0x4, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x4, 8) | exact |
| 31 | 0x559728 | (unique, 0x100000ed, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100000a5, 8) | inferred |
| 32 | 0x559728 | (unique, 0x23700, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8) | inferred |
| 33 | 0x55972c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 34 | 0x559744 | (ram, 0x31dc10, 8)((unique, 0x100000fd, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x5100, 4), (unique, 0x23700, 8)) |  | (ram, 0x31dc10, 8), (unique, 0x100000fd, 8), (unique, 0x48f00, 4), ... | inferred |
| 35 | 0x559744 | (unique, 0x100000fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x559748 | branch((ram, 0x5597c8, 1)) |  | (ram, 0x5597c8, 1) | inferred |
| 37 | 0x55974c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x38c, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38c, 2) | inferred |
| 38 | 0x559750 | if ((register, 0x108, 1)) goto (ram, 0x559798, 1) |  | (ram, 0x559798, 1), (register, 0x108, 1) | inferred |
| 39 | 0x559754 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38e, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38e, 2) | inferred |
| 40 | 0x559758 | if ((register, 0x108, 1)) goto (ram, 0x5597cc, 1) |  | (ram, 0x5597cc, 1), (register, 0x108, 1) | inferred |
| 41 | 0x559760 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 42 | 0x559788 | (ram, 0x32bcf0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4)) |  | (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 43 | 0x55978c | branch((ram, 0x5597c8, 1)) |  | (ram, 0x5597c8, 1) | inferred |
| 44 | 0x559790 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 45 | 0x559794 | branch((ram, 0x5597c8, 1)) |  | (ram, 0x5597c8, 1) | inferred |
| 46 | 0x55979c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 47 | 0x5597c4 | (ram, 0x321cc0, 8)((unique, 0x100000e5, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4)) |  | (ram, 0x321cc0, 8), (unique, 0x100000e5, 8), (unique, 0x23700, 8), ... | inferred |
| 48 | 0x5597c4 | (unique, 0x100000e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x5597c8 | *((unique, 0xc200, 8)) = (unique, 0x10000105, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000105, 8) | exact |
| 50 | 0x5597c8 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8)... | inferred |
| 51 | 0x5597c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x5597c8 | (unique, 0x10000105, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000105, 8) | (register, 0x40a8, 8) | inferred |
| 53 | 0x5597e0 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5597e0 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5597e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5596c4\n0x5596e8"]
    BB1["Block 1\n0x5596ec\n0x5596fc"]
    BB2["Block 2\n0x559700\n0x55970c"]
    BB3["Block 3\n0x55974c\n0x559750"]
    BB4["Block 4\n0x559798\n0x5597c4"]
    BB5["Block 5\n0x559754\n0x559758"]
    BB6["Block 6\n0x5597cc\n0x5597e0"]
    BB7["Block 7\n0x55975c\n0x55978c"]
    BB8["Block 8\n0x559710\n0x559714"]
    BB9["Block 9\n0x559790\n0x559794"]
    BB10["Block 10\n0x559718\n0x55971c"]
    BB11["Block 11\n0x5597cc\n0x5597e0"]
    BB12["Block 12\n0x559720\n0x559748"]
    BB13["Block 13\n0x5597c8\n0x5597c8"]
    BB14["Block 14\n0x5597cc\n0x5597e0"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5596c4 | 0x5596e8 | 0 | 2 |
| 1 | 0x5596ec | 0x5596fc | 1 | 2 |
| 2 | 0x559700 | 0x55970c | 1 | 2 |
| 3 | 0x55974c | 0x559750 | 1 | 2 |
| 4 | 0x559798 | 0x5597c4 | 1 | 1 |
| 5 | 0x559754 | 0x559758 | 1 | 2 |
| 6 | 0x5597cc | 0x5597e0 | 1 | 0 |
| 7 | 0x55975c | 0x55978c | 1 | 1 |
| 8 | 0x559710 | 0x559714 | 1 | 2 |
| 9 | 0x559790 | 0x559794 | 1 | 1 |
| 10 | 0x559718 | 0x55971c | 1 | 2 |
| 11 | 0x5597cc | 0x5597e0 | 1 | 0 |
| 12 | 0x559720 | 0x559748 | 1 | 1 |
| 13 | 0x5597c8 | 0x5597c8 | 4 | 1 |
| 14 | 0x5597cc | 0x5597e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5596c4\n0x5596eb"]
    BB1["Block 1\n0x5596ec\n0x5596ff"]
    BB2["Block 2\n0x559700\n0x55970f"]
    BB3["Block 3\n0x559710\n0x559717"]
    BB4["Block 4\n0x559718\n0x55971f"]
    BB5["Block 5\n0x559720\n0x55974b"]
    BB6["Block 6\n0x55974c\n0x559753"]
    BB7["Block 7\n0x559754\n0x55975b"]
    BB8["Block 8\n0x55975c\n0x55978f"]
    BB9["Block 9\n0x559790\n0x559797"]
    BB10["Block 10\n0x559798\n0x5597c7"]
    BB11["Block 11\n0x5597c8\n0x5597cb"]
    BB12["Block 12\n0x5597cc\n0x5597e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5596c4 | 0x5596eb | 10 |
| 1 | 0x5596ec | 0x5596ff | 5 |
| 2 | 0x559700 | 0x55970f | 4 |
| 3 | 0x559710 | 0x559717 | 2 |
| 4 | 0x559718 | 0x55971f | 2 |
| 5 | 0x559720 | 0x55974b | 11 |
| 6 | 0x55974c | 0x559753 | 2 |
| 7 | 0x559754 | 0x55975b | 2 |
| 8 | 0x55975c | 0x55978f | 13 |
| 9 | 0x559790 | 0x559797 | 2 |
| 10 | 0x559798 | 0x5597c7 | 12 |
| 11 | 0x5597c8 | 0x5597cb | 1 |
| 12 | 0x5597cc | 0x5597e3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31dc10, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32bcf0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321cc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputePotentialWalkIntoFireResponse["ComputePotentialWalkIntoFireResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePotentialWalkIntoFireResponse
    IsGoToTask_callee["IsGoToTask"]
    ComputePotentialWalkIntoFireResponse -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputePotentialWalkIntoFireResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundFire_callee["CTaskComplexWalkRoundFire"]
    ComputePotentialWalkIntoFireResponse -->|"call"| CTaskComplexWalkRoundFire_callee
    operator_new_callee["operator_new"]
    ComputePotentialWalkIntoFireResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleePoint_callee["CTaskComplexSmartFleePoint"]
    ComputePotentialWalkIntoFireResponse -->|"call"| CTaskComplexSmartFleePoint_callee
    operator_new_callee["operator_new"]
    ComputePotentialWalkIntoFireResponse -->|"call"| operator_new_callee
    CTaskComplexFleePoint_callee["CTaskComplexFleePoint"]
    ComputePotentialWalkIntoFireResponse -->|"call"| CTaskComplexFleePoint_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5596f4` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x55972c` | No | Yes | operator_new |
| `CTaskComplexWalkRoundFire` | `CTaskComplexWalkRoundFire` | `0x31dc10` | `0x559744` | No | Yes | CTaskComplexWalkRoundFire |
| `operator_new` | `CTask` | `0x32c460` | `0x559760` | No | Yes | operator_new |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x32bcf0` | `0x559788` | No | Yes | CTaskComplexSmartFleePoint |
| `operator_new` | `CTask` | `0x32c460` | `0x55979c` | No | Yes | operator_new |
| `CTaskComplexFleePoint` | `CTaskComplexFleePoint` | `0x321cc0` | `0x5597c4` | No | Yes | CTaskComplexFleePoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875340` | — | — | INDIRECTION | No | Yes |
| `0x8c2ca0` | — | — | DATA | No | Yes |
| `0x551458` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | WRITE | Yes | Yes |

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

