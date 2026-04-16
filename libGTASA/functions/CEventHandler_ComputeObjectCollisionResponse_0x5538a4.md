# Function: `ComputeObjectCollisionResponse`

> **Qualified Name:** `CEventHandler::ComputeObjectCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5538a4` |
| **Signature** | `void ComputeObjectCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5538a4` .. `0x55392f` |

## Function Metadata

**Comment:**

EventHandler.cpp:3377
DWARF DIE: 7e5d03
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeObjectCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5538a4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeObjectCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: IsHeadOnCollision @ 0x32ecc0 | CEventObjectCollision
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundObject @ 0x31f190 | CTaskComplexWalkRoundObject
 * TYPE: CEvent * | CEvent
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: short | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* EventHandler.cpp:3377
   DWARF DIE: 7e5d03
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeObjectCollisionResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeObjectCollisionResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  bool8 bVar2;
  CTaskComplexWalkRoundObject *this_00;
  CEntity *pObject;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CEventObjectCollision * pEventObjectCollision@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: bool bIsHeadOnCollision@[???] */
  if (((pTaskActiveSimplest != (CTask *)0x0) &&
      (bVar2 = CTask::IsGoToTask(pTaskActiveSimplest), bVar2 != '\0')) &&
     (sVar1 = *(short *)&pEvent[1]._vptr_CEvent, sVar1 != 1)) {
    pObject = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
    CEventObjectCollision::IsHeadOnCollision((CEventObjectCollision *)pEvent,this->m_pPed);
    if (pObject != (CEntity *)0x0) {
      this_00 = CTask::operator_new(0x68);
      CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
                (this_00,(int)sVar1,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),
                 pObject);
      this->m_pTaskEventResponse = (CTask *)this_00;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5538c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x5538c4` | **CBRANCH** | `` | `(ram, 0x55391c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5538cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 3 | `0x5538d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x5538d4` | **CBRANCH** | `` | `(ram, 0x55391c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5538d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000074, 8)` | Load value from memory address |
| 6 | `0x5538d8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5538d8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5538d8` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 9 | `0x5538dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5538dc` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x5538e0` | **CBRANCH** | `` | `(ram, 0x55391c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5538e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 13 | `0x5538e4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5538e8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 15 | `0x5538e8` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5538e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5538e8` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 18 | `0x5538f0` | **CALL** | `` | `(ram, 0x32ecc0, 8), (unique, 0x10000084, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x5538f0` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 20 | `0x5538f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5538f4` | **CBRANCH** | `` | `(ram, 0x55391c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5538fc` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5538fc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5538fc` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x5538fc` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 26 | `0x5538fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 27 | `0x553900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 28 | `0x553914` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (un...` | Direct function call |
| 29 | `0x553918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009c, 8)` | Store value to memory address |
| 30 | `0x553918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x553918` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x55392c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 253 | 264 | 11 |
| this | (register, 0x4000, 8) | ? | — | 255 | 261 | 6 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 31 | 258 | 227 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pObject | (register, 0x40b0, 8) | ? | — | 57 | 78 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 72 | 267 | 195 |
| bVar2 | (register, 0x4000, 1) | ? | — | 35 | 38 | 3 |
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 41 | 206 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CEventHandler * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5538a4 | — |
| block_1 | BlockNode | B1 | 0x5538c8 | — |
| block_2 | BlockNode | B2 | 0x5538d8 | — |
| block_3 | BlockNode | B3 | 0x5538e4 | — |
| block_4 | BlockNode | B4 | 0x5538f8 | — |
| block_5 | BlockNode | B5 | 0x55391c | — |
| stmt_0 | StmtNode | assignment | 0x5538c4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5538c4 | 1 |
| expr_3 | ExprNode | None (ram, 0x55391c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x5538cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5538d4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x5538d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x55391c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5538d8 | 5 |
| expr_11 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000074, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5538d8 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5538d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5538d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000034, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5538dc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5538dc | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x5538e0 | 11 |
| expr_23 | ExprNode | None (ram, 0x55391c, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5538e4 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5538e4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5538e8 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5538e8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5538e8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5538e8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000007c, 8) (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5538f0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32ecc0, 8), (unique, 0x10000084, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5538f0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5538f4 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5538f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x55391c, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5538fc | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5538fc | 23 |
| expr_47 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5538fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5538fc | 25 |
| expr_51 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5538fc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000094, 8) | — | — |
| stmt_54 | StmtNode | call | 0x553900 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | call | 0x553914 | 28 |
| expr_57 | ExprNode | None (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (uniqu... | — | — |
| stmt_58 | StmtNode | store | 0x553918 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x553918 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x553918 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | return | 0x55392c | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5538c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5538c4 | if ((unique, 0x31600, 1)) goto (ram, 0x55391c, 1) |  | (ram, 0x55391c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5538cc | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 3 | 0x5538d4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x5538d4 | if ((unique, 0x31500, 1)) goto (ram, 0x55391c, 1) |  | (ram, 0x55391c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x5538d8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000074, 8) | exact |
| 6 | 0x5538d8 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x5538d8 | (unique, 0x10000034, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5538d8 | (unique, 0x10000074, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000034, 8) | inferred |
| 9 | 0x5538dc | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x1, 4) | inferred |
| 10 | 0x5538dc | (register, 0x40a8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a8, 4) | (unique, 0x4bb00, 2) | inferred |
| 11 | 0x5538e0 | if ((register, 0x108, 1)) goto (ram, 0x55391c, 1) |  | (ram, 0x55391c, 1), (register, 0x108, 1) | inferred |
| 12 | 0x5538e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 13 | 0x5538e4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5538e8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 15 | 0x5538e8 | (unique, 0x10000044, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 16 | 0x5538e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 17 | 0x5538e8 | (unique, 0x1000007c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000007c, 8) | (unique, 0xc200, 8) | inferred |
| 18 | 0x5538f0 | (ram, 0x32ecc0, 8)((unique, 0x10000084, 8), (register, 0x4008, 8)) |  | (ram, 0x32ecc0, 8), (unique, 0x10000084, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x5538f0 | (unique, 0x10000084, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8) | inferred |
| 20 | 0x5538f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5538f4 | if ((unique, 0x31600, 1)) goto (ram, 0x55391c, 1) |  | (ram, 0x55391c, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x5538fc | (unique, 0x10000054, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x5538fc | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5538fc | (unique, 0x10000094, 8) = (unique, 0x1000008c, 8) + (const, 0x4, 8) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x4, 8) | exact |
| 25 | 0x5538fc | (unique, 0x1000008c, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000005c, 8) | inferred |
| 26 | 0x5538fc | (unique, 0x23700, 8) = cast((unique, 0x10000094, 8)) | (unique, 0x23700, 8) | (unique, 0x10000094, 8) | inferred |
| 27 | 0x553900 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 28 | 0x553914 | (ram, 0x31f190, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 29 | 0x553918 | *((unique, 0xc200, 8)) = (unique, 0x1000009c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000009c, 8) | exact |
| 30 | 0x553918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 31 | 0x553918 | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x55392c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5538a4\n0x5538c4"]
    BB1["Block 1\n0x5538c8\n0x5538d4"]
    BB2["Block 2\n0x5538d8\n0x5538e0"]
    BB3["Block 3\n0x5538e4\n0x5538f4"]
    BB4["Block 4\n0x5538f8\n0x553918"]
    BB5["Block 5\n0x55391c\n0x55392c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5538a4 | 0x5538c4 | 0 | 2 |
| 1 | 0x5538c8 | 0x5538d4 | 1 | 2 |
| 2 | 0x5538d8 | 0x5538e0 | 1 | 2 |
| 3 | 0x5538e4 | 0x5538f4 | 1 | 2 |
| 4 | 0x5538f8 | 0x553918 | 1 | 1 |
| 5 | 0x55391c | 0x55392c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5538a4\n0x5538c7"]
    BB1["Block 1\n0x5538c8\n0x5538d7"]
    BB2["Block 2\n0x5538d8\n0x5538e3"]
    BB3["Block 3\n0x5538e4\n0x5538f7"]
    BB4["Block 4\n0x5538f8\n0x55391b"]
    BB5["Block 5\n0x55391c\n0x55392f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5538a4 | 0x5538c7 | 9 |
| 1 | 0x5538c8 | 0x5538d7 | 4 |
| 2 | 0x5538d8 | 0x5538e3 | 3 |
| 3 | 0x5538e4 | 0x5538f7 | 5 |
| 4 | 0x5538f8 | 0x55391b | 9 |
| 5 | 0x55391c | 0x55392f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CEventHandler * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32ecc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f190, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeObjectCollisionResponse["ComputeObjectCollisionResponse"]
    IsGoToTask_callee["IsGoToTask"]
    ComputeObjectCollisionResponse -->|"call"| IsGoToTask_callee
    IsHeadOnCollision_callee["IsHeadOnCollision"]
    ComputeObjectCollisionResponse -->|"call"| IsHeadOnCollision_callee
    operator_new_callee["operator_new"]
    ComputeObjectCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    ComputeObjectCollisionResponse -->|"call"| CTaskComplexWalkRoundObject_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5538cc` | No | Yes | IsGoToTask |
| `IsHeadOnCollision` | `CEventObjectCollision` | `0x32ecc0` | `0x5538f0` | No | Yes | IsHeadOnCollision |
| `operator_new` | `CTask` | `0x32c460` | `0x553900` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x553914` | No | Yes | CTaskComplexWalkRoundObject |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751b8` | — | — | INDIRECTION | No | Yes |
| `0x8c25a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputeObjectCollisionResponse | CEventHandler | WRITE | Yes | Yes |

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

