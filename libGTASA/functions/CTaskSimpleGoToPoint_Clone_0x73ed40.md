# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGoToPoint::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73ed40` |
| **Signature** | `CTask * Clone(CTaskSimpleGoToPoint * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGoToPoint` |
| **Class** | `CTaskSimpleGoToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x73ed40` .. `0x73ede7` |

## Function Metadata

**Comment:**

TaskGoTo.h:124
DWARF DIE: fcffaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGoToPoint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73ed40
 * Qualified namespace: CTaskSimpleGoToPoint
 * Class / struct (namespace): CTaskSimpleGoToPoint
 * Signature: CTask * Clone(CTaskSimpleGoToPoint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: float | float
 */

/* TaskGoTo.h:124
   DWARF DIE: fcffaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGoToPoint * this) */

CTask * __thiscall CTaskSimpleGoToPoint::Clone(CTaskSimpleGoToPoint *this)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  CTask *this_00;
  undefined8 uVar6;
  
  this_00 = CTask::operator_new(0x38);
  iVar1 = (this->super_CTaskSimpleGoTo).m_iMoveState;
  fVar2 = (this->super_CTaskSimpleGoTo).m_fTargetRadius;
  bVar3 = (this->super_CTaskSimpleGoTo).field_0x25;
                    /* Begin: inline void CTaskSimpleGoToPoint(CTaskSimpleGoToPoint * this, int
                       iMoveState, CVector * vTarget, float fTargetRadius, bool
                       bSlowSmoothlyApproachTarget, bool bMustOverShootTarget)
                       Begin: inline void CTaskSimpleGoTo(CTaskSimpleGoTo * this, int iMoveState,
                       CVector * vTarget, float fTargetRadius) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(int *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  bVar4 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f18;
  *(RwReal *)((long)&this_00[1].m_pParent + 4) =
       (this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d.z;
  bVar5 = *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4);
  uVar6 = *(undefined8 *)&(this->super_CTaskSimpleGoTo).m_vTarget.super_RwV3d;
  *(float *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = fVar2;
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = bVar5 & 0xc0;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGoTo_00938f80;
  *(undefined8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = uVar6;
  *(byte *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 5) = bVar4 & 0xe0 | bVar3 & 9;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73ed5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1 | `0x73ed60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x73ed60` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73ed60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x73ed64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x73ed64` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73ed64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000032, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73ed68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x73ed68` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73ed68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73ed70` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001f2, 8)` | Direct function call |
| 11 | `0x73ed70` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x73ed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x73ed7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x73ed7c` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73ed7c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000005a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73ed7c` | **CAST** | `(unique, 0x1000005a, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 17 | `0x73ed7c` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 18 | `0x73ed80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x73ed80` | **PTRADD** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x73ed80` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73ed80` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x73ed80` | **INT_ADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x5, 8)` | Integer addition |
| 23 | `0x73ed80` | **CAST** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000020a, 8)` | Type cast without changing bit representation |
| 24 | `0x73ed80` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 25 | `0x73ed80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8)` | Type cast without changing bit representation |
| 26 | `0x73ed8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x1000022a, 8)` | Store value to memory address |
| 27 | `0x73ed8c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x938f18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73ed8c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x73ed8c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ed8c` | **CAST** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 31 | `0x73ed8c` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 32 | `0x73ed90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x73ed90` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73ed90` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x10000082, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73ed90` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73ed90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73ed94` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x9, 1)` | Bitwise AND |
| 38 | `0x73ed98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 39 | `0x73ed9c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24900, 1)` | Bitwise OR |
| 40 | `0x73eda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 41 | `0x73eda0` | **PTRADD** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x73eda0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73eda0` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x73eda0` | **CAST** | `(unique, 0x10000232, 8)` | `(unique, 0x1000009a, 8)` | Type cast without changing bit representation |
| 45 | `0x73eda0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 46 | `0x73eda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x73eda8` | **PTRADD** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x73eda8` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73eda8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73eda8` | **INT_ADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x73eda8` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 52 | `0x73eda8` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 53 | `0x73eda8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000252, 8)` | Type cast without changing bit representation |
| 54 | `0x73edb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 55 | `0x73edb0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73edb0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73edb0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000c2, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x73edb0` | **CAST** | `(unique, 0x1000025a, 8)` | `(unique, 0x100000d2, 8)` | Type cast without changing bit representation |
| 59 | `0x73edb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x73edb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x73edb4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73edb4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73edb4` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0x10000262, 8)` | Type cast without changing bit representation |
| 64 | `0x73edb4` | **CAST** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 65 | `0x73edb8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 66 | `0x73edc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 67 | `0x73edc0` | **PTRADD** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x73edc0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73edc0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73edc0` | **INT_ADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Integer addition |
| 71 | `0x73edc0` | **CAST** | `(unique, 0x100000f2, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 72 | `0x73edc0` | **CAST** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 73 | `0x73edc0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000282, 8)` | Type cast without changing bit representation |
| 74 | `0x73edc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000292, 8)` | Store value to memory address |
| 75 | `0x73edc4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x938f80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73edc4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73edc4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73edc4` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 79 | `0x73edc4` | **CAST** | `(unique, 0x10000292, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 80 | `0x73edc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8)` | Store value to memory address |
| 81 | `0x73edc8` | **PTRADD** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x73edc8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x73edc8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73edc8` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x73edc8` | **CAST** | `(unique, 0x10000112, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 86 | `0x73edc8` | **CAST** | `(unique, 0x100002a2, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 87 | `0x73edc8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002aa, 8)` | Type cast without changing bit representation |
| 88 | `0x73edcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 89 | `0x73edcc` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x73edcc` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73edcc` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73edcc` | **INT_ADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x5, 8)` | Integer addition |
| 93 | `0x73edcc` | **CAST** | `(unique, 0x1000012a, 8)` | `(unique, 0x100002b2, 8)` | Type cast without changing bit representation |
| 94 | `0x73edcc` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 95 | `0x73edcc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 96 | `0x73edd0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 97 | `0x73ede4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 210 | 230 | 20 |
| uVar6 | (register, 0x4058, 8) | ? | — | 82 | 101 | 19 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 77 | 189 | 112 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 268 | 235 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 41 | 169 | 128 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 52 | 178 | 126 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 50 | 15 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 38 | 84 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGoToPoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleGoToPoint * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 30

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73ed40 | — |
| stmt_0 | StmtNode | call | 0x73ed5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73ed60 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73ed60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73ed60 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x73ed64 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73ed64 | 5 |
| expr_11 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73ed64 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000032, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73ed68 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73ed68 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73ed68 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x25, 8) | — | — |
| stmt_20 | StmtNode | call | 0x73ed70 | 10 |
| expr_21 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001f2, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x73ed70 | 11 |
| expr_23 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x73ed7c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73ed7c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73ed7c | 14 |
| expr_29 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73ed7c | 15 |
| expr_31 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73ed7c | 16 |
| expr_33 | ExprNode | (unique, 0x1000005a, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73ed7c | 17 |
| expr_35 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000152, 8) | — | — |
| stmt_36 | StmtNode | load | 0x73ed80 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73ed80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73ed80 | 20 |
| expr_41 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73ed80 | 21 |
| expr_43 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ed80 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x5, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ed80 | 23 |
| expr_47 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000020a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ed80 | 24 |
| expr_49 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000015a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73ed80 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8) | — | — |
| stmt_52 | StmtNode | store | 0x73ed8c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x1000022a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ed8c | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x938f18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ed8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ed8c | 29 |
| expr_59 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ed8c | 30 |
| expr_61 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000222, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73ed8c | 31 |
| expr_63 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000012, 8) | — | — |
| stmt_64 | StmtNode | load | 0x73ed90 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73ed90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ed90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000172, 8) (unique, 0x10000082, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ed90 | 35 |
| expr_71 | ExprNode | (unique, 0x100001da, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ed90 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73ed94 | 37 |
| expr_75 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x9, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ed98 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xe0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x73ed9c | 39 |
| expr_79 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24900, 1) | — | — |
| stmt_80 | StmtNode | store | 0x73eda0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x73eda0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73eda0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73eda0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73eda0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000009a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73eda0 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_92 | StmtNode | load | 0x73eda8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73eda8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73eda8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000242, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x73eda8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000182, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73eda8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73eda8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x10000242, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73eda8 | 52 |
| expr_105 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000182, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73eda8 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000252, 8) | — | — |
| stmt_108 | StmtNode | load | 0x73edb0 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73edb0 | 55 |
| expr_111 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73edb0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x73edb0 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000c2, 8), (const, 0x14, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73edb0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100000d2, 8) | — | — |
| stmt_118 | StmtNode | store | 0x73edb4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x73edb4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73edb4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73edb4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73edb4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x10000262, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73edb4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73edb8 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_132 | StmtNode | store | 0x73edc0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x73edc0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73edc0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73edc0 | 69 |
| expr_139 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x73edc0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73edc0 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x10000272, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73edc0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73edc0 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000282, 8) | — | — |
| stmt_148 | StmtNode | store | 0x73edc4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000292, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73edc4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x938f80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73edc4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73edc4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73edc4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000102, 8) (unique, 0x1000028a, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73edc4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000001a, 8) | — | — |
| stmt_160 | StmtNode | store | 0x73edc8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73edc8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73edc8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73edc8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73edc8 | 84 |
| expr_169 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73edc8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000029a, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73edc8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73edc8 | 87 |
| expr_175 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_176 | StmtNode | store | 0x73edcc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x73edcc | 89 |
| expr_179 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73edcc | 90 |
| expr_181 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73edcc | 91 |
| expr_183 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73edcc | 92 |
| expr_185 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x5, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73edcc | 93 |
| expr_187 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100002b2, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73edcc | 94 |
| expr_189 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73edcc | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x73edd0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | return | 0x73ede4 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73ed5c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 1 | 0x73ed60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x73ed60 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73ed60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 4 | 0x73ed64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x73ed64 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x73ed64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000032, 8), (const, 0x20, 8) | inferred |
| 7 | 0x73ed68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x73ed68 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73ed68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x25, 8) | inferred |
| 10 | 0x73ed70 | (ram, 0x32b7f0, 8)((unique, 0x100001f2, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001f2, 8) | inferred |
| 11 | 0x73ed70 | (unique, 0x100001f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x73ed7c | *((unique, 0x10000202, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x73ed7c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x73ed7c | (unique, 0x100001fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73ed7c | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000005a, 8), (const, 0x0, 8) | inferred |
| 16 | 0x73ed7c | (unique, 0x1000005a, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0x1000005a, 8) | (unique, 0x100001fa, 8) | inferred |
| 17 | 0x73ed7c | (unique, 0x10000202, 8) = cast((unique, 0x10000152, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000152, 8) | inferred |
| 18 | 0x73ed80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x73ed80 | (unique, 0x10000062, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 20 | 0x73ed80 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73ed80 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x73ed80 | (unique, 0x1000021a, 8) = (unique, 0x10000212, 8) + (const, 0x5, 8) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x5, 8) | exact |
| 23 | 0x73ed80 | (unique, 0x1000006a, 8) = cast((unique, 0x1000020a, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000020a, 8) | inferred |
| 24 | 0x73ed80 | (unique, 0x10000212, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000015a, 8) | inferred |
| 25 | 0x73ed80 | (unique, 0xbc00, 8) = cast((unique, 0x1000021a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8) | inferred |
| 26 | 0x73ed8c | *((unique, 0x1000016a, 8)) = (unique, 0x1000022a, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x1000022a, 8) | exact |
| 27 | 0x73ed8c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x938f18, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x938f18, 8) | inferred |
| 28 | 0x73ed8c | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x73ed8c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73ed8c | (unique, 0x1000007a, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000222, 8) | inferred |
| 31 | 0x73ed8c | (unique, 0x1000022a, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000012, 8) | inferred |
| 32 | 0x73ed90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x73ed90 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x73ed90 | (unique, 0x10000172, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x14, 8)) | (unique, 0x10000172, 8) | (unique, 0x10000082, 8), (const, 0x14, 8) | inferred |
| 35 | 0x73ed90 | (unique, 0x100001da, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73ed90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 37 | 0x73ed94 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x9, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x9, 1) | inferred |
| 38 | 0x73ed98 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xe0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xe0, 1) | inferred |
| 39 | 0x73ed9c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24900, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24900, 1) | inferred |
| 40 | 0x73eda0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 41 | 0x73eda0 | (unique, 0x10000092, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x73eda0 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 43 | 0x73eda0 | (unique, 0x1000023a, 8) = (unique, 0x10000232, 8) + (const, 0x4, 8) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x4, 8) | exact |
| 44 | 0x73eda0 | (unique, 0x10000232, 8) = cast((unique, 0x1000009a, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000009a, 8) | inferred |
| 45 | 0x73eda0 | (unique, 0xc000, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8) | inferred |
| 46 | 0x73eda8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x73eda8 | (unique, 0x100000aa, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 48 | 0x73eda8 | (unique, 0x10000242, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 49 | 0x73eda8 | (unique, 0x10000182, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 50 | 0x73eda8 | (unique, 0x10000252, 8) = (unique, 0x1000024a, 8) + (const, 0x4, 8) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x4, 8) | exact |
| 51 | 0x73eda8 | (unique, 0x100000b2, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x100000b2, 8) | (unique, 0x10000242, 8) | inferred |
| 52 | 0x73eda8 | (unique, 0x1000024a, 8) = cast((unique, 0x10000182, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000182, 8) | inferred |
| 53 | 0x73eda8 | (unique, 0xbc00, 8) = cast((unique, 0x10000252, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000252, 8) | inferred |
| 54 | 0x73edb0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 55 | 0x73edb0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73edb0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73edb0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000c2, 8), (const, 0x14, 8) | inferred |
| 58 | 0x73edb0 | (unique, 0x1000025a, 8) = cast((unique, 0x100000d2, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100000d2, 8) | inferred |
| 59 | 0x73edb4 | *((unique, 0x1000026a, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x73edb4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x73edb4 | (unique, 0x10000262, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x73edb4 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73edb4 | (unique, 0x100000e2, 8) = cast((unique, 0x10000262, 8)) | (unique, 0x100000e2, 8) | (unique, 0x10000262, 8) | inferred |
| 64 | 0x73edb4 | (unique, 0x1000026a, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000019a, 8) | inferred |
| 65 | 0x73edb8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 66 | 0x73edc0 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 67 | 0x73edc0 | (unique, 0x100000ea, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 68 | 0x73edc0 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73edc0 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 70 | 0x73edc0 | (unique, 0x10000282, 8) = (unique, 0x1000027a, 8) + (const, 0x4, 8) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | exact |
| 71 | 0x73edc0 | (unique, 0x100000f2, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x100000f2, 8) | (unique, 0x10000272, 8) | inferred |
| 72 | 0x73edc0 | (unique, 0x1000027a, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001a2, 8) | inferred |
| 73 | 0x73edc0 | (unique, 0xbc00, 8) = cast((unique, 0x10000282, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000282, 8) | inferred |
| 74 | 0x73edc4 | *((unique, 0x100001b2, 8)) = (unique, 0x10000292, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (unique, 0x10000292, 8) | exact |
| 75 | 0x73edc4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x938f80, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x938f80, 8) | inferred |
| 76 | 0x73edc4 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73edc4 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 78 | 0x73edc4 | (unique, 0x10000102, 8) = cast((unique, 0x1000028a, 8)) | (unique, 0x10000102, 8) | (unique, 0x1000028a, 8) | inferred |
| 79 | 0x73edc4 | (unique, 0x10000292, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000001a, 8) | inferred |
| 80 | 0x73edc8 | *((unique, 0xcb00, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4058, 8) | exact |
| 81 | 0x73edc8 | (unique, 0x1000010a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x73edc8 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 83 | 0x73edc8 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73edc8 | (unique, 0x100002aa, 8) = (unique, 0x100002a2, 8) + (const, 0x4, 8) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x4, 8) | exact |
| 85 | 0x73edc8 | (unique, 0x10000112, 8) = cast((unique, 0x1000029a, 8)) | (unique, 0x10000112, 8) | (unique, 0x1000029a, 8) | inferred |
| 86 | 0x73edc8 | (unique, 0x100002a2, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x100002a2, 8) | (unique, 0x100001ba, 8) | inferred |
| 87 | 0x73edc8 | (unique, 0xcb00, 8) = cast((unique, 0x100002aa, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002aa, 8) | inferred |
| 88 | 0x73edcc | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 89 | 0x73edcc | (unique, 0x10000122, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 90 | 0x73edcc | (unique, 0x100002b2, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 91 | 0x73edcc | (unique, 0x100001ca, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 92 | 0x73edcc | (unique, 0x100002c2, 8) = (unique, 0x100002ba, 8) + (const, 0x5, 8) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x5, 8) | exact |
| 93 | 0x73edcc | (unique, 0x1000012a, 8) = cast((unique, 0x100002b2, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100002b2, 8) | inferred |
| 94 | 0x73edcc | (unique, 0x100002ba, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100001ca, 8) | inferred |
| 95 | 0x73edcc | (unique, 0xbc00, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8) | inferred |
| 96 | 0x73edd0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x73ede4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ed40\n0x73ede4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73ed40 | 0x73ede4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x73ed40\n0x73ede7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73ed40 | 0x73ede7 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGoToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73ed5c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x73ed70` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882f70` | — | — | INDIRECTION | No | Yes |
| `0x8fbbc8` | — | — | DATA | No | Yes |
| `0x938f90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleGoToPoint::Clone | CTaskSimpleGoToPoint | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGoToPoint`

```mermaid
classDiagram
    class CTaskSimpleGoToPoint {
        CTaskSimpleGoTo super_CTaskSimpleGoTo
        uint8:1 m_bSlowSmoothlyApproachTarget
        uint8:1 m_bAborting
        uint8:1 m_bSuccessful
        uint8:1 m_bMustOverShootTarget
        CTaskSimpleGoToPoint()
        CTaskSimpleGoToPoint()
        virtual ~CTaskSimpleGoToPoint()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938f70`
