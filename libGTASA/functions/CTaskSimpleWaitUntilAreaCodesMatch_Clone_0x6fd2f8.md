# Function: `Clone`

> **Qualified Name:** `CTaskSimpleWaitUntilAreaCodesMatch::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fd2f8` |
| **Signature** | `CTask * Clone(CTaskSimpleWaitUntilAreaCodesMatch * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x6fd2f8` .. `0x6fd36f` |

## Function Metadata

**Comment:**

TaskBasic.h:3289
DWARF DIE: eea3c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fd2f8
 * Qualified namespace: CTaskSimpleWaitUntilAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilAreaCodesMatch
 * Signature: CTask * Clone(CTaskSimpleWaitUntilAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3289
   DWARF DIE: eea3c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilAreaCodesMatch * this) */

CTask * __thiscall
CTaskSimpleWaitUntilAreaCodesMatch::Clone(CTaskSimpleWaitUntilAreaCodesMatch *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x30);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskSimpleWaitUntilAreaCodesMatch(CTaskSimpleWaitUntilAreaCodesMatch * this,
                       CPed * pTargetPed)
                       Begin: inline void CTaskSimpleStandStill(CTaskSimpleStandStill * this, int
                       iDuration, bool bForever, bool bTillStopped, float fIdleBlendDelta) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 1000;
  *(undefined2 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 1;
  *(undefined4 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 0x41000000;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_009359a8;
  this_00[2].m_pParent = (CTask *)this_01;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[2].m_pParent);
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fd30c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1 | `0x6fd310` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6fd310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fd318` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 4 | `0x6fd318` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x6fd31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 6 | `0x6fd31c` | **PTRADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6fd31c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fd31c` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x4, 8)` | Integer addition |
| 9 | `0x6fd31c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 10 | `0x6fd31c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 11 | `0x6fd320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x6fd320` | **PTRADD** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6fd320` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fd320` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fd320` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x6fd320` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 17 | `0x6fd320` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 18 | `0x6fd320` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 19 | `0x6fd33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 20 | `0x6fd33c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6fd33c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6fd33c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fd33c` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 24 | `0x6fd33c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 25 | `0x6fd344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x1, 2)` | Store value to memory address |
| 26 | `0x6fd344` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6fd344` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6fd344` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fd344` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 30 | `0x6fd344` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 31 | `0x6fd348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 32 | `0x6fd348` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6fd348` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fd348` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fd348` | **INT_ADD** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x6fd348` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000134, 8)` | Type cast without changing bit representation |
| 37 | `0x6fd348` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 38 | `0x6fd348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 39 | `0x6fd34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000154, 8)` | Store value to memory address |
| 40 | `0x6fd34c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9359a8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6fd34c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fd34c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fd34c` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 44 | `0x6fd34c` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 45 | `0x6fd350` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000015c, 8)` | Store value to memory address |
| 46 | `0x6fd350` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6fd350` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fd350` | **CAST** | `(unique, 0x1000015c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 49 | `0x6fd354` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6fd354` | **CBRANCH** | `` | `(ram, 0x6fd360, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6fd35c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8)` | Direct function call |
| 52 | `0x6fd35c` | **CAST** | `(unique, 0x10000164, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 53 | `0x6fd35c` | **CAST** | `(unique, 0x1000016c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x6fd364` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 55 | `0x6fd36c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 24 | 185 | 161 |
| this_01 | (register, 0x40a0, 8) | ? | — | 26 | 201 | 175 |
| this | (register, 0x4000, 8) | ? | — | 161 | 161 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleWaitUntilAreaCodesMatch * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 116 | Edges: 115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fd2f8 | — |
| block_1 | BlockNode | B1 | 0x6fd358 | — |
| block_2 | BlockNode | B2 | 0x6fd360 | — |
| stmt_0 | StmtNode | call | 0x6fd30c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fd310 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fd310 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x6fd318 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6fd318 | 4 |
| expr_9 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x6fd31c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x6fd31c | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fd31c | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (unique, 0x1000002c, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fd31c | 8 |
| expr_17 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fd31c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000034, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fd31c | 10 |
| expr_21 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6fd320 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fd320 | 12 |
| expr_25 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fd320 | 13 |
| expr_27 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fd320 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fd320 | 15 |
| expr_31 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fd320 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fd320 | 17 |
| expr_35 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fd320 | 18 |
| expr_37 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6fd33c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x3e8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fd33c | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fd33c | 21 |
| expr_43 | ExprNode | (unique, 0x10000114, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fd33c | 22 |
| expr_45 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fd33c | 23 |
| expr_47 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000114, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fd33c | 24 |
| expr_49 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x6fd344 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x1, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fd344 | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fd344 | 27 |
| expr_55 | ExprNode | (unique, 0x10000124, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fd344 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fd344 | 29 |
| expr_59 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000124, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fd344 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6fd348 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fd348 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fd348 | 33 |
| expr_67 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fd348 | 34 |
| expr_69 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fd348 | 35 |
| expr_71 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fd348 | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000134, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fd348 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fd348 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6fd34c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000154, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fd34c | 40 |
| expr_81 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9359a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fd34c | 41 |
| expr_83 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fd34c | 42 |
| expr_85 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fd34c | 43 |
| expr_87 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fd34c | 44 |
| expr_89 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6fd350 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000015c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fd350 | 46 |
| expr_93 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fd350 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fd350 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015c, 8) (register, 0x40a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fd354 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6fd354 | 50 |
| expr_101 | ExprNode | None (ram, 0x6fd360, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x6fd35c | 51 |
| expr_103 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fd35c | 52 |
| expr_105 | ExprNode | (unique, 0x10000164, 8) (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fd35c | 53 |
| expr_107 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fd364 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | return | 0x6fd36c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fd30c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 1 | 0x6fd310 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6fd310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6fd318 | (ram, 0x32b7f0, 8)((unique, 0x100000e4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100000e4, 8) | inferred |
| 4 | 0x6fd318 | (unique, 0x100000e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x6fd31c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 6 | 0x6fd31c | (unique, 0x1000002c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 7 | 0x6fd31c | (unique, 0x10000034, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x8, 8)) | (unique, 0x10000034, 8) | (unique, 0x1000002c, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6fd31c | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x4, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x4, 8) | exact |
| 9 | 0x6fd31c | (unique, 0x100000ec, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000034, 8) | inferred |
| 10 | 0x6fd31c | (unique, 0xbe00, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f4, 8) | inferred |
| 11 | 0x6fd320 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 12 | 0x6fd320 | (unique, 0x10000044, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6fd320 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6fd320 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fd320 | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x4, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x4, 8) | exact |
| 16 | 0x6fd320 | (unique, 0x1000004c, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100000fc, 8) | inferred |
| 17 | 0x6fd320 | (unique, 0x10000104, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000ac, 8) | inferred |
| 18 | 0x6fd320 | (unique, 0xcb00, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000010c, 8) | inferred |
| 19 | 0x6fd33c | *((unique, 0x1000011c, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x3e8, 4) | exact |
| 20 | 0x6fd33c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6fd33c | (unique, 0x10000114, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6fd33c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fd33c | (unique, 0x10000064, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000114, 8) | inferred |
| 24 | 0x6fd33c | (unique, 0x1000011c, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000bc, 8) | inferred |
| 25 | 0x6fd344 | *((unique, 0x1000012c, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x1, 2) | exact |
| 26 | 0x6fd344 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6fd344 | (unique, 0x10000124, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6fd344 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fd344 | (unique, 0x10000074, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000124, 8) | inferred |
| 30 | 0x6fd344 | (unique, 0x1000012c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000c4, 8) | inferred |
| 31 | 0x6fd348 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 32 | 0x6fd348 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6fd348 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6fd348 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fd348 | (unique, 0x10000144, 8) = (unique, 0x1000013c, 8) + (const, 0x4, 8) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x4, 8) | exact |
| 36 | 0x6fd348 | (unique, 0x10000084, 8) = cast((unique, 0x10000134, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000134, 8) | inferred |
| 37 | 0x6fd348 | (unique, 0x1000013c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100000cc, 8) | inferred |
| 38 | 0x6fd348 | (unique, 0xc000, 8) = cast((unique, 0x10000144, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8) | inferred |
| 39 | 0x6fd34c | *((unique, 0x100000dc, 8)) = (unique, 0x10000154, 8) |  | (const, 0x1b1, 4), (unique, 0x100000dc, 8), (unique, 0x10000154, 8) | exact |
| 40 | 0x6fd34c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9359a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9359a8, 8) | inferred |
| 41 | 0x6fd34c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6fd34c | (unique, 0x100000dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6fd34c | (unique, 0x10000094, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000014c, 8) | inferred |
| 44 | 0x6fd34c | (unique, 0x10000154, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000001c, 8) | inferred |
| 45 | 0x6fd350 | *((register, 0x4008, 8)) = (unique, 0x1000015c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000015c, 8) | exact |
| 46 | 0x6fd350 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6fd350 | (register, 0x4008, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 48 | 0x6fd350 | (unique, 0x1000015c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000015c, 8) | (register, 0x40a0, 8) | inferred |
| 49 | 0x6fd354 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6fd354 | if ((unique, 0x31600, 1)) goto (ram, 0x6fd360, 1) |  | (ram, 0x6fd360, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x6fd35c | (ram, 0x325aa0, 8)((unique, 0x10000164, 8), (unique, 0x1000016c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8) | inferred |
| 52 | 0x6fd35c | (unique, 0x10000164, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000164, 8) | (register, 0x40a0, 8) | inferred |
| 53 | 0x6fd35c | (unique, 0x1000016c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000016c, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x6fd364 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x6fd36c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd2f8\n0x6fd354"]
    BB1["Block 1\n0x6fd358\n0x6fd35c"]
    BB2["Block 2\n0x6fd360\n0x6fd36c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fd2f8 | 0x6fd354 | 0 | 2 |
| 1 | 0x6fd358 | 0x6fd35c | 1 | 1 |
| 2 | 0x6fd360 | 0x6fd36c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fd2f8\n0x6fd357"]
    BB1["Block 1\n0x6fd358\n0x6fd35f"]
    BB2["Block 2\n0x6fd360\n0x6fd36f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fd2f8 | 0x6fd357 | 24 |
| 1 | 0x6fd358 | 0x6fd35f | 2 |
| 2 | 0x6fd360 | 0x6fd36f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilAreaCodesMatch * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000dc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6fd30c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fd318` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fd35c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880528` | — | — | INDIRECTION | No | Yes |
| `0x8f0e10` | — | — | DATA | No | Yes |
| `0x9359b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilAreaCodesMatch::Clone | CTaskSimpleWaitUntilAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilAreaCodesMatch {
        CTaskSimpleStandStill super_CTaskSimpleStandStill
        CPed * m_pTargetPed
        CTaskSimpleWaitUntilAreaCodesMatch()
        ~CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        CTaskSimpleWaitUntilAreaCodesMatch()
        virtual ~CTaskSimpleWaitUntilAreaCodesMatch()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935998`
