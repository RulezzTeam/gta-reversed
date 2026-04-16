# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexJump::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7476cc` |
| **Signature** | `bool MakeAbortable(CTaskComplexJump * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexJump` |
| **Class** | `CTaskComplexJump` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7476cc` .. `0x747793` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:2221
DWARF DIE: ffcb15
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexJump * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7476cc
 * Qualified namespace: CTaskComplexJump
 * Class / struct (namespace): CTaskComplexJump
 * Signature: bool MakeAbortable(CTaskComplexJump * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskJumpFall.cpp:2221
   DWARF DIE: ffcb15
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexJump * this, CPed * pPed, int iPriority,
   CEvent * pEvent) */

bool __thiscall
CTaskComplexJump::MakeAbortable(CTaskComplexJump *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  uint uVar2;
  CTask *pCVar3;
  
                    /* Unresolved local var: bool bResult@[???] */
  if ((iPriority == 1) && (pEvent != (CEvent *)0x0)) {
    iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (iVar1 == 9) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventDamage * pEventDamage@[???] */
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
      if (((*(int *)((long)&pEvent[2]._vptr_CEvent + 4) == 0x36) &&
          ((char)pEvent[4].m_iAccumulatedTime != '\0')) && (pEvent->field_0xd != '\0'))
      goto LAB_00747768;
    }
    else {
      iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if (iVar1 == 10) goto LAB_00747768;
    }
  }
  pCVar3 = (this->super_CTaskComplex).m_pSubTask;
  uVar2 = (*pCVar3->_vptr_CTask[7])(pCVar3,pPed,(ulong)(uint)iPriority,pEvent);
  if ((uVar2 & 1) == 0) {
    return false;
  }
LAB_00747768:
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffff9ff;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7476e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1 | `0x7476f0` | **CBRANCH** | `` | `(ram, 0x747748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7476f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7476f4` | **CBRANCH** | `` | `(ram, 0x747748, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7476f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002f, 8)` | Load value from memory address |
| 5 | `0x7476f8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x747700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x747700` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x747704` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x747708` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 10 | `0x74770c` | **CBRANCH** | `` | `(ram, 0x747730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x747710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x747710` | **PTRADD** | `(unique, 0x10000037, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x747710` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x747710` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Integer addition |
| 15 | `0x747710` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 16 | `0x747710` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 17 | `0x747714` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 18 | `0x747718` | **CBRANCH** | `` | `(ram, 0x747748, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x74771c` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x74771c` | **PTRADD** | `(unique, 0x1000004f, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x74771c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000004f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x74771c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x747720` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x747720` | **CBRANCH** | `` | `(ram, 0x747748, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x747724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x747724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x747728` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x747728` | **CBRANCH** | `` | `(ram, 0x747768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x747730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000067, 8)` | Load value from memory address |
| 30 | `0x747730` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x747738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x747738` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x74773c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x747740` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 35 | `0x747744` | **CBRANCH** | `` | `(ram, 0x747768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x747748` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x747748` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x747748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x747750` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100000cc, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x747750` | **CAST** | `(unique, 0x100000cc, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 41 | `0x747758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 42 | `0x747758` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x74775c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x74775c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x747760` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x747764` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 47 | `0x747764` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x747764` | **CBRANCH** | `` | `(ram, 0x747780, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x747768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x74776c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8)` | Load value from memory address |
| 51 | `0x74776c` | **CAST** | `(unique, 0x100000d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 52 | `0x747774` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff9ff, 8)` | Bitwise AND |
| 53 | `0x747778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8)` | Store value to memory address |
| 54 | `0x747778` | **CAST** | `(unique, 0x100000d8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x747790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 56 | `0x747790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 57 | `0x747790` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x747790` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 33 | 428 | 395 |
| pPed | (register, 0x4008, 8) | ? | — | 100 | 408 | 308 |
| pEvent | (register, 0x4018, 8) | ? | — | 41 | 404 | 363 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 90 | 407 | 317 |
| iVar1 | (register, 0x4000, 4) | ? | — | 50 | 56 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 150 | 156 | 6 |
| this | (register, 0x4000, 8) | ? | — | 405 | 405 | 0 |
| uVar2 | (register, 0x4000, 4) | ? | — | 100 | 102 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| this | CTaskComplexJump * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 23

## Decompiler AST

Nodes: 129 | Edges: 128

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7476cc | — |
| block_1 | BlockNode | B1 | 0x7476f4 | — |
| block_2 | BlockNode | B2 | 0x7476f8 | — |
| block_3 | BlockNode | B3 | 0x747710 | — |
| block_4 | BlockNode | B4 | 0x74771c | — |
| block_5 | BlockNode | B5 | 0x747724 | — |
| block_6 | BlockNode | B6 | 0x747730 | — |
| block_7 | BlockNode | B7 | 0x747748 | — |
| block_8 | BlockNode | B8 | 0x747780 | — |
| block_9 | BlockNode | B9 | 0x747768 | — |
| stmt_0 | StmtNode | assignment | 0x7476e8 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7476f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x747748, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7476f4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7476f4 | 3 |
| expr_7 | ExprNode | None (ram, 0x747748, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7476f8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002f, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7476f8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x747700 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x747700 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x747704 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x747708 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x74770c | 10 |
| expr_21 | ExprNode | None (ram, 0x747730, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x747710 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x747710 | 12 |
| expr_25 | ExprNode | (unique, 0x10000037, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x747710 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x747710 | 14 |
| expr_29 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x747710 | 15 |
| expr_31 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x747710 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x747714 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x747718 | 18 |
| expr_37 | ExprNode | None (ram, 0x747748, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x74771c | 19 |
| expr_39 | ExprNode | (unique, 0x100000b8, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x74771c | 20 |
| expr_41 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x74771c | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000004f, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74771c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000b8, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x747720 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x747720 | 24 |
| expr_49 | ExprNode | None (ram, 0x747748, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x747724 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x747724 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x747728 | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x747728 | 28 |
| expr_57 | ExprNode | None (ram, 0x747768, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | load | 0x747730 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000067, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x747730 | 30 |
| expr_61 | ExprNode | (unique, 0x10000067, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x747738 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x747738 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x74773c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x747740 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xa, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x747744 | 35 |
| expr_71 | ExprNode | None (ram, 0x747768, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x747748 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x747748 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x747748 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006f, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x747750 | 39 |
| expr_79 | ExprNode | (register, 0x4010, 8) (unique, 0x100000cc, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x747750 | 40 |
| expr_81 | ExprNode | (unique, 0x100000cc, 4) (register, 0x4010, 4) | — | — |
| stmt_82 | StmtNode | load | 0x747758 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x747758 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x74775c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74775c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x747760 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x747764 | 46 |
| expr_93 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x747764 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x747764 | 48 |
| expr_97 | ExprNode | None (ram, 0x747780, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x747768 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_100 | StmtNode | load | 0x74776c | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74776c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x747774 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffff9ff, 8) | — | — |
| stmt_106 | StmtNode | store | 0x747778 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x747778 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | return | 0x747790 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x747790 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x747790 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | return | 0x747790 | 58 |
| expr_117 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7476e8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 1 | 0x7476f0 | if ((register, 0x108, 1)) goto (ram, 0x747748, 1) |  | (ram, 0x747748, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7476f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7476f4 | if ((unique, 0x31600, 1)) goto (ram, 0x747748, 1) |  | (ram, 0x747748, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7476f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002f, 8) | exact |
| 5 | 0x7476f8 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x747700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x747700 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x747704 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 9 | 0x747708 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 10 | 0x74770c | if ((register, 0x108, 1)) goto (ram, 0x747730, 1) |  | (ram, 0x747730, 1), (register, 0x108, 1) | inferred |
| 11 | 0x747710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x747710 | (unique, 0x10000037, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000037, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 13 | 0x747710 | (unique, 0x1000003f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 14 | 0x747710 | (unique, 0x100000c4, 8) = (unique, 0x100000bc, 8) + (const, 0x4, 8) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | exact |
| 15 | 0x747710 | (unique, 0x100000bc, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000003f, 8) | inferred |
| 16 | 0x747710 | (unique, 0xc000, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c4, 8) | inferred |
| 17 | 0x747714 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 18 | 0x747718 | if ((register, 0x108, 1)) goto (ram, 0x747748, 1) |  | (ram, 0x747748, 1), (register, 0x108, 1) | inferred |
| 19 | 0x74771c | (unique, 0x100000b8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b8, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x74771c | (unique, 0x1000004f, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000004f, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 21 | 0x74771c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000004f, 8), (const, 0x8, 8) | inferred |
| 22 | 0x74771c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000b8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000b8, 4), (const, 0x0, 4) | inferred |
| 23 | 0x747720 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 24 | 0x747720 | if ((unique, 0x31500, 1)) goto (ram, 0x747748, 1) |  | (ram, 0x747748, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x747724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x747724 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 27 | 0x747728 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 28 | 0x747728 | if ((unique, 0x31300, 1)) goto (ram, 0x747768, 1) |  | (ram, 0x747768, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x747730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000067, 8) | exact |
| 30 | 0x747730 | (unique, 0x10000067, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 31 | 0x747738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x747738 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 33 | 0x74773c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 34 | 0x747740 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xa, 4) | inferred |
| 35 | 0x747744 | if ((register, 0x108, 1)) goto (ram, 0x747768, 1) |  | (ram, 0x747768, 1), (register, 0x108, 1) | inferred |
| 36 | 0x747748 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x747748 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x747748 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006f, 8), (const, 0x10, 8) | inferred |
| 39 | 0x747750 | (register, 0x4010, 8) = int_zext((unique, 0x100000cc, 4)) | (register, 0x4010, 8) | (unique, 0x100000cc, 4) | inferred |
| 40 | 0x747750 | (unique, 0x100000cc, 4) = cast((register, 0x4010, 4)) | (unique, 0x100000cc, 4) | (register, 0x4010, 4) | inferred |
| 41 | 0x747758 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 42 | 0x747758 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x74775c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x74775c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x747760 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x747764 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 47 | 0x747764 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x747764 | if ((unique, 0x30c00, 1)) goto (ram, 0x747780, 1) |  | (ram, 0x747780, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x747768 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 50 | 0x74776c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d0, 8) | exact |
| 51 | 0x74776c | (unique, 0x100000d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d0, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x747774 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffff9ff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffff9ff, 8) | inferred |
| 53 | 0x747778 | *((unique, 0x100000d8, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d8, 8), (register, 0x4048, 8) | exact |
| 54 | 0x747778 | (unique, 0x100000d8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000d8, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x747790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 56 | 0x747790 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 57 | 0x747790 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x747790 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7476cc\n0x7476f0"]
    BB1["Block 1\n0x7476f4\n0x7476f4"]
    BB2["Block 2\n0x7476f8\n0x74770c"]
    BB3["Block 3\n0x747710\n0x747718"]
    BB4["Block 4\n0x74771c\n0x747720"]
    BB5["Block 5\n0x747724\n0x747728"]
    BB6["Block 6\n0x747730\n0x747744"]
    BB7["Block 7\n0x747748\n0x747764"]
    BB8["Block 8\n0x747780\n0x747790"]
    BB9["Block 9\n0x747768\n0x747790"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7476cc | 0x7476f0 | 0 | 2 |
| 1 | 0x7476f4 | 0x7476f4 | 1 | 2 |
| 2 | 0x7476f8 | 0x74770c | 1 | 2 |
| 3 | 0x747710 | 0x747718 | 1 | 2 |
| 4 | 0x74771c | 0x747720 | 1 | 2 |
| 5 | 0x747724 | 0x747728 | 1 | 2 |
| 6 | 0x747730 | 0x747744 | 1 | 2 |
| 7 | 0x747748 | 0x747764 | 6 | 2 |
| 8 | 0x747780 | 0x747790 | 1 | 0 |
| 9 | 0x747768 | 0x747790 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7476cc\n0x7476f3"]
    BB1["Block 1\n0x7476f4\n0x7476f7"]
    BB2["Block 2\n0x7476f8\n0x74770f"]
    BB3["Block 3\n0x747710\n0x74771b"]
    BB4["Block 4\n0x74771c\n0x747723"]
    BB5["Block 5\n0x747724\n0x74772b"]
    BB6["Block 6\n0x74772c\n0x74772f"]
    BB7["Block 7\n0x747730\n0x747747"]
    BB8["Block 8\n0x747748\n0x747767"]
    BB9["Block 9\n0x747768\n0x74777f"]
    BB10["Block 10\n0x747780\n0x747783"]
    BB11["Block 11\n0x747784\n0x747793"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7476cc | 0x7476f3 | 10 |
| 1 | 0x7476f4 | 0x7476f7 | 1 |
| 2 | 0x7476f8 | 0x74770f | 6 |
| 3 | 0x747710 | 0x74771b | 3 |
| 4 | 0x74771c | 0x747723 | 2 |
| 5 | 0x747724 | 0x74772b | 2 |
| 6 | 0x74772c | 0x74772f | 1 |
| 7 | 0x747730 | 0x747747 | 6 |
| 8 | 0x747748 | 0x747767 | 8 |
| 9 | 0x747768 | 0x74777f | 6 |
| 10 | 0x747780 | 0x747783 | 1 |
| 11 | 0x747784 | 0x747793 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | this | CTaskComplexJump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x747704` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x74773c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x747760` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883618` | — | — | INDIRECTION | No | Yes |
| `0x8fd728` | — | — | DATA | No | Yes |
| `0x92bd88` | — | — | DATA | No | Yes |
| `0x93a618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexJump::MakeAbortable | CTaskComplexJump | WRITE | Yes | Yes |

## Class Context: `CTaskComplexJump`

```mermaid
classDiagram
    class CTaskComplexJump {
        CTaskComplex super_CTaskComplex
        int32 m_nForceClimb
        bool m_bUsePlayerLaunchForce
        ~CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        CTaskComplexJump()
        virtual ~CTaskComplexJump()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a5d0`
