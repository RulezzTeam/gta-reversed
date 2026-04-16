# Function: `ComputeHighAngerAtPlayerResponse`

> **Qualified Name:** `CEventHandler::ComputeHighAngerAtPlayerResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x558458` |
| **Signature** | `void ComputeHighAngerAtPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 64 |
| **Body Range** | `0x558458` .. `0x558557` |

## Function Metadata

**Comment:**

EventHandler.cpp:5886
DWARF DIE: 7ec961
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeHighAngerAtPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x558458
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeHighAngerAtPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * TYPE: CTask * | CTask
 * TYPE: short | short
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:5886
   DWARF DIE: 7ec961
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeHighAngerAtPlayerResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeHighAngerAtPlayerResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  short sVar1;
  CTaskComplexSmartFleeEntity *this_00;
  CPlayerPed *pCVar2;
  
                    /* Unresolved local var: CEventHighAngerAtPlayer * pEventHighAngerAtPlayer@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
  sVar1 = *(short *)&pEvent->field_0xe;
  if (sVar1 < 0x38f) {
    if (sVar1 == 200) {
      this_00 = (CTaskComplexSmartFleeEntity *)0x0;
    }
    else {
      if (sVar1 != 0x1ab) {
        return;
      }
      this_00 = CTask::operator_new(0x38);
      CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)this_00,'\0',0xffff,-1);
    }
  }
  else if (sVar1 == 1000) {
    this_00 = CTask::operator_new(0x50);
    pCVar2 = FindPlayerPed(-1);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_00,&pCVar2->super_CPed,-1,0,0,0,1);
  }
  else {
    if (sVar1 != 0x38f) {
      return;
    }
    this_00 = CTask::operator_new(0x50);
    pCVar2 = FindPlayerPed(-1);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (this_00,(CEntity *)pCVar2,false,60.0,1000000,1000,1.0);
  }
  this->m_pTaskEventResponse = (CTask *)this_00;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x558464` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 1 | `0x558464` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x558464` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 3 | `0x558470` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Signed integer less-than (<) |
| 4 | `0x558470` | **CBRANCH** | `` | `(ram, 0x5584a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x558474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 6 | `0x558478` | **CBRANCH** | `` | `(ram, 0x55850c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x55847c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1ab, 2)` | Integer inequality comparison (!=) |
| 8 | `0x558480` | **CBRANCH** | `` | `(ram, 0x55854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x558488` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 10 | `0x55849c` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x1000008c, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 11 | `0x55849c` | **CAST** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x5584a0` | **BRANCH** | `` | `(ram, 0x558548, 1)` | Unconditional jump to target address |
| 13 | `0x5584a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| 14 | `0x5584a8` | **CBRANCH** | `` | `(ram, 0x558514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5584ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 16 | `0x5584b0` | **CBRANCH** | `` | `(ram, 0x55854c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5584b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 18 | `0x5584c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 19 | `0x558504` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000084, 8), (...` | Direct function call |
| 20 | `0x558504` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x558508` | **BRANCH** | `` | `(ram, 0x558548, 1)` | Unconditional jump to target address |
| 22 | `0x55850c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x558510` | **BRANCH** | `` | `(ram, 0x558548, 1)` | Unconditional jump to target address |
| 24 | `0x558518` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 25 | `0x558524` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 26 | `0x558544` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8),...` | Direct function call |
| 27 | `0x558544` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x558544` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x558548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8)` | Store value to memory address |
| 30 | `0x558548` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x558548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x558548` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 33 | `0x558554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x558554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 35 | `0x558554` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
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
| sVar1 | (unique, 0x4bb00, 2) | ? | — | 20 | 112 | 92 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 169 | 606 | 437 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 125 | 607 | 482 |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 608 | 544 |
| this_00 | (register, 0x4000, 8) | ? | — | 121 | 439 | 318 |
| this_00 | (register, 0x4000, 8) | ? | — | 165 | 605 | 440 |
| this_00 | (register, 0x40a0, 8) | ? | — | 439 | 609 | 170 |
| this_00 | (register, 0x40a0, 8) | ? | — | 94 | 439 | 345 |
| this | (register, 0x4000, 8) | ? | — | 603 | 603 | 0 |
| pEvent | (register, 0x4008, 8) | ? | — | 602 | 602 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x558548 | CAST@0x558548 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 25

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x558458 | — |
| block_1 | BlockNode | B1 | 0x5584a4 | — |
| block_2 | BlockNode | B2 | 0x558514 | — |
| block_3 | BlockNode | B3 | 0x5584ac | — |
| block_4 | BlockNode | B4 | 0x55854c | — |
| block_5 | BlockNode | B5 | 0x5584b4 | — |
| block_6 | BlockNode | B6 | 0x558474 | — |
| block_7 | BlockNode | B7 | 0x55850c | — |
| block_8 | BlockNode | B8 | 0x55847c | — |
| block_9 | BlockNode | B9 | 0x55854c | — |
| block_10 | BlockNode | B10 | 0x558484 | — |
| block_11 | BlockNode | B11 | 0x558548 | — |
| stmt_0 | StmtNode | load | 0x558464 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x558464 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x558464 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x558470 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x558470 | 4 |
| expr_9 | ExprNode | None (ram, 0x5584a4, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x558474 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x558478 | 6 |
| expr_13 | ExprNode | None (ram, 0x55850c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x55847c | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1ab, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x558480 | 8 |
| expr_17 | ExprNode | None (ram, 0x55854c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x558488 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | call | 0x55849c | 10 |
| expr_21 | ExprNode | None (ram, 0x327410, 8), (unique, 0x1000008c, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x55849c | 11 |
| expr_23 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x5584a0 | 12 |
| expr_25 | ExprNode | None (ram, 0x558548, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5584a4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x3e8, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x5584a8 | 14 |
| expr_29 | ExprNode | None (ram, 0x558514, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5584ac | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x38f, 2) | — | — |
| stmt_32 | StmtNode | branch | 0x5584b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x55854c, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5584b8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | call | 0x5584c4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | call | 0x558504 | 19 |
| expr_39 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000084, 8), (con... | — | — |
| stmt_40 | StmtNode | assignment | 0x558504 | 20 |
| expr_41 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x558508 | 21 |
| expr_43 | ExprNode | None (ram, 0x558548, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x55850c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x558510 | 23 |
| expr_47 | ExprNode | None (ram, 0x558548, 1) | — | — |
| stmt_48 | StmtNode | call | 0x558518 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | call | 0x558524 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_52 | StmtNode | call | 0x558544 | 26 |
| expr_53 | ExprNode | None (ram, 0x328040, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x558544 | 27 |
| expr_55 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x558544 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | store | 0x558548 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x558548 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x558548 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x558548 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | return | 0x558554 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | return | 0x558554 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | return | 0x558554 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x558464 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 1 | 0x558464 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 2 | 0x558464 | (unique, 0x1000006c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000006c, 8) | (unique, 0xbe00, 8) | inferred |
| 3 | 0x558470 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 4 | 0x558470 | if ((unique, 0x2800, 1)) goto (ram, 0x5584a4, 1) |  | (ram, 0x5584a4, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x558474 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 6 | 0x558478 | if ((register, 0x108, 1)) goto (ram, 0x55850c, 1) |  | (ram, 0x55850c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x55847c | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x1ab, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1ab, 2) | inferred |
| 8 | 0x558480 | if ((register, 0x108, 1)) goto (ram, 0x55854c, 1) |  | (ram, 0x55854c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x558488 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 10 | 0x55849c | (ram, 0x327410, 8)((unique, 0x1000008c, 8), (const, 0x0, 1), (const, 0xffff, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x1000008c, 8), (const, 0x0, 1), (cons... | inferred |
| 11 | 0x55849c | (unique, 0x1000008c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x5584a0 | branch((ram, 0x558548, 1)) |  | (ram, 0x558548, 1) | inferred |
| 13 | 0x5584a4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x3e8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x3e8, 2) | inferred |
| 14 | 0x5584a8 | if ((register, 0x108, 1)) goto (ram, 0x558514, 1) |  | (ram, 0x558514, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5584ac | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x38f, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x38f, 2) | inferred |
| 16 | 0x5584b0 | if ((register, 0x108, 1)) goto (ram, 0x55854c, 1) |  | (ram, 0x55854c, 1), (register, 0x108, 1) | inferred |
| 17 | 0x5584b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 18 | 0x5584c4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 19 | 0x558504 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000084, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000084, 8),... | inferred |
| 20 | 0x558504 | (unique, 0x10000084, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x558508 | branch((ram, 0x558548, 1)) |  | (ram, 0x558548, 1) | inferred |
| 22 | 0x55850c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x558510 | branch((ram, 0x558548, 1)) |  | (ram, 0x558548, 1) | inferred |
| 24 | 0x558518 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 25 | 0x558524 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 26 | 0x558544 | (ram, 0x328040, 8)((unique, 0x10000074, 8), (unique, 0x1000007c, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x10000074, 8), (unique, 0x1000007c, 8... | inferred |
| 27 | 0x558544 | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x558544 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x558548 | *((unique, 0xc200, 8)) = (unique, 0x10000094, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000094, 8) | exact |
| 30 | 0x558548 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 31 | 0x558548 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 32 | 0x558548 | (unique, 0x10000094, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000094, 8) | (register, 0x40a0, 8) | inferred |
| 33 | 0x558554 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x558554 | return  |  | (const, 0x0, 8) | inferred |
| 35 | 0x558554 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x558458\n0x558470"]
    BB1["Block 1\n0x5584a4\n0x5584a8"]
    BB2["Block 2\n0x558514\n0x558544"]
    BB3["Block 3\n0x5584ac\n0x5584b0"]
    BB4["Block 4\n0x55854c\n0x558554"]
    BB5["Block 5\n0x5584b4\n0x558508"]
    BB6["Block 6\n0x558474\n0x558478"]
    BB7["Block 7\n0x55850c\n0x558510"]
    BB8["Block 8\n0x55847c\n0x558480"]
    BB9["Block 9\n0x55854c\n0x558554"]
    BB10["Block 10\n0x558484\n0x5584a0"]
    BB11["Block 11\n0x558548\n0x558554"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x558458 | 0x558470 | 0 | 2 |
| 1 | 0x5584a4 | 0x5584a8 | 1 | 2 |
| 2 | 0x558514 | 0x558544 | 1 | 1 |
| 3 | 0x5584ac | 0x5584b0 | 1 | 2 |
| 4 | 0x55854c | 0x558554 | 1 | 0 |
| 5 | 0x5584b4 | 0x558508 | 1 | 1 |
| 6 | 0x558474 | 0x558478 | 1 | 2 |
| 7 | 0x55850c | 0x558510 | 1 | 1 |
| 8 | 0x55847c | 0x558480 | 1 | 2 |
| 9 | 0x55854c | 0x558554 | 1 | 0 |
| 10 | 0x558484 | 0x5584a0 | 1 | 1 |
| 11 | 0x558548 | 0x558554 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x558458\n0x558473"]
    BB1["Block 1\n0x558474\n0x55847b"]
    BB2["Block 2\n0x55847c\n0x558483"]
    BB3["Block 3\n0x558484\n0x5584a3"]
    BB4["Block 4\n0x5584a4\n0x5584ab"]
    BB5["Block 5\n0x5584ac\n0x5584b3"]
    BB6["Block 6\n0x5584b4\n0x55850b"]
    BB7["Block 7\n0x55850c\n0x558513"]
    BB8["Block 8\n0x558514\n0x558547"]
    BB9["Block 9\n0x558548\n0x55854b"]
    BB10["Block 10\n0x55854c\n0x558557"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x558458 | 0x558473 | 7 |
| 1 | 0x558474 | 0x55847b | 2 |
| 2 | 0x55847c | 0x558483 | 2 |
| 3 | 0x558484 | 0x5584a3 | 8 |
| 4 | 0x5584a4 | 0x5584ab | 2 |
| 5 | 0x5584ac | 0x5584b3 | 2 |
| 6 | 0x5584b4 | 0x55850b | 22 |
| 7 | 0x55850c | 0x558513 | 2 |
| 8 | 0x558514 | 0x558547 | 13 |
| 9 | 0x558548 | 0x55854b | 1 |
| 10 | 0x55854c | 0x558557 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeHighAngerAtPlayerResponse["ComputeHighAngerAtPlayerResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeHighAngerAtPlayerResponse
    operator_new_callee["operator_new"]
    ComputeHighAngerAtPlayerResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeHighAngerAtPlayerResponse -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputeHighAngerAtPlayerResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeHighAngerAtPlayerResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeHighAngerAtPlayerResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeHighAngerAtPlayerResponse -->|"call"| operator_new_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ComputeHighAngerAtPlayerResponse -->|"call"| FindPlayerPed_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeHighAngerAtPlayerResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x558488` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x55849c` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x5584b8` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5584c4` | No | Yes | FindPlayerPed |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x558504` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x558518` | No | Yes | operator_new |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x558524` | No | Yes | FindPlayerPed |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x558544` | No | Yes | CTaskComplexKillPedOnFoot |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8752b8` | — | — | INDIRECTION | No | Yes |
| `0x8c2a58` | — | — | DATA | No | Yes |
| `0x5514bc` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | WRITE | Yes | Yes |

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

