# Function: `Clone`

> **Qualified Name:** `CTaskSimpleUseGun::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ede64` |
| **Signature** | `CTask * Clone(CTaskSimpleUseGun * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x6ede64` .. `0x6edf27` |

## Function Metadata

**Comment:**

TaskAttack.h:315
DWARF DIE: ebc482
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleUseGun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ede64
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: CTask * Clone(CTaskSimpleUseGun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTask * | CTask
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* TaskAttack.h:315
   DWARF DIE: ebc482
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleUseGun * this) */

CTask * __thiscall CTaskSimpleUseGun::Clone(CTaskSimpleUseGun *this)

{
  RwReal RVar1;
  RwReal RVar2;
  RwReal RVar3;
  int8 iVar4;
  bool8 bVar5;
  int16 iVar6;
  CTask *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x58);
  this_01 = this->m_pTargetEntity;
  RVar1 = (this->m_vecCoords).super_RwV3d.x;
  RVar2 = (this->m_vecCoords).super_RwV3d.y;
  RVar3 = (this->m_vecCoords).super_RwV3d.z;
  iVar4 = this->m_nLastCommand;
  iVar6 = this->m_nBurstLength;
  bVar5 = this->m_bAimImmediate;
                    /* Begin: inline void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity *
                       pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8
                       bAimImmediate) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 6) = 0;
  *(undefined4 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 2) = 0;
  *(int8 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 7) = iVar4;
  *(undefined8 *)((long)&this_00[1].m_pParent + 4) = 0;
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0x100;
  *(undefined1 *)&this_00[1].m_pParent = 0xff;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleUseGun_009338d8;
  this_00[2].m_pParent = (CTask *)this_01;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[2].m_pParent);
  }
  *(RwReal *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = RVar1;
  *(RwReal *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = RVar2;
  *(RwReal *)&this_00[3].m_pParent = RVar3;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[4].m_pParent = (CTask *)0x0;
  *(int16 *)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = iVar6;
  *(undefined1 *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 6) = 0;
  *(undefined4 *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 2) = 0xff0000;
  *(bool8 *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 7) = bVar5;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ede84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 1 | `0x6ede88` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ede88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ede8c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 4 | `0x6ede8c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x6ede8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ede8c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ede8c` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ede8c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000034, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ede8c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ede8c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100001c4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ede90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 12 | `0x6ede90` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ede90` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ede90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ede94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6ede94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6ede98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 18 | `0x6ede98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ede9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x6ede9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6edea4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000028c, 8)` | Direct function call |
| 22 | `0x6edea4` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x6edec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6edec0` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6edec0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6edec0` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6edec0` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x6, 8)` | Integer addition |
| 28 | `0x6edec0` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 29 | `0x6edec0` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 30 | `0x6edec0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 31 | `0x6edec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6edec4` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6edec4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6edec4` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6edec4` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x2, 8)` | Integer addition |
| 36 | `0x6edec4` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 37 | `0x6edec4` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 38 | `0x6edec4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 39 | `0x6edec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 40 | `0x6edec8` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6edec8` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6edec8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6edec8` | **INT_ADD** | `(unique, 0x100002d4, 8)` | `(unique, 0x100002cc, 8), (const, 0x7, 8)` | Integer addition |
| 44 | `0x6edec8` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 45 | `0x6edec8` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 46 | `0x6edec8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 47 | `0x6edecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x6edecc` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6edecc` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6edecc` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Integer addition |
| 51 | `0x6edecc` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 52 | `0x6edecc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 53 | `0x6eded0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x100, 2)` | Store value to memory address |
| 54 | `0x6eded0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6eded0` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6eded0` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6eded0` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 58 | `0x6eded0` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 59 | `0x6eded4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0xff, 1)` | Store value to memory address |
| 60 | `0x6eded4` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6eded4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6eded4` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 63 | `0x6eded8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000030c, 8)` | Store value to memory address |
| 64 | `0x6eded8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9338d8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6eded8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6eded8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6eded8` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 68 | `0x6eded8` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 69 | `0x6ededc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000314, 8)` | Store value to memory address |
| 70 | `0x6ededc` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6ededc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ededc` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 73 | `0x6edee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x6edee0` | **CBRANCH** | `` | `(ram, 0x6edeec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6edee8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000031c, 8)` | Direct function call |
| 76 | `0x6edee8` | **CAST** | `(unique, 0x1000031c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 77 | `0x6edef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 78 | `0x6edef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 79 | `0x6edef0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6edef0` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6edef0` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6edef0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6edef0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6edef0` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6edef0` | **INT_ADD** | `(unique, 0x10000344, 8)` | `(unique, 0x1000033c, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x6edef0` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 87 | `0x6edef0` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 88 | `0x6edef0` | **CAST** | `(unique, 0x10000124, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 89 | `0x6edef0` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 90 | `0x6edef0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000344, 8)` | Type cast without changing bit representation |
| 91 | `0x6edef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x6edef4` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6edef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6edef4` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x6edef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x6edef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x6edef8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6edef8` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6edef8` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6edef8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6edef8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6edef8` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 103 | `0x6edefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 104 | `0x6edefc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6edefc` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6edefc` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6edefc` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 108 | `0x6edefc` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 109 | `0x6edf00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x6edf00` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6edf00` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6edf00` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6edf00` | **INT_ADD** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000374, 8), (const, 0x6, 8)` | Integer addition |
| 114 | `0x6edf00` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000036c, 8)` | Type cast without changing bit representation |
| 115 | `0x6edf00` | **CAST** | `(unique, 0x10000374, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 116 | `0x6edf00` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037c, 8)` | Type cast without changing bit representation |
| 117 | `0x6edf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff0000, 4)` | Store value to memory address |
| 118 | `0x6edf04` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6edf04` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6edf04` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6edf04` | **INT_ADD** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x2, 8)` | Integer addition |
| 122 | `0x6edf04` | **CAST** | `(unique, 0x10000194, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 123 | `0x6edf04` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 124 | `0x6edf04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 125 | `0x6edf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 126 | `0x6edf08` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6edf08` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6edf08` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6edf08` | **INT_ADD** | `(unique, 0x100003ac, 8)` | `(unique, 0x100003a4, 8), (const, 0x7, 8)` | Integer addition |
| 130 | `0x6edf08` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000039c, 8)` | Type cast without changing bit representation |
| 131 | `0x6edf08` | **CAST** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 132 | `0x6edf08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 133 | `0x6edf0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 134 | `0x6edf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_01 | (register, 0x40a0, 8) | ? | — | 42 | 395 | 353 |
| iVar6 | (unique, 0x4a500, 2) | ? | — | 58 | 133 | 75 |
| this | (register, 0x4000, 8) | ? | — | 301 | 310 | 9 |
| this_00 | (register, 0x4000, 8) | ? | — | 40 | 378 | 338 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 44 | 118 | 74 |
| iVar4 | (unique, 0x4a100, 1) | ? | — | 55 | 91 | 36 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 61 | 143 | 82 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 47 | 120 | 73 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 52 | 122 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleUseGun * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 43

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ede64 | — |
| block_1 | BlockNode | B1 | 0x6edee4 | — |
| block_2 | BlockNode | B2 | 0x6edeec | — |
| stmt_0 | StmtNode | call | 0x6ede84 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x58, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ede88 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ede88 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ede8c | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6ede8c | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ede8c | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ede8c | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ede8c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ede8c | 8 |
| expr_17 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000034, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ede8c | 9 |
| expr_19 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ede8c | 10 |
| expr_21 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001c4, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6ede90 | 11 |
| expr_23 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ede90 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ede90 | 13 |
| expr_27 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ede90 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6ede94 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ede94 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6ede98 | 17 |
| expr_35 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ede98 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_38 | StmtNode | load | 0x6ede9c | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ede9c | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_42 | StmtNode | call | 0x6edea4 | 21 |
| expr_43 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6edea4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | store | 0x6edec0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6edec0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6edec0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6edec0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6edec0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6edec0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000294, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6edec0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6edec0 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6edec4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6edec4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6edec4 | 33 |
| expr_67 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6edec4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6edec4 | 35 |
| expr_71 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6edec4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6edec4 | 37 |
| expr_75 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6edec4 | 38 |
| expr_77 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6edec8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x6edec8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6edec8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6edec8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6edec8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100002cc, 8), (const, 0x7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6edec8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6edec8 | 45 |
| expr_91 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x10000204, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6edec8 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6edecc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6edecc | 48 |
| expr_97 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6edecc | 49 |
| expr_99 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6edecc | 50 |
| expr_101 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6edecc | 51 |
| expr_103 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6edecc | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6eded0 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x100, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eded0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eded0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eded0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eded0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eded0 | 58 |
| expr_117 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000214, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6eded4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eded4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eded4 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eded4 | 62 |
| expr_125 | ExprNode | (unique, 0x100002fc, 8) (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6eded8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eded8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9338d8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eded8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eded8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eded8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000304, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eded8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6ededc | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000314, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ededc | 70 |
| expr_141 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ededc | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ededc | 72 |
| expr_145 | ExprNode | (unique, 0x10000314, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6edee0 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6edee0 | 74 |
| expr_149 | ExprNode | None (ram, 0x6edeec, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6edee8 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000031c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6edee8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4008, 8) | — | — |
| stmt_154 | StmtNode | store | 0x6edef0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x47c00, 4) | — | — |
| stmt_156 | StmtNode | store | 0x6edef0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6edef0 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6edef0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000324, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6edef0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6edef0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6edef0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6edef0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6edef0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000033c, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6edef0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000324, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6edef0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000224, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6edef0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000334, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6edef0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6edef0 | 90 |
| expr_181 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000344, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6edef4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6edef4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6edef4 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6edef4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000034c, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6edef8 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6edef8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6edef8 | 97 |
| expr_195 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6edef8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000354, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6edef8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6edef8 | 100 |
| expr_201 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6edef8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6edef8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000354, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6edefc | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x6edefc | 104 |
| expr_209 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6edefc | 105 |
| expr_211 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6edefc | 106 |
| expr_213 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6edefc | 107 |
| expr_215 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6edefc | 108 |
| expr_217 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000244, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6edf00 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6edf00 | 110 |
| expr_221 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6edf00 | 111 |
| expr_223 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6edf00 | 112 |
| expr_225 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6edf00 | 113 |
| expr_227 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000374, 8), (const, 0x6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6edf00 | 114 |
| expr_229 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000036c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6edf00 | 115 |
| expr_231 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6edf00 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_234 | StmtNode | store | 0x6edf04 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff0000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6edf04 | 118 |
| expr_237 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6edf04 | 119 |
| expr_239 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6edf04 | 120 |
| expr_241 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6edf04 | 121 |
| expr_243 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6edf04 | 122 |
| expr_245 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000384, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6edf04 | 123 |
| expr_247 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6edf04 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000394, 8) | — | — |
| stmt_250 | StmtNode | store | 0x6edf08 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6edf08 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6edf08 | 127 |
| expr_255 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6edf08 | 128 |
| expr_257 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6edf08 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x100003a4, 8), (const, 0x7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6edf08 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000039c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6edf08 | 131 |
| expr_263 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6edf08 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6edf0c | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_268 | StmtNode | return | 0x6edf24 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ede84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 1 | 0x6ede88 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ede88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6ede8c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 4 | 0x6ede8c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x6ede8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 6 | 0x6ede8c | (unique, 0x10000034, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6ede8c | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x6ede8c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x10000034, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ede8c | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6ede8c | (unique, 0x47f00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001c4, 8), (const, 0x4, 8) | inferred |
| 11 | 0x6ede90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 12 | 0x6ede90 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x6ede90 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6ede90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ede94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6ede94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6ede98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 18 | 0x6ede98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 19 | 0x6ede9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x6ede9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 21 | 0x6edea4 | (ram, 0x32b7f0, 8)((unique, 0x1000028c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000028c, 8) | inferred |
| 22 | 0x6edea4 | (unique, 0x1000028c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x6edec0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x6edec0 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6edec0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6edec0 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6edec0 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x6, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x6, 8) | exact |
| 28 | 0x6edec0 | (unique, 0x1000007c, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000294, 8) | inferred |
| 29 | 0x6edec0 | (unique, 0x1000029c, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001e4, 8) | inferred |
| 30 | 0x6edec0 | (unique, 0xbc00, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8) | inferred |
| 31 | 0x6edec4 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 32 | 0x6edec4 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6edec4 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6edec4 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6edec4 | (unique, 0x100002bc, 8) = (unique, 0x100002b4, 8) + (const, 0x2, 8) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x2, 8) | exact |
| 36 | 0x6edec4 | (unique, 0x10000094, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x10000094, 8) | (unique, 0x100002ac, 8) | inferred |
| 37 | 0x6edec4 | (unique, 0x100002b4, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001f4, 8) | inferred |
| 38 | 0x6edec4 | (unique, 0xcb00, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002bc, 8) | inferred |
| 39 | 0x6edec8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 40 | 0x6edec8 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6edec8 | (unique, 0x100002c4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6edec8 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6edec8 | (unique, 0x100002d4, 8) = (unique, 0x100002cc, 8) + (const, 0x7, 8) | (unique, 0x100002d4, 8) | (unique, 0x100002cc, 8), (const, 0x7, 8) | exact |
| 44 | 0x6edec8 | (unique, 0x100000ac, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100002c4, 8) | inferred |
| 45 | 0x6edec8 | (unique, 0x100002cc, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x100002cc, 8) | (unique, 0x10000204, 8) | inferred |
| 46 | 0x6edec8 | (unique, 0xbc00, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d4, 8) | inferred |
| 47 | 0x6edecc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 48 | 0x6edecc | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6edecc | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6edecc | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x4, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | exact |
| 51 | 0x6edecc | (unique, 0x100002dc, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100000c4, 8) | inferred |
| 52 | 0x6edecc | (unique, 0xcb00, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e4, 8) | inferred |
| 53 | 0x6eded0 | *((unique, 0x100002f4, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (const, 0x100, 2) | exact |
| 54 | 0x6eded0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x6eded0 | (unique, 0x100002ec, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6eded0 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6eded0 | (unique, 0x100000dc, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100002ec, 8) | inferred |
| 58 | 0x6eded0 | (unique, 0x100002f4, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000214, 8) | inferred |
| 59 | 0x6eded4 | *((unique, 0x100002fc, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fc, 8), (const, 0xff, 1) | exact |
| 60 | 0x6eded4 | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6eded4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6eded4 | (unique, 0x100002fc, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002fc, 8) | (unique, 0xbc00, 8) | inferred |
| 63 | 0x6eded8 | *((unique, 0x1000021c, 8)) = (unique, 0x1000030c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x1000030c, 8) | exact |
| 64 | 0x6eded8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9338d8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9338d8, 8) | inferred |
| 65 | 0x6eded8 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6eded8 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6eded8 | (unique, 0x100000f4, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000304, 8) | inferred |
| 68 | 0x6eded8 | (unique, 0x1000030c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000001c, 8) | inferred |
| 69 | 0x6ededc | *((register, 0x4008, 8)) = (unique, 0x10000314, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000314, 8) | exact |
| 70 | 0x6ededc | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x6ededc | (register, 0x4008, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6ededc | (unique, 0x10000314, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000314, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x6edee0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6edee0 | if ((unique, 0x31600, 1)) goto (ram, 0x6edeec, 1) |  | (ram, 0x6edeec, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6edee8 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x1000031c, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x1000031c, 8) | inferred |
| 76 | 0x6edee8 | (unique, 0x1000031c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000031c, 8) | (register, 0x4008, 8) | inferred |
| 77 | 0x6edef0 | *((unique, 0x1000032c, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032c, 8), (unique, 0x47c00, 4) | exact |
| 78 | 0x6edef0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 79 | 0x6edef0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 80 | 0x6edef0 | (unique, 0x10000324, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6edef0 | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6edef0 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6edef0 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6edef0 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6edef0 | (unique, 0x10000344, 8) = (unique, 0x1000033c, 8) + (const, 0x4, 8) | (unique, 0x10000344, 8) | (unique, 0x1000033c, 8), (const, 0x4, 8) | exact |
| 86 | 0x6edef0 | (unique, 0x10000114, 8) = cast((unique, 0x10000324, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000324, 8) | inferred |
| 87 | 0x6edef0 | (unique, 0x1000032c, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000224, 8) | inferred |
| 88 | 0x6edef0 | (unique, 0x10000124, 8) = cast((unique, 0x10000334, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000334, 8) | inferred |
| 89 | 0x6edef0 | (unique, 0x1000033c, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000022c, 8) | inferred |
| 90 | 0x6edef0 | (unique, 0x73e00, 8) = cast((unique, 0x10000344, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000344, 8) | inferred |
| 91 | 0x6edef4 | *((unique, 0x1000034c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034c, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x6edef4 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6edef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6edef4 | (unique, 0x1000034c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000034c, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x6edef8 | *((unique, 0x1000023c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 8) | exact |
| 96 | 0x6edef8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 97 | 0x6edef8 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6edef8 | (unique, 0x10000354, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6edef8 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6edef8 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6edef8 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6edef8 | (unique, 0x1000014c, 8) = cast((unique, 0x10000354, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000354, 8) | inferred |
| 103 | 0x6edefc | *((unique, 0x10000364, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000364, 8), (unique, 0x4a500, 2) | exact |
| 104 | 0x6edefc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6edefc | (unique, 0x1000035c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6edefc | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6edefc | (unique, 0x1000016c, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000035c, 8) | inferred |
| 108 | 0x6edefc | (unique, 0x10000364, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000244, 8) | inferred |
| 109 | 0x6edf00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 110 | 0x6edf00 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6edf00 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6edf00 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6edf00 | (unique, 0x1000037c, 8) = (unique, 0x10000374, 8) + (const, 0x6, 8) | (unique, 0x1000037c, 8) | (unique, 0x10000374, 8), (const, 0x6, 8) | exact |
| 114 | 0x6edf00 | (unique, 0x1000017c, 8) = cast((unique, 0x1000036c, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000036c, 8) | inferred |
| 115 | 0x6edf00 | (unique, 0x10000374, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x10000374, 8) | (unique, 0x1000024c, 8) | inferred |
| 116 | 0x6edf00 | (unique, 0xbc00, 8) = cast((unique, 0x1000037c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037c, 8) | inferred |
| 117 | 0x6edf04 | *((unique, 0xcb00, 8)) = (const, 0xff0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff0000, 4) | exact |
| 118 | 0x6edf04 | (unique, 0x1000018c, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 119 | 0x6edf04 | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6edf04 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6edf04 | (unique, 0x10000394, 8) = (unique, 0x1000038c, 8) + (const, 0x2, 8) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x2, 8) | exact |
| 122 | 0x6edf04 | (unique, 0x10000194, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000384, 8) | inferred |
| 123 | 0x6edf04 | (unique, 0x1000038c, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000025c, 8) | inferred |
| 124 | 0x6edf04 | (unique, 0xcb00, 8) = cast((unique, 0x10000394, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000394, 8) | inferred |
| 125 | 0x6edf08 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 126 | 0x6edf08 | (unique, 0x100001a4, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001a4, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 127 | 0x6edf08 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6edf08 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6edf08 | (unique, 0x100003ac, 8) = (unique, 0x100003a4, 8) + (const, 0x7, 8) | (unique, 0x100003ac, 8) | (unique, 0x100003a4, 8), (const, 0x7, 8) | exact |
| 130 | 0x6edf08 | (unique, 0x100001ac, 8) = cast((unique, 0x1000039c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000039c, 8) | inferred |
| 131 | 0x6edf08 | (unique, 0x100003a4, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000026c, 8) | inferred |
| 132 | 0x6edf08 | (unique, 0xbc00, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ac, 8) | inferred |
| 133 | 0x6edf0c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 134 | 0x6edf24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ede64\n0x6edee0"]
    BB1["Block 1\n0x6edee4\n0x6edee8"]
    BB2["Block 2\n0x6edeec\n0x6edf24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ede64 | 0x6edee0 | 0 | 2 |
| 1 | 0x6edee4 | 0x6edee8 | 1 | 1 |
| 2 | 0x6edeec | 0x6edf24 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ede64\n0x6edee3"]
    BB1["Block 1\n0x6edee4\n0x6edeeb"]
    BB2["Block 2\n0x6edeec\n0x6edf27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ede64 | 0x6edee3 | 32 |
| 1 | 0x6edee4 | 0x6edeeb | 2 |
| 2 | 0x6edeec | 0x6edf27 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleUseGun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x100002fc, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000032c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000034c, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000364, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ede84` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6edea4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6edee8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f348` | — | — | INDIRECTION | No | Yes |
| `0x8ec8f0` | — | — | DATA | No | Yes |
| `0x9338e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleUseGun::Clone | CTaskSimpleUseGun | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleUseGun`

```mermaid
classDiagram
    class CTaskSimpleUseGun {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bIsInControl
        bool m_bMoveControl
        bool m_bFiredGun
        CreateTask()
        ControlGunMove()
        CTaskSimpleUseGun()
        PlayerPassiveControlGun()
        RequirePistolWhip()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9338c8`
