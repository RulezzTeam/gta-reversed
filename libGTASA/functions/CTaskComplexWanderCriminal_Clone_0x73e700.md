# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderCriminal::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e700` |
| **Signature** | `CTask * Clone(CTaskComplexWanderCriminal * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderCriminal` |
| **Class** | `CTaskComplexWanderCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x73e700` .. `0x73e78f` |

## Function Metadata

**Comment:**

TaskGoTo.h:1257
DWARF DIE: fcf442
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderCriminal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e700
 * Qualified namespace: CTaskComplexWanderCriminal
 * Class / struct (namespace): CTaskComplexWanderCriminal
 * Signature: CTask * Clone(CTaskComplexWanderCriminal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplexWanderCriminal * | CTaskComplexWanderCriminal
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CTaskComplexWanderCriminal": ignoring overlapping field "m_timer" */
/* TaskGoTo.h:1257
   DWARF DIE: fcf442
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderCriminal * this) */

CTask * __thiscall CTaskComplexWanderCriminal::Clone(CTaskComplexWanderCriminal *this)

{
  int iVar1;
  UINT8 UVar2;
  byte bVar3;
  byte bVar4;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = (this->super_CTaskComplexWander).m_iMoveState;
  UVar2 = (this->super_CTaskComplexWander).m_iDir;
  bVar3 = (this->super_CTaskComplexWander).field_0x30;
                    /* Begin: inline void CTaskComplexWanderCriminal(CTaskComplexWanderCriminal *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(UINT8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = UVar2;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined4 *)&this_00[1].super_CTask.m_pParent = 0x3f000000;
  bVar4 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
  *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffff;
  *(undefined2 *)&this_00[1].m_pSubTask = 0xffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWander_00939a20;
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar4 & 0xf0 | bVar3 & 1;
  *(undefined4 *)&this_00[2].m_pSubTask = 0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x73e71c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73e71c` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000027, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e720` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73e720` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73e720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000037, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e724` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x73e724` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73e724` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73e72c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x73e738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 12 | `0x73e738` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73e738` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73e738` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73e738` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000157, 8)` | Type cast without changing bit representation |
| 16 | `0x73e73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x73e73c` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x73e73c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73e73c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73e73c` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x4, 8)` | Integer addition |
| 21 | `0x73e73c` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 22 | `0x73e73c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 23 | `0x73e740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x73e740` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x73e740` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x73e740` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x4, 8)` | Integer addition |
| 27 | `0x73e740` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 28 | `0x73e740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 29 | `0x73e744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 30 | `0x73e744` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x73e744` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73e744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73e744` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x73e748` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 35 | `0x73e748` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x73e748` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73e748` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x73e748` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 39 | `0x73e74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 40 | `0x73e74c` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x73e74c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73e74c` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73e74c` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x73e74c` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 45 | `0x73e74c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 46 | `0x73e750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x73e750` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x73e750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73e750` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 50 | `0x73e760` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 51 | `0x73e760` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 52 | `0x73e760` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 53 | `0x73e764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 54 | `0x73e764` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x73e764` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73e764` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73e764` | **INT_ADD** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x73e764` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 59 | `0x73e764` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 60 | `0x73e76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 61 | `0x73e76c` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x73e76c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73e76c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000107, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73e76c` | **INT_ADD** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x73e76c` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 66 | `0x73e76c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000227, 8)` | Type cast without changing bit representation |
| 67 | `0x73e770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x1000022f, 8)` | Store value to memory address |
| 68 | `0x73e770` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x939a20, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73e770` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73e770` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x73e770` | **CAST** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 72 | `0x73e774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 73 | `0x73e774` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x73e774` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73e774` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73e774` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 77 | `0x73e778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x73e778` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73e778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73e778` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 81 | `0x73e77c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x73e78c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000247, 8)` | Return from current function |
| 83 | `0x73e78c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 188 | 192 | 4 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 48 | 18 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 36 | 74 | 38 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 51 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 221 | 193 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 58 | 76 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCriminal * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 170 | Edges: 169

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e700 | — |
| stmt_0 | StmtNode | call | 0x73e718 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73e71c | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e71c | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e71c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000027, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e720 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e720 | 5 |
| expr_11 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e720 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000037, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73e724 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e724 | 8 |
| expr_17 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e724 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | call | 0x73e72c | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73e738 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e738 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73e738 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e738 | 14 |
| expr_29 | ExprNode | (unique, 0x10000157, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e738 | 15 |
| expr_31 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000157, 8) | — | — |
| stmt_32 | StmtNode | store | 0x73e73c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e73c | 17 |
| expr_35 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e73c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e73c | 19 |
| expr_39 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e73c | 20 |
| expr_41 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e73c | 21 |
| expr_43 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e73c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_46 | StmtNode | store | 0x73e740 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e740 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73e740 | 25 |
| expr_51 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73e740 | 26 |
| expr_53 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73e740 | 27 |
| expr_55 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x10000087, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e740 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8) | — | — |
| stmt_58 | StmtNode | store | 0x73e744 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x3f000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e744 | 30 |
| expr_61 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73e744 | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73e744 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73e744 | 33 |
| expr_67 | ExprNode | (unique, 0x100001e7, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x73e748 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e748 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73e748 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73e748 | 37 |
| expr_75 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73e748 | 38 |
| expr_77 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000177, 8) | — | — |
| stmt_78 | StmtNode | store | 0x73e74c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x73e74c | 40 |
| expr_81 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e74c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73e74c | 42 |
| expr_85 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73e74c | 43 |
| expr_87 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73e74c | 44 |
| expr_89 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73e74c | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_92 | StmtNode | store | 0x73e750 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x73e750 | 47 |
| expr_95 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73e750 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d7, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73e750 | 49 |
| expr_99 | ExprNode | (unique, 0x10000207, 8) (unique, 0xbe00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73e760 | 50 |
| expr_101 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x73e760 | 51 |
| expr_103 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x73e760 | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_106 | StmtNode | store | 0x73e764 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e764 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73e764 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73e764 | 56 |
| expr_113 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73e764 | 57 |
| expr_115 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73e764 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73e764 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000217, 8) | — | — |
| stmt_120 | StmtNode | store | 0x73e76c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73e76c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73e76c | 62 |
| expr_125 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e76c | 63 |
| expr_127 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000107, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e76c | 64 |
| expr_129 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73e76c | 65 |
| expr_131 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73e76c | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000227, 8) | — | — |
| stmt_134 | StmtNode | store | 0x73e770 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e770 | 68 |
| expr_137 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x939a20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73e770 | 69 |
| expr_139 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e770 | 70 |
| expr_141 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73e770 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_144 | StmtNode | store | 0x73e774 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x74700, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x73e774 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73e774 | 74 |
| expr_149 | ExprNode | (unique, 0x10000127, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73e774 | 75 |
| expr_151 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e774 | 76 |
| expr_153 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_154 | StmtNode | store | 0x73e778 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x73e778 | 78 |
| expr_157 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73e778 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73e778 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023f, 8) (unique, 0xc000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e77c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x73e78c | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (unique, 0x10000247, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73e78c | 83 |
| expr_167 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e718 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x73e71c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73e71c | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e71c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000027, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73e720 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73e720 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73e720 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000037, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x73e724 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x73e724 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73e724 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x30, 8) | inferred |
| 10 | 0x73e72c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x73e738 | *((unique, 0x100001bf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x48f00, 4) | exact |
| 12 | 0x73e738 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73e738 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73e738 | (unique, 0x10000157, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73e738 | (unique, 0x100001bf, 8) = cast((unique, 0x10000157, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000157, 8) | inferred |
| 16 | 0x73e73c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x73e73c | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x73e73c | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73e73c | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 20 | 0x73e73c | (unique, 0x100001cf, 8) = (unique, 0x100001c7, 8) + (const, 0x4, 8) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x4, 8) | exact |
| 21 | 0x73e73c | (unique, 0x100001c7, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000015f, 8) | inferred |
| 22 | 0x73e73c | (unique, 0xbc00, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cf, 8) | inferred |
| 23 | 0x73e740 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 24 | 0x73e740 | (unique, 0x1000007f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 25 | 0x73e740 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x10, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x10, 8) | inferred |
| 26 | 0x73e740 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (const, 0x4, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x4, 8) | exact |
| 27 | 0x73e740 | (unique, 0x100001d7, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x100001d7, 8) | (unique, 0x10000087, 8) | inferred |
| 28 | 0x73e740 | (unique, 0xc000, 8) = cast((unique, 0x100001df, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8) | inferred |
| 29 | 0x73e744 | *((unique, 0x100001e7, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e7, 8), (const, 0x3f000000, 4) | exact |
| 30 | 0x73e744 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 31 | 0x73e744 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73e744 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x73e744 | (unique, 0x100001e7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001e7, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x73e748 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 35 | 0x73e748 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x73e748 | (unique, 0x100000b7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73e748 | (unique, 0x10000177, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 38 | 0x73e748 | (unique, 0x100001ef, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000177, 8) | inferred |
| 39 | 0x73e74c | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 40 | 0x73e74c | (unique, 0x100000bf, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x73e74c | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73e74c | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 43 | 0x73e74c | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0x4, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | exact |
| 44 | 0x73e74c | (unique, 0x100001f7, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x100001f7, 8) | (unique, 0x1000017f, 8) | inferred |
| 45 | 0x73e74c | (unique, 0xbe00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001ff, 8) | inferred |
| 46 | 0x73e750 | *((unique, 0x10000207, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000207, 8), (const, 0xffff, 2) | exact |
| 47 | 0x73e750 | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x73e750 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d7, 8), (const, 0x10, 8) | inferred |
| 49 | 0x73e750 | (unique, 0x10000207, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000207, 8) | (unique, 0xbe00, 8) | inferred |
| 50 | 0x73e760 | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 51 | 0x73e760 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 52 | 0x73e760 | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 53 | 0x73e764 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 54 | 0x73e764 | (unique, 0x100000e7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 55 | 0x73e764 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73e764 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 57 | 0x73e764 | (unique, 0x10000217, 8) = (unique, 0x1000020f, 8) + (const, 0x4, 8) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x4, 8) | exact |
| 58 | 0x73e764 | (unique, 0x1000020f, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000018f, 8) | inferred |
| 59 | 0x73e764 | (unique, 0xbe00, 8) = cast((unique, 0x10000217, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000217, 8) | inferred |
| 60 | 0x73e76c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 61 | 0x73e76c | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 62 | 0x73e76c | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73e76c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000107, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73e76c | (unique, 0x10000227, 8) = (unique, 0x1000021f, 8) + (const, 0x4, 8) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | exact |
| 65 | 0x73e76c | (unique, 0x1000021f, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000019f, 8) | inferred |
| 66 | 0x73e76c | (unique, 0xcb00, 8) = cast((unique, 0x10000227, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000227, 8) | inferred |
| 67 | 0x73e770 | *((unique, 0x100001af, 8)) = (unique, 0x1000022f, 8) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x1000022f, 8) | exact |
| 68 | 0x73e770 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x939a20, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x939a20, 8) | inferred |
| 69 | 0x73e770 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73e770 | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 71 | 0x73e770 | (unique, 0x1000022f, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000001f, 8) | inferred |
| 72 | 0x73e774 | *((unique, 0x10000237, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000237, 8), (unique, 0x74700, 1) | exact |
| 73 | 0x73e774 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 74 | 0x73e774 | (unique, 0x10000127, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 75 | 0x73e774 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73e774 | (unique, 0x10000237, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001b7, 8) | inferred |
| 77 | 0x73e778 | *((unique, 0x1000023f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023f, 8), (const, 0x0, 4) | exact |
| 78 | 0x73e778 | (unique, 0x1000012f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 79 | 0x73e778 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x10, 8) | inferred |
| 80 | 0x73e778 | (unique, 0x1000023f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023f, 8) | (unique, 0xc000, 8) | inferred |
| 81 | 0x73e77c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x73e78c | return (unique, 0x10000247, 8) |  | (const, 0x0, 8), (unique, 0x10000247, 8) | inferred |
| 83 | 0x73e78c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e700\n0x73e78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e700 | 0x73e78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e700\n0x73e78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e700 | 0x73e78f | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000207, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| global_write | addr: (unique, 0x10000237, 8) |
| global_write | addr: (unique, 0x1000023f, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000247 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73e718` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e72c` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f08` | — | — | INDIRECTION | No | Yes |
| `0x8fba28` | — | — | DATA | No | Yes |
| `0x939a30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCriminal::Clone | CTaskComplexWanderCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCriminal`

```mermaid
classDiagram
    class CTaskComplexWanderCriminal {
        CTaskComplexWander super_CTaskComplexWander
        CTaskTimer m_timer
        int m_iMinNextStealCarScanTime
        undefined ?
        undefined ?
        virtual ScanForStuff()
        LookForCarsToSteal()
        virtual ~CTaskComplexWanderCriminal()
        virtual Clone()
        virtual GetWanderType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939a10`
