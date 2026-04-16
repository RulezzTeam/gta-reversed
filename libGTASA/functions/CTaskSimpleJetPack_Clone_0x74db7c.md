# Function: `Clone`

> **Qualified Name:** `CTaskSimpleJetPack::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74db7c` |
| **Signature** | `CTask * Clone(CTaskSimpleJetPack * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleJetPack` |
| **Class** | `CTaskSimpleJetPack` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x74db7c` .. `0x74dc2f` |

## Function Metadata

**Comment:**

TaskJumpFall.h:792
DWARF DIE: 1005e01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleJetPack * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x74db7c
 * Qualified namespace: CTaskSimpleJetPack
 * Class / struct (namespace): CTaskSimpleJetPack
 * Signature: CTask * Clone(CTaskSimpleJetPack * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: float | float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 */

/* TaskJumpFall.h:792
   DWARF DIE: 1005e01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleJetPack * this) */

CTask * __thiscall CTaskSimpleJetPack::Clone(CTaskSimpleJetPack *this)

{
  float fVar1;
  int32 iVar2;
  CTask *this_00;
  CEntity *this_01;
  
  this_00 = CTask::operator_new(0x90);
  fVar1 = this->m_fCruiseHeight;
  iVar2 = this->m_nHoverTime;
  this_01 = this->m_pTargetEnt;
                    /* Begin: inline void CTaskSimpleJetPack(CTaskSimpleJetPack * this, CVector *
                       pVecTargetPos, float fCruiseHeight, int32 nHoverTime, CEntity * pTargetEnt)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleJetPack_0093a6c0;
  this_00[5].m_pParent = (CTask *)0x0;
  *(undefined4 *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = 0;
  *(float *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 4) = fVar1;
  *(undefined1 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = 0;
  *(undefined4 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[4].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[3].m_pParent = (CTask *)0x0;
  *(int32 *)&this_00[6].m_pParent = iVar2;
  *(undefined4 *)((long)&this_00[6].m_pParent + 4) = 0;
  ((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(undefined2 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 5) = 0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[1].m_pParent = (CTask *)0x0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)(this_00 + 7));
  }
  *(RwReal *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = (this->m_vecTargetPos).super_RwV3d.z
  ;
  this_00[5].m_pParent = *(CTask **)&(this->m_vecTargetPos).super_RwV3d;
  this_00[7].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[8]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74db98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 1 | `0x74db9c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x74db9c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x74db9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x74db9c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x74dba0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x74dba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x74dba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x74dbac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000027c, 8)` | Direct function call |
| 9 | `0x74dbac` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x74dbc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000028c, 8)` | Store value to memory address |
| 11 | `0x74dbc8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x93a6c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x74dbc8` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x74dbc8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x74dbc8` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 15 | `0x74dbc8` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 16 | `0x74dbcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x74dbcc` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x74dbcc` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x74dbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x74dbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 21 | `0x74dbd0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x74dbd0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x74dbd0` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x74dbd0` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x74dbd0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x74dbd0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x74dbd0` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x74dbd0` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 29 | `0x74dbd0` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 30 | `0x74dbd0` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 31 | `0x74dbd0` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 32 | `0x74dbd0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 33 | `0x74dbd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x74dbd4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x74dbd4` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x74dbd4` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x74dbd4` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x74dbd4` | **CAST** | `(unique, 0x100000ac, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 39 | `0x74dbd4` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 40 | `0x74dbd4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 41 | `0x74dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x74dbd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x74dbd8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x74dbd8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x74dbd8` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x100002d4, 8)` | Type cast without changing bit representation |
| 46 | `0x74dbd8` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 47 | `0x74dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x74dbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 49 | `0x74dbdc` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x74dbdc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x74dbdc` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000001b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x74dbdc` | **PTRADD** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x74dbdc` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x74dbdc` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 55 | `0x74dbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x74dbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x74dbe0` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x74dbe0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x74dbe0` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x74dbe0` | **PTRADD** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x74dbe0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x74dbe0` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 63 | `0x74dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 64 | `0x74dbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x74dbe4` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x74dbe4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x74dbe4` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x74dbe4` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x74dbe4` | **INT_ADD** | `(unique, 0x10000304, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Integer addition |
| 70 | `0x74dbe4` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 71 | `0x74dbe4` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 72 | `0x74dbe4` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 73 | `0x74dbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000314, 8)` | Store value to memory address |
| 74 | `0x74dbe8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x74dbe8` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x74dbe8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x74dbe8` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000030c, 8)` | Type cast without changing bit representation |
| 78 | `0x74dbe8` | **CAST** | `(unique, 0x10000314, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 79 | `0x74dbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2)` | Store value to memory address |
| 80 | `0x74dbec` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x74dbec` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x74dbec` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x74dbec` | **INT_ADD** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000324, 8), (const, 0x5, 8)` | Integer addition |
| 84 | `0x74dbec` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000031c, 8)` | Type cast without changing bit representation |
| 85 | `0x74dbec` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 86 | `0x74dbec` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000032c, 8)` | Type cast without changing bit representation |
| 87 | `0x74dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x74dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x74dbf0` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x74dbf0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x74dbf0` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000002b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x74dbf0` | **PTRADD** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x74dbf0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x74dbf0` | **CAST** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 95 | `0x74dbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x74dbf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 97 | `0x74dbf4` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x74dbf4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000017c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x74dbf4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x10000033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x74dbf4` | **PTRADD** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x74dbf4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x74dbf4` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 103 | `0x74dbf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x74dbf8` | **CBRANCH** | `` | `(ram, 0x74dc04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x74dc00` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000344, 8)` | Direct function call |
| 106 | `0x74dc00` | **CAST** | `(unique, 0x10000344, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 107 | `0x74dc04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x74dc04` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x74dc04` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x74dc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x74dc08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 112 | `0x74dc0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x74dc0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x74dc0c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x74dc0c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x74dc0c` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000034c, 8)` | Type cast without changing bit representation |
| 117 | `0x74dc0c` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 118 | `0x74dc10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 119 | `0x74dc10` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x74dc10` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 121 | `0x74dc14` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8)` | Store value to memory address |
| 122 | `0x74dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x74dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x74dc18` | **PTRADD** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x74dc18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x74dc18` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x74dc18` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x74dc18` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x74dc18` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 130 | `0x74dc2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 274 | 317 | 43 |
| fVar1 | (unique, 0x47c00, 4) | ? | — | 36 | 84 | 48 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 39 | 100 | 61 |
| this_00 | (register, 0x4000, 8) | ? | — | 34 | 345 | 311 |
| this_01 | (register, 0x40a0, 8) | ? | — | 44 | 364 | 320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleJetPack * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 37

## Decompiler AST

Nodes: 266 | Edges: 265

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x74db7c | — |
| block_1 | BlockNode | B1 | 0x74dbfc | — |
| block_2 | BlockNode | B2 | 0x74dc04 | — |
| stmt_0 | StmtNode | call | 0x74db98 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x74db9c | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x74db9c | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x74db9c | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x74db9c | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | load | 0x74dba0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x74dba0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x74dba8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_16 | StmtNode | call | 0x74dbac | 8 |
| expr_17 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000027c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x74dbac | 9 |
| expr_19 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x74dbc8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x74dbc8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x93a6c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x74dbc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000284, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x74dbc8 | 13 |
| expr_27 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x74dbc8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000284, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x74dbc8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x74dbcc | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x74dbcc | 17 |
| expr_35 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x74dbcc | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x74dbd0 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | store | 0x74dbd0 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x74dbd0 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x74dbd0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000294, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x74dbd0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x74dbd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x74dbd0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x74dbd0 | 26 |
| expr_53 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x74dbd0 | 27 |
| expr_55 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x74dbd0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000294, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x74dbd0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x74dbd0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000094, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x74dbd0 | 31 |
| expr_63 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x74dbd0 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_66 | StmtNode | store | 0x74dbd4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x74dbd4 | 34 |
| expr_69 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x74dbd4 | 35 |
| expr_71 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x74dbd4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x74dbd4 | 37 |
| expr_75 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x74dbd4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x74dbd4 | 39 |
| expr_79 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000204, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x74dbd4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_82 | StmtNode | store | 0x74dbd8 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x74dbd8 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x74dbd8 | 43 |
| expr_87 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x74dbd8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x74dbd8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100002d4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x74dbd8 | 46 |
| expr_93 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000214, 8) | — | — |
| stmt_94 | StmtNode | store | 0x74dbdc | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x74dbdc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x74dbdc | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x74dbdc | 50 |
| expr_101 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x74dbdc | 51 |
| expr_103 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x74dbdc | 52 |
| expr_105 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x74dbdc | 53 |
| expr_107 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x74dbdc | 54 |
| expr_109 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_110 | StmtNode | store | 0x74dbe0 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x74dbe0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x74dbe0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x74dbe0 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x74dbe0 | 59 |
| expr_119 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000023, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x74dbe0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x74dbe0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000224, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x74dbe0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_126 | StmtNode | store | 0x74dbe4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x48000, 4) | — | — |
| stmt_128 | StmtNode | store | 0x74dbe4 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x74dbe4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x74dbe4 | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x74dbe4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x74dbe4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x74dbe4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000304, 8) (unique, 0x100002fc, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x74dbe4 | 70 |
| expr_141 | ExprNode | (unique, 0x100002f4, 8) (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x74dbe4 | 71 |
| expr_143 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000124, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x74dbe4 | 72 |
| expr_145 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000304, 8) | — | — |
| stmt_146 | StmtNode | store | 0x74dbe8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000314, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x74dbe8 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x74dbe8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000030c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x74dbe8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x74dbe8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000030c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x74dbe8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000314, 8) (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x74dbec | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x74dbec | 80 |
| expr_161 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x74dbec | 81 |
| expr_163 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x74dbec | 82 |
| expr_165 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x74dbec | 83 |
| expr_167 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000324, 8), (const, 0x5, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x74dbec | 84 |
| expr_169 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000031c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x74dbec | 85 |
| expr_171 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000234, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x74dbec | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000032c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x74dbf0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x74dbf0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x74dbf0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x74dbf0 | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x74dbf0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000002b, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x74dbf0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x74dbf0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x74dbf0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000334, 8) | — | — |
| stmt_190 | StmtNode | store | 0x74dbf4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | store | 0x74dbf4 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x74dbf4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x74dbf4 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000017c, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x74dbf4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x10000033, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x74dbf4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x74dbf4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x74dbf4 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x74dbf8 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x74dbf8 | 104 |
| expr_209 | ExprNode | None (ram, 0x74dc04, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | call | 0x74dc00 | 105 |
| expr_211 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000344, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x74dc00 | 106 |
| expr_213 | ExprNode | (unique, 0x10000344, 8) (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | load | 0x74dc04 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x74dc04 | 108 |
| expr_217 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x74dc04 | 109 |
| expr_219 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x74dc04 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x74dc08 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | store | 0x74dc0c | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x74dc0c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x74dc0c | 114 |
| expr_229 | ExprNode | (unique, 0x1000034c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x74dc0c | 115 |
| expr_231 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x74dc0c | 116 |
| expr_233 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x74dc0c | 117 |
| expr_235 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000264, 8) | — | — |
| stmt_236 | StmtNode | load | 0x74dc10 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x74dc10 | 119 |
| expr_239 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x74dc10 | 120 |
| expr_241 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_242 | StmtNode | store | 0x74dc14 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | store | 0x74dc18 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x74dc18 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x74dc18 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x74dc18 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x74dc18 | 126 |
| expr_253 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x74dc18 | 127 |
| expr_255 | ExprNode | (unique, 0x10000364, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x74dc18 | 128 |
| expr_257 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x74dc18 | 129 |
| expr_259 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000364, 8) | — | — |
| stmt_260 | StmtNode | return | 0x74dc2c | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x74db98 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 1 | 0x74db9c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x74db9c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x74db9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 4 | 0x74db9c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x74dba0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x74dba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x74dba8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 8 | 0x74dbac | (ram, 0x32b7f0, 8)((unique, 0x1000027c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000027c, 8) | inferred |
| 9 | 0x74dbac | (unique, 0x1000027c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x74dbc8 | *((unique, 0x100001e4, 8)) = (unique, 0x1000028c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (unique, 0x1000028c, 8) | exact |
| 11 | 0x74dbc8 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a6c0, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x93a6c0, 8) | inferred |
| 12 | 0x74dbc8 | (unique, 0x10000284, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x74dbc8 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 14 | 0x74dbc8 | (unique, 0x10000064, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000284, 8) | inferred |
| 15 | 0x74dbc8 | (unique, 0x1000028c, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000003c, 8) | inferred |
| 16 | 0x74dbcc | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 17 | 0x74dbcc | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 18 | 0x74dbcc | (register, 0x40b0, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x74dbd0 | *((unique, 0x1000029c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 4) | exact |
| 20 | 0x74dbd0 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 21 | 0x74dbd0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 22 | 0x74dbd0 | (unique, 0x10000294, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x74dbd0 | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 24 | 0x74dbd0 | (unique, 0x100002a4, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 25 | 0x74dbd0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 26 | 0x74dbd0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 27 | 0x74dbd0 | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (const, 0x4, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x4, 8) | exact |
| 28 | 0x74dbd0 | (unique, 0x10000084, 8) = cast((unique, 0x10000294, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000294, 8) | inferred |
| 29 | 0x74dbd0 | (unique, 0x1000029c, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001ec, 8) | inferred |
| 30 | 0x74dbd0 | (unique, 0x10000094, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0x10000094, 8) | (unique, 0x100002a4, 8) | inferred |
| 31 | 0x74dbd0 | (unique, 0x100002ac, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001f4, 8) | inferred |
| 32 | 0x74dbd0 | (unique, 0x73e00, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100002b4, 8) | inferred |
| 33 | 0x74dbd4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 34 | 0x74dbd4 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x74dbd4 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 36 | 0x74dbd4 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 37 | 0x74dbd4 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 38 | 0x74dbd4 | (unique, 0x100000ac, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100002bc, 8) | inferred |
| 39 | 0x74dbd4 | (unique, 0x100002c4, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000204, 8) | inferred |
| 40 | 0x74dbd4 | (unique, 0xbc00, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002cc, 8) | inferred |
| 41 | 0x74dbd8 | *((unique, 0x100002dc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002dc, 8), (const, 0x0, 4) | exact |
| 42 | 0x74dbd8 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 43 | 0x74dbd8 | (unique, 0x100002d4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x74dbd8 | (unique, 0x10000214, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x74dbd8 | (unique, 0x100000c4, 8) = cast((unique, 0x100002d4, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100002d4, 8) | inferred |
| 46 | 0x74dbd8 | (unique, 0x100002dc, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000214, 8) | inferred |
| 47 | 0x74dbdc | *((unique, 0x1000021c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x0, 8) | exact |
| 48 | 0x74dbdc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 49 | 0x74dbdc | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x74dbdc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 51 | 0x74dbdc | (unique, 0x100002e4, 8) = ptrsub((unique, 0x1000001b, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000001b, 8), (const, 0x0, 8) | inferred |
| 52 | 0x74dbdc | (unique, 0x1000001b, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 53 | 0x74dbdc | (unique, 0x1000021c, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x74dbdc | (unique, 0x100000dc, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100002e4, 8) | inferred |
| 55 | 0x74dbe0 | *((unique, 0x10000224, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 8) | exact |
| 56 | 0x74dbe0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 57 | 0x74dbe0 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 58 | 0x74dbe0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 59 | 0x74dbe0 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000023, 8), (const, 0x0, 8) | inferred |
| 60 | 0x74dbe0 | (unique, 0x10000023, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 61 | 0x74dbe0 | (unique, 0x10000224, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 62 | 0x74dbe0 | (unique, 0x100000fc, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100002ec, 8) | inferred |
| 63 | 0x74dbe4 | *((unique, 0x100002f4, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f4, 8), (unique, 0x48000, 4) | exact |
| 64 | 0x74dbe4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 65 | 0x74dbe4 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 66 | 0x74dbe4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 67 | 0x74dbe4 | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 68 | 0x74dbe4 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 69 | 0x74dbe4 | (unique, 0x10000304, 8) = (unique, 0x100002fc, 8) + (const, 0x4, 8) | (unique, 0x10000304, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | exact |
| 70 | 0x74dbe4 | (unique, 0x100002f4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002f4, 8) | (unique, 0xef00, 8) | inferred |
| 71 | 0x74dbe4 | (unique, 0x100002fc, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000124, 8) | inferred |
| 72 | 0x74dbe4 | (unique, 0x73e00, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000304, 8) | inferred |
| 73 | 0x74dbe8 | *((unique, 0x1000022c, 8)) = (unique, 0x10000314, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x10000314, 8) | exact |
| 74 | 0x74dbe8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 75 | 0x74dbe8 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x74dbe8 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 77 | 0x74dbe8 | (unique, 0x1000013c, 8) = cast((unique, 0x1000030c, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000030c, 8) | inferred |
| 78 | 0x74dbe8 | (unique, 0x10000314, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000314, 8) | (register, 0x40a0, 8) | inferred |
| 79 | 0x74dbec | *((unique, 0xcb00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 2) | exact |
| 80 | 0x74dbec | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x74dbec | (unique, 0x1000031c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 82 | 0x74dbec | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 83 | 0x74dbec | (unique, 0x1000032c, 8) = (unique, 0x10000324, 8) + (const, 0x5, 8) | (unique, 0x1000032c, 8) | (unique, 0x10000324, 8), (const, 0x5, 8) | exact |
| 84 | 0x74dbec | (unique, 0x1000014c, 8) = cast((unique, 0x1000031c, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000031c, 8) | inferred |
| 85 | 0x74dbec | (unique, 0x10000324, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000234, 8) | inferred |
| 86 | 0x74dbec | (unique, 0xcb00, 8) = cast((unique, 0x1000032c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000032c, 8) | inferred |
| 87 | 0x74dbf0 | *((unique, 0x10000244, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 8) | exact |
| 88 | 0x74dbf0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 89 | 0x74dbf0 | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 90 | 0x74dbf0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 91 | 0x74dbf0 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000002b, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000002b, 8), (const, 0x0, 8) | inferred |
| 92 | 0x74dbf0 | (unique, 0x1000002b, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x74dbf0 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 94 | 0x74dbf0 | (unique, 0x1000016c, 8) = cast((unique, 0x10000334, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000334, 8) | inferred |
| 95 | 0x74dbf4 | *((unique, 0x1000024c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (const, 0x0, 8) | exact |
| 96 | 0x74dbf4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 97 | 0x74dbf4 | (unique, 0x1000017c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 98 | 0x74dbf4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000017c, 8), (const, 0x8, 8) | inferred |
| 99 | 0x74dbf4 | (unique, 0x1000033c, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x10000033, 8), (const, 0x0, 8) | inferred |
| 100 | 0x74dbf4 | (unique, 0x10000033, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 101 | 0x74dbf4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x74dbf4 | (unique, 0x1000018c, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000033c, 8) | inferred |
| 103 | 0x74dbf8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 104 | 0x74dbf8 | if ((unique, 0x31600, 1)) goto (ram, 0x74dc04, 1) |  | (ram, 0x74dc04, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x74dc00 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000344, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000344, 8) | inferred |
| 106 | 0x74dc00 | (unique, 0x10000344, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000344, 8) | (register, 0x4008, 8) | inferred |
| 107 | 0x74dc04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x74dc04 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 109 | 0x74dc04 | (unique, 0x10000254, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 110 | 0x74dc04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 111 | 0x74dc08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x74dc0c | *((unique, 0x10000354, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000354, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x74dc0c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 114 | 0x74dc0c | (unique, 0x1000034c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x74dc0c | (unique, 0x10000264, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 116 | 0x74dc0c | (unique, 0x100001b4, 8) = cast((unique, 0x1000034c, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000034c, 8) | inferred |
| 117 | 0x74dc0c | (unique, 0x10000354, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000264, 8) | inferred |
| 118 | 0x74dc10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 119 | 0x74dc10 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 120 | 0x74dc10 | (unique, 0x1000035c, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000035c, 8) | (unique, 0x100001bc, 8) | inferred |
| 121 | 0x74dc14 | *((register, 0x40b0, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 122 | 0x74dc18 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 123 | 0x74dc18 | *((unique, 0x1000026c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 8) | exact |
| 124 | 0x74dc18 | (unique, 0x100001c4, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 125 | 0x74dc18 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 126 | 0x74dc18 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 127 | 0x74dc18 | (unique, 0x10000364, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 128 | 0x74dc18 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 129 | 0x74dc18 | (unique, 0x100001dc, 8) = cast((unique, 0x10000364, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000364, 8) | inferred |
| 130 | 0x74dc2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74db7c\n0x74dbf8"]
    BB1["Block 1\n0x74dbfc\n0x74dc00"]
    BB2["Block 2\n0x74dc04\n0x74dc2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74db7c | 0x74dbf8 | 0 | 2 |
| 1 | 0x74dbfc | 0x74dc00 | 1 | 1 |
| 2 | 0x74dc04 | 0x74dc2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x74db7c\n0x74dbfb"]
    BB1["Block 1\n0x74dbfc\n0x74dc03"]
    BB2["Block 2\n0x74dc04\n0x74dc2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x74db7c | 0x74dbfb | 32 |
| 1 | 0x74dbfc | 0x74dc03 | 2 |
| 2 | 0x74dc04 | 0x74dc2f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleJetPack * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002dc, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000224, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002f4, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000354, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x74db98` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x74dbac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x74dc00` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883880` | — | — | INDIRECTION | No | Yes |
| `0x8fe200` | — | — | DATA | No | Yes |
| `0x93a6d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleJetPack::Clone | CTaskSimpleJetPack | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleJetPack`

```mermaid
classDiagram
    class CTaskSimpleJetPack {
        CTaskSimple super_CTaskSimple
        bool8 m_bIsFinished
        bool8 m_bAddedIdleAnim
        bool8 m_bAnimsReferenced
        bool8 m_bAttackButtonPressed
        CTaskSimpleJetPack()
        ApplyRollAndPitch()
        RenderJetPack()
        CreateTask()
        DropJetPack()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a6b0`
