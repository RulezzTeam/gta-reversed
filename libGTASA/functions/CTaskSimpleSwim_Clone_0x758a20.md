# Function: `Clone`

> **Qualified Name:** `CTaskSimpleSwim::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x758a20` |
| **Signature** | `CTask * Clone(CTaskSimpleSwim * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleSwim` |
| **Class** | `CTaskSimpleSwim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x758a20` .. `0x758abb` |

## Function Metadata

**Comment:**

TaskPlayer.h:121
DWARF DIE: 103cec1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleSwim * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x758a20
 * Qualified namespace: CTaskSimpleSwim
 * Class / struct (namespace): CTaskSimpleSwim
 * Signature: CTask * Clone(CTaskSimpleSwim * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPlayer.h:121
   DWARF DIE: 103cec1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleSwim * this) */

CTask * __thiscall CTaskSimpleSwim::Clone(CTaskSimpleSwim *this)

{
  CTask *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x80);
  this_01 = this->m_pTargetPed;
                    /* Begin: inline void CTaskSimpleSwim(CTaskSimpleSwim * this, CVector *
                       pTargetPos, CPed * pTargetPed) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[1].m_pParent = (CTask *)0xbf800000;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleSwim_0093ad18;
  this_00[2].m_pParent = (CTask *)this_01;
  this_00[6].m_pParent = (CTask *)0x0;
  this_00[3].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[4].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined4 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0xbf;
  *(RwReal *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) =
       (this->m_vecTargetPos).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) =
       *(undefined8 *)&(this->m_vecTargetPos).super_RwV3d;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[2].m_pParent);
  }
  ((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[7].m_pParent = 0;
  *(undefined4 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 4) = 0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758a38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 1 | `0x758a3c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x758a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x758a44` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001fc, 8)` | Direct function call |
| 4 | `0x758a44` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x758a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x758a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf800000, 8)` | Store value to memory address |
| 7 | `0x758a5c` | **PTRADD** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x758a5c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000004c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x758a5c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x758a5c` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x758a5c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x758a5c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 13 | `0x758a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000214, 8)` | Store value to memory address |
| 14 | `0x758a68` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x93ad18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x758a68` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x758a68` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x758a68` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 18 | `0x758a68` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 19 | `0x758a70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000021c, 8)` | Store value to memory address |
| 20 | `0x758a70` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x758a70` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x758a70` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 23 | `0x758a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x758a74` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x758a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x758a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x758a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x758a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x758a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x758a78` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x758a78` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x758a78` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x758a78` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x758a78` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x758a78` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x282300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x758a78` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x758a78` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x758a78` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x758a78` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x758a78` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 41 | `0x758a78` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 42 | `0x758a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x758a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 44 | `0x758a7c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x758a7c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x758a7c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x758a7c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x758a7c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x758a7c` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x758a7c` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x758a7c` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 52 | `0x758a7c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 53 | `0x758a7c` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 54 | `0x758a7c` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 55 | `0x758a7c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 56 | `0x758a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x758a80` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x758a80` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x758a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x758a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 61 | `0x758a84` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x758a84` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x758a84` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x758a84` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Integer addition |
| 65 | `0x758a84` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 66 | `0x758a84` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 67 | `0x758a84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 68 | `0x758a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 69 | `0x758a88` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x758a88` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x758a88` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 72 | `0x758a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 73 | `0x758a8c` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x758a8c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x758a8c` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x758a8c` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 77 | `0x758a8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 78 | `0x758a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x758a90` | **CBRANCH** | `` | `(ram, 0x758a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x758a98` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8)` | Direct function call |
| 81 | `0x758a98` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 82 | `0x758a98` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 83 | `0x758a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 84 | `0x758a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x758a9c` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x758a9c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x758a9c` | **CAST** | `(unique, 0x10000154, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 88 | `0x758aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x758aa0` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x758aa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x758aa0` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 92 | `0x758aa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x758aa4` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x758aa4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x758aa4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x758aa4` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Integer addition |
| 97 | `0x758aa4` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 98 | `0x758aa4` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 99 | `0x758aa4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 100 | `0x758aa8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x758ab8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 27 | 282 | 255 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 264 | 239 |
| this | (register, 0x4000, 8) | ? | — | 209 | 237 | 28 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleSwim * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleSwim * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 26

## Decompiler AST

Nodes: 208 | Edges: 207

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x758a20 | — |
| block_1 | BlockNode | B1 | 0x758a94 | — |
| block_2 | BlockNode | B2 | 0x758a9c | — |
| stmt_0 | StmtNode | call | 0x758a38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x758a3c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x758a3c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | call | 0x758a44 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001fc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x758a44 | 4 |
| expr_9 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x758a5c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x758a5c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf800000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x758a5c | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x758a5c | 8 |
| expr_17 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000004c, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x758a5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x758a5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x758a5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x758a5c | 12 |
| expr_25 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000204, 8) | — | — |
| stmt_26 | StmtNode | store | 0x758a68 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000214, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x758a68 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x93ad18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x758a68 | 15 |
| expr_31 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x758a68 | 16 |
| expr_33 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x758a68 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x758a68 | 18 |
| expr_37 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_38 | StmtNode | store | 0x758a70 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x758a70 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x758a70 | 21 |
| expr_43 | ExprNode | (register, 0x4008, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x758a70 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021c, 8) (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x758a74 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x758a74 | 24 |
| expr_49 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x758a74 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x758a78 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x758a78 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x758a78 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x758a78 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x758a78 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x758a78 | 31 |
| expr_63 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x758a78 | 32 |
| expr_65 | ExprNode | (unique, 0x10000224, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x758a78 | 33 |
| expr_67 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x758a78 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x758a78 | 35 |
| expr_71 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x758a78 | 36 |
| expr_73 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x758a78 | 37 |
| expr_75 | ExprNode | (unique, 0x10000033, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x758a78 | 38 |
| expr_77 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x758a78 | 39 |
| expr_79 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x758a78 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x10000224, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x758a78 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x758a7c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | store | 0x758a7c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x758a7c | 44 |
| expr_89 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x758a7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000234, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x758a7c | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x758a7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x758a7c | 48 |
| expr_97 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x758a7c | 49 |
| expr_99 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x758a7c | 50 |
| expr_101 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x758a7c | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000234, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x758a7c | 52 |
| expr_105 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x758a7c | 53 |
| expr_107 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x10000244, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x758a7c | 54 |
| expr_109 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x758a7c | 55 |
| expr_111 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000254, 8) | — | — |
| stmt_112 | StmtNode | load | 0x758a80 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x758a80 | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x758a80 | 58 |
| expr_117 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x758a80 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | store | 0x758a84 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x758a84 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x758a84 | 62 |
| expr_125 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x758a84 | 63 |
| expr_127 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x758a84 | 64 |
| expr_129 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x758a84 | 65 |
| expr_131 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x758a84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x758a84 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x758a88 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x758a88 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x758a88 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x758a88 | 71 |
| expr_143 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_144 | StmtNode | store | 0x758a8c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x758a8c | 73 |
| expr_147 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x758a8c | 74 |
| expr_149 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x758a8c | 75 |
| expr_151 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x758a8c | 76 |
| expr_153 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x758a8c | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000284, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x758a90 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x758a90 | 79 |
| expr_159 | ExprNode | None (ram, 0x758a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | call | 0x758a98 | 80 |
| expr_161 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x758a98 | 81 |
| expr_163 | ExprNode | (unique, 0x1000028c, 8) (register, 0x40a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x758a98 | 82 |
| expr_165 | ExprNode | (unique, 0x10000294, 8) (register, 0x4008, 8) | — | — |
| stmt_166 | StmtNode | store | 0x758a9c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x758a9c | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x758a9c | 85 |
| expr_171 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x758a9c | 86 |
| expr_173 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x758a9c | 87 |
| expr_175 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_176 | StmtNode | store | 0x758aa0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x758aa0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x758aa0 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x758aa0 | 91 |
| expr_183 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | store | 0x758aa4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x758aa4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x758aa4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x758aa4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x758aa4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x758aa4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x758aa4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x758aa4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x758aa8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x758ab8 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x758a38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 1 | 0x758a3c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x758a3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x758a44 | (ram, 0x32b7f0, 8)((unique, 0x100001fc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001fc, 8) | inferred |
| 4 | 0x758a44 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x758a5c | *((unique, 0x10000184, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (const, 0x0, 8) | exact |
| 6 | 0x758a5c | *((unique, 0xcb00, 8)) = (const, 0xbf800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xbf800000, 8) | exact |
| 7 | 0x758a5c | (unique, 0x1000004c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 8 | 0x758a5c | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000004c, 8), (const, 0x8, 8) | inferred |
| 9 | 0x758a5c | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 10 | 0x758a5c | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 11 | 0x758a5c | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x758a5c | (unique, 0x1000005c, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000204, 8) | inferred |
| 13 | 0x758a68 | *((unique, 0x1000018c, 8)) = (unique, 0x10000214, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x10000214, 8) | exact |
| 14 | 0x758a68 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x93ad18, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x93ad18, 8) | inferred |
| 15 | 0x758a68 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x758a68 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x758a68 | (unique, 0x1000006c, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000020c, 8) | inferred |
| 18 | 0x758a68 | (unique, 0x10000214, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000003c, 8) | inferred |
| 19 | 0x758a70 | *((register, 0x4008, 8)) = (unique, 0x1000021c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000021c, 8) | exact |
| 20 | 0x758a70 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 21 | 0x758a70 | (register, 0x4008, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 22 | 0x758a70 | (unique, 0x1000021c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000021c, 8) | (register, 0x40a0, 8) | inferred |
| 23 | 0x758a74 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 24 | 0x758a74 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 25 | 0x758a74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 26 | 0x758a78 | *((unique, 0x1000002b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000002b, 8), (const, 0x0, 8) | exact |
| 27 | 0x758a78 | *((unique, 0x10000194, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | exact |
| 28 | 0x758a78 | *((unique, 0x10000033, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (const, 0x0, 8) | exact |
| 29 | 0x758a78 | *((unique, 0x1000019c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (const, 0x0, 8) | exact |
| 30 | 0x758a78 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 31 | 0x758a78 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 32 | 0x758a78 | (unique, 0x10000224, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x758a78 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 34 | 0x758a78 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0x1000002b, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 35 | 0x758a78 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x282300, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x282300, 8), (const, 0x0, 8) | inferred |
| 36 | 0x758a78 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 37 | 0x758a78 | (unique, 0x10000033, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 38 | 0x758a78 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x758a78 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 40 | 0x758a78 | (unique, 0x100000a4, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100000a4, 8) | (unique, 0x10000224, 8) | inferred |
| 41 | 0x758a78 | (unique, 0x100000bc, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000022c, 8) | inferred |
| 42 | 0x758a7c | *((unique, 0x1000023c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 4) | exact |
| 43 | 0x758a7c | *((unique, 0x73e00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbf, 4) | exact |
| 44 | 0x758a7c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 45 | 0x758a7c | (unique, 0x10000234, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x758a7c | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 47 | 0x758a7c | (unique, 0x10000244, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x758a7c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 49 | 0x758a7c | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 50 | 0x758a7c | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x4, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | exact |
| 51 | 0x758a7c | (unique, 0x100000dc, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000234, 8) | inferred |
| 52 | 0x758a7c | (unique, 0x1000023c, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001a4, 8) | inferred |
| 53 | 0x758a7c | (unique, 0x100000ec, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x100000ec, 8) | (unique, 0x10000244, 8) | inferred |
| 54 | 0x758a7c | (unique, 0x1000024c, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100001ac, 8) | inferred |
| 55 | 0x758a7c | (unique, 0x73e00, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000254, 8) | inferred |
| 56 | 0x758a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x758a80 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 58 | 0x758a80 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x758a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 60 | 0x758a84 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 61 | 0x758a84 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 62 | 0x758a84 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x758a84 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 64 | 0x758a84 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x4, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | exact |
| 65 | 0x758a84 | (unique, 0x10000114, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000025c, 8) | inferred |
| 66 | 0x758a84 | (unique, 0x10000264, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001cc, 8) | inferred |
| 67 | 0x758a84 | (unique, 0xc000, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026c, 8) | inferred |
| 68 | 0x758a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 69 | 0x758a88 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x758a88 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x758a88 | (unique, 0x10000274, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000012c, 8) | inferred |
| 72 | 0x758a8c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 73 | 0x758a8c | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 74 | 0x758a8c | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 75 | 0x758a8c | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 76 | 0x758a8c | (unique, 0x1000027c, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000013c, 8) | inferred |
| 77 | 0x758a8c | (unique, 0xcb00, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000284, 8) | inferred |
| 78 | 0x758a90 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 79 | 0x758a90 | if ((unique, 0x31600, 1)) goto (ram, 0x758a9c, 1) |  | (ram, 0x758a9c, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x758a98 | (ram, 0x325aa0, 8)((unique, 0x1000028c, 8), (unique, 0x10000294, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000028c, 8), (unique, 0x10000294, 8) | inferred |
| 81 | 0x758a98 | (unique, 0x1000028c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000028c, 8) | (register, 0x40a0, 8) | inferred |
| 82 | 0x758a98 | (unique, 0x10000294, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000294, 8) | (register, 0x4008, 8) | inferred |
| 83 | 0x758a9c | *((unique, 0x100001dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | exact |
| 84 | 0x758a9c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 85 | 0x758a9c | (unique, 0x1000029c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x758a9c | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 87 | 0x758a9c | (unique, 0x10000154, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000029c, 8) | inferred |
| 88 | 0x758aa0 | *((unique, 0x100002a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1) | exact |
| 89 | 0x758aa0 | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 90 | 0x758aa0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 91 | 0x758aa0 | (unique, 0x100002a4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbc00, 8) | inferred |
| 92 | 0x758aa4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 93 | 0x758aa4 | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 94 | 0x758aa4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x758aa4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 96 | 0x758aa4 | (unique, 0x100002bc, 8) = (unique, 0x100002b4, 8) + (const, 0x4, 8) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | exact |
| 97 | 0x758aa4 | (unique, 0x10000174, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x10000174, 8) | (unique, 0x100002ac, 8) | inferred |
| 98 | 0x758aa4 | (unique, 0x100002b4, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001e4, 8) | inferred |
| 99 | 0x758aa4 | (unique, 0xc000, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8) | inferred |
| 100 | 0x758aa8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x758ab8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x758a20\n0x758a90"]
    BB1["Block 1\n0x758a94\n0x758a98"]
    BB2["Block 2\n0x758a9c\n0x758ab8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x758a20 | 0x758a90 | 0 | 2 |
| 1 | 0x758a94 | 0x758a98 | 1 | 1 |
| 2 | 0x758a9c | 0x758ab8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x758a20\n0x758a93"]
    BB1["Block 1\n0x758a94\n0x758a9b"]
    BB2["Block 2\n0x758a9c\n0x758abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x758a20 | 0x758a93 | 29 |
| 1 | 0x758a94 | 0x758a9b | 2 |
| 2 | 0x758a9c | 0x758abb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleSwim * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000002b, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x758a38` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x758a44` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x758a98` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883ca8` | — | — | INDIRECTION | No | Yes |
| `0x8ff468` | — | — | DATA | No | Yes |
| `0x93ad28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleSwim::Clone | CTaskSimpleSwim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleSwim`

```mermaid
classDiagram
    class CTaskSimpleSwim {
        CTaskSimple super_CTaskSimple
        bool m_bAddedIdleAnim
        bool m_bAnimsReferenced
        int16 m_nSwimState
        AnimationId m_nSwimAnim
        ApplyRollAndPitch()
        CTaskSimpleSwim()
        CreateTask()
        CreateTask()
        CTaskSimpleSwim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ad08`
