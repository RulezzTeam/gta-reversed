# Function: `Clone`

> **Qualified Name:** `CTaskComplexWanderCop::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73e648` |
| **Signature** | `CTask * Clone(CTaskComplexWanderCop * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x73e648` .. `0x73e6db` |

## Function Metadata

**Comment:**

TaskGoTo.h:1205
DWARF DIE: fcf2d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexWanderCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73e648
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: CTask * Clone(CTaskComplexWanderCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:1205
   DWARF DIE: fcf2d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexWanderCop * this) */

CTask * __thiscall CTaskComplexWanderCop::Clone(CTaskComplexWanderCop *this)

{
  int iVar1;
  UINT8 UVar2;
  byte bVar3;
  CTaskComplex *this_00;
  
  this_00 = CTask::operator_new(0x70);
  iVar1 = (this->super_CTaskComplexWander).m_iMoveState;
  UVar2 = (this->super_CTaskComplexWander).m_iDir;
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir)
                       Begin: inline void CTaskComplexWander(CTaskComplexWander * this, int
                       iMoveState, UINT8 iDir, bool bWanderSensibly, float targetRadius) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CNodeAddress(CNodeAddress * this)
                       Begin: inline void SetEmpty(CNodeAddress * this) */
  *(int *)&this_00[1].super_CTask._vptr_CTask = iVar1;
  *(UINT8 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = UVar2;
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined4 *)&this_00[1].super_CTask.m_pParent = 0x3f000000;
  bVar3 = *(byte *)&this_00[2].super_CTask._vptr_CTask;
  *(undefined2 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0xffff;
  *(undefined2 *)&this_00[1].m_pSubTask = 0xffff;
  *(undefined4 *)((long)&this_00[3].super_CTask._vptr_CTask + 4) = 0;
  *(undefined4 *)&this_00[3].super_CTask.m_pParent = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  this_00[2].m_pSubTask = (CTask *)0x0;
  *(undefined2 *)&this_00[4].super_CTask.m_pParent = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
  *(byte *)&this_00[2].super_CTask._vptr_CTask = bVar3 & 0xf0 | 1;
  this_00[3].m_pSubTask = (CTask *)0x0;
  this_00[4].super_CTask._vptr_CTask = (_func_int **)0x0;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73e660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x73e664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73e664` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73e664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73e668` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73e668` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73e668` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73e670` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x73e67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 9 | `0x73e67c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x73e67c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x73e67c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x73e67c` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 13 | `0x73e680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 14 | `0x73e680` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x73e680` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73e680` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73e680` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Integer addition |
| 18 | `0x73e680` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 19 | `0x73e680` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 20 | `0x73e684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x73e684` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x73e684` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73e684` | **INT_ADD** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x73e684` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 25 | `0x73e684` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8)` | Type cast without changing bit representation |
| 26 | `0x73e688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 27 | `0x73e688` | **PTRADD** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x73e688` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73e688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73e688` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x73e68c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 32 | `0x73e68c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x73e68c` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73e68c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73e68c` | **CAST** | `(unique, 0x10000242, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 36 | `0x73e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 37 | `0x73e690` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x73e690` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73e690` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x100000aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73e690` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x73e690` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 42 | `0x73e690` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 43 | `0x73e694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0xffff, 2)` | Store value to memory address |
| 44 | `0x73e694` | **PTRADD** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x73e694` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ba, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73e694` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 47 | `0x73e6a0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 48 | `0x73e6a4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 49 | `0x73e6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x73e6a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x73e6a8` | **PTRADD** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x73e6a8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x100000ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73e6a8` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x73e6a8` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73e6a8` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73e6a8` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x73e6a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73e6a8` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 59 | `0x73e6a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 60 | `0x73e6a8` | **CAST** | `(unique, 0x10000272, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 61 | `0x73e6b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 2)` | Store value to memory address |
| 62 | `0x73e6b0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x73e6b0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73e6b0` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73e6b0` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001e2, 8)` | Type cast without changing bit representation |
| 66 | `0x73e6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x73e6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x73e6b4` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x73e6b4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73e6b4` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x73e6b4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000122, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x73e6b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73e6b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 2)` | Store value to memory address |
| 74 | `0x73e6b8` | **PTRADD** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x73e6b8` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73e6b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73e6b8` | **CAST** | `(unique, 0x10000282, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 78 | `0x73e6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x1000028a, 8)` | Store value to memory address |
| 79 | `0x73e6bc` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73e6bc` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73e6bc` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73e6bc` | **CAST** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 83 | `0x73e6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 84 | `0x73e6c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x73e6c0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73e6c0` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73e6c0` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 88 | `0x73e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x73e6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x73e6c4` | **PTRADD** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x73e6c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000162, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73e6c4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x73e6c4` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73e6c4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73e6c8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 96 | `0x73e6d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000029a, 8)` | Return from current function |
| 97 | `0x73e6d8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| bVar3 | (unique, 0x4a100, 1) | ? | — | 54 | 172 | 118 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 235 | 208 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 29 | 44 | 15 |
| UVar2 | (unique, 0x4a100, 1) | ? | — | 32 | 47 | 15 |
| this | (register, 0x4000, 8) | ? | — | 192 | 194 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWanderCop * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 28

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73e648 | — |
| stmt_0 | StmtNode | call | 0x73e660 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73e664 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73e664 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73e664 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001a, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73e668 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73e668 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73e668 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002a, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73e670 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x73e67c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73e67c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73e67c | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73e67c | 11 |
| expr_23 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73e67c | 12 |
| expr_25 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000192, 8) | — | — |
| stmt_26 | StmtNode | store | 0x73e680 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x73e680 | 14 |
| expr_29 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73e680 | 15 |
| expr_31 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73e680 | 16 |
| expr_33 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73e680 | 17 |
| expr_35 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73e680 | 18 |
| expr_37 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73e680 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8) | — | — |
| stmt_40 | StmtNode | store | 0x73e684 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x73e684 | 21 |
| expr_43 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73e684 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73e684 | 23 |
| expr_47 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73e684 | 24 |
| expr_49 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73e684 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73e688 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x3f000000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73e688 | 27 |
| expr_55 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73e688 | 28 |
| expr_57 | ExprNode | (unique, 0x10000082, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73e688 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73e688 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x73e68c | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73e68c | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73e68c | 33 |
| expr_67 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73e68c | 34 |
| expr_69 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73e68c | 35 |
| expr_71 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_72 | StmtNode | store | 0x73e690 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x73e690 | 37 |
| expr_75 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73e690 | 38 |
| expr_77 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73e690 | 39 |
| expr_79 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100000aa, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73e690 | 40 |
| expr_81 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73e690 | 41 |
| expr_83 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73e690 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000252, 8) | — | — |
| stmt_86 | StmtNode | store | 0x73e694 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0xffff, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x73e694 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73e694 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ba, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73e694 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xbe00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73e6a0 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73e6a4 | 48 |
| expr_97 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | store | 0x73e6a8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x73e6a8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x73e6a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73e6a8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x100000ca, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73e6a8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73e6a8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73e6a8 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73e6a8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73e6a8 | 57 |
| expr_115 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73e6a8 | 58 |
| expr_117 | ExprNode | (unique, 0x10000262, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73e6a8 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000026a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73e6a8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000272, 8) (unique, 0x73e00, 8) | — | — |
| stmt_122 | StmtNode | store | 0x73e6b0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x73e6b0 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73e6b0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000102, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73e6b0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73e6b0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001e2, 8) | — | — |
| stmt_132 | StmtNode | store | 0x73e6b4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | store | 0x73e6b4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73e6b4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73e6b4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73e6b4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73e6b4 | 71 |
| expr_143 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000122, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73e6b4 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x73e6b8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x73e6b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73e6b8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73e6b8 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73e6b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000282, 8) (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | store | 0x73e6bc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73e6bc | 79 |
| expr_159 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73e6bc | 80 |
| expr_161 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73e6bc | 81 |
| expr_163 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73e6bc | 82 |
| expr_165 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_166 | StmtNode | store | 0x73e6c0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x59b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x73e6c0 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73e6c0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015a, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73e6c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000202, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73e6c0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000202, 8) | — | — |
| stmt_176 | StmtNode | store | 0x73e6c4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x73e6c4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73e6c4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73e6c4 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000162, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73e6c4 | 92 |
| expr_185 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73e6c4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73e6c4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73e6c8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | return | 0x73e6d8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73e6d8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73e660 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x73e664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73e664 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73e664 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001a, 8), (const, 0x18, 8) | inferred |
| 4 | 0x73e668 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73e668 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73e668 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002a, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x73e670 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x73e67c | *((unique, 0x10000212, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (unique, 0x48f00, 4) | exact |
| 9 | 0x73e67c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 10 | 0x73e67c | (unique, 0x10000042, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x73e67c | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 12 | 0x73e67c | (unique, 0x10000212, 8) = cast((unique, 0x10000192, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000192, 8) | inferred |
| 13 | 0x73e680 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 14 | 0x73e680 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x73e680 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73e680 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73e680 | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (const, 0x4, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | exact |
| 18 | 0x73e680 | (unique, 0x1000021a, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000019a, 8) | inferred |
| 19 | 0x73e680 | (unique, 0xbc00, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8) | inferred |
| 20 | 0x73e684 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x73e684 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x73e684 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0x1000006a, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 23 | 0x73e684 | (unique, 0x10000232, 8) = (unique, 0x1000022a, 8) + (const, 0x4, 8) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | exact |
| 24 | 0x73e684 | (unique, 0x1000022a, 8) = cast((unique, 0x1000006a, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000006a, 8) | inferred |
| 25 | 0x73e684 | (unique, 0xc000, 8) = cast((unique, 0x10000232, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8) | inferred |
| 26 | 0x73e688 | *((unique, 0x1000023a, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x3f000000, 4) | exact |
| 27 | 0x73e688 | (unique, 0x1000007a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x73e688 | (unique, 0x10000082, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73e688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 30 | 0x73e688 | (unique, 0x1000023a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x73e68c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 32 | 0x73e68c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 33 | 0x73e68c | (unique, 0x1000009a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73e68c | (unique, 0x100001b2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x73e68c | (unique, 0x10000242, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0x10000242, 8) | (unique, 0x100001b2, 8) | inferred |
| 36 | 0x73e690 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 37 | 0x73e690 | (unique, 0x100000a2, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x73e690 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 39 | 0x73e690 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x8, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100000aa, 8), (const, 0x8, 8) | inferred |
| 40 | 0x73e690 | (unique, 0x10000252, 8) = (unique, 0x1000024a, 8) + (const, 0x4, 8) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | exact |
| 41 | 0x73e690 | (unique, 0x1000024a, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100001ba, 8) | inferred |
| 42 | 0x73e690 | (unique, 0xbe00, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000252, 8) | inferred |
| 43 | 0x73e694 | *((unique, 0x1000025a, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0xffff, 2) | exact |
| 44 | 0x73e694 | (unique, 0x100000ba, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x73e694 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ba, 8), (const, 0x10, 8) | inferred |
| 46 | 0x73e694 | (unique, 0x1000025a, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025a, 8) | (unique, 0xbe00, 8) | inferred |
| 47 | 0x73e6a0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 48 | 0x73e6a4 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 49 | 0x73e6a8 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 50 | 0x73e6a8 | *((unique, 0x10000272, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | exact |
| 51 | 0x73e6a8 | (unique, 0x100000ca, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 52 | 0x73e6a8 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x100000ca, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73e6a8 | (unique, 0x100000e2, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 54 | 0x73e6a8 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73e6a8 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73e6a8 | (unique, 0x1000026a, 8) = (unique, 0x10000262, 8) + (const, 0x4, 8) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | exact |
| 57 | 0x73e6a8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 58 | 0x73e6a8 | (unique, 0x10000262, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x10000262, 8) | (unique, 0x100001ca, 8) | inferred |
| 59 | 0x73e6a8 | (unique, 0xef00, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000026a, 8) | inferred |
| 60 | 0x73e6a8 | (unique, 0x10000272, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x10000272, 8) | (unique, 0x73e00, 8) | inferred |
| 61 | 0x73e6b0 | *((unique, 0x1000027a, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 2) | exact |
| 62 | 0x73e6b0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 63 | 0x73e6b0 | (unique, 0x10000102, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73e6b0 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73e6b0 | (unique, 0x1000027a, 8) = cast((unique, 0x100001e2, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001e2, 8) | inferred |
| 66 | 0x73e6b4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 67 | 0x73e6b4 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 68 | 0x73e6b4 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 69 | 0x73e6b4 | (unique, 0x10000112, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73e6b4 | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 71 | 0x73e6b4 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x10000122, 8), (const, 0x10, 8) | inferred |
| 72 | 0x73e6b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 73 | 0x73e6b8 | *((unique, 0x10000282, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 2) | exact |
| 74 | 0x73e6b8 | (unique, 0x10000132, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 75 | 0x73e6b8 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73e6b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 77 | 0x73e6b8 | (unique, 0x10000282, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000282, 8) | (unique, 0xbe00, 8) | inferred |
| 78 | 0x73e6bc | *((unique, 0x100001fa, 8)) = (unique, 0x1000028a, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (unique, 0x1000028a, 8) | exact |
| 79 | 0x73e6bc | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 80 | 0x73e6bc | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73e6bc | (unique, 0x100001fa, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x73e6bc | (unique, 0x1000028a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000012, 8) | inferred |
| 83 | 0x73e6c0 | *((unique, 0x10000292, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (unique, 0x59b00, 1) | exact |
| 84 | 0x73e6c0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 85 | 0x73e6c0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73e6c0 | (unique, 0x10000202, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 87 | 0x73e6c0 | (unique, 0x10000292, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x10000292, 8) | (unique, 0x10000202, 8) | inferred |
| 88 | 0x73e6c4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 89 | 0x73e6c4 | *((unique, 0x1000020a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 8) | exact |
| 90 | 0x73e6c4 | (unique, 0x10000162, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 91 | 0x73e6c4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000162, 8), (const, 0x10, 8) | inferred |
| 92 | 0x73e6c4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 93 | 0x73e6c4 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 94 | 0x73e6c4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73e6c8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 96 | 0x73e6d8 | return (unique, 0x1000029a, 8) |  | (const, 0x0, 8), (unique, 0x1000029a, 8) | inferred |
| 97 | 0x73e6d8 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x73e648\n0x73e6d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73e648 | 0x73e6d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73e648\n0x73e6db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73e648 | 0x73e6db | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000029a |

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
| `operator_new` | `CTask` | `0x32c460` | `0x73e660` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73e670` | No | Yes | CTaskComplex |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ef8` | — | — | INDIRECTION | No | Yes |
| `0x8fb9e8` | — | — | DATA | No | Yes |
| `0x939998` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCop::Clone | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
