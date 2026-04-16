# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexBeInGroup::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f54b8` |
| **Signature** | `bool MakeAbortable(CTaskComplexBeInGroup * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexBeInGroup` |
| **Class** | `CTaskComplexBeInGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x6f54b8` .. `0x6f556f` |

## Function Metadata

**Comment:**

TaskBasic.cpp:3934
DWARF DIE: edf81f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexBeInGroup * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f54b8
 * Qualified namespace: CTaskComplexBeInGroup
 * Class / struct (namespace): CTaskComplexBeInGroup
 * Signature: bool MakeAbortable(CTaskComplexBeInGroup * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTaskPtr @ 0x321fe0 | CTask
 * CALLEE: ReportFinishedTask @ 0x329df0 | CPedGroupIntelligence
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:3934
   DWARF DIE: edf81f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexBeInGroup * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexBeInGroup::MakeAbortable
          (CTaskComplexBeInGroup *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  int iVar2;
  CTask *pCVar3;
  
  if (iPriority == 2) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
    iVar2 = this->m_iGroupID;
    if (this->m_pTaskMainGroup != (CTask *)0x0) {
      bVar1 = CTask::IsTaskPtr(this->m_pTaskMainGroup);
      if (bVar1) {
        CPedGroupIntelligence::ReportFinishedTask
                  (&CPedGroups::ms_groups[iVar2].m_intelligence,pPed,this->m_pTaskMainGroup);
      }
      this->m_pTaskMainGroup = (CTask *)0x0;
    }
    if (this->m_pTaskSecondaryGroup != (CTask *)0x0) {
      bVar1 = CTask::IsTaskPtr(this->m_pTaskSecondaryGroup);
      if (bVar1) {
        CPedGroupIntelligence::ReportFinishedTask
                  (&CPedGroups::ms_groups[iVar2].m_intelligence,pPed,this->m_pTaskSecondaryGroup);
      }
      this->m_pTaskSecondaryGroup = (CTask *)0x0;
    }
  }
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x006f556c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar2,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f54d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x6f54e0` | **CBRANCH** | `` | `(ram, 0x6f5544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6f54e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6f54e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6f54e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f54ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f54ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f54fc` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f54fc` | **PTRADD** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f54fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009e, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f5500` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6f5500` | **CBRANCH** | `` | `(ram, 0x6f5520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f5504` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321fe0, 8), (register, 0x4000, 8)` | Direct function call |
| 13 | `0x6f5508` | **CBRANCH** | `` | `(ram, 0x6f551c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f550c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f550c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f5518` | **CALL** | `` | `(ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 17 | `0x6f551c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x6f551c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f5520` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6f5520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f5524` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6f5524` | **CBRANCH** | `` | `(ram, 0x6f5544, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6f5528` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321fe0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x6f552c` | **CBRANCH** | `` | `(ram, 0x6f5540, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f5530` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6f5530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f553c` | **CALL** | `` | `(ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 28 | `0x6f5540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6f5540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f5544` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x6f5544` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f5544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000086, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f554c` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000be, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x6f554c` | **CAST** | `(unique, 0x100000be, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 35 | `0x6f5554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 36 | `0x6f5554` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f5564` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6f5564` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6f556c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 40 | `0x6f556c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 41 | `0x6f556c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 101 | 433 | 332 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 46 | 47 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 131 | 250 | 119 |
| pPed | (register, 0x4008, 8) | ? | — | 76 | 131 | 55 |
| pEvent | (register, 0x4018, 8) | ? | — | 131 | 131 | 0 |
| iPriority | (register, 0x4010, 4) | ? | — | 36 | 438 | 402 |
| this | (register, 0x4000, 8) | ? | — | 423 | 431 | 8 |
| bVar1 | (register, 0x4000, 1) | ? | — | 65 | 70 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 85 | 90 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexBeInGroup * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f54b8 | — |
| block_1 | BlockNode | B1 | 0x6f54e4 | — |
| block_2 | BlockNode | B2 | 0x6f5504 | — |
| block_3 | BlockNode | B3 | 0x6f550c | — |
| block_4 | BlockNode | B4 | 0x6f551c | — |
| block_5 | BlockNode | B5 | 0x6f5520 | — |
| block_6 | BlockNode | B6 | 0x6f5528 | — |
| block_7 | BlockNode | B7 | 0x6f5530 | — |
| block_8 | BlockNode | B8 | 0x6f5540 | — |
| block_9 | BlockNode | B9 | 0x6f5544 | — |
| stmt_0 | StmtNode | assignment | 0x6f54d8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6f54e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x6f5544, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6f54e8 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f54e8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f54e8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f54ec | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f54ec | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f54fc | 7 |
| expr_15 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xd89c20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f54fc | 8 |
| expr_17 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6f54fc | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009e, 8), (const, 0x60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f5500 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f5500 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f5520, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | call | 0x6f5504 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x321fe0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6f5508 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f551c, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f550c | 14 |
| expr_29 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f550c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6f5518 | 16 |
| expr_33 | ExprNode | None (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_34 | StmtNode | store | 0x6f551c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f551c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f5520 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f5520 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f5524 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6f5524 | 22 |
| expr_45 | ExprNode | None (ram, 0x6f5544, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6f5528 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x321fe0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x6f552c | 24 |
| expr_49 | ExprNode | None (ram, 0x6f5540, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6f5530 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f5530 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6f553c | 27 |
| expr_55 | ExprNode | None (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_56 | StmtNode | store | 0x6f5540 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f5540 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6f5544 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f5544 | 31 |
| expr_63 | ExprNode | (unique, 0x10000086, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f5544 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000086, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f554c | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (unique, 0x100000be, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f554c | 34 |
| expr_69 | ExprNode | (unique, 0x100000be, 4) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6f5554 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f5554 | 36 |
| expr_73 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6f5564 | 37 |
| expr_75 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f5564 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6f556c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_80 | StmtNode | return | 0x6f556c | 40 |
| expr_81 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f556c | 41 |
| expr_83 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f54d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x6f54e0 | if ((register, 0x108, 1)) goto (ram, 0x6f5544, 1) |  | (ram, 0x6f5544, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6f54e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6f54e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x6f54e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x6f54ec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f54ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x6f54fc | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 8 | 0x6f54fc | (unique, 0x1000009e, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x4a0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x4a0, 8) | inferred |
| 9 | 0x6f54fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009e, 8), (const, 0x60, 8) | inferred |
| 10 | 0x6f5500 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f5500 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5520, 1) |  | (ram, 0x6f5520, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f5504 | (register, 0x4000, 1) = (ram, 0x321fe0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x321fe0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x6f5508 | if ((register, 0x4000, 1)) goto (ram, 0x6f551c, 1) |  | (ram, 0x6f551c, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x6f550c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f550c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 16 | 0x6f5518 | (ram, 0x329df0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 17 | 0x6f551c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 18 | 0x6f551c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 19 | 0x6f5520 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6f5520 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x6f5524 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6f5524 | if ((unique, 0x31600, 1)) goto (ram, 0x6f5544, 1) |  | (ram, 0x6f5544, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6f5528 | (register, 0x4000, 1) = (ram, 0x321fe0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x321fe0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x6f552c | if ((register, 0x4000, 1)) goto (ram, 0x6f5540, 1) |  | (ram, 0x6f5540, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x6f5530 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6f5530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 27 | 0x6f553c | (ram, 0x329df0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x329df0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 28 | 0x6f5540 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x6f5540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x6f5544 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x6f5544 | (unique, 0x10000086, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6f5544 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000086, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6f554c | (register, 0x4010, 8) = int_zext((unique, 0x100000be, 4)) | (register, 0x4010, 8) | (unique, 0x100000be, 4) | inferred |
| 34 | 0x6f554c | (unique, 0x100000be, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000be, 4) | (register, 0x4010, 4) | inferred |
| 35 | 0x6f5554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 36 | 0x6f5554 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f5564 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6f5564 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6f556c | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 40 | 0x6f556c | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 41 | 0x6f556c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f54b8\n0x6f54e0"]
    BB1["Block 1\n0x6f54e4\n0x6f5500"]
    BB2["Block 2\n0x6f5504\n0x6f5508"]
    BB3["Block 3\n0x6f550c\n0x6f5518"]
    BB4["Block 4\n0x6f551c\n0x6f551c"]
    BB5["Block 5\n0x6f5520\n0x6f5524"]
    BB6["Block 6\n0x6f5528\n0x6f552c"]
    BB7["Block 7\n0x6f5530\n0x6f553c"]
    BB8["Block 8\n0x6f5540\n0x6f5540"]
    BB9["Block 9\n0x6f5544\n0x6f556c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f54b8 | 0x6f54e0 | 0 | 2 |
| 1 | 0x6f54e4 | 0x6f5500 | 1 | 2 |
| 2 | 0x6f5504 | 0x6f5508 | 1 | 2 |
| 3 | 0x6f550c | 0x6f5518 | 1 | 1 |
| 4 | 0x6f551c | 0x6f551c | 2 | 1 |
| 5 | 0x6f5520 | 0x6f5524 | 2 | 2 |
| 6 | 0x6f5528 | 0x6f552c | 1 | 2 |
| 7 | 0x6f5530 | 0x6f553c | 1 | 1 |
| 8 | 0x6f5540 | 0x6f5540 | 2 | 1 |
| 9 | 0x6f5544 | 0x6f556c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f54b8\n0x6f54e3"]
    BB1["Block 1\n0x6f54e4\n0x6f5503"]
    BB2["Block 2\n0x6f5504\n0x6f550b"]
    BB3["Block 3\n0x6f550c\n0x6f551b"]
    BB4["Block 4\n0x6f551c\n0x6f551f"]
    BB5["Block 5\n0x6f5520\n0x6f5527"]
    BB6["Block 6\n0x6f5528\n0x6f552f"]
    BB7["Block 7\n0x6f5530\n0x6f553f"]
    BB8["Block 8\n0x6f5540\n0x6f5543"]
    BB9["Block 9\n0x6f5544\n0x6f556f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f54b8 | 0x6f54e3 | 11 |
| 1 | 0x6f54e4 | 0x6f5503 | 8 |
| 2 | 0x6f5504 | 0x6f550b | 2 |
| 3 | 0x6f550c | 0x6f551b | 4 |
| 4 | 0x6f551c | 0x6f551f | 1 |
| 5 | 0x6f5520 | 0x6f5527 | 2 |
| 6 | 0x6f5528 | 0x6f552f | 2 |
| 7 | 0x6f5530 | 0x6f553f | 4 |
| 8 | 0x6f5540 | 0x6f5543 | 1 |
| 9 | 0x6f5544 | 0x6f556f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexBeInGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321fe0, 8) |
| call_arg | callee: (ram, 0x329df0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321fe0, 8) |
| call_arg | callee: (ram, 0x329df0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    IsTaskPtr_callee["IsTaskPtr"]
    MakeAbortable -->|"call"| IsTaskPtr_callee
    ReportFinishedTask_callee["ReportFinishedTask"]
    MakeAbortable -->|"call"| ReportFinishedTask_callee
    IsTaskPtr_callee["IsTaskPtr"]
    MakeAbortable -->|"call"| IsTaskPtr_callee
    ReportFinishedTask_callee["ReportFinishedTask"]
    MakeAbortable -->|"call"| ReportFinishedTask_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTaskPtr` | `CTask` | `0x321fe0` | `0x6f5504` | No | Yes | IsTaskPtr |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x329df0` | `0x6f5518` | No | Yes | ReportFinishedTask |
| `IsTaskPtr` | `CTask` | `0x321fe0` | `0x6f5528` | No | Yes | IsTaskPtr |
| `ReportFinishedTask` | `CPedGroupIntelligence` | `0x329df0` | `0x6f553c` | No | Yes | ReportFinishedTask |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6f556c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fb48` | — | — | INDIRECTION | No | Yes |
| `0x8ee818` | — | — | DATA | No | Yes |
| `0x9351c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexBeInGroup::MakeAbortable | CTaskComplexBeInGroup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexBeInGroup`

```mermaid
classDiagram
    class CTaskComplexBeInGroup {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        bool m_bIsLeader
        CPed * m_pPed
        CTask * m_pTaskMainGroup
        CreateTask()
        CTaskComplexBeInGroup()
        CreateTask()
        CTaskComplexBeInGroup()
        virtual ~CTaskComplexBeInGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935180`
