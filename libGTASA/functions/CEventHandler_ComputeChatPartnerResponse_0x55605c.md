# Function: `ComputeChatPartnerResponse`

> **Qualified Name:** `CEventHandler::ComputeChatPartnerResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55605c` |
| **Signature** | `void ComputeChatPartnerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x55605c` .. `0x5560ef` |

## Function Metadata

**Comment:**

EventHandler.cpp:4647
DWARF DIE: 7e97a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeChatPartnerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55605c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeChatPartnerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexPartnerChat @ 0x329e50 | CTaskComplexPartnerChat
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* EventHandler.cpp:4647
   DWARF DIE: 7e97a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeChatPartnerResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeChatPartnerResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  bool8 isLeader;
  CTask *pCVar1;
  CTaskComplexPartnerChat *this_00;
  CPed *pPartner;
  
                    /* Unresolved local var: CEventChatPartner * pEventChatPartner@[???]
                       Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: bool bIsLeader@[???] */
  if (pEvent != (CEvent *)0x0) {
    pPartner = (CPed *)pEvent[1]._vptr_CEvent;
    if (pPartner != (CPed *)0x0) {
      isLeader = pEvent->field_0xd;
      pCVar1 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x4b4);
      if (pCVar1 == (CTask *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 numLoops@[???] */
        rand();
        this_00 = CTask::operator_new(0x90);
        CTaskComplexPartnerChat::CTaskComplexPartnerChat
                  (this_00,"EventChatPartnerResponse",pPartner,isLeader,0.5,4,'\x01','\0',
                   (CVector)ZEXT812(0));
        this->m_pTaskEventResponse = (CTask *)this_00;
        return;
      }
    }
    this->m_pTaskEventResponse = (CTask *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x556070` | **CBRANCH** | `` | `(ram, 0x5560e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x556074` | **LOAD** | `(unique, 0x10000076, 8)` | `(const, 0x1b1, 4), (unique, 0x10000046, 8)` | Load value from memory address |
| 3 | `0x556074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x556074` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x556074` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000076, 8)` | Type cast without changing bit representation |
| 6 | `0x556078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x556078` | **CBRANCH** | `` | `(ram, 0x556094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55607c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8)` | Load value from memory address |
| 9 | `0x55607c` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x556080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x556080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x556088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x556088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55608c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 15 | `0x556090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x556090` | **CBRANCH** | `` | `(ram, 0x55609c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x556094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x556094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x556098` | **BRANCH** | `` | `(ram, 0x5560e0, 1)` | Unconditional jump to target address |
| 20 | `0x55609c` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 21 | `0x5560a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 22 | `0x5560d8` | **CALL** | `` | `(ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x10000036, 8), (...` | Direct function call |
| 23 | `0x5560d8` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5560d8` | **COPY** | `(unique, 0x10000036, 8)` | `(const, 0x845797, 8)` | Direct copy/assignment of a value |
| 25 | `0x5560d8` | **CAST** | `(unique, 0x1000007e, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 26 | `0x5560dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8)` | Store value to memory address |
| 27 | `0x5560dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5560dc` | **CAST** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x5560ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x5560ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 403 | 406 | 3 |
| isLeader | (unique, 0x4a100, 1) | ? | — | 35 | 113 | 78 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 26 | 404 | 378 |
| pPartner | (register, 0x40a0, 8) | ? | — | 30 | 408 | 378 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 41 | 42 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 73 | 410 | 337 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 69 | Edges: 68

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55605c | — |
| block_1 | BlockNode | B1 | 0x556074 | — |
| block_2 | BlockNode | B2 | 0x55607c | — |
| block_3 | BlockNode | B3 | 0x55609c | — |
| block_4 | BlockNode | B4 | 0x556094 | — |
| block_5 | BlockNode | B5 | 0x5560e0 | — |
| stmt_0 | StmtNode | assignment | 0x556070 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x556070 | 1 |
| expr_3 | ExprNode | None (ram, 0x5560e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x556074 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (const, 0x1b1, 4), (unique, 0x10000046, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x556074 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556074 | 4 |
| expr_9 | ExprNode | (unique, 0x10000046, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x556074 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000076, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x556078 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x556078 | 7 |
| expr_15 | ExprNode | None (ram, 0x556094, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55607c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000004e, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55607c | 9 |
| expr_19 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x556080 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x556080 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_24 | StmtNode | load | 0x556088 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x556088 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | call | 0x55608c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_30 | StmtNode | assignment | 0x556090 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x556090 | 16 |
| expr_33 | ExprNode | None (ram, 0x55609c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | store | 0x556094 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x556094 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x556098 | 19 |
| expr_39 | ExprNode | None (ram, 0x5560e0, 1) | — | — |
| stmt_40 | StmtNode | call | 0x55609c | 20 |
| expr_41 | ExprNode | None (ram, 0x329460, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5560a4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_44 | StmtNode | call | 0x5560d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x10000036, 8), (reg... | — | — |
| stmt_46 | StmtNode | assignment | 0x5560d8 | 23 |
| expr_47 | ExprNode | (VARIABLE, 0x0, 12) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5560d8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000036, 8) (const, 0x845797, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5560d8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000007e, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_52 | StmtNode | store | 0x5560dc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5560dc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5560dc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | return | 0x5560ec | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5560ec | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x556070 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x556070 | if ((unique, 0x31600, 1)) goto (ram, 0x5560e0, 1) |  | (ram, 0x5560e0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x556074 | (unique, 0x10000076, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000076, 8) | (const, 0x1b1, 4), (unique, 0x10000046, 8) | exact |
| 3 | 0x556074 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x556074 | (unique, 0x10000046, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000046, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 5 | 0x556074 | (register, 0x40a0, 8) = cast((unique, 0x10000076, 8)) | (register, 0x40a0, 8) | (unique, 0x10000076, 8) | inferred |
| 6 | 0x556078 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x556078 | if ((unique, 0x31600, 1)) goto (ram, 0x556094, 1) |  | (ram, 0x556094, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55607c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000004e, 8) | exact |
| 9 | 0x55607c | (unique, 0x1000004e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x556080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x556080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 12 | 0x556088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x556088 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x55608c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 15 | 0x556090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x556090 | if ((unique, 0x31600, 1)) goto (ram, 0x55609c, 1) |  | (ram, 0x55609c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x556094 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x556094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 19 | 0x556098 | branch((ram, 0x5560e0, 1)) |  | (ram, 0x5560e0, 1) | inferred |
| 20 | 0x55609c | (ram, 0x329460, 8)() |  | (ram, 0x329460, 8) | inferred |
| 21 | 0x5560a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 22 | 0x5560d8 | (ram, 0x329e50, 8)((register, 0x4000, 8), (unique, 0x10000036, 8), (register, 0x40a0, 8), (unique, 0x4a100, 1), (const, 0x3f000000, 4), (const, 0x4, 4), (const, 0x1, 1), (const, 0x0, 1), (unique, 0x1000007e, 12)) |  | (ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x10000036, 8),... | inferred |
| 23 | 0x5560d8 | (VARIABLE, 0x0, 12) = int_zext((const, 0x0, 8)) | (VARIABLE, 0x0, 12) | (const, 0x0, 8) | inferred |
| 24 | 0x5560d8 | (unique, 0x10000036, 8) = copy((const, 0x845797, 8)) | (unique, 0x10000036, 8) | (const, 0x845797, 8) | inferred |
| 25 | 0x5560d8 | (unique, 0x1000007e, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000007e, 12) | (VARIABLE, 0x0, 12) | inferred |
| 26 | 0x5560dc | *((unique, 0xc200, 8)) = (unique, 0x1000008a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000008a, 8) | exact |
| 27 | 0x5560dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 28 | 0x5560dc | (unique, 0x1000008a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x5560ec | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x5560ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x55605c\n0x556070"]
    BB1["Block 1\n0x556074\n0x556078"]
    BB2["Block 2\n0x55607c\n0x556090"]
    BB3["Block 3\n0x55609c\n0x5560ec"]
    BB4["Block 4\n0x556094\n0x556098"]
    BB5["Block 5\n0x5560e0\n0x5560ec"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55605c | 0x556070 | 0 | 2 |
| 1 | 0x556074 | 0x556078 | 1 | 2 |
| 2 | 0x55607c | 0x556090 | 1 | 2 |
| 3 | 0x55609c | 0x5560ec | 1 | 0 |
| 4 | 0x556094 | 0x556098 | 2 | 1 |
| 5 | 0x5560e0 | 0x5560ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x55605c\n0x556073"]
    BB1["Block 1\n0x556074\n0x55607b"]
    BB2["Block 2\n0x55607c\n0x556093"]
    BB3["Block 3\n0x556094\n0x55609b"]
    BB4["Block 4\n0x55609c\n0x5560df"]
    BB5["Block 5\n0x5560e0\n0x5560ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55605c | 0x556073 | 6 |
| 1 | 0x556074 | 0x55607b | 2 |
| 2 | 0x55607c | 0x556093 | 6 |
| 3 | 0x556094 | 0x55609b | 2 |
| 4 | 0x55609c | 0x5560df | 17 |
| 5 | 0x5560e0 | 0x5560ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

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
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329e50, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeChatPartnerResponse["ComputeChatPartnerResponse"]
    FindTaskByType_callee["FindTaskByType"]
    ComputeChatPartnerResponse -->|"call"| FindTaskByType_callee
    rand_callee["rand"]
    ComputeChatPartnerResponse -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ComputeChatPartnerResponse -->|"call"| operator_new_callee
    CTaskComplexPartnerChat_callee["CTaskComplexPartnerChat"]
    ComputeChatPartnerResponse -->|"call"| CTaskComplexPartnerChat_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x55608c` | No | Yes | FindTaskByType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55609c` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x5560a4` | No | Yes | operator_new |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x329e50` | `0x5560d8` | No | Yes | CTaskComplexPartnerChat |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875210` | — | — | INDIRECTION | No | Yes |
| `0x8c2770` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeChatPartnerResponse | CEventHandler | WRITE | Yes | Yes |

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

