# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseScriptedBrain::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9768` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseScriptedBrain * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseScriptedBrain` |
| **Class** | `CTaskComplexUseScriptedBrain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x6f9768` .. `0x6f9803` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6637
DWARF DIE: ee6390
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseScriptedBrain * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9768
 * Qualified namespace: CTaskComplexUseScriptedBrain
 * Class / struct (namespace): CTaskComplexUseScriptedBrain
 * Signature: bool MakeAbortable(CTaskComplexUseScriptedBrain * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexUseScriptedBrain * | CTaskComplexUseScriptedBrain
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6637
   DWARF DIE: ee6390
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseScriptedBrain * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseScriptedBrain::MakeAbortable
          (CTaskComplexUseScriptedBrain *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventScriptCommand * pEventSC@[???] */
  if ((((pEvent != (CEvent *)0x0) &&
       (iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority), iVar1 == 0x20)) &&
      (*(long **)&pEvent[1].m_iAccumulatedTime != (long *)0x0)) &&
     (iVar1 = (**(code **)(**(long **)&pEvent[1].m_iAccumulatedTime + 0x28))(), iVar1 == 0xe9)) {
    this->m_bIsAborting = true;
    return false;
  }
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x006f9800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9768` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000077, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6f9768` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x6f9788` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6f9788` | **CBRANCH** | `` | `(ram, 0x6f97dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f978c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000027, 8)` | Load value from memory address |
| 5 | `0x6f978c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f9794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6f9794` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6f9798` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x6f979c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 10 | `0x6f97a0` | **CBRANCH** | `` | `(ram, 0x6f97dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6f97a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 12 | `0x6f97a4` | **PTRADD** | `(unique, 0x1000002f, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6f97a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f97a4` | **CAST** | `(unique, 0x1000007b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 15 | `0x6f97a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x6f97a8` | **CBRANCH** | `` | `(ram, 0x6f97dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6f97ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 18 | `0x6f97b0` | **INT_ADD** | `(unique, 0x10000083, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 19 | `0x6f97b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x6f97b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8)` | Type cast without changing bit representation |
| 21 | `0x6f97b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x6f97b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe9, 4)` | Integer equality comparison (==) |
| 23 | `0x6f97bc` | **CBRANCH** | `` | `(ram, 0x6f97dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f97c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x6f97c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f97d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 27 | `0x6f97d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x6f97dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x6f97dc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f97dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f97ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 32 | `0x6f97ec` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f97f8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x6f97f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6f9800` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 36 | `0x6f9800` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 37 | `0x6f9800` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 38 | 130 | 92 |
| iVar1 | (register, 0x4000, 4) | ? | — | 38 | 44 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 61 | 67 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 130 | 185 | 55 |
| pEvent | (register, 0x4018, 8) | ? | — | 29 | 265 | 236 |
| this | (register, 0x4000, 8) | ? | — | 267 | 268 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 274 | 274 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 102 | 270 | 168 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexUseScriptedBrain * | 1 |
| iPriority | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 83 | Edges: 82

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9768 | — |
| block_1 | BlockNode | B1 | 0x6f978c | — |
| block_2 | BlockNode | B2 | 0x6f97a4 | — |
| block_3 | BlockNode | B3 | 0x6f97ac | — |
| block_4 | BlockNode | B4 | 0x6f97dc | — |
| block_5 | BlockNode | B5 | 0x6f97c0 | — |
| stmt_0 | StmtNode | assignment | 0x6f9768 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000077, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9768 | 1 |
| expr_3 | ExprNode | (unique, 0x10000077, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f9788 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6f9788 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f97dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6f978c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000027, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f978c | 5 |
| expr_11 | ExprNode | (unique, 0x10000027, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6f9794 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f9794 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6f9798 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | assignment | 0x6f979c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x6f97a0 | 10 |
| expr_21 | ExprNode | None (ram, 0x6f97dc, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6f97a4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f97a4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f97a4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002f, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f97a4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000007b, 8) (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f97a8 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6f97a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x6f97dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6f97ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f97b0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000083, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6f97b0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f97b0 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6f97b4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f97b8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6f97bc | 23 |
| expr_47 | ExprNode | None (ram, 0x6f97dc, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | store | 0x6f97c4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f97c4 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | return | 0x6f97d8 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f97d8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6f97dc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f97dc | 29 |
| expr_59 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f97dc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | load | 0x6f97ec | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f97ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6f97f8 | 33 |
| expr_67 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f97f8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x6f9800 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_72 | StmtNode | return | 0x6f9800 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f9800 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9768 | (register, 0x4010, 8) = int_zext((unique, 0x10000077, 4)) | (register, 0x4010, 8) | (unique, 0x10000077, 4) | inferred |
| 1 | 0x6f9768 | (unique, 0x10000077, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000077, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x6f9788 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6f9788 | if ((unique, 0x31600, 1)) goto (ram, 0x6f97dc, 1) |  | (ram, 0x6f97dc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6f978c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000027, 8) | exact |
| 5 | 0x6f978c | (unique, 0x10000027, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6f9794 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6f9794 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6f9798 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x6f979c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 10 | 0x6f97a0 | if ((register, 0x108, 1)) goto (ram, 0x6f97dc, 1) |  | (ram, 0x6f97dc, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6f97a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 12 | 0x6f97a4 | (unique, 0x1000002f, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002f, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6f97a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002f, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6f97a4 | (unique, 0x1000007b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000007b, 8) | (unique, 0xc200, 8) | inferred |
| 15 | 0x6f97a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f97a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f97dc, 1) |  | (ram, 0x6f97dc, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x6f97ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 18 | 0x6f97b0 | (unique, 0x10000083, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000083, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 19 | 0x6f97b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x6f97b0 | (unique, 0xc200, 8) = cast((unique, 0x10000083, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8) | inferred |
| 21 | 0x6f97b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 22 | 0x6f97b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe9, 4) | inferred |
| 23 | 0x6f97bc | if ((register, 0x108, 1)) goto (ram, 0x6f97dc, 1) |  | (ram, 0x6f97dc, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6f97c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x6f97c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 26 | 0x6f97d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 27 | 0x6f97d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x6f97dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x6f97dc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6f97dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f97ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 32 | 0x6f97ec | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6f97f8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x6f97f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 35 | 0x6f9800 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 36 | 0x6f9800 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 37 | 0x6f9800 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9768\n0x6f9788"]
    BB1["Block 1\n0x6f978c\n0x6f97a0"]
    BB2["Block 2\n0x6f97a4\n0x6f97a8"]
    BB3["Block 3\n0x6f97ac\n0x6f97bc"]
    BB4["Block 4\n0x6f97dc\n0x6f9800"]
    BB5["Block 5\n0x6f97c0\n0x6f97d8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9768 | 0x6f9788 | 0 | 2 |
| 1 | 0x6f978c | 0x6f97a0 | 1 | 2 |
| 2 | 0x6f97a4 | 0x6f97a8 | 1 | 2 |
| 3 | 0x6f97ac | 0x6f97bc | 1 | 2 |
| 4 | 0x6f97dc | 0x6f9800 | 4 | 0 |
| 5 | 0x6f97c0 | 0x6f97d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9768\n0x6f978b"]
    BB1["Block 1\n0x6f978c\n0x6f97a3"]
    BB2["Block 2\n0x6f97a4\n0x6f97ab"]
    BB3["Block 3\n0x6f97ac\n0x6f97bf"]
    BB4["Block 4\n0x6f97c0\n0x6f97db"]
    BB5["Block 5\n0x6f97dc\n0x6f9803"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9768 | 0x6f978b | 9 |
| 1 | 0x6f978c | 0x6f97a3 | 6 |
| 2 | 0x6f97a4 | 0x6f97ab | 2 |
| 3 | 0x6f97ac | 0x6f97bf | 5 |
| 4 | 0x6f97c0 | 0x6f97db | 7 |
| 5 | 0x6f97dc | 0x6f9803 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexUseScriptedBrain * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f9798` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f97b4` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6f9800` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ffa8` | — | — | INDIRECTION | No | Yes |
| `0x8ef998` | — | — | DATA | No | Yes |
| `0x935a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseScriptedBrain::MakeAbortable | CTaskComplexUseScriptedBrain | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseScriptedBrain`

```mermaid
classDiagram
    class CTaskComplexUseScriptedBrain {
        CTaskComplex super_CTaskComplex
        bool m_bIsAborting
        char[8] m_name
        CTask * m_pTaskBeingPerformed
        CTaskComplexUseScriptedBrain()
        CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual ~CTaskComplexUseScriptedBrain()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935a00`
