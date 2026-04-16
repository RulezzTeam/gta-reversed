# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderProstitute::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e7bc` |
| **Signature** | `CTask * Clone(CTaskComplexWanderProstitute * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderProstitute` |
| **Class** | `CTaskComplexWanderProstitute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x73e7bc` .. `0x73e84b` |

## Function Metadata

**Comment:**

TaskGoTo.h:1318
DWARF DIE: fcf595
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderProstitute * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e7bc
 * Qualified namespace: CTaskComplexWanderProstitute
 * Class / struct (namespace): CTaskComplexWanderProstitute
 * Signature: CTask * Clone(CTaskComplexWanderProstitute * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: int | int
 * TYPE: CTaskComplexWanderProstitute * | CTaskComplexWanderProstitute
 */

/* WARNING: Struct "CTaskComplexWanderStandard": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskComplexWanderProstitute": ignoring overlapping field
   "m_iTimeToNextScanForPunters" */
/* TaskGoTo.h:1318
   DWARF DIE: fcf595
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderProstitute * this) */

CTask * __thiscall CTaskComplexWanderProstitute::Clone(CTaskComplexWanderProstitute *this)

{
  int iVar1;
  UINT8 UVar2;
  byte bVar3;
  byte bVar4;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x48);
  iVar1 = (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_iMoveState;
  UVar2 = (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.m_iDir;
  bVar3 = (this->super_CTaskComplexWanderStandard).super_CTaskComplexWander.field_0x30;
                    /* Begin: inline void CTaskComplexWanderProstitute(CTaskComplexWanderProstitute
                       * this, int iMoveState, UINT8 iDir, bool bWanderSensibly)
                       Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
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
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 0;
  this_00[2].m_pSubTask = (CTask *)0x0;
  *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffff;
  *(undefined2 *)&this_00[1].m_pSubTask = 0xffff;
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar4 & 0xf0 | bVar3 & 1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWander_009394a8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1 | `0x73e7d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73e7d8` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e7d8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000013f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73e7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x73e7dc` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e7dc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73e7dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73e7e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x73e7e0` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73e7e0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73e7e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015f, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73e7e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x73e7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x73e7f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x73e7f4` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73e7f4` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73e7f4` | **CAST** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 19 | `0x73e7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 20 | `0x73e7f8` | **PTRADD** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x73e7f8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73e7f8` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e7f8` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x73e7f8` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 25 | `0x73e7f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 26 | `0x73e7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x73e7fc` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73e7fc` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73e7fc` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x73e7fc` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x10000087, 8)` | Type cast without changing bit representation |
| 31 | `0x73e7fc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 32 | `0x73e800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 33 | `0x73e800` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x73e800` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0x10000097, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73e800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73e800` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x73e804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 38 | `0x73e804` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x73e804` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73e804` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73e804` | **CAST** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 42 | `0x73e808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x73e808` | **PTRADD** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x73e808` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x73e808` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73e808` | **INT_ADD** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x73e808` | **CAST** | `(unique, 0x10000227, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 48 | `0x73e808` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 49 | `0x73e80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x73e80c` | **PTRADD** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x73e80c` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73e80c` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73e80c` | **INT_ADD** | `(unique, 0x1000023f, 8)` | `(unique, 0x10000237, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x73e80c` | **CAST** | `(unique, 0x10000237, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 55 | `0x73e80c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023f, 8)` | Type cast without changing bit representation |
| 56 | `0x73e810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x73e810` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x73e810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x73e814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 60 | `0x73e814` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x73e814` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73e814` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73e814` | **INT_ADD** | `(unique, 0x1000024f, 8)` | `(unique, 0x10000247, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x73e814` | **CAST** | `(unique, 0x10000247, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 65 | `0x73e814` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 66 | `0x73e818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2)` | Store value to memory address |
| 67 | `0x73e818` | **PTRADD** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x73e818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000117, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73e818` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 70 | `0x73e828` | **INT_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 71 | `0x73e828` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 72 | `0x73e828` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000016, 1), (unique, 0x10000017, 1)` | Bitwise OR |
| 73 | `0x73e82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 74 | `0x73e82c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73e82c` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73e82c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73e82c` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 78 | `0x73e834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000267, 8)` | Store value to memory address |
| 79 | `0x73e834` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9394a8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73e834` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73e834` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73e834` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 83 | `0x73e838` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x73e848` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000026f, 8)` | Return from current function |
| 85 | `0x73e848` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 222 | 194 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 58 | 87 | 29 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 36 | 85 | 49 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 33 | 51 | 18 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 30 | 48 | 18 |
| this | (register, 0x4000, 8) | ? | — | 188 | 192 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderProstitute * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 26

## Decompiler AST

Nodes: 174 | Edges: 173

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e7bc | — |
| stmt_0 | StmtNode | call | 0x73e7d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73e7d8 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e7d8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000027, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e7d8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000027, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73e7d8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013f, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73e7dc | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e7dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73e7dc | 7 |
| expr_15 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73e7dc | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (const, 0x1c, 8) | — | — |
| stmt_18 | StmtNode | load | 0x73e7e0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73e7e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e7e0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e7e0 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015f, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | call | 0x73e7e8 | 13 |
| expr_27 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x73e7f4 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e7f4 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e7f4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e7f4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e7f4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_38 | StmtNode | store | 0x73e7f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x73e7f8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e7f8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e7f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e7f8 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e7f8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000177, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73e7f8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73e7fc | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73e7fc | 27 |
| expr_55 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e7fc | 28 |
| expr_57 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e7fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e7fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000207, 8) (unique, 0x10000087, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73e7fc | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_64 | StmtNode | store | 0x73e800 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f000000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x73e800 | 33 |
| expr_67 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e800 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x10000097, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e800 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009f, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73e800 | 36 |
| expr_73 | ExprNode | (unique, 0x10000217, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x73e804 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73e804 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73e804 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73e804 | 40 |
| expr_81 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e804 | 41 |
| expr_83 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_84 | StmtNode | store | 0x73e808 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x73e808 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73e808 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73e808 | 45 |
| expr_91 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000c7, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73e808 | 46 |
| expr_93 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73e808 | 47 |
| expr_95 | ExprNode | (unique, 0x10000227, 8) (unique, 0x10000197, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73e808 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_98 | StmtNode | store | 0x73e80c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73e80c | 50 |
| expr_101 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73e80c | 51 |
| expr_103 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73e80c | 52 |
| expr_105 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73e80c | 53 |
| expr_107 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x10000237, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e80c | 54 |
| expr_109 | ExprNode | (unique, 0x10000237, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73e80c | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023f, 8) | — | — |
| stmt_112 | StmtNode | store | 0x73e810 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73e810 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73e810 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ef, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | store | 0x73e814 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x73e814 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73e814 | 61 |
| expr_123 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73e814 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e814 | 63 |
| expr_127 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x10000247, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e814 | 64 |
| expr_129 | ExprNode | (unique, 0x10000247, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73e814 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_132 | StmtNode | store | 0x73e818 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x73e818 | 67 |
| expr_135 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e818 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000117, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73e818 | 69 |
| expr_139 | ExprNode | (unique, 0x10000257, 8) (unique, 0xbe00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e828 | 70 |
| expr_141 | ExprNode | (unique, 0x10000017, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x73e828 | 71 |
| expr_143 | ExprNode | (unique, 0x10000016, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x73e828 | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000016, 1), (unique, 0x10000017, 1) | — | — |
| stmt_146 | StmtNode | store | 0x73e82c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x74700, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x73e82c | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73e82c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e82c | 76 |
| expr_153 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73e82c | 77 |
| expr_155 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_156 | StmtNode | store | 0x73e834 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000267, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73e834 | 79 |
| expr_159 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9394a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73e834 | 80 |
| expr_161 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e834 | 81 |
| expr_163 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73e834 | 82 |
| expr_165 | ExprNode | (unique, 0x10000267, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73e838 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | return | 0x73e848 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73e848 | 85 |
| expr_171 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e7d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 1 | 0x73e7d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73e7d8 | (unique, 0x10000027, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000027, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e7d8 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000027, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000027, 8), (const, 0x0, 8) | inferred |
| 4 | 0x73e7d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013f, 8), (const, 0x18, 8) | inferred |
| 5 | 0x73e7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x73e7dc | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x73e7dc | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 8 | 0x73e7dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (const, 0x1c, 8) | inferred |
| 9 | 0x73e7e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x73e7e0 | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73e7e0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73e7e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015f, 8), (const, 0x30, 8) | inferred |
| 13 | 0x73e7e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x73e7f4 | *((unique, 0x100001ef, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ef, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x73e7f4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x73e7f4 | (unique, 0x1000005f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73e7f4 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73e7f4 | (unique, 0x100001ef, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000016f, 8) | inferred |
| 19 | 0x73e7f8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 20 | 0x73e7f8 | (unique, 0x10000067, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 21 | 0x73e7f8 | (unique, 0x1000006f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73e7f8 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73e7f8 | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (const, 0x4, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x4, 8) | exact |
| 24 | 0x73e7f8 | (unique, 0x100001f7, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000177, 8) | inferred |
| 25 | 0x73e7f8 | (unique, 0xbc00, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ff, 8) | inferred |
| 26 | 0x73e7fc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x73e7fc | (unique, 0x1000007f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73e7fc | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x10, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x10, 8) | inferred |
| 29 | 0x73e7fc | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) + (const, 0x4, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (const, 0x4, 8) | exact |
| 30 | 0x73e7fc | (unique, 0x10000207, 8) = cast((unique, 0x10000087, 8)) | (unique, 0x10000207, 8) | (unique, 0x10000087, 8) | inferred |
| 31 | 0x73e7fc | (unique, 0xc000, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8) | inferred |
| 32 | 0x73e800 | *((unique, 0x10000217, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000217, 8), (const, 0x3f000000, 4) | exact |
| 33 | 0x73e800 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x73e800 | (unique, 0x1000009f, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0x10000097, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73e800 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009f, 8), (const, 0x8, 8) | inferred |
| 36 | 0x73e800 | (unique, 0x10000217, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000217, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x73e804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 38 | 0x73e804 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 39 | 0x73e804 | (unique, 0x100000b7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73e804 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 41 | 0x73e804 | (unique, 0x1000021f, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000018f, 8) | inferred |
| 42 | 0x73e808 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 43 | 0x73e808 | (unique, 0x100000bf, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x73e808 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 45 | 0x73e808 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x8, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000c7, 8), (const, 0x8, 8) | inferred |
| 46 | 0x73e808 | (unique, 0x1000022f, 8) = (unique, 0x10000227, 8) + (const, 0x4, 8) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x4, 8) | exact |
| 47 | 0x73e808 | (unique, 0x10000227, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000227, 8) | (unique, 0x10000197, 8) | inferred |
| 48 | 0x73e808 | (unique, 0xbe00, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000022f, 8) | inferred |
| 49 | 0x73e80c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 50 | 0x73e80c | (unique, 0x100000d7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 51 | 0x73e80c | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73e80c | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73e80c | (unique, 0x1000023f, 8) = (unique, 0x10000237, 8) + (const, 0x4, 8) | (unique, 0x1000023f, 8) | (unique, 0x10000237, 8), (const, 0x4, 8) | exact |
| 54 | 0x73e80c | (unique, 0x10000237, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x10000237, 8) | (unique, 0x100001a7, 8) | inferred |
| 55 | 0x73e80c | (unique, 0xcb00, 8) = cast((unique, 0x1000023f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023f, 8) | inferred |
| 56 | 0x73e810 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 57 | 0x73e810 | (unique, 0x100000ef, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x73e810 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ef, 8), (const, 0x10, 8) | inferred |
| 59 | 0x73e814 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 60 | 0x73e814 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 61 | 0x73e814 | (unique, 0x10000107, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73e814 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 63 | 0x73e814 | (unique, 0x1000024f, 8) = (unique, 0x10000247, 8) + (const, 0x4, 8) | (unique, 0x1000024f, 8) | (unique, 0x10000247, 8), (const, 0x4, 8) | exact |
| 64 | 0x73e814 | (unique, 0x10000247, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000247, 8) | (unique, 0x100001b7, 8) | inferred |
| 65 | 0x73e814 | (unique, 0xbe00, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000024f, 8) | inferred |
| 66 | 0x73e818 | *((unique, 0x10000257, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000257, 8), (const, 0xffff, 2) | exact |
| 67 | 0x73e818 | (unique, 0x10000117, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 68 | 0x73e818 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000117, 8), (const, 0x10, 8) | inferred |
| 69 | 0x73e818 | (unique, 0x10000257, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000257, 8) | (unique, 0xbe00, 8) | inferred |
| 70 | 0x73e828 | (unique, 0x10000017, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000017, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 71 | 0x73e828 | (unique, 0x10000016, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x10000016, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 72 | 0x73e828 | (unique, 0x74700, 1) = int_or((unique, 0x10000016, 1), (unique, 0x10000017, 1)) | (unique, 0x74700, 1) | (unique, 0x10000016, 1), (unique, 0x10000017, 1) | inferred |
| 73 | 0x73e82c | *((unique, 0x1000025f, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025f, 8), (unique, 0x74700, 1) | exact |
| 74 | 0x73e82c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 75 | 0x73e82c | (unique, 0x1000012f, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73e82c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73e82c | (unique, 0x1000025f, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x1000025f, 8) | (unique, 0x100001c7, 8) | inferred |
| 78 | 0x73e834 | *((unique, 0x100001cf, 8)) = (unique, 0x10000267, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x10000267, 8) | exact |
| 79 | 0x73e834 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9394a8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9394a8, 8) | inferred |
| 80 | 0x73e834 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73e834 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73e834 | (unique, 0x10000267, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000267, 8) | (unique, 0x1000001f, 8) | inferred |
| 83 | 0x73e838 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x73e848 | return (unique, 0x1000026f, 8) |  | (const, 0x0, 8), (unique, 0x1000026f, 8) | inferred |
| 85 | 0x73e848 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73e7bc\n0x73e848"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e7bc | 0x73e848 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e7bc\n0x73e84b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e7bc | 0x73e84b | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderProstitute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ef, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000217, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000257, 8) |
| global_write | addr: (unique, 0x1000025f, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000026f |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73e7d4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e7e8` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f20` | — | — | INDIRECTION | No | Yes |
| `0x8fba88` | — | — | DATA | No | Yes |
| `0x9394b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderProstitute::Clone | CTaskComplexWanderProstitute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderProstitute`

```mermaid
classDiagram
    class CTaskComplexWanderProstitute {
        CTaskComplexWanderStandard super_CTaskComplexWanderStandard
        uint32 m_iTimeToNextScanForPunters
        CTaskComplexWanderProstitute()
        virtual CreateFirstSubTask()
        virtual ScanForStuff()
        virtual ~CTaskComplexWanderProstitute()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939498`
