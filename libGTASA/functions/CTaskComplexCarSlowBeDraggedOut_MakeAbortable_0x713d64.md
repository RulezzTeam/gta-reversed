# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexCarSlowBeDraggedOut::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x713d64` |
| **Signature** | `bool MakeAbortable(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexCarSlowBeDraggedOut` |
| **Class** | `CTaskComplexCarSlowBeDraggedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x713d64` .. `0x713e2b` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:4939
DWARF DIE: f2b02b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x713d64
 * Qualified namespace: CTaskComplexCarSlowBeDraggedOut
 * Class / struct (namespace): CTaskComplexCarSlowBeDraggedOut
 * Signature: bool MakeAbortable(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: ProcessPed @ 0x71392c | CTaskSimpleCarSetPedSlowDraggedOut
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ~CTask @ 0x330470 | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexCarSlowBeDraggedOut * | CTaskComplexCarSlowBeDraggedOut
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedSlowDraggedOut
pack()
Structure CTaskSimpleCarSetPed | /DWARF/TaskCarAccessories.h/CTaskSimpleCarSetPedSlowDraggedOut
pack()
Structure CTaskSimpleCarSetPedSlowDraggedOut {
   0   CTaskSimple   16   super_CTaskSimple   ""
   16   CVehicle *   8   m_pTargetVehicle   ""
   24   int   4   m_iTargetDoor   ""
}
Length: 32 Alignment: 8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:4939
   DWARF DIE: f2b02b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexCarSlowBeDraggedOut * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexCarSlowBeDraggedOut::MakeAbortable
          (CTaskComplexCarSlowBeDraggedOut *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  bool bVar2;
  CTask *pCVar3;
  CVehicle *this_00;
  CTaskSimpleCarSetPedSlowDraggedOut local_60;
  
  if (iPriority == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleCarSetPedSlowDraggedOut taskSetPedOut@[???]
                        */
    pCVar3 = (this->super_CTaskComplex).m_pSubTask;
    (*pCVar3->_vptr_CTask[7])(pCVar3,pPed);
    this_00 = this->m_pTargetVehicle;
    iVar1 = this->m_iTargetDoor;
                    /* Begin: inline void
                       CTaskSimpleCarSetPedSlowDraggedOut(CTaskSimpleCarSetPedSlowDraggedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor) */
    CTaskSimple::CTaskSimple(&local_60.super_CTaskSimple);
    local_60.super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarSetPedSlowDraggedOut_00937450;
    local_60.m_pTargetVehicle = this_00;
    local_60.m_iTargetDoor = iVar1;
    if (this_00 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&local_60.m_pTargetVehicle);
    }
    CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed(&local_60,pPed);
                    /* Begin: inline void
                       ~CTaskSimpleCarSetPedSlowDraggedOut(CTaskSimpleCarSetPedSlowDraggedOut *
                       this) */
    local_60.super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskSimpleCarSetPedSlowDraggedOut_00937450;
    if (local_60.m_pTargetVehicle != (CVehicle *)0x0) {
      CEntity::CleanUpOldReference
                ((CEntity *)local_60.m_pTargetVehicle,(CEntity **)&local_60.m_pTargetVehicle);
    }
    CTask::~CTask((CTask *)&local_60);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x713d64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x713d64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x713d64` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x713d80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 4 | `0x713d88` | **CBRANCH** | `` | `(ram, 0x713e10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x713d8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x713d8c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x713d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x713d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 9 | `0x713d94` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x713d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x713d98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x713d9c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x713da0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x713da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x713da4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x713da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x713db0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 18 | `0x713db0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x713dbc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x713dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x713dc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x937450, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x713dd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x713dd0` | **CBRANCH** | `` | `(ram, 0x713de0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x713dd0` | **COPY** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000f4, 8)` | Direct copy/assignment of a value |
| 25 | `0x713dd0` | **COPY** | `(unique, 0x100000dc, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 26 | `0x713dd0` | **COPY** | `(unique, 0x100000e8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 27 | `0x713dd0` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x713ddc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8)` | Direct function call |
| 29 | `0x713ddc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000cc, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x713ddc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100000dc, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x713ddc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x713ddc` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 33 | `0x713ddc` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000cc, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x100000dc, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x713de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000e8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x713de8` | **CALL** | `` | `(ram, 0x71392c, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 38 | `0x713de8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x713de8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x713de8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x713df4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x713df4` | **CBRANCH** | `` | `(ram, 0x713e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x713df4` | **COPY** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000010c, 8)` | Direct copy/assignment of a value |
| 44 | `0x713df4` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x713dfc` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8)` | Direct function call |
| 46 | `0x713dfc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000bc, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x713dfc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x713dfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x713dfc` | **COPY** | `(unique, 0x100000bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 50 | `0x713dfc` | **CAST** | `(unique, 0x10000114, 8)` | `(stack, 0xffffffffffffffb0, 8)` | Type cast without changing bit representation |
| 51 | `0x713dfc` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x713e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x100000c4, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x713e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x713e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x713e04` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x10000124, 8)` | Direct function call |
| 56 | `0x713e04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x713e04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x713e04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x713e04` | **CAST** | `(unique, 0x10000124, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 60 | `0x713e08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x713e0c` | **BRANCH** | `` | `(ram, 0x713e14, 1)` | Unconditional jump to target address |
| 62 | `0x713e10` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x713e14` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x713e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 65 | `0x713e28` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 414 | 418 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 51 | 93 | 42 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 55 | 432 | 377 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x4000, 1) | ? | — | 243 | 410 | 167 |
| bVar2 | (register, 0x4000, 1) | ? | — | 408 | 410 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 409 | 410 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 43 | 416 | 373 |
| this_00 | (register, 0x40a8, 8) | ? | — | 53 | 435 | 382 |
| local_60 | (unique, 0x100000bc, 8) | ? | — | 317 | 426 | 109 |
| local_60 | (unique, 0x100000c4, 8) | ? | — | 320 | 427 | 107 |
| local_60 | (unique, 0x100000cc, 8) | ? | — | 315 | 428 | 113 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 315 | 321 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 316 | 321 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 316 | 316 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 317 | 320 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 318 | 320 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 318 | 318 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| this | CTaskComplexCarSlowBeDraggedOut * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x713e14 | COPY@0x713e28 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x713de0 | INDIRECT@0x713de8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x713e00 | INDIRECT@0x713e04 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 38

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x713d64 | — |
| block_1 | BlockNode | B1 | 0x713e10 | — |
| block_2 | BlockNode | B2 | 0x713d8c | — |
| block_3 | BlockNode | B3 | 0x713dd4 | — |
| block_4 | BlockNode | B4 | 0x713de0 | — |
| block_5 | BlockNode | B5 | 0x713df8 | — |
| block_6 | BlockNode | B6 | 0x713e00 | — |
| block_7 | BlockNode | B7 | 0x713e14 | — |
| stmt_0 | StmtNode | assignment | 0x713d64 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x713d64 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x713d64 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x713d80 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x713d88 | 4 |
| expr_9 | ExprNode | None (ram, 0x713e10, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x713d8c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x713d8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x713d8c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005c, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | load | 0x713d94 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x713d94 | 9 |
| expr_19 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x713d98 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x713d98 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x713d9c | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | load | 0x713da0 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x713da0 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x713da4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x713da4 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_34 | StmtNode | call | 0x713db0 | 17 |
| expr_35 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x713db0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ec, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x713dbc | 19 |
| expr_39 | ExprNode | (unique, 0x1000009c, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x713dbc | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x713dc8 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x937450, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x713dd0 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x713dd0 | 23 |
| expr_47 | ExprNode | None (ram, 0x713de0, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x713dd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x713dd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000dc, 8) (register, 0x40a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x713dd0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x713dd0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | call | 0x713ddc | 28 |
| expr_57 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x713ddc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000cc, 8), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x713ddc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100000dc, 8), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x713ddc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000e8, 4), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x713ddc | 32 |
| expr_65 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x713ddc | 33 |
| expr_67 | ExprNode | (unique, 0x10000104, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x713de0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000cc, 8), (stack, 0xfffffffffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x713de0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb0, 8) (unique, 0x100000dc, 8), (stack, 0xfffffffffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x713de0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000e8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | call | 0x713de8 | 37 |
| expr_75 | ExprNode | None (ram, 0x71392c, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x713de8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x713de8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x713de8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x713df4 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x713df4 | 42 |
| expr_85 | ExprNode | None (ram, 0x713e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x713df4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x713df4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | call | 0x713dfc | 45 |
| expr_91 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x713dfc | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000bc, 8), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x713dfc | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x713dfc | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x713dfc | 49 |
| expr_99 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x713dfc | 50 |
| expr_101 | ExprNode | (unique, 0x10000114, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x713dfc | 51 |
| expr_103 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x713e00 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa0, 8) (unique, 0x100000c4, 8), (stack, 0xfffffffffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x713e00 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x713e00 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | call | 0x713e04 | 55 |
| expr_111 | ExprNode | None (ram, 0x330470, 8), (unique, 0x10000124, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x713e04 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x69, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x713e04 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x69, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x713e04 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x713e04 | 59 |
| expr_119 | ExprNode | (unique, 0x10000124, 8) (register, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x713e08 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x713e0c | 61 |
| expr_123 | ExprNode | None (ram, 0x713e14, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x713e10 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x713e14 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | return | 0x713e28 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x713e28 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x713d64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x713d64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x713d64 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x713d80 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 4 | 0x713d88 | if ((register, 0x108, 1)) goto (ram, 0x713e10, 1) |  | (ram, 0x713e10, 1), (register, 0x108, 1) | inferred |
| 5 | 0x713d8c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x713d8c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x713d8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005c, 8), (const, 0x10, 8) | inferred |
| 8 | 0x713d94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 9 | 0x713d94 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x713d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x713d98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 12 | 0x713d9c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x713da0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x713da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x713da4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x713da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 17 | 0x713db0 | (ram, 0x32b7f0, 8)((unique, 0x100000ec, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000ec, 8) | inferred |
| 18 | 0x713db0 | (unique, 0x100000ec, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100000ec, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 19 | 0x713dbc | (unique, 0x1000009c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x1000009c, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 20 | 0x713dbc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 21 | 0x713dc8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x937450, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x937450, 8) | inferred |
| 22 | 0x713dd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x713dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x713de0, 1) |  | (ram, 0x713de0, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x713dd0 | (unique, 0x100000cc, 8) = copy((unique, 0x100000f4, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000f4, 8) | inferred |
| 25 | 0x713dd0 | (unique, 0x100000dc, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100000dc, 8) | (register, 0x40a8, 8) | inferred |
| 26 | 0x713dd0 | (unique, 0x100000e8, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000e8, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x713dd0 | (unique, 0x100000f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f4, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x713ddc | (ram, 0x325aa0, 8)((unique, 0x100000fc, 8), (unique, 0x10000104, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000fc, 8), (unique, 0x10000104, 8) | inferred |
| 29 | 0x713ddc | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000cc, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000cc, 8), (const, 0x59, 4) | inferred |
| 30 | 0x713ddc | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x100000dc, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100000dc, 8), (const, 0x59, 4) | inferred |
| 31 | 0x713ddc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100000e8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000e8, 4), (const, 0x59, 4) | inferred |
| 32 | 0x713ddc | (unique, 0x100000fc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a8, 8) | inferred |
| 33 | 0x713ddc | (unique, 0x10000104, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000104, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x713de0 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100000cc, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000cc, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 35 | 0x713de0 | (stack, 0xffffffffffffffb0, 8) = phi((unique, 0x100000dc, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x100000dc, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 36 | 0x713de0 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100000e8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000e8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 37 | 0x713de8 | (ram, 0x71392c, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x71392c, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 38 | 0x713de8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x5d, 4) | inferred |
| 39 | 0x713de8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5d, 4) | inferred |
| 40 | 0x713de8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5d, 4) | inferred |
| 41 | 0x713df4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x713df4 | if ((unique, 0x31600, 1)) goto (ram, 0x713e00, 1) |  | (ram, 0x713e00, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x713df4 | (unique, 0x100000c4, 8) = copy((unique, 0x1000010c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000010c, 8) | inferred |
| 44 | 0x713df4 | (unique, 0x1000010c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000010c, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x713dfc | (ram, 0x32e120, 8)((unique, 0x10000114, 8), (unique, 0x1000011c, 8)) |  | (ram, 0x32e120, 8), (unique, 0x10000114, 8), (unique, 0x1000011c, 8) | inferred |
| 46 | 0x713dfc | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x100000bc, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000bc, 8), (const, 0x66, 4) | inferred |
| 47 | 0x713dfc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x66, 4) | inferred |
| 48 | 0x713dfc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x66, 4) | inferred |
| 49 | 0x713dfc | (unique, 0x100000bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000bc, 8) | (unique, 0x23700, 8) | inferred |
| 50 | 0x713dfc | (unique, 0x10000114, 8) = cast((stack, 0xffffffffffffffb0, 8)) | (unique, 0x10000114, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 51 | 0x713dfc | (unique, 0x1000011c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x713e00 | (stack, 0xffffffffffffffa0, 8) = phi((unique, 0x100000c4, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x100000c4, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 53 | 0x713e00 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 54 | 0x713e00 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 55 | 0x713e04 | (ram, 0x330470, 8)((unique, 0x10000124, 8)) |  | (ram, 0x330470, 8), (unique, 0x10000124, 8) | inferred |
| 56 | 0x713e04 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x69, 4) | inferred |
| 57 | 0x713e04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x69, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x69, 4) | inferred |
| 58 | 0x713e04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | inferred |
| 59 | 0x713e04 | (unique, 0x10000124, 8) = cast((register, 0x8, 8)) | (unique, 0x10000124, 8) | (register, 0x8, 8) | inferred |
| 60 | 0x713e08 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x713e0c | branch((ram, 0x713e14, 1)) |  | (ram, 0x713e14, 1) | inferred |
| 62 | 0x713e10 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x713e14 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x713e28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 65 | 0x713e28 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x713d64\n0x713d88"]
    BB1["Block 1\n0x713e10\n0x713e10"]
    BB2["Block 2\n0x713d8c\n0x713dd0"]
    BB3["Block 3\n0x713dd4\n0x713ddc"]
    BB4["Block 4\n0x713de0\n0x713df4"]
    BB5["Block 5\n0x713df8\n0x713dfc"]
    BB6["Block 6\n0x713e00\n0x713e0c"]
    BB7["Block 7\n0x713e14\n0x713e28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x713d64 | 0x713d88 | 0 | 2 |
| 1 | 0x713e10 | 0x713e10 | 1 | 1 |
| 2 | 0x713d8c | 0x713dd0 | 1 | 2 |
| 3 | 0x713dd4 | 0x713ddc | 1 | 1 |
| 4 | 0x713de0 | 0x713df4 | 2 | 2 |
| 5 | 0x713df8 | 0x713dfc | 1 | 1 |
| 6 | 0x713e00 | 0x713e0c | 2 | 1 |
| 7 | 0x713e14 | 0x713e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x713d64\n0x713d8b"]
    BB1["Block 1\n0x713d8c\n0x713dd3"]
    BB2["Block 2\n0x713dd4\n0x713ddf"]
    BB3["Block 3\n0x713de0\n0x713df7"]
    BB4["Block 4\n0x713df8\n0x713dff"]
    BB5["Block 5\n0x713e00\n0x713e0f"]
    BB6["Block 6\n0x713e10\n0x713e13"]
    BB7["Block 7\n0x713e14\n0x713e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x713d64 | 0x713d8b | 10 |
| 1 | 0x713d8c | 0x713dd3 | 18 |
| 2 | 0x713dd4 | 0x713ddf | 3 |
| 3 | 0x713de0 | 0x713df7 | 6 |
| 4 | 0x713df8 | 0x713dff | 2 |
| 5 | 0x713e00 | 0x713e0f | 4 |
| 6 | 0x713e10 | 0x713e13 | 1 |
| 7 | 0x713e14 | 0x713e2b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | this | CTaskComplexCarSlowBeDraggedOut * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x71392c, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| call_arg | callee: (ram, 0x330470, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    CTaskSimple_callee["CTaskSimple"]
    MakeAbortable -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    MakeAbortable -->|"call"| RegisterReference_callee
    ProcessPed_callee["ProcessPed"]
    MakeAbortable -->|"call"| ProcessPed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    MakeAbortable -->|"call"| CleanUpOldReference_callee
    _CTask_callee["~CTask"]
    MakeAbortable -->|"call"| _CTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x713d9c` | Yes | No |  |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x713db0` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x713ddc` | No | Yes | RegisterReference |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` | `0x713de8` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x713dfc` | No | Yes | CleanUpOldReference |
| `~CTask` | `CTask` | `0x330470` | `0x713e04` | No | Yes | ~CTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881348` | — | — | INDIRECTION | No | Yes |
| `0x8f4888` | — | — | DATA | No | Yes |
| `0x9374f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexCarSlowBeDraggedOut`

```mermaid
classDiagram
    class CTaskComplexCarSlowBeDraggedOut {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bDraggedBySelf
        CTaskUtilityLineUpPedWithCar * m_pTaskUtilityLineUpPedWithCar
        CTaskComplexCarSlowBeDraggedOut()
        CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual ~CTaskComplexCarSlowBeDraggedOut()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9374a8`
