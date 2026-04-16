# Function: `ComputeObjectCollisionPassiveResponse`

> **Qualified Name:** `CEventHandler::ComputeObjectCollisionPassiveResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55959c` |
| **Signature** | `void ComputeObjectCollisionPassiveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x55959c` .. `0x559623` |

## Function Metadata

**Comment:**

EventHandler.cpp:6535
DWARF DIE: 7edaf8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeObjectCollisionPassiveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55959c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeObjectCollisionPassiveResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundObject @ 0x31f190 | CTaskComplexWalkRoundObject
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CEntity * | CEntity
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:6535
   DWARF DIE: 7edaf8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeObjectCollisionPassiveResponse(CEventHandler * this, CEvent
   * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeObjectCollisionPassiveResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  int iMoveState;
  bool8 bVar1;
  CTaskComplexWalkRoundObject *this_00;
  CEntity *pObject;
  
                    /* Unresolved local var: CEventPotentialWalkIntoObject *
                       pEventWalkIntoObject@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: int iMoveState@[???] */
                    /* Begin: inline CObject * GetObject(CEventPotentialWalkIntoObject * this) */
  pObject = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
                    /* Begin: inline int GetMoveState(CEventPotentialWalkIntoObject * this) */
  if ((((pObject != (CEntity *)0x0) && (((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0)) &&
      (pTaskActiveSimplest != (CTask *)0x0)) &&
     ((iMoveState = *(int *)&pEvent[2]._vptr_CEvent, iMoveState != 1 &&
      (bVar1 = CTask::IsGoToTask(pTaskActiveSimplest), bVar1 != '\0')))) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTargetPos@[???] */
    this_00 = CTask::operator_new(0x68);
    CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
              (this_00,iMoveState,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),pObject
              );
    this->m_pTaskEventResponse = (CTask *)this_00;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5595b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 1 | `0x5595b0` | **PTRADD** | `(unique, 0x1000002d, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5595b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5595b0` | **CAST** | `(unique, 0x1000008d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x5595bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5595bc` | **CBRANCH** | `` | `(ram, 0x559610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5595c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 7 | `0x5595c0` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5595c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x5595c4` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5595c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000075, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5595c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000027, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x5595c8` | **CBRANCH** | `` | `(ram, 0x559610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5595c8` | **INT_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x5595cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5595cc` | **CBRANCH** | `` | `(ram, 0x559610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5595d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000095, 8)` | Load value from memory address |
| 17 | `0x5595d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x5595d0` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5595d0` | **CAST** | `(unique, 0x10000095, 8)` | `(unique, 0x1000004d, 8)` | Type cast without changing bit representation |
| 20 | `0x5595d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5595d8` | **CBRANCH** | `` | `(ram, 0x559610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5595e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 23 | `0x5595e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5595e8` | **CBRANCH** | `` | `(ram, 0x559610, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5595f0` | **PTRADD** | `(unique, 0x10000055, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5595f0` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5595f0` | **INT_ADD** | `(unique, 0x100000a5, 8)` | `(unique, 0x1000009d, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x5595f0` | **CAST** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 29 | `0x5595f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000a5, 8)` | Type cast without changing bit representation |
| 30 | `0x5595f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 31 | `0x559608` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 32 | `0x55960c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ad, 8)` | Store value to memory address |
| 33 | `0x55960c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55960c` | **CAST** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 35 | `0x559620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 76 | 255 | 179 |
| pObject | (register, 0x40a0, 8) | ? | — | 29 | 82 | 53 |
| iMoveState | (unique, 0x48f00, 4) | ? | — | 47 | 82 | 35 |
| bVar1 | (register, 0x4000, 1) | ? | — | 62 | 65 | 3 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 241 | 247 | 6 |
| pEvent | (register, 0x4008, 8) | ? | — | 239 | 242 | 3 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 44 | 244 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 80 | Edges: 79

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55959c | — |
| block_1 | BlockNode | B1 | 0x5595c0 | — |
| block_2 | BlockNode | B2 | 0x5595cc | — |
| block_3 | BlockNode | B3 | 0x5595d0 | — |
| block_4 | BlockNode | B4 | 0x5595dc | — |
| block_5 | BlockNode | B5 | 0x5595ec | — |
| block_6 | BlockNode | B6 | 0x559610 | — |
| stmt_0 | StmtNode | load | 0x5595b0 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5595b0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5595b0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002d, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5595b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5595bc | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5595bc | 5 |
| expr_11 | ExprNode | None (ram, 0x559610, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5595c0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5595c0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5595c4 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5595c4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000075, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5595c4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000075, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5595c8 | 11 |
| expr_23 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000027, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5595c8 | 12 |
| expr_25 | ExprNode | None (ram, 0x559610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5595c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5595cc | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5595cc | 15 |
| expr_31 | ExprNode | None (ram, 0x559610, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5595d0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000095, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5595d0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5595d0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000004d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5595d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000095, 8) (unique, 0x1000004d, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5595d4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5595d8 | 21 |
| expr_43 | ExprNode | None (ram, 0x559610, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5595e0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5595e8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5595e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x559610, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5595f0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000055, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5595f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5595f0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x1000009d, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5595f0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5595f0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a5, 8) | — | — |
| stmt_60 | StmtNode | call | 0x5595f4 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_62 | StmtNode | call | 0x559608 | 31 |
| expr_63 | ExprNode | None (ram, 0x31f190, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_64 | StmtNode | store | 0x55960c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ad, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x55960c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55960c | 34 |
| expr_69 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x559620 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5595b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 1 | 0x5595b0 | (unique, 0x1000002d, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002d, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x5595b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002d, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5595b0 | (unique, 0x1000008d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000008d, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x5595bc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5595bc | if ((unique, 0x31600, 1)) goto (ram, 0x559610, 1) |  | (ram, 0x559610, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5595c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 7 | 0x5595c0 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5595c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x5595c4 | (unique, 0x10000075, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000075, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 10 | 0x5595c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000075, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5595c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000027, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000027, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5595c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x559610, 1) |  | (ram, 0x559610, 1), (unique, 0x30c00, 1) | inferred |
| 13 | 0x5595c8 | (unique, 0x10000027, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 14 | 0x5595cc | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5595cc | if ((unique, 0x31600, 1)) goto (ram, 0x559610, 1) |  | (ram, 0x559610, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5595d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000095, 8) | exact |
| 17 | 0x5595d0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x5595d0 | (unique, 0x1000004d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5595d0 | (unique, 0x10000095, 8) = cast((unique, 0x1000004d, 8)) | (unique, 0x10000095, 8) | (unique, 0x1000004d, 8) | inferred |
| 20 | 0x5595d4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 21 | 0x5595d8 | if ((register, 0x108, 1)) goto (ram, 0x559610, 1) |  | (ram, 0x559610, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5595e0 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 23 | 0x5595e8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5595e8 | if ((unique, 0x31500, 1)) goto (ram, 0x559610, 1) |  | (ram, 0x559610, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x5595f0 | (unique, 0x10000055, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000055, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x5595f0 | (unique, 0x1000005d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5595f0 | (unique, 0x100000a5, 8) = (unique, 0x1000009d, 8) + (const, 0x4, 8) | (unique, 0x100000a5, 8) | (unique, 0x1000009d, 8), (const, 0x4, 8) | exact |
| 28 | 0x5595f0 | (unique, 0x1000009d, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000005d, 8) | inferred |
| 29 | 0x5595f0 | (unique, 0x23700, 8) = cast((unique, 0x100000a5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a5, 8) | inferred |
| 30 | 0x5595f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 31 | 0x559608 | (ram, 0x31f190, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 32 | 0x55960c | *((unique, 0xc200, 8)) = (unique, 0x100000ad, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000ad, 8) | exact |
| 33 | 0x55960c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 34 | 0x55960c | (unique, 0x100000ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x559620 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55959c\n0x5595bc"]
    BB1["Block 1\n0x5595c0\n0x5595c8"]
    BB2["Block 2\n0x5595cc\n0x5595cc"]
    BB3["Block 3\n0x5595d0\n0x5595d8"]
    BB4["Block 4\n0x5595dc\n0x5595e8"]
    BB5["Block 5\n0x5595ec\n0x55960c"]
    BB6["Block 6\n0x559610\n0x559620"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55959c | 0x5595bc | 0 | 2 |
| 1 | 0x5595c0 | 0x5595c8 | 1 | 2 |
| 2 | 0x5595cc | 0x5595cc | 1 | 2 |
| 3 | 0x5595d0 | 0x5595d8 | 1 | 2 |
| 4 | 0x5595dc | 0x5595e8 | 1 | 2 |
| 5 | 0x5595ec | 0x55960c | 1 | 1 |
| 6 | 0x559610 | 0x559620 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x55959c\n0x5595bf"]
    BB1["Block 1\n0x5595c0\n0x5595cb"]
    BB2["Block 2\n0x5595cc\n0x5595cf"]
    BB3["Block 3\n0x5595d0\n0x5595db"]
    BB4["Block 4\n0x5595dc\n0x5595eb"]
    BB5["Block 5\n0x5595ec\n0x55960f"]
    BB6["Block 6\n0x559610\n0x559623"]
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
| 0 | 0x55959c | 0x5595bf | 9 |
| 1 | 0x5595c0 | 0x5595cb | 3 |
| 2 | 0x5595cc | 0x5595cf | 1 |
| 3 | 0x5595d0 | 0x5595db | 3 |
| 4 | 0x5595dc | 0x5595eb | 4 |
| 5 | 0x5595ec | 0x55960f | 9 |
| 6 | 0x559610 | 0x559623 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 0 | 6 |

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
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f190, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeObjectCollisionPassiveResponse["ComputeObjectCollisionPassiveResponse"]
    IsGoToTask_callee["IsGoToTask"]
    ComputeObjectCollisionPassiveResponse -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputeObjectCollisionPassiveResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    ComputeObjectCollisionPassiveResponse -->|"call"| CTaskComplexWalkRoundObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5595e0` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x5595f4` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x559608` | No | Yes | CTaskComplexWalkRoundObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875330` | — | — | INDIRECTION | No | Yes |
| `0x8c2c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputeObjectCollisionPassiveResponse | CEventHandler | WRITE | Yes | Yes |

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

