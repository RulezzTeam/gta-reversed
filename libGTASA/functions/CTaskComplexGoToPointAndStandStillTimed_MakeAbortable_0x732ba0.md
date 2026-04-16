# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStillTimed::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x732ba0` |
| **Signature** | `bool MakeAbortable(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Class** | `CTaskComplexGoToPointAndStandStillTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x732ba0` .. `0x732c2b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:875
DWARF DIE: fba402
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x732ba0
 * Qualified namespace: CTaskComplexGoToPointAndStandStillTimed
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStillTimed
 * Signature: bool MakeAbortable(CTaskComplexGoToPointAndStandStillTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskComplexGoToPointAndStandStillTimed * | CTaskComplexGoToPointAndStandStillTimed
 */

/* WARNING: Struct "CTaskComplexGoToPointAndStandStillTimed": ignoring overlapping field "m_iTime"
    */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:875
   DWARF DIE: fba402
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexGoToPointAndStandStillTimed * this, CPed
   * pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexGoToPointAndStandStillTimed::MakeAbortable
          (CTaskComplexGoToPointAndStandStillTimed *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  
                    /* Unresolved local var: bool b@[???] */
  uVar2 = (*((this->super_CTaskComplexGoToPointAndStandStill).super_CTaskComplex.m_pSubTask)->
            _vptr_CTask[7])();
                    /* Begin: inline void Stop(CTaskTimer * this) */
  if ((((iPriority == 1) && ((uVar2 & 1) != 0)) &&
      ((pEvent == (CEvent *)0x0 || (bVar1 = CEventHandler::IsTemporaryEvent(pEvent), !bVar1)))) &&
     ((this->m_timer).m_bIsActive != '\0')) {
    (this->m_timer).m_bIsStopped = '\x01';
                    /* Begin: inline int32 GetTimeElapsed(CTaskTimer * this)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    (this->m_timer).m_iDuration =
         ((this->m_timer).m_iDuration - CTimer::m_snTimeInMilliseconds) +
         (this->m_timer).m_iStartTime;
  }
  return (bool)((byte)uVar2 & 1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x732bb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x732bb4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x732bb4` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x732bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x732bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 5 | `0x732bc0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x732bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x732bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x732bc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x732bc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x732bcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 11 | `0x732bd4` | **CBRANCH** | `` | `(ram, 0x732c18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x732bd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x732bd8` | **CBRANCH** | `` | `(ram, 0x732c18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x732bd8` | **INT_AND** | `(unique, 0x10000022, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x732bdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x732bdc` | **CBRANCH** | `` | `(ram, 0x732bec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x732be4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4018, 8)` | Direct function call |
| 18 | `0x732be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x732be8` | **CBRANCH** | `` | `(ram, 0x732c18, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 20 | `0x732be8` | **BOOL_NEGATE** | `(unique, 0x1000002a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x732bec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x732bec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x732bec` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x732bec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x732bf0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x732bf0` | **CBRANCH** | `` | `(ram, 0x732c18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x732bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x732bf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x732bf8` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x732bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000054, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x732c00` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 32 | `0x732c00` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x732c00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x732c00` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x732c00` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x732c00` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x732c0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 38 | `0x732c10` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 39 | `0x732c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 40 | `0x732c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x732c14` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x732c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x732c18` | **INT_AND** | `(unique, 0x100000d4, 1)` | `(unique, 0x10000026, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x732c18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x732c18` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100000d4, 1)` | Type cast without changing bit representation |
| 46 | `0x732c28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x732c28` | **SUBPIECE** | `(unique, 0x10000026, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x732c28` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 33 | 258 | 225 |
| bVar1 | (register, 0x4000, 1) | ? | — | 56 | 282 | 226 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 52 | 56 | 4 |
| iPriority | (register, 0x4010, 4) | ? | — | 39 | 39 | 0 |
| this | (register, 0x4000, 8) | ? | — | 291 | 302 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexGoToPointAndStandStillTimed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 106 | Edges: 105

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x732ba0 | — |
| block_1 | BlockNode | B1 | 0x732bd8 | — |
| block_2 | BlockNode | B2 | 0x732bdc | — |
| block_3 | BlockNode | B3 | 0x732be0 | — |
| block_4 | BlockNode | B4 | 0x732bec | — |
| block_5 | BlockNode | B5 | 0x732bf4 | — |
| block_6 | BlockNode | B6 | 0x732c18 | — |
| stmt_0 | StmtNode | load | 0x732bb4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x732bb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x732bb4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x732bb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x732bc0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x732bc0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x732bc4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x732bc4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x732bc8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x732bc8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x732bcc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x732bd4 | 11 |
| expr_23 | ExprNode | None (ram, 0x732c18, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x732bd8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x732bd8 | 13 |
| expr_27 | ExprNode | None (ram, 0x732c18, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x732bd8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000022, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x732bdc | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x732bdc | 16 |
| expr_33 | ExprNode | None (ram, 0x732bec, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x732be4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x732be4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x732be8 | 19 |
| expr_39 | ExprNode | None (ram, 0x732c18, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x732be8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002a, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | load | 0x732bec | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x732bec | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x732bec | 23 |
| expr_47 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x732bec | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x732bf0 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x732bf0 | 26 |
| expr_53 | ExprNode | None (ram, 0x732c18, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x732bf8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x732bf8 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x732bf8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x732bf8 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000054, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | load | 0x732c00 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_64 | StmtNode | load | 0x732c00 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x732c00 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x732c00 | 34 |
| expr_69 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x732c00 | 35 |
| expr_71 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x732c00 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000074, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x732c0c | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x732c10 | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x732c14 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x732c14 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x732c14 | 41 |
| expr_83 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x732c14 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x732c18 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x10000026, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x732c18 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x732c18 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (unique, 0x100000d4, 1) | — | — |
| stmt_92 | StmtNode | return | 0x732c28 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x732c28 | 47 |
| expr_95 | ExprNode | (unique, 0x10000026, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x732c28 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x732bb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x732bb4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x732bb4 | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x732bb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 4 | 0x732bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 5 | 0x732bc0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x732bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x732bc4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 8 | 0x732bc8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x732bc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 10 | 0x732bcc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 11 | 0x732bd4 | if ((register, 0x108, 1)) goto (ram, 0x732c18, 1) |  | (ram, 0x732c18, 1), (register, 0x108, 1) | inferred |
| 12 | 0x732bd8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000022, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 4), (const, 0x0, 4) | inferred |
| 13 | 0x732bd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x732c18, 1) |  | (ram, 0x732c18, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x732bd8 | (unique, 0x10000022, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000022, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x732bdc | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x732bdc | if ((unique, 0x31600, 1)) goto (ram, 0x732bec, 1) |  | (ram, 0x732bec, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x732be4 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4018, 8) | inferred |
| 18 | 0x732be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 19 | 0x732be8 | if ((unique, 0x1000002a, 1)) goto (ram, 0x732c18, 1) |  | (ram, 0x732c18, 1), (unique, 0x1000002a, 1) | inferred |
| 20 | 0x732be8 | (unique, 0x1000002a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002a, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x732bec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x732bec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 23 | 0x732bec | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 24 | 0x732bec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 25 | 0x732bf0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x732bf0 | if ((unique, 0x31500, 1)) goto (ram, 0x732c18, 1) |  | (ram, 0x732c18, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x732bf8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x732bf8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 29 | 0x732bf8 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x732bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000054, 8), (const, 0x9, 8) | inferred |
| 31 | 0x732c00 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 32 | 0x732c00 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x732c00 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x732c00 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x732c00 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 36 | 0x732c00 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000074, 8), (const, 0x4, 8) | inferred |
| 37 | 0x732c0c | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 38 | 0x732c10 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 39 | 0x732c14 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 40 | 0x732c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 41 | 0x732c14 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x732c14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x4, 8) | inferred |
| 43 | 0x732c18 | (unique, 0x100000d4, 1) = int_and((unique, 0x10000026, 1), (const, 0x1, 1)) | (unique, 0x100000d4, 1) | (unique, 0x10000026, 1), (const, 0x1, 1) | inferred |
| 44 | 0x732c18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 45 | 0x732c18 | (register, 0x4000, 1) = cast((unique, 0x100000d4, 1)) | (register, 0x4000, 1) | (unique, 0x100000d4, 1) | inferred |
| 46 | 0x732c28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x732c28 | (unique, 0x10000026, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000026, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x732c28 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x732ba0\n0x732bd4"]
    BB1["Block 1\n0x732bd8\n0x732bd8"]
    BB2["Block 2\n0x732bdc\n0x732bdc"]
    BB3["Block 3\n0x732be0\n0x732be8"]
    BB4["Block 4\n0x732bec\n0x732bf0"]
    BB5["Block 5\n0x732bf4\n0x732c14"]
    BB6["Block 6\n0x732c18\n0x732c28"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x732ba0 | 0x732bd4 | 0 | 2 |
| 1 | 0x732bd8 | 0x732bd8 | 1 | 2 |
| 2 | 0x732bdc | 0x732bdc | 1 | 2 |
| 3 | 0x732be0 | 0x732be8 | 1 | 2 |
| 4 | 0x732bec | 0x732bf0 | 2 | 2 |
| 5 | 0x732bf4 | 0x732c14 | 1 | 1 |
| 6 | 0x732c18 | 0x732c28 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x732ba0\n0x732bd7"]
    BB1["Block 1\n0x732bd8\n0x732bdb"]
    BB2["Block 2\n0x732bdc\n0x732bdf"]
    BB3["Block 3\n0x732be0\n0x732beb"]
    BB4["Block 4\n0x732bec\n0x732bf3"]
    BB5["Block 5\n0x732bf4\n0x732c17"]
    BB6["Block 6\n0x732c18\n0x732c2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x732ba0 | 0x732bd7 | 14 |
| 1 | 0x732bd8 | 0x732bdb | 1 |
| 2 | 0x732bdc | 0x732bdf | 1 |
| 3 | 0x732be0 | 0x732beb | 3 |
| 4 | 0x732bec | 0x732bf3 | 2 |
| 5 | 0x732bf4 | 0x732c17 | 9 |
| 6 | 0x732c18 | 0x732c2b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexGoToPointAndStandStillTim... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsTemporaryEvent_callee["IsTemporaryEvent"]
    MakeAbortable -->|"call"| IsTemporaryEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x732bc8` | Yes | No |  |
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x732be4` | No | Yes | IsTemporaryEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8828c8` | — | — | INDIRECTION | No | Yes |
| `0x8f9fb8` | — | — | DATA | No | Yes |
| `0x939100` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAndStandStillTimed::MakeAbortable | CTaskComplexGoToPointAndStandStillTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStillTimed`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStillTimed {
        CTaskComplexGoToPointAndStandStill super_CTaskComplexGoToPointAndStandStill
        int m_iTime
        CTaskTimer m_timer
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStillTimed()
        CTaskComplexGoToPointAndStandStillTimed()
        virtual ~CTaskComplexGoToPointAndStandStillTimed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9390b8`
