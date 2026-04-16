# Function: `ComputeAttractorResponse`

> **Qualified Name:** `CEventHandler::ComputeAttractorResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556348` |
| **Signature** | `void ComputeAttractorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x556348` .. `0x5563db` |

## Function Metadata

**Comment:**

EventHandler.cpp:4819
DWARF DIE: 7e9b0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeAttractorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x556348
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeAttractorResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseEffect @ 0x319400 | CTaskComplexUseEffect
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: int | int
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:4819
   DWARF DIE: 7e9b0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeAttractorResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeAttractorResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  C2dEffect *pEffect;
  CEntity *pEntity;
  bool bVar1;
  int iVar2;
  CPedAttractorManager *this_00;
  CTaskComplexUseEffect *this_01;
  
                    /* Unresolved local var: C2dEffect * pEffect@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CEventAttractor * pEventAttractor@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline C2dEffect * GetEffect(CEventAttractor * this) */
  pEffect = *(C2dEffect **)&pEvent[1].m_iAccumulatedTime;
  pEntity = (CEntity *)pEvent[2]._vptr_CEvent;
  iVar2 = (*pEvent->_vptr_CEvent[2])(pEvent);
  if ((pEntity == (CEntity *)0x0) && (iVar2 == 0x1b)) {
    return;
  }
  if (*(short *)&pEvent->field_0xe != 200) {
    if (*(short *)&pEvent->field_0xe != 0xe9) {
      return;
    }
    this_00 = GetPedAttractorManager();
    bVar1 = CPedAttractorManager::HasEmptySlot(this_00,pEffect,pEntity);
    if (bVar1) {
      this_01 = CTask::operator_new(0x40);
      CTaskComplexUseEffect::CTaskComplexUseEffect(this_01,pEffect,pEntity);
      goto LAB_005563c8;
    }
  }
  this_01 = (CTaskComplexUseEffect *)0x0;
LAB_005563c8:
  this->m_pTaskEventResponse = (CTask *)this_01;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55635c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003a, 8)` | Load value from memory address |
| 1 | `0x55635c` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x556360` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 3 | `0x556360` | **LOAD** | `(unique, 0x10000084, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8)` | Load value from memory address |
| 4 | `0x556360` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x556360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x556360` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x556360` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x556360` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 9 | `0x556360` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 10 | `0x55636c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x55636c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x556370` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x556374` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x556374` | **CBRANCH** | `` | `(ram, 0x556380, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x556378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 16 | `0x55637c` | **CBRANCH** | `` | `(ram, 0x5563cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x556380` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008c, 8)` | Load value from memory address |
| 18 | `0x556380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x556380` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 20 | `0x556384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 21 | `0x556388` | **CBRANCH** | `` | `(ram, 0x5563c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x55638c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xe9, 2)` | Integer inequality comparison (!=) |
| 23 | `0x556390` | **CBRANCH** | `` | `(ram, 0x5563cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x556394` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 25 | `0x5563a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 26 | `0x5563a4` | **CBRANCH** | `` | `(ram, 0x5563c4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5563ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 28 | `0x5563bc` | **CALL** | `` | `(ram, 0x319400, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 29 | `0x5563c0` | **BRANCH** | `` | `(ram, 0x5563c8, 1)` | Unconditional jump to target address |
| 30 | `0x5563c4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x5563c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 32 | `0x5563c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5563c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5563c8` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 35 | `0x5563d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x5563d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x5563d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this_01 | (register, 0x4000, 8) | ? | — | 93 | 296 | 203 |
| this_01 | (register, 0x40b0, 8) | ? | — | 296 | 371 | 75 |
| this_01 | (register, 0x40b0, 8) | ? | — | 123 | 296 | 173 |
| iVar2 | (register, 0x4000, 4) | ? | — | 40 | 48 | 8 |
| this_00 | (register, 0x4000, 8) | ? | — | 81 | 85 | 4 |
| pEntity | (unique, 0x48700, 8) | ? | — | 41 | 369 | 328 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 90 | 5 |
| pEffect | (unique, 0x48400, 8) | ? | — | 29 | 98 | 69 |
| pEvent | (register, 0x4008, 8) | ? | — | 40 | 363 | 323 |
| this | (register, 0x4000, 8) | ? | — | 364 | 364 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40b0, 8) | 0x5563c8 | CAST@0x5563c8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 26

## Decompiler AST

Nodes: 87 | Edges: 86

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x556348 | — |
| block_1 | BlockNode | B1 | 0x556378 | — |
| block_2 | BlockNode | B2 | 0x5563cc | — |
| block_3 | BlockNode | B3 | 0x556380 | — |
| block_4 | BlockNode | B4 | 0x55638c | — |
| block_5 | BlockNode | B5 | 0x5563cc | — |
| block_6 | BlockNode | B6 | 0x556394 | — |
| block_7 | BlockNode | B7 | 0x5563c4 | — |
| block_8 | BlockNode | B8 | 0x5563a8 | — |
| block_9 | BlockNode | B9 | 0x5563c8 | — |
| stmt_0 | StmtNode | load | 0x55635c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55635c | 1 |
| expr_3 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x556360 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x556360 | 3 |
| expr_7 | ExprNode | (unique, 0x10000084, 8) (const, 0x1b1, 4), (unique, 0x1000005a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556360 | 4 |
| expr_9 | ExprNode | (unique, 0x10000042, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x556360 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x556360 | 6 |
| expr_13 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x556360 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x556360 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xef00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x556360 | 9 |
| expr_19 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000084, 8) | — | — |
| stmt_20 | StmtNode | load | 0x55636c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55636c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x556370 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x556374 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x556374 | 14 |
| expr_29 | ExprNode | None (ram, 0x556380, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x556378 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x55637c | 16 |
| expr_33 | ExprNode | None (ram, 0x5563cc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x556380 | 17 |
| expr_35 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000008c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x556380 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x556380 | 19 |
| expr_39 | ExprNode | (unique, 0x1000008c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x556384 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_42 | StmtNode | branch | 0x556388 | 21 |
| expr_43 | ExprNode | None (ram, 0x5563c4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55638c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xe9, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x556390 | 23 |
| expr_47 | ExprNode | None (ram, 0x5563cc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x556394 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x5563a0 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_52 | StmtNode | branch | 0x5563a4 | 26 |
| expr_53 | ExprNode | None (ram, 0x5563c4, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5563ac | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | call | 0x5563bc | 28 |
| expr_57 | ExprNode | None (ram, 0x319400, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (unique... | — | — |
| stmt_58 | StmtNode | branch | 0x5563c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x5563c8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5563c4 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5563c8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5563c8 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5563c8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5563c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x5563d8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | return | 0x5563d8 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x5563d8 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55635c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003a, 8) | exact |
| 1 | 0x55635c | (unique, 0x1000003a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x556360 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 3 | 0x556360 | (unique, 0x10000084, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000084, 8) | (const, 0x1b1, 4), (unique, 0x1000005a, 8) | exact |
| 4 | 0x556360 | (unique, 0x10000042, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000042, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 5 | 0x556360 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 6 | 0x556360 | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 7 | 0x556360 | (unique, 0x1000005a, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 8 | 0x556360 | (unique, 0x1000007c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000007c, 8) | (unique, 0xef00, 8) | inferred |
| 9 | 0x556360 | (unique, 0x48700, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x48700, 8) | (unique, 0x10000084, 8) | inferred |
| 10 | 0x55636c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x55636c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x556370 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 13 | 0x556374 | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 14 | 0x556374 | if ((unique, 0x31400, 1)) goto (ram, 0x556380, 1) |  | (ram, 0x556380, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x556378 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 16 | 0x55637c | if ((register, 0x108, 1)) goto (ram, 0x5563cc, 1) |  | (ram, 0x5563cc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x556380 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000008c, 8) | exact |
| 18 | 0x556380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 19 | 0x556380 | (unique, 0x1000008c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000008c, 8) | (unique, 0xbe00, 8) | inferred |
| 20 | 0x556384 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 21 | 0x556388 | if ((register, 0x108, 1)) goto (ram, 0x5563c4, 1) |  | (ram, 0x5563c4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x55638c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xe9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xe9, 2) | inferred |
| 23 | 0x556390 | if ((register, 0x108, 1)) goto (ram, 0x5563cc, 1) |  | (ram, 0x5563cc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x556394 | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 25 | 0x5563a0 | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 26 | 0x5563a4 | if ((register, 0x4000, 1)) goto (ram, 0x5563c4, 1) |  | (ram, 0x5563c4, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x5563ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 28 | 0x5563bc | (ram, 0x319400, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x319400, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 29 | 0x5563c0 | branch((ram, 0x5563c8, 1)) |  | (ram, 0x5563c8, 1) | inferred |
| 30 | 0x5563c4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x5563c8 | *((unique, 0xc200, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8) | exact |
| 32 | 0x5563c8 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 33 | 0x5563c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x5563c8 | (unique, 0x10000094, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000094, 8) | (register, 0x40b0, 8) | inferred |
| 35 | 0x5563d8 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x5563d8 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x5563d8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x556348\n0x556374"]
    BB1["Block 1\n0x556378\n0x55637c"]
    BB2["Block 2\n0x5563cc\n0x5563d8"]
    BB3["Block 3\n0x556380\n0x556388"]
    BB4["Block 4\n0x55638c\n0x556390"]
    BB5["Block 5\n0x5563cc\n0x5563d8"]
    BB6["Block 6\n0x556394\n0x5563a4"]
    BB7["Block 7\n0x5563c4\n0x5563c4"]
    BB8["Block 8\n0x5563a8\n0x5563c0"]
    BB9["Block 9\n0x5563c8\n0x5563d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556348 | 0x556374 | 0 | 2 |
| 1 | 0x556378 | 0x55637c | 1 | 2 |
| 2 | 0x5563cc | 0x5563d8 | 1 | 0 |
| 3 | 0x556380 | 0x556388 | 2 | 2 |
| 4 | 0x55638c | 0x556390 | 1 | 2 |
| 5 | 0x5563cc | 0x5563d8 | 1 | 0 |
| 6 | 0x556394 | 0x5563a4 | 1 | 2 |
| 7 | 0x5563c4 | 0x5563c4 | 2 | 1 |
| 8 | 0x5563a8 | 0x5563c0 | 1 | 1 |
| 9 | 0x5563c8 | 0x5563d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x556348\n0x556377"]
    BB1["Block 1\n0x556378\n0x55637f"]
    BB2["Block 2\n0x556380\n0x55638b"]
    BB3["Block 3\n0x55638c\n0x556393"]
    BB4["Block 4\n0x556394\n0x5563a7"]
    BB5["Block 5\n0x5563a8\n0x5563c3"]
    BB6["Block 6\n0x5563c4\n0x5563c7"]
    BB7["Block 7\n0x5563c8\n0x5563cb"]
    BB8["Block 8\n0x5563cc\n0x5563db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x556348 | 0x556377 | 12 |
| 1 | 0x556378 | 0x55637f | 2 |
| 2 | 0x556380 | 0x55638b | 3 |
| 3 | 0x55638c | 0x556393 | 2 |
| 4 | 0x556394 | 0x5563a7 | 5 |
| 5 | 0x5563a8 | 0x5563c3 | 7 |
| 6 | 0x5563c4 | 0x5563c7 | 1 |
| 7 | 0x5563c8 | 0x5563cb | 1 |
| 8 | 0x5563cc | 0x5563db | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 3 | 7 |
| 6 | 8 |
| 3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319400, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeAttractorResponse["ComputeAttractorResponse"]
    None_callee[""]
    ComputeAttractorResponse --->|"indirect"| None_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    ComputeAttractorResponse -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    ComputeAttractorResponse -->|"call"| HasEmptySlot_callee
    operator_new_callee["operator_new"]
    ComputeAttractorResponse -->|"call"| operator_new_callee
    CTaskComplexUseEffect_callee["CTaskComplexUseEffect"]
    ComputeAttractorResponse -->|"call"| CTaskComplexUseEffect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x556370` | Yes | No |  |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x556394` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x5563a0` | No | Yes | HasEmptySlot |
| `operator_new` | `CTask` | `0x32c460` | `0x5563ac` | No | Yes | operator_new |
| `CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x319400` | `0x5563bc` | No | Yes | CTaskComplexUseEffect |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875238` | — | — | INDIRECTION | No | Yes |
| `0x8c2818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeAttractorResponse | CEventHandler | WRITE | Yes | Yes |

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

