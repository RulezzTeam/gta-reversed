# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701270` |
| **Signature** | `bool MakeAbortable(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x701270` .. `0x7012ff` |

## Function Metadata

**Comment:**

TaskCar.cpp:3874
DWARF DIE: f01296
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701270
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: bool MakeAbortable(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsTemporaryEvent @ 0x31c200 | CEventHandler
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: bool | bool
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3874
   DWARF DIE: f01296
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexEnterCarAsPassengerTimed * this, CPed *
   pPed, int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexEnterCarAsPassengerTimed::MakeAbortable
          (CTaskComplexEnterCarAsPassengerTimed *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  bool bVar1;
  uint uVar2;
  
                    /* Unresolved local var: bool b@[???] */
  uVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[7])();
                    /* Begin: inline void Stop(CTaskTimer * this) */
  if ((((iPriority - 1U < 2) && ((uVar2 & 1) != 0)) &&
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
| 0 | `0x701284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x701284` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x701284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000040, 8)` | Load value from memory address |
| 4 | `0x701290` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x701294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x701294` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x701298` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x701298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x70129c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer subtraction |
| 10 | `0x7012a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7012a8` | **CBRANCH** | `` | `(ram, 0x7012ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7012ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7012ac` | **CBRANCH** | `` | `(ram, 0x7012ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7012ac` | **INT_AND** | `(unique, 0x10000026, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x7012b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7012b0` | **CBRANCH** | `` | `(ram, 0x7012c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7012b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c200, 8), (register, 0x4018, 8)` | Direct function call |
| 18 | `0x7012b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7012bc` | **CBRANCH** | `` | `(ram, 0x7012ec, 1), (unique, 0x1000002e, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7012bc` | **BOOL_NEGATE** | `(unique, 0x1000002e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 21 | `0x7012c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x7012c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x7012c0` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7012c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7012c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x7012c4` | **CBRANCH** | `` | `(ram, 0x7012ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7012cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x7012cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7012cc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7012cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000058, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7012d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 32 | `0x7012d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 33 | `0x7012d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7012d4` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7012d4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7012d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7012e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 38 | `0x7012e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (unique, 0x47c00, 4)` | Integer addition |
| 39 | `0x7012e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 40 | `0x7012e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7012e8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7012e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7012ec` | **INT_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x1000002a, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x7012ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7012ec` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x100000c8, 1)` | Type cast without changing bit representation |
| 46 | `0x7012fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 47 | `0x7012fc` | **SUBPIECE** | `(unique, 0x1000002a, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x7012fc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4018, 8) | ? | — | 55 | 59 | 4 |
| iPriority | (register, 0x4010, 4) | ? | — | 34 | 34 | 0 |
| this | (register, 0x4000, 8) | ? | — | 297 | 308 | 11 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 288 | 229 |
| uVar2 | (register, 0x4000, 4) | ? | — | 33 | 264 | 231 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |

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
| block_0 | BlockNode | B0 | 0x701270 | — |
| block_1 | BlockNode | B1 | 0x7012ac | — |
| block_2 | BlockNode | B2 | 0x7012b0 | — |
| block_3 | BlockNode | B3 | 0x7012b4 | — |
| block_4 | BlockNode | B4 | 0x7012c0 | — |
| block_5 | BlockNode | B5 | 0x7012c8 | — |
| block_6 | BlockNode | B6 | 0x7012ec | — |
| stmt_0 | StmtNode | load | 0x701284 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x701284 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701284 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x701290 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000040, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x701290 | 4 |
| expr_9 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x701294 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x701294 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x701298 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701298 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x70129c | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7012a8 | 10 |
| expr_21 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7012a8 | 11 |
| expr_23 | ExprNode | None (ram, 0x7012ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7012ac | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7012ac | 13 |
| expr_27 | ExprNode | None (ram, 0x7012ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7012ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7012b0 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7012b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7012c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | call | 0x7012b8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (ram, 0x31c200, 8), (register, 0x4018, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7012b8 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7012bc | 19 |
| expr_39 | ExprNode | None (ram, 0x7012ec, 1), (unique, 0x1000002e, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7012bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000002e, 1) (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | load | 0x7012c0 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7012c0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7012c0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7012c0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000048, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7012c4 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x7012c4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7012ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | store | 0x7012cc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7012cc | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7012cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7012cc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000058, 8), (const, 0x9, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7012d4 | 31 |
| expr_63 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_64 | StmtNode | load | 0x7012d4 | 32 |
| expr_65 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7012d4 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7012d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000070, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7012d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7012d4 | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7012e0 | 37 |
| expr_75 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48000, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7012e4 | 38 |
| expr_77 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x7012e8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7012e8 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7012e8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7012e8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7012ec | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x1000002a, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7012ec | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_90 | StmtNode | assignment | 0x7012ec | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (unique, 0x100000c8, 1) | — | — |
| stmt_92 | StmtNode | return | 0x7012fc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7012fc | 47 |
| expr_95 | ExprNode | (unique, 0x1000002a, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7012fc | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x701284 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x701284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x10, 8) | inferred |
| 3 | 0x701290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000040, 8) | exact |
| 4 | 0x701290 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x701294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x701294 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 7 | 0x701298 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x701298 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 9 | 0x70129c | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1, 4) | exact |
| 10 | 0x7012a8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 11 | 0x7012a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7012ec, 1) |  | (ram, 0x7012ec, 1), (unique, 0x1d00, 1) | inferred |
| 12 | 0x7012ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000026, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 4), (const, 0x0, 4) | inferred |
| 13 | 0x7012ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7012ec, 1) |  | (ram, 0x7012ec, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7012ac | (unique, 0x10000026, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x10000026, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x7012b0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7012b0 | if ((unique, 0x31600, 1)) goto (ram, 0x7012c0, 1) |  | (ram, 0x7012c0, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7012b8 | (register, 0x4000, 1) = (ram, 0x31c200, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31c200, 8), (register, 0x4018, 8) | inferred |
| 18 | 0x7012b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x7012bc | if ((unique, 0x1000002e, 1)) goto (ram, 0x7012ec, 1) |  | (ram, 0x7012ec, 1), (unique, 0x1000002e, 1) | inferred |
| 20 | 0x7012bc | (unique, 0x1000002e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002e, 1) | (register, 0x4000, 1) | inferred |
| 21 | 0x7012c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x7012c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 23 | 0x7012c0 | (unique, 0x10000048, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000048, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 24 | 0x7012c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000048, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000048, 8), (const, 0x8, 8) | inferred |
| 25 | 0x7012c4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 26 | 0x7012c4 | if ((unique, 0x31500, 1)) goto (ram, 0x7012ec, 1) |  | (ram, 0x7012ec, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x7012cc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x7012cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 29 | 0x7012cc | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x7012cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000058, 8), (const, 0x9, 8) | inferred |
| 31 | 0x7012d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 32 | 0x7012d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 33 | 0x7012d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x7012d4 | (unique, 0x10000070, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7012d4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x7012d4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 37 | 0x7012e0 | (unique, 0x79a00, 4) = (unique, 0x48000, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x48000, 4), (ram, 0xcdc558, 4) | exact |
| 38 | 0x7012e4 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (unique, 0x47c00, 4) | exact |
| 39 | 0x7012e8 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 40 | 0x7012e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x62, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x62, 4) | inferred |
| 41 | 0x7012e8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x7012e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0x4, 8) | inferred |
| 43 | 0x7012ec | (unique, 0x100000c8, 1) = int_and((unique, 0x1000002a, 1), (const, 0x1, 1)) | (unique, 0x100000c8, 1) | (unique, 0x1000002a, 1), (const, 0x1, 1) | inferred |
| 44 | 0x7012ec | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 45 | 0x7012ec | (register, 0x4000, 1) = cast((unique, 0x100000c8, 1)) | (register, 0x4000, 1) | (unique, 0x100000c8, 1) | inferred |
| 46 | 0x7012fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 47 | 0x7012fc | (unique, 0x1000002a, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x1000002a, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 48 | 0x7012fc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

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
    BB0["Block 0\n0x701270\n0x7012a8"]
    BB1["Block 1\n0x7012ac\n0x7012ac"]
    BB2["Block 2\n0x7012b0\n0x7012b0"]
    BB3["Block 3\n0x7012b4\n0x7012bc"]
    BB4["Block 4\n0x7012c0\n0x7012c4"]
    BB5["Block 5\n0x7012c8\n0x7012e8"]
    BB6["Block 6\n0x7012ec\n0x7012fc"]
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
| 0 | 0x701270 | 0x7012a8 | 0 | 2 |
| 1 | 0x7012ac | 0x7012ac | 1 | 2 |
| 2 | 0x7012b0 | 0x7012b0 | 1 | 2 |
| 3 | 0x7012b4 | 0x7012bc | 1 | 2 |
| 4 | 0x7012c0 | 0x7012c4 | 2 | 2 |
| 5 | 0x7012c8 | 0x7012e8 | 1 | 1 |
| 6 | 0x7012ec | 0x7012fc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x701270\n0x7012ab"]
    BB1["Block 1\n0x7012ac\n0x7012af"]
    BB2["Block 2\n0x7012b0\n0x7012b3"]
    BB3["Block 3\n0x7012b4\n0x7012bf"]
    BB4["Block 4\n0x7012c0\n0x7012c7"]
    BB5["Block 5\n0x7012c8\n0x7012eb"]
    BB6["Block 6\n0x7012ec\n0x7012ff"]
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
| 0 | 0x701270 | 0x7012ab | 15 |
| 1 | 0x7012ac | 0x7012af | 1 |
| 2 | 0x7012b0 | 0x7012b3 | 1 |
| 3 | 0x7012b4 | 0x7012bf | 3 |
| 4 | 0x7012c0 | 0x7012c7 | 2 |
| 5 | 0x7012c8 | 0x7012eb | 9 |
| 6 | 0x7012ec | 0x7012ff | 5 |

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
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |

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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x701298` | Yes | No |  |
| `IsTemporaryEvent` | `CEventHandler` | `0x31c200` | `0x7012b8` | No | Yes | IsTemporaryEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806d8` | — | — | INDIRECTION | No | Yes |
| `0x8f1578` | — | — | DATA | No | Yes |
| `0x9361a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsPassengerTimed::MakeAbortable | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
