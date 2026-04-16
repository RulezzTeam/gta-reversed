# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e5b74` |
| **Signature** | `bool MakeAbortable(CTaskComplexKillPedOnFootArmed * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x6e5b74` .. `0x6e5c0b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6789
DWARF DIE: eb2a58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexKillPedOnFootArmed * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e5b74
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: bool MakeAbortable(CTaskComplexKillPedOnFootArmed * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6789
   DWARF DIE: eb2a58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexKillPedOnFootArmed * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexKillPedOnFootArmed::MakeAbortable
          (CTaskComplexKillPedOnFootArmed *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  CTask *pCVar2;
  
  if ((iPriority == 1) && (pEvent != (CEvent *)0x0)) {
    iVar1 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if ((iVar1 == 0x1f) && (*(CPed **)&pEvent[1].m_iAccumulatedTime == this->m_pTargetPed)) {
      return false;
    }
  }
  else if (1 < iPriority - 1U) {
    return false;
  }
  pCVar2 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x006e5bec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*pCVar2->_vptr_CTask[7])(pCVar2,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar1,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e5b90` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x6e5b90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2 | `0x6e5b98` | **CBRANCH** | `` | `(ram, 0x6e5bf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6e5b9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6e5b9c` | **CBRANCH** | `` | `(ram, 0x6e5bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6e5ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 6 | `0x6e5ba0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e5ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6e5ba8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e5bac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6e5bb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| 11 | `0x6e5bb4` | **CBRANCH** | `` | `(ram, 0x6e5bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e5bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000078, 8)` | Load value from memory address |
| 13 | `0x6e5bb8` | **PTRADD** | `(unique, 0x10000030, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6e5bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e5bb8` | **CAST** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 16 | `0x6e5bbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6e5bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6e5bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 19 | `0x6e5bc4` | **CBRANCH** | `` | `(ram, 0x6e5bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6e5bc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x6e5bc8` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6e5bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e5bcc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000080, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x6e5bcc` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 25 | `0x6e5bd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 26 | `0x6e5bd8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e5be4` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x6e5be4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6e5bec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 30 | `0x6e5bec` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x6e5bec` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x6e5bf4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x1, 4), (unique, 0x7a800, 4)` | Unsigned integer less-than (<) |
| 33 | `0x6e5bf4` | **CBRANCH** | `` | `(ram, 0x6e5bc8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6e5c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 35 | `0x6e5c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x6e5c08` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x6e5c08` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 79 | 299 | 220 |
| iVar1 | (register, 0x4000, 4) | ? | — | 51 | 57 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 107 | 208 | 101 |
| this | (register, 0x4000, 8) | ? | — | 296 | 297 | 1 |
| iPriority | (register, 0x4010, 4) | ? | — | 31 | 304 | 273 |
| pPed | (register, 0x4008, 8) | ? | — | 107 | 107 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | 42 | 294 | 252 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootArmed * | 1 |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 18

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e5b74 | — |
| block_1 | BlockNode | B1 | 0x6e5b9c | — |
| block_2 | BlockNode | B2 | 0x6e5bf0 | — |
| block_3 | BlockNode | B3 | 0x6e5bf8 | — |
| block_4 | BlockNode | B4 | 0x6e5ba0 | — |
| block_5 | BlockNode | B5 | 0x6e5bb8 | — |
| block_6 | BlockNode | B6 | 0x6e5bf8 | — |
| block_7 | BlockNode | B7 | 0x6e5bc8 | — |
| stmt_0 | StmtNode | assignment | 0x6e5b90 | 0 |
| expr_1 | ExprNode | (unique, 0x7a800, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e5b90 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6e5b98 | 2 |
| expr_5 | ExprNode | None (ram, 0x6e5bf0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e5b9c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6e5b9c | 4 |
| expr_9 | ExprNode | None (ram, 0x6e5bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6e5ba0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e5ba0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6e5ba8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e5ba8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6e5bac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e5bb0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6e5bb4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e5bc8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e5bb8 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000078, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e5bb8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000030, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e5bb8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e5bb8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6e5bbc | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e5bbc | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e5bc0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6e5bc4 | 19 |
| expr_39 | ExprNode | None (ram, 0x6e5bf8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x6e5bc8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e5bc8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e5bc8 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000048, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e5bcc | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (unique, 0x10000080, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e5bcc | 24 |
| expr_49 | ExprNode | (unique, 0x10000080, 4) (register, 0x4010, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6e5bd8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e5bd8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6e5be4 | 27 |
| expr_55 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e5be4 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x6e5bec | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_60 | StmtNode | return | 0x6e5bec | 30 |
| expr_61 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e5bec | 31 |
| expr_63 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e5bf4 | 32 |
| expr_65 | ExprNode | (unique, 0x2000, 1) (const, 0x1, 4), (unique, 0x7a800, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x6e5bf4 | 33 |
| expr_67 | ExprNode | None (ram, 0x6e5bc8, 1), (unique, 0x2000, 1) | — | — |
| stmt_68 | StmtNode | return | 0x6e5c08 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e5c08 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e5c08 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | return | 0x6e5c08 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e5b90 | (unique, 0x7a800, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 1 | 0x6e5b90 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 2 | 0x6e5b98 | if ((register, 0x108, 1)) goto (ram, 0x6e5bf0, 1) |  | (ram, 0x6e5bf0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x6e5b9c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6e5b9c | if ((unique, 0x31600, 1)) goto (ram, 0x6e5bf0, 1) |  | (ram, 0x6e5bf0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6e5ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 6 | 0x6e5ba0 | (unique, 0x10000028, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6e5ba8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6e5ba8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6e5bac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 10 | 0x6e5bb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x6e5bb4 | if ((register, 0x108, 1)) goto (ram, 0x6e5bc8, 1) |  | (ram, 0x6e5bc8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x6e5bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000078, 8) | exact |
| 13 | 0x6e5bb8 | (unique, 0x10000030, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6e5bb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6e5bb8 | (unique, 0x10000078, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8) | inferred |
| 16 | 0x6e5bbc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6e5bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6e5bc0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 19 | 0x6e5bc4 | if ((register, 0x108, 1)) goto (ram, 0x6e5bf8, 1) |  | (ram, 0x6e5bf8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6e5bc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x6e5bc8 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6e5bc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000048, 8), (const, 0x10, 8) | inferred |
| 23 | 0x6e5bcc | (register, 0x4010, 8) = int_zext((unique, 0x10000080, 4)) | (register, 0x4010, 8) | (unique, 0x10000080, 4) | inferred |
| 24 | 0x6e5bcc | (unique, 0x10000080, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000080, 4) | (register, 0x4010, 4) | inferred |
| 25 | 0x6e5bd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 26 | 0x6e5bd8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6e5be4 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x6e5be4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 29 | 0x6e5bec | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 30 | 0x6e5bec | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 31 | 0x6e5bec | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x6e5bf4 | (unique, 0x2000, 1) = int_less((const, 0x1, 4), (unique, 0x7a800, 4)) | (unique, 0x2000, 1) | (const, 0x1, 4), (unique, 0x7a800, 4) | inferred |
| 33 | 0x6e5bf4 | if ((unique, 0x2000, 1)) goto (ram, 0x6e5bc8, 1) |  | (ram, 0x6e5bc8, 1), (unique, 0x2000, 1) | inferred |
| 34 | 0x6e5c08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 35 | 0x6e5c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x6e5c08 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x6e5c08 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5b74\n0x6e5b98"]
    BB1["Block 1\n0x6e5b9c\n0x6e5b9c"]
    BB2["Block 2\n0x6e5bf0\n0x6e5bf4"]
    BB3["Block 3\n0x6e5bf8\n0x6e5c08"]
    BB4["Block 4\n0x6e5ba0\n0x6e5bb4"]
    BB5["Block 5\n0x6e5bb8\n0x6e5bc4"]
    BB6["Block 6\n0x6e5bf8\n0x6e5c08"]
    BB7["Block 7\n0x6e5bc8\n0x6e5bec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e5b74 | 0x6e5b98 | 0 | 2 |
| 1 | 0x6e5b9c | 0x6e5b9c | 1 | 2 |
| 2 | 0x6e5bf0 | 0x6e5bf4 | 2 | 2 |
| 3 | 0x6e5bf8 | 0x6e5c08 | 1 | 0 |
| 4 | 0x6e5ba0 | 0x6e5bb4 | 1 | 2 |
| 5 | 0x6e5bb8 | 0x6e5bc4 | 1 | 2 |
| 6 | 0x6e5bf8 | 0x6e5c08 | 1 | 0 |
| 7 | 0x6e5bc8 | 0x6e5bec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e5b74\n0x6e5b9b"]
    BB1["Block 1\n0x6e5b9c\n0x6e5b9f"]
    BB2["Block 2\n0x6e5ba0\n0x6e5bb7"]
    BB3["Block 3\n0x6e5bb8\n0x6e5bc7"]
    BB4["Block 4\n0x6e5bc8\n0x6e5bef"]
    BB5["Block 5\n0x6e5bf0\n0x6e5bf7"]
    BB6["Block 6\n0x6e5bf8\n0x6e5c0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e5b74 | 0x6e5b9b | 10 |
| 1 | 0x6e5b9c | 0x6e5b9f | 1 |
| 2 | 0x6e5ba0 | 0x6e5bb7 | 6 |
| 3 | 0x6e5bb8 | 0x6e5bc7 | 4 |
| 4 | 0x6e5bc8 | 0x6e5bef | 10 |
| 5 | 0x6e5bf0 | 0x6e5bf7 | 2 |
| 6 | 0x6e5bf8 | 0x6e5c0b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 4 |
| 4 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootArmed * |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e5bac` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x6e5bec` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f030` | — | — | INDIRECTION | No | Yes |
| `0x8ebb88` | — | — | DATA | No | Yes |
| `0x933e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexKillPedOnFootArmed::MakeAbortable | CTaskComplexKillPedOnFootArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
