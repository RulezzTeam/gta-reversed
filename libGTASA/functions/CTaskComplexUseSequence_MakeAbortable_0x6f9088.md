# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexUseSequence::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f9088` |
| **Signature** | `bool MakeAbortable(CTaskComplexUseSequence * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexUseSequence` |
| **Class** | `CTaskComplexUseSequence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6f9088` .. `0x6f913b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:6336
DWARF DIE: ee4dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexUseSequence * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f9088
 * Qualified namespace: CTaskComplexUseSequence
 * Class / struct (namespace): CTaskComplexUseSequence
 * Signature: bool MakeAbortable(CTaskComplexUseSequence * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Flush @ 0x6f4dc8 | CTaskComplexSequence
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexUseSequence * | CTaskComplexUseSequence
 * TYPE: uint | uint
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:6336
   DWARF DIE: ee4dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexUseSequence * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexUseSequence::MakeAbortable
          (CTaskComplexUseSequence *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  CTask *pCVar4;
  
                    /* Unresolved local var: bool b@[???] */
  pCVar4 = (this->super_CTaskComplex).m_pSubTask;
  uVar2 = (*pCVar4->_vptr_CTask[7])(pCVar4,pPed,(ulong)(uint)iPriority);
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
  if ((((pEvent != (CEvent *)0x0) && ((uVar2 & 1) != 0)) &&
      (iVar3 = (*pEvent->_vptr_CEvent[2])(pEvent), iVar3 == 9)) &&
     (((char)pEvent[4].m_iAccumulatedTime != '\0' && (pEvent->field_0xd != '\0')))) {
    iVar3 = this->m_id;
                    /* Begin: inline void DeRegister(CTaskComplexSequence * this) */
    iVar1 = CTaskSequences::ms_taskSequence[iVar3].m_iRefCount + -1;
    CTaskSequences::ms_taskSequence[iVar3].m_iRefCount = iVar1;
    if ((iVar1 == 0) && (CTaskSequences::ms_taskSequence[iVar3].m_bCanBeEmptied != false)) {
      CTaskSequences::ms_taskSequence[iVar3].m_bCanBeEmptied = false;
      CTaskComplexSequence::Flush(CTaskSequences::ms_taskSequence + iVar3);
    }
    this->m_id = -1;
  }
  return (bool)((byte)uVar2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f9088` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000124, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6f9088` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x6f909c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6f909c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f909c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f90a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000080, 8)` | Load value from memory address |
| 6 | `0x6f90a4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f90a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f90a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f90ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x6f90b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6f90b4` | **CBRANCH** | `` | `(ram, 0x6f9128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f90b8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6f90b8` | **CBRANCH** | `` | `(ram, 0x6f9128, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f90b8` | **INT_AND** | `(unique, 0x1000002b, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x6f90bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 16 | `0x6f90bc` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f90c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6f90c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x6f90c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x6f90cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 21 | `0x6f90d0` | **CBRANCH** | `` | `(ram, 0x6f9128, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6f90d4` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x6f90d4` | **PTRADD** | `(unique, 0x10000090, 8)` | `(register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6f90d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f90d4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x6f90d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x6f90d8` | **CBRANCH** | `` | `(ram, 0x6f9128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6f90dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6f90dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6f90e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x6f90e0` | **CBRANCH** | `` | `(ram, 0x6f9128, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6f90e8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x6f90e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f90e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6f90e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x6f90e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x6f90e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x6f90f4` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f90f4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f90f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x6f90f8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f90f8` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6f90f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f90fc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 45 | `0x6f9100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 46 | `0x6f9100` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6f9100` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6f9100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f9104` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x6f9104` | **CBRANCH** | `` | `(ram, 0x6f9120, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6f9110` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 52 | `0x6f9110` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6f9110` | **PTRADD** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f9110` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100000f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f9114` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x6f9114` | **CBRANCH** | `` | `(ram, 0x6f9120, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x6f9118` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x6f911c` | **CALL** | `` | `(ram, 0x6f4dc8, 8), (register, 0x4000, 8)` | Direct function call |
| 59 | `0x6f9124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 60 | `0x6f9124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f9128` | **INT_AND** | `(unique, 0x10000128, 1)` | `(unique, 0x1000002f, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x6f9128` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000128, 1)` | Type cast without changing bit representation |
| 63 | `0x6f9138` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 64 | `0x6f9138` | **SUBPIECE** | `(unique, 0x1000002f, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 354 | 354 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | 327 | 339 | 12 |
| uVar2 | (register, 0x4000, 4) | ? | — | 32 | 286 | 254 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 73 | 353 | 280 |
| iVar3 | (register, 0x4000, 4) | ? | — | 48 | 54 | 6 |
| pEvent | (register, 0x4018, 8) | ? | — | 34 | 333 | 299 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 24 | 329 | 305 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 85 | 89 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexUseSequence * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f9088 | — |
| block_1 | BlockNode | B1 | 0x6f90b8 | — |
| block_2 | BlockNode | B2 | 0x6f90bc | — |
| block_3 | BlockNode | B3 | 0x6f90d4 | — |
| block_4 | BlockNode | B4 | 0x6f90dc | — |
| block_5 | BlockNode | B5 | 0x6f90e4 | — |
| block_6 | BlockNode | B6 | 0x6f9108 | — |
| block_7 | BlockNode | B7 | 0x6f9118 | — |
| block_8 | BlockNode | B8 | 0x6f9120 | — |
| block_9 | BlockNode | B9 | 0x6f9128 | — |
| stmt_0 | StmtNode | assignment | 0x6f9088 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000124, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f9088 | 1 |
| expr_3 | ExprNode | (unique, 0x10000124, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6f909c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f909c | 3 |
| expr_7 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f909c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f90a4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000080, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f90a4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f90a8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f90a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f90ac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x6f90b4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6f90b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f9128, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f90b8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f90b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f9128, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f90b8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002b, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | load | 0x6f90bc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f90bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000088, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f90c4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f90c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6f90c8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f90cc | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6f90d0 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f9128, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6f90d4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000120, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f90d4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000090, 8) (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f90d4 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f90d4 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000120, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f90d8 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x6f90d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x6f9128, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | load | 0x6f90dc | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f90dc | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0xd, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f90e0 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x6f90e0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6f9128, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6f90e8 | 32 |
| expr_65 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f90e8 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f90e8 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f90e8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f90e8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f90e8 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f90f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f90f4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x10000038, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_80 | StmtNode | load | 0x6f90f8 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f90f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f90f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x10000050, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_86 | StmtNode | assignment | 0x6f90f8 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8), (const, 0x6c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f90fc | 44 |
| expr_89 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_90 | StmtNode | store | 0x6f9100 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f9100 | 46 |
| expr_93 | ExprNode | (unique, 0x10000060, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f9100 | 47 |
| expr_95 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x10000060, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x6f9100 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x6c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f9104 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f9104 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f9120, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | load | 0x6f9110 | 51 |
| expr_103 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f9110 | 52 |
| expr_105 | ExprNode | (unique, 0x10000040, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f9110 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x10000040, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f9110 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f8, 8), (const, 0x68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f9114 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x6f9114 | 56 |
| expr_113 | ExprNode | None (ram, 0x6f9120, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | store | 0x6f9118 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | call | 0x6f911c | 58 |
| expr_117 | ExprNode | None (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6f9124 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f9124 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f9128 | 61 |
| expr_123 | ExprNode | (unique, 0x10000128, 1) (unique, 0x1000002f, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f9128 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 1) (unique, 0x10000128, 1) | — | — |
| stmt_126 | StmtNode | return | 0x6f9138 | 63 |
| expr_127 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f9138 | 64 |
| expr_129 | ExprNode | (unique, 0x1000002f, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f9088 | (register, 0x4010, 8) = int_zext((unique, 0x10000124, 4)) | (register, 0x4010, 8) | (unique, 0x10000124, 4) | inferred |
| 1 | 0x6f9088 | (unique, 0x10000124, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000124, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x6f909c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6f909c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f909c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6f90a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000080, 8) | exact |
| 6 | 0x6f90a4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f90a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f90a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f90ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x6f90b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6f90b4 | if ((unique, 0x31600, 1)) goto (ram, 0x6f9128, 1) |  | (ram, 0x6f9128, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6f90b8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 13 | 0x6f90b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f9128, 1) |  | (ram, 0x6f9128, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x6f90b8 | (unique, 0x1000002b, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x1000002b, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x6f90bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 16 | 0x6f90bc | (unique, 0x10000088, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6f90c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6f90c4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6f90c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 20 | 0x6f90cc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 21 | 0x6f90d0 | if ((register, 0x108, 1)) goto (ram, 0x6f9128, 1) |  | (ram, 0x6f9128, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6f90d4 | (unique, 0x10000120, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000120, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x6f90d4 | (unique, 0x10000090, 8) = ptradd((register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000090, 8) | (register, 0x4018, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6f90d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | inferred |
| 25 | 0x6f90d4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000120, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000120, 4), (const, 0x0, 4) | inferred |
| 26 | 0x6f90d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x6f90d8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9128, 1) |  | (ram, 0x6f9128, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x6f90dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6f90dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0xd, 8) | inferred |
| 30 | 0x6f90e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x6f90e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9128, 1) |  | (ram, 0x6f9128, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x6f90e8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x6f90e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6f90e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x6f90e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x6f90e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x6f90e8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6f90f4 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 39 | 0x6f90f4 | (register, 0x4000, 8) = ptradd((unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (register, 0x4000, 8) | (unique, 0x10000038, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 40 | 0x6f90f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x6f90f8 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 42 | 0x6f90f8 | (unique, 0x100000d8, 8) = ptradd((unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000d8, 8) | (unique, 0x10000050, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 43 | 0x6f90f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8), (const, 0x6c, 8) | inferred |
| 44 | 0x6f90fc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 45 | 0x6f9100 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 46 | 0x6f9100 | (unique, 0x10000060, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000060, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 47 | 0x6f9100 | (unique, 0x100000e8, 8) = ptradd((unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000e8, 8) | (unique, 0x10000060, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 48 | 0x6f9100 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x6c, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x6c, 8) | inferred |
| 49 | 0x6f9104 | (unique, 0x31300, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 50 | 0x6f9104 | if ((unique, 0x31300, 1)) goto (ram, 0x6f9120, 1) |  | (ram, 0x6f9120, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x6f9110 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 52 | 0x6f9110 | (unique, 0x10000040, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x10000040, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 53 | 0x6f9110 | (unique, 0x100000f8, 8) = ptradd((unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x70, 8)) | (unique, 0x100000f8, 8) | (unique, 0x10000040, 8), (register, 0x4040, 8), (const, 0x70, 8) | inferred |
| 54 | 0x6f9110 | (register, 0x4040, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x100000f8, 8), (const, 0x68, 8) | inferred |
| 55 | 0x6f9114 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 56 | 0x6f9114 | if ((unique, 0x31500, 1)) goto (ram, 0x6f9120, 1) |  | (ram, 0x6f9120, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x6f9118 | *((register, 0x4040, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x0, 1) | exact |
| 58 | 0x6f911c | (ram, 0x6f4dc8, 8)((register, 0x4000, 8)) |  | (ram, 0x6f4dc8, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x6f9124 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 60 | 0x6f9124 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6f9128 | (unique, 0x10000128, 1) = int_and((unique, 0x1000002f, 1), (const, 0x1, 1)) | (unique, 0x10000128, 1) | (unique, 0x1000002f, 1), (const, 0x1, 1) | inferred |
| 62 | 0x6f9128 | (register, 0x4000, 1) = cast((unique, 0x10000128, 1)) | (register, 0x4000, 1) | (unique, 0x10000128, 1) | inferred |
| 63 | 0x6f9138 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 64 | 0x6f9138 | (unique, 0x1000002f, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000002f, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6f9088\n0x6f90b4"]
    BB1["Block 1\n0x6f90b8\n0x6f90b8"]
    BB2["Block 2\n0x6f90bc\n0x6f90d0"]
    BB3["Block 3\n0x6f90d4\n0x6f90d8"]
    BB4["Block 4\n0x6f90dc\n0x6f90e0"]
    BB5["Block 5\n0x6f90e4\n0x6f9104"]
    BB6["Block 6\n0x6f9108\n0x6f9114"]
    BB7["Block 7\n0x6f9118\n0x6f911c"]
    BB8["Block 8\n0x6f9120\n0x6f9124"]
    BB9["Block 9\n0x6f9128\n0x6f9138"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f9088 | 0x6f90b4 | 0 | 2 |
| 1 | 0x6f90b8 | 0x6f90b8 | 1 | 2 |
| 2 | 0x6f90bc | 0x6f90d0 | 1 | 2 |
| 3 | 0x6f90d4 | 0x6f90d8 | 1 | 2 |
| 4 | 0x6f90dc | 0x6f90e0 | 1 | 2 |
| 5 | 0x6f90e4 | 0x6f9104 | 1 | 2 |
| 6 | 0x6f9108 | 0x6f9114 | 1 | 2 |
| 7 | 0x6f9118 | 0x6f911c | 1 | 1 |
| 8 | 0x6f9120 | 0x6f9124 | 3 | 1 |
| 9 | 0x6f9128 | 0x6f9138 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f9088\n0x6f90b7"]
    BB1["Block 1\n0x6f90b8\n0x6f90bb"]
    BB2["Block 2\n0x6f90bc\n0x6f90d3"]
    BB3["Block 3\n0x6f90d4\n0x6f90db"]
    BB4["Block 4\n0x6f90dc\n0x6f90e3"]
    BB5["Block 5\n0x6f90e4\n0x6f9107"]
    BB6["Block 6\n0x6f9108\n0x6f9117"]
    BB7["Block 7\n0x6f9118\n0x6f911f"]
    BB8["Block 8\n0x6f9120\n0x6f9127"]
    BB9["Block 9\n0x6f9128\n0x6f913b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f9088 | 0x6f90b7 | 12 |
| 1 | 0x6f90b8 | 0x6f90bb | 1 |
| 2 | 0x6f90bc | 0x6f90d3 | 6 |
| 3 | 0x6f90d4 | 0x6f90db | 2 |
| 4 | 0x6f90dc | 0x6f90e3 | 2 |
| 5 | 0x6f90e4 | 0x6f9107 | 9 |
| 6 | 0x6f9108 | 0x6f9117 | 4 |
| 7 | 0x6f9118 | 0x6f911f | 2 |
| 8 | 0x6f9120 | 0x6f9127 | 2 |
| 9 | 0x6f9128 | 0x6f913b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexUseSequence * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6f4dc8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    Flush_callee["Flush"]
    MakeAbortable -->|"call"| Flush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f90ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f90c8` | Yes | No |  |
| `Flush` | `CTaskComplexSequence` | `0x6f4dc8` | `0x6f911c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ff30` | — | — | INDIRECTION | No | Yes |
| `0x8ef7c8` | — | — | DATA | No | Yes |
| `0x935968` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexUseSequence::MakeAbortable | CTaskComplexUseSequence | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseSequence`

```mermaid
classDiagram
    class CTaskComplexUseSequence {
        CTaskComplex super_CTaskComplex
        int m_id
        int m_iProgress1
        int m_iProgress2
        int m_iRepeatProgress
        CTaskComplexUseSequence()
        CreateTask()
        CreateTask()
        CTaskComplexUseSequence()
        virtual ~CTaskComplexUseSequence()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935920`
