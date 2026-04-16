# Function: `Clone`

> **Qualified Name:** `CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa198` |
| **Signature** | `CTask * Clone(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Class** | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x6fa198` .. `0x6fa227` |

## Function Metadata

**Comment:**

TaskBasic.h:3332
DWARF DIE: ee70cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6fa198
 * Qualified namespace: CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Class / struct (namespace): CTaskSimpleWaitUntilLeaderAreaCodesMatch
 * Signature: CTask * Clone(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilLeaderAreaCodesMatch * | CTaskSimpleWaitUntilLeaderAreaCodesMatch
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.h:3332
   DWARF DIE: ee70cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleWaitUntilLeaderAreaCodesMatch * this) */

CTask * __thiscall
CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone(CTaskSimpleWaitUntilLeaderAreaCodesMatch *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x48);
  this_01 = (this->super_CTaskSimpleWaitUntilAreaCodesMatch).m_pTargetPed;
                    /* Begin: inline void
                       CTaskSimpleWaitUntilLeaderAreaCodesMatch(CTaskSimpleWaitUntilLeaderAreaCodesMatch
                       * this, CPed * pTargetPed)
                       Begin: inline void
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
  *(undefined1 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleWaitUntilAreaCodesMatch_00935ca0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa1ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x6fa1b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6fa1b0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa1b8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000013c, 8)` | Direct function call |
| 5 | `0x6fa1b8` | **CAST** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x6fa1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x6fa1bc` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6fa1bc` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fa1bc` | **INT_ADD** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x4, 8)` | Integer addition |
| 10 | `0x6fa1bc` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 11 | `0x6fa1bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 12 | `0x6fa1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 13 | `0x6fa1c0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fa1c0` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fa1c0` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fa1c0` | **INT_ADD** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x4, 8)` | Integer addition |
| 17 | `0x6fa1c0` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 18 | `0x6fa1c0` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 19 | `0x6fa1c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 20 | `0x6fa1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 21 | `0x6fa1dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6fa1dc` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6fa1dc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6fa1dc` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 25 | `0x6fa1dc` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 26 | `0x6fa1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 2)` | Store value to memory address |
| 27 | `0x6fa1e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6fa1e4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6fa1e4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fa1e4` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 31 | `0x6fa1e4` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 32 | `0x6fa1e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4)` | Store value to memory address |
| 33 | `0x6fa1e8` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6fa1e8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fa1e8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fa1e8` | **INT_ADD** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Integer addition |
| 37 | `0x6fa1e8` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x1000018c, 8)` | Type cast without changing bit representation |
| 38 | `0x6fa1e8` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 39 | `0x6fa1e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 40 | `0x6fa1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001ac, 8)` | Store value to memory address |
| 41 | `0x6fa1ec` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9359a8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6fa1ec` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6fa1ec` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6fa1ec` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 45 | `0x6fa1ec` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 46 | `0x6fa1f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 47 | `0x6fa1f0` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6fa1f0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6fa1f0` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 50 | `0x6fa1f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x6fa1f4` | **CBRANCH** | `` | `(ram, 0x6fa200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6fa1fc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 53 | `0x6fa1fc` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 54 | `0x6fa1fc` | **CAST** | `(unique, 0x100001c4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 55 | `0x6fa208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x6fa208` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6fa208` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6fa208` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6fa208` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 60 | `0x6fa208` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 61 | `0x6fa20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x6fa20c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6fa20c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6fa20c` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6fa20c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 66 | `0x6fa20c` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 67 | `0x6fa210` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 68 | `0x6fa218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x100001f4, 8)` | Store value to memory address |
| 69 | `0x6fa218` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935ca0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6fa218` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6fa218` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6fa218` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 73 | `0x6fa218` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 74 | `0x6fa224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_00 | (register, 0x4000, 8) | ? | — | 22 | 216 | 194 |
| this_01 | (register, 0x40a0, 8) | ? | — | 24 | 232 | 208 |
| this | (register, 0x4000, 8) | ? | — | 182 | 182 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleWaitUntilLeaderAreaCodesMatch * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 18

## Decompiler AST

Nodes: 154 | Edges: 153

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6fa198 | — |
| block_1 | BlockNode | B1 | 0x6fa1f8 | — |
| block_2 | BlockNode | B2 | 0x6fa200 | — |
| stmt_0 | StmtNode | call | 0x6fa1ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6fa1b0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6fa1b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fa1b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6fa1b8 | 4 |
| expr_9 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000013c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fa1b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6fa1bc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x6fa1bc | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fa1bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fa1bc | 9 |
| expr_19 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fa1bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000044, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fa1bc | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x6fa1c0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fa1c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fa1c0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fa1c0 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fa1c0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fa1c0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000154, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fa1c0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fa1c0 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000164, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6fa1dc | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x3e8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6fa1dc | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6fa1dc | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fa1dc | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6fa1dc | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6fa1dc | 25 |
| expr_51 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6fa1e4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x6fa1e4 | 27 |
| expr_55 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6fa1e4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fa1e4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fa1e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fa1e4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000104, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6fa1e8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fa1e8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fa1e8 | 34 |
| expr_69 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fa1e8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fa1e8 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fa1e8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000018c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fa1e8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fa1e8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6fa1ec | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001ac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fa1ec | 41 |
| expr_83 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9359a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6fa1ec | 42 |
| expr_85 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6fa1ec | 43 |
| expr_87 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fa1ec | 44 |
| expr_89 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fa1ec | 45 |
| expr_91 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6fa1f0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fa1f0 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fa1f0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fa1f0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6fa1f4 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x6fa1f4 | 51 |
| expr_103 | ExprNode | None (ram, 0x6fa200, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6fa1fc | 52 |
| expr_105 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fa1fc | 53 |
| expr_107 | ExprNode | (unique, 0x100001bc, 8) (register, 0x40a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fa1fc | 54 |
| expr_109 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4008, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6fa208 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6fa208 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fa208 | 57 |
| expr_115 | ExprNode | (unique, 0x100001cc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6fa208 | 58 |
| expr_117 | ExprNode | (unique, 0x10000124, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fa208 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6fa208 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000124, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6fa20c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fa20c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fa20c | 63 |
| expr_127 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6fa20c | 64 |
| expr_129 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fa20c | 65 |
| expr_131 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fa20c | 66 |
| expr_133 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fa210 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6fa218 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x100001f4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6fa218 | 69 |
| expr_139 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935ca0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fa218 | 70 |
| expr_141 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fa218 | 71 |
| expr_143 | ExprNode | (unique, 0x10000134, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fa218 | 72 |
| expr_145 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6fa218 | 73 |
| expr_147 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000024, 8) | — | — |
| stmt_148 | StmtNode | return | 0x6fa224 | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fa1ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x6fa1b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6fa1b0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6fa1b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6fa1b8 | (ram, 0x32b7f0, 8)((unique, 0x1000013c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000013c, 8) | inferred |
| 5 | 0x6fa1b8 | (unique, 0x1000013c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x6fa1bc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 7 | 0x6fa1bc | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x6fa1bc | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x8, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6fa1bc | (unique, 0x1000014c, 8) = (unique, 0x10000144, 8) + (const, 0x4, 8) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x4, 8) | exact |
| 10 | 0x6fa1bc | (unique, 0x10000144, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000044, 8) | inferred |
| 11 | 0x6fa1bc | (unique, 0xbe00, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014c, 8) | inferred |
| 12 | 0x6fa1c0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 13 | 0x6fa1c0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6fa1c0 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fa1c0 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6fa1c0 | (unique, 0x10000164, 8) = (unique, 0x1000015c, 8) + (const, 0x4, 8) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x4, 8) | exact |
| 17 | 0x6fa1c0 | (unique, 0x1000005c, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000154, 8) | inferred |
| 18 | 0x6fa1c0 | (unique, 0x1000015c, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100000ec, 8) | inferred |
| 19 | 0x6fa1c0 | (unique, 0xcb00, 8) = cast((unique, 0x10000164, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000164, 8) | inferred |
| 20 | 0x6fa1dc | *((unique, 0x10000174, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x3e8, 4) | exact |
| 21 | 0x6fa1dc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6fa1dc | (unique, 0x1000016c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6fa1dc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6fa1dc | (unique, 0x10000074, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000016c, 8) | inferred |
| 25 | 0x6fa1dc | (unique, 0x10000174, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000fc, 8) | inferred |
| 26 | 0x6fa1e4 | *((unique, 0x10000184, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x1, 2) | exact |
| 27 | 0x6fa1e4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x6fa1e4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6fa1e4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fa1e4 | (unique, 0x10000084, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000017c, 8) | inferred |
| 31 | 0x6fa1e4 | (unique, 0x10000184, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000104, 8) | inferred |
| 32 | 0x6fa1e8 | *((unique, 0xc000, 8)) = (const, 0x41000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41000000, 4) | exact |
| 33 | 0x6fa1e8 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6fa1e8 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6fa1e8 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6fa1e8 | (unique, 0x1000019c, 8) = (unique, 0x10000194, 8) + (const, 0x4, 8) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | exact |
| 37 | 0x6fa1e8 | (unique, 0x10000094, 8) = cast((unique, 0x1000018c, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000018c, 8) | inferred |
| 38 | 0x6fa1e8 | (unique, 0x10000194, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000010c, 8) | inferred |
| 39 | 0x6fa1e8 | (unique, 0xc000, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019c, 8) | inferred |
| 40 | 0x6fa1ec | *((unique, 0x1000011c, 8)) = (unique, 0x100001ac, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (unique, 0x100001ac, 8) | exact |
| 41 | 0x6fa1ec | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9359a8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9359a8, 8) | inferred |
| 42 | 0x6fa1ec | (unique, 0x100001a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6fa1ec | (unique, 0x1000011c, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6fa1ec | (unique, 0x100000a4, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x100000a4, 8) | (unique, 0x100001a4, 8) | inferred |
| 45 | 0x6fa1ec | (unique, 0x100001ac, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000001c, 8) | inferred |
| 46 | 0x6fa1f0 | *((register, 0x4008, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100001b4, 8) | exact |
| 47 | 0x6fa1f0 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6fa1f0 | (register, 0x4008, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6fa1f0 | (unique, 0x100001b4, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001b4, 8) | (register, 0x40a0, 8) | inferred |
| 50 | 0x6fa1f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6fa1f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6fa200, 1) |  | (ram, 0x6fa200, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x6fa1fc | (ram, 0x325aa0, 8)((unique, 0x100001bc, 8), (unique, 0x100001c4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bc, 8), (unique, 0x100001c4, 8) | inferred |
| 53 | 0x6fa1fc | (unique, 0x100001bc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001bc, 8) | (register, 0x40a0, 8) | inferred |
| 54 | 0x6fa1fc | (unique, 0x100001c4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c4, 8) | (register, 0x4008, 8) | inferred |
| 55 | 0x6fa208 | *((unique, 0x100001d4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x0, 1) | exact |
| 56 | 0x6fa208 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6fa208 | (unique, 0x100001cc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6fa208 | (unique, 0x10000124, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6fa208 | (unique, 0x100000c4, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100001cc, 8) | inferred |
| 60 | 0x6fa208 | (unique, 0x100001d4, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000124, 8) | inferred |
| 61 | 0x6fa20c | *((unique, 0x100001e4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 1) | exact |
| 62 | 0x6fa20c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6fa20c | (unique, 0x100001dc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6fa20c | (unique, 0x1000012c, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6fa20c | (unique, 0x100000d4, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100001dc, 8) | inferred |
| 66 | 0x6fa20c | (unique, 0x100001e4, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000012c, 8) | inferred |
| 67 | 0x6fa210 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x6fa218 | *((unique, 0x10000134, 8)) = (unique, 0x100001f4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000134, 8), (unique, 0x100001f4, 8) | exact |
| 69 | 0x6fa218 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935ca0, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935ca0, 8) | inferred |
| 70 | 0x6fa218 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6fa218 | (unique, 0x10000134, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6fa218 | (unique, 0x100000dc, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100001ec, 8) | inferred |
| 73 | 0x6fa218 | (unique, 0x100001f4, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000024, 8) | inferred |
| 74 | 0x6fa224 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa198\n0x6fa1f4"]
    BB1["Block 1\n0x6fa1f8\n0x6fa1fc"]
    BB2["Block 2\n0x6fa200\n0x6fa224"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa198 | 0x6fa1f4 | 0 | 2 |
| 1 | 0x6fa1f8 | 0x6fa1fc | 1 | 1 |
| 2 | 0x6fa200 | 0x6fa224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa198\n0x6fa1f7"]
    BB1["Block 1\n0x6fa1f8\n0x6fa1ff"]
    BB2["Block 2\n0x6fa200\n0x6fa227"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6fa198 | 0x6fa1f7 | 24 |
| 1 | 0x6fa1f8 | 0x6fa1ff | 2 |
| 2 | 0x6fa200 | 0x6fa227 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleWaitUntilLeaderAreaCodesMa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0x10000134, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6fa1ac` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6fa1b8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6fa1fc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8800b0` | — | — | INDIRECTION | No | Yes |
| `0x8efd58` | — | — | DATA | No | Yes |
| `0x935cb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Clone | CTaskSimpleWaitUntilLeaderAreaCodesMatch | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleWaitUntilLeaderAreaCodesMatch`

```mermaid
classDiagram
    class CTaskSimpleWaitUntilLeaderAreaCodesMatch {
        CTaskSimpleWaitUntilAreaCodesMatch super_CTaskSimpleWaitUntilAreaCodesMatch
        bool m_bGrabbedStartPos
        CVector m_vStartPos
        bool m_b
        ProcessPed()
        CreateTask()
        CreateTask()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935c90`
