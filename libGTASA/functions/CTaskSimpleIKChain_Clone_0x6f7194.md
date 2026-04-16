# Function: `Clone`

> **Qualified Name:** `CTaskSimpleIKChain::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7194` |
| **Signature** | `CTask * Clone(CTaskSimpleIKChain * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleIKChain` |
| **Class** | `CTaskSimpleIKChain` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x6f7194` .. `0x6f72b3` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5109
DWARF DIE: ee216f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleIKChain * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f7194
 * Qualified namespace: CTaskSimpleIKChain
 * Class / struct (namespace): CTaskSimpleIKChain
 * Signature: CTask * Clone(CTaskSimpleIKChain * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleIKChain * | CTaskSimpleIKChain
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5109
   DWARF DIE: ee216f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleIKChain * this) */

CTask * __thiscall CTaskSimpleIKChain::Clone(CTaskSimpleIKChain *this)

{
  RwReal RVar1;
  RwReal RVar2;
  int32 iVar3;
  RwReal RVar4;
  RwReal RVar5;
  int32 iVar6;
  int32 iVar7;
  RwReal RVar8;
  RwReal RVar9;
  float fVar10;
  undefined4 uVar11;
  CTask *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CTaskSimpleIKChain * pTask@[???] */
  this_00 = CTask::operator_new(0x70);
  iVar7 = this->m_offsetBoneTag;
  RVar1 = (this->m_effectorVec).x;
  RVar4 = (this->m_effectorVec).y;
  RVar8 = (this->m_effectorVec).z;
  uVar11 = *(undefined4 *)&this->m_pivotBoneTag;
  this_01 = this->m_pEntity;
  RVar9 = (this->m_offsetPos).x;
  RVar2 = (this->m_offsetPos).y;
  RVar5 = (this->m_offsetPos).z;
  fVar10 = this->m_speed;
  iVar3 = this->m_time;
  iVar6 = this->m_blendTime;
                    /* Begin: inline void CTaskSimpleIKChain(CTaskSimpleIKChain * this, char *
                       idString, int32 effectorBoneTag, RwV3d effectorVec, int32 pivotBoneTag,
                       CEntity * pEntity, int32 offsetBoneTag, RwV3d offsetPos, float speed, int32
                       time, int32 blendTime) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[1].m_pParent = (CTask *)0x0;
  *(int32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar3;
  *(int32 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar6;
  *(RwReal *)&this_00[2].m_pParent = RVar1;
  *(RwReal *)((long)&this_00[2].m_pParent + 4) = RVar4;
  *(RwReal *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = RVar8;
  *(undefined4 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 2) = uVar11;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleIKChain_00935530;
  this_00[3].m_pParent = (CTask *)this_01;
  *(int32 *)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = iVar7;
  *(RwReal *)((long)&((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask + 4) = RVar9;
  *(RwReal *)&this_00[4].m_pParent = RVar2;
  *(RwReal *)((long)&this_00[4].m_pParent + 4) = RVar5;
  *(float *)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = fVar10;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[3].m_pParent);
  }
  *(bool *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 4) = this_01 != (CEntity *)0x0;
  *(undefined4 *)&this_00[6].m_pParent = 0;
  if (this->m_pIKChain != (IKChain_c *)0x0) {
    *(float *)&this_00[5].m_pParent = this->m_blend;
    *(int32 *)((long)&this_00[5].m_pParent + 4) = this->m_endTime;
    *(float *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = this->m_targetBlend;
    *(int32 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 4) = this->m_targetTime;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f71bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x6f71c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x6f71c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f71c4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 4 | `0x6f71c4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 5 | `0x6f71c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f71c4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f71c4` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f71c4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000045, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6f71c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x6f71c8` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6f71c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000055, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f71cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 13 | `0x6f71cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f71cc` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 15 | `0x6f71d0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6f71d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f71d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 18 | `0x6f71d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f71d8` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f71e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x6f71e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x6f71e4` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f71e4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f71e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000085, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f71e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000095, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f71ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6f71ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f71f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 29 | `0x6f71f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 30 | `0x6f71f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f71f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6f71f8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000306, 8)` | Direct function call |
| 33 | `0x6f71f8` | **CAST** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 34 | `0x6f7208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6f7208` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6f7208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 38 | `0x6f720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 39 | `0x6f720c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6f720c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f720c` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6f720c` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f720c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f720c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6f720c` | **INT_ADD** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x4, 8)` | Integer addition |
| 46 | `0x6f720c` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000030e, 8)` | Type cast without changing bit representation |
| 47 | `0x6f720c` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0x1000027e, 8)` | Type cast without changing bit representation |
| 48 | `0x6f720c` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 49 | `0x6f720c` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 50 | `0x6f720c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 51 | `0x6f7214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 52 | `0x6f7214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 53 | `0x6f7214` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6f7214` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f7214` | **PTRADD** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6f7214` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f7214` | **INT_ADD** | `(unique, 0x10000346, 8)` | `(unique, 0x1000033e, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x6f7214` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 59 | `0x6f7214` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 60 | `0x6f7214` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 61 | `0x6f7218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 62 | `0x6f7218` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6f7218` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f7218` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f7218` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 66 | `0x6f7218` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 67 | `0x6f721c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 68 | `0x6f721c` | **PTRADD** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6f721c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000012d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f721c` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f721c` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x2, 8)` | Integer addition |
| 72 | `0x6f721c` | **CAST** | `(unique, 0x10000135, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 73 | `0x6f721c` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 74 | `0x6f721c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 75 | `0x6f7220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (unique, 0x1000037e, 8)` | Store value to memory address |
| 76 | `0x6f7220` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x935530, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6f7220` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6f7220` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6f7220` | **CAST** | `(unique, 0x10000145, 8)` | `(unique, 0x10000376, 8)` | Type cast without changing bit representation |
| 80 | `0x6f7220` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 81 | `0x6f7224` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000386, 8)` | Store value to memory address |
| 82 | `0x6f7224` | **PTRADD** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6f7224` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6f7224` | **CAST** | `(unique, 0x10000386, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 85 | `0x6f722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000396, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 86 | `0x6f722c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6f722c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f722c` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6f722c` | **CAST** | `(unique, 0x10000165, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 90 | `0x6f722c` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0x100002b6, 8)` | Type cast without changing bit representation |
| 91 | `0x6f7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 92 | `0x6f7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 93 | `0x6f7234` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6f7234` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f7234` | **PTRADD** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6f7234` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6f7234` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f7234` | **INT_ADD** | `(unique, 0x100003ae, 8)` | `(unique, 0x100003a6, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x6f7234` | **CAST** | `(unique, 0x10000175, 8)` | `(unique, 0x1000039e, 8)` | Type cast without changing bit representation |
| 100 | `0x6f7234` | **CAST** | `(unique, 0x100003a6, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 101 | `0x6f7234` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003ae, 8)` | Type cast without changing bit representation |
| 102 | `0x6f7234` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 103 | `0x6f723c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 104 | `0x6f723c` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6f723c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f723c` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Integer addition |
| 107 | `0x6f723c` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 108 | `0x6f723c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 109 | `0x6f7244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 110 | `0x6f7244` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x6f7244` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f7244` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f7244` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 114 | `0x6f7244` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 115 | `0x6f7248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 116 | `0x6f7248` | **CBRANCH** | `` | `(ram, 0x6f725c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6f7250` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003de, 8)` | Direct function call |
| 118 | `0x6f7250` | **CAST** | `(unique, 0x100003de, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x6f7258` | **BRANCH** | `` | `(ram, 0x6f7260, 1)` | Unconditional jump to target address |
| 120 | `0x6f7260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 121 | `0x6f7260` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6f7260` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f7260` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f7260` | **INT_ADD** | `(unique, 0x100003f6, 8)` | `(unique, 0x100003ee, 8), (const, 0x4, 8)` | Integer addition |
| 125 | `0x6f7260` | **CAST** | `(unique, 0x100001c5, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 126 | `0x6f7260` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 127 | `0x6f7260` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 128 | `0x6f7264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 129 | `0x6f7264` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6f7264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f7264` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 132 | `0x6f7268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6f7268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6f726c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 135 | `0x6f726c` | **CBRANCH** | `` | `(ram, 0x6f7290, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 136 | `0x6f7270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x6f7270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6f7274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000406, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 139 | `0x6f7274` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x6f7274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f7274` | **CAST** | `(unique, 0x10000406, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 142 | `0x6f7278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x6f7278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6f727c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 145 | `0x6f727c` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6f727c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f727c` | **INT_ADD** | `(unique, 0x10000416, 8)` | `(unique, 0x1000040e, 8), (const, 0x4, 8)` | Integer addition |
| 148 | `0x6f727c` | **CAST** | `(unique, 0x1000040e, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 149 | `0x6f727c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000416, 8)` | Type cast without changing bit representation |
| 150 | `0x6f7280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x6f7280` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6f7284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 153 | `0x6f7284` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6f7284` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6f7284` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6f7284` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x1000041e, 8)` | Type cast without changing bit representation |
| 157 | `0x6f7284` | **CAST** | `(unique, 0x10000426, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 158 | `0x6f7288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x6f7288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6f728c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 161 | `0x6f728c` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x6f728c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6f728c` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6f728c` | **INT_ADD** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000436, 8), (const, 0x4, 8)` | Integer addition |
| 165 | `0x6f728c` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x1000042e, 8)` | Type cast without changing bit representation |
| 166 | `0x6f728c` | **CAST** | `(unique, 0x10000436, 8)` | `(unique, 0x100002ee, 8)` | Type cast without changing bit representation |
| 167 | `0x6f728c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8)` | Type cast without changing bit representation |
| 168 | `0x6f7290` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 169 | `0x6f72b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (unique, 0x49100, 4) | ? | — | 65 | 132 | 67 |
| fVar10 | (unique, 0x48f00, 4) | ? | — | 88 | 161 | 73 |
| RVar9 | (unique, 0x48f00, 4) | ? | — | 72 | 149 | 77 |
| RVar8 | (unique, 0x48f00, 4) | ? | — | 62 | 129 | 67 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 51 | 142 | 91 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 96 | 114 | 18 |
| RVar5 | (unique, 0x48000, 4) | ? | — | 81 | 156 | 75 |
| RVar4 | (unique, 0x48000, 4) | ? | — | 57 | 127 | 70 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 93 | 112 | 19 |
| RVar2 | (unique, 0x47c00, 4) | ? | — | 78 | 151 | 73 |
| RVar1 | (unique, 0x47c00, 4) | ? | — | 54 | 125 | 71 |
| this_01 | (register, 0x40a8, 8) | ? | — | 68 | 514 | 446 |
| this | (register, 0x4000, 8) | ? | — | 406 | 472 | 66 |
| this_00 | (register, 0x4000, 8) | ? | — | 49 | 498 | 449 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleIKChain * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 14 | Edges: 66

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f7194 | — |
| block_1 | BlockNode | B1 | 0x6f724c | — |
| block_2 | BlockNode | B2 | 0x6f7260 | — |
| block_3 | BlockNode | B3 | 0x6f7270 | — |
| block_4 | BlockNode | B4 | 0x6f7290 | — |
| stmt_0 | StmtNode | call | 0x6f71bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f71c0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f71c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f71c4 | 3 |
| expr_7 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6f71c4 | 4 |
| expr_9 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f71c4 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f71c4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f71c4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f71c4 | 8 |
| expr_17 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000045, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6f71c8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f71c8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f71c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000055, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6f71cc | 12 |
| expr_25 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f71cc | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f71cc | 14 |
| expr_29 | ExprNode | (unique, 0x100002fe, 8) (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6f71d0 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f71d0 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f71d8 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f71d8 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f71d8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000007d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f71e4 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f71e4 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f71e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000085, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f71e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f71e4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000085, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f71e4 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000095, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f71ec | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f71ec | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6f71f4 | 28 |
| expr_57 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_58 | StmtNode | load | 0x6f71f4 | 29 |
| expr_59 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f71f4 | 30 |
| expr_61 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f71f4 | 31 |
| expr_63 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6f71f8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000306, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f71f8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6f7208 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7208 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7208 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6f720c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x47c00, 4) | — | — |
| stmt_76 | StmtNode | store | 0x6f720c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f720c | 39 |
| expr_79 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f720c | 40 |
| expr_81 | ExprNode | (unique, 0x1000030e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f720c | 41 |
| expr_83 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f720c | 42 |
| expr_85 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f720c | 43 |
| expr_87 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f720c | 44 |
| expr_89 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f720c | 45 |
| expr_91 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f720c | 46 |
| expr_93 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000030e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f720c | 47 |
| expr_95 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000027e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f720c | 48 |
| expr_97 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f720c | 49 |
| expr_99 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000286, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f720c | 50 |
| expr_101 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_102 | StmtNode | store | 0x6f7214 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x47c00, 4) | — | — |
| stmt_104 | StmtNode | store | 0x6f7214 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f7214 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f7214 | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f7214 | 55 |
| expr_111 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f7214 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f7214 | 57 |
| expr_115 | ExprNode | (unique, 0x10000346, 8) (unique, 0x1000033e, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f7214 | 58 |
| expr_117 | ExprNode | (unique, 0x10000336, 8) (unique, 0xef00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f7214 | 59 |
| expr_119 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7214 | 60 |
| expr_121 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000346, 8) | — | — |
| stmt_122 | StmtNode | store | 0x6f7218 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7218 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7218 | 63 |
| expr_127 | ExprNode | (unique, 0x1000034e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7218 | 64 |
| expr_129 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f7218 | 65 |
| expr_131 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7218 | 66 |
| expr_133 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000296, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6f721c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f721c | 68 |
| expr_137 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f721c | 69 |
| expr_139 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000012d, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f721c | 70 |
| expr_141 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f721c | 71 |
| expr_143 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f721c | 72 |
| expr_145 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f721c | 73 |
| expr_147 | ExprNode | (unique, 0x10000366, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f721c | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6f7220 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ae, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7220 | 76 |
| expr_153 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x935530, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7220 | 77 |
| expr_155 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f7220 | 78 |
| expr_157 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7220 | 79 |
| expr_159 | ExprNode | (unique, 0x10000145, 8) (unique, 0x10000376, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f7220 | 80 |
| expr_161 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000025, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6f7224 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000386, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7224 | 82 |
| expr_165 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7224 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f7224 | 84 |
| expr_169 | ExprNode | (unique, 0x10000386, 8) (register, 0x40a8, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6f722c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000396, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f722c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f722c | 87 |
| expr_175 | ExprNode | (unique, 0x1000038e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f722c | 88 |
| expr_177 | ExprNode | (unique, 0x100002b6, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f722c | 89 |
| expr_179 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f722c | 90 |
| expr_181 | ExprNode | (unique, 0x10000396, 8) (unique, 0x100002b6, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6f7234 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_184 | StmtNode | store | 0x6f7234 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x47c00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f7234 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f7234 | 94 |
| expr_189 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f7234 | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f7234 | 96 |
| expr_193 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f7234 | 97 |
| expr_195 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f7234 | 98 |
| expr_197 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100003a6, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f7234 | 99 |
| expr_199 | ExprNode | (unique, 0x10000175, 8) (unique, 0x1000039e, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f7234 | 100 |
| expr_201 | ExprNode | (unique, 0x100003a6, 8) (unique, 0x100002be, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f7234 | 101 |
| expr_203 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003ae, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f7234 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x73e00, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6f723c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f723c | 104 |
| expr_209 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f723c | 105 |
| expr_211 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f723c | 106 |
| expr_213 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f723c | 107 |
| expr_215 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f723c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_218 | StmtNode | store | 0x6f7244 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f7244 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f7244 | 111 |
| expr_223 | ExprNode | (unique, 0x100003ce, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f7244 | 112 |
| expr_225 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f7244 | 113 |
| expr_227 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x100003ce, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f7244 | 114 |
| expr_229 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f7248 | 115 |
| expr_231 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6f7248 | 116 |
| expr_233 | ExprNode | None (ram, 0x6f725c, 1), (unique, 0x31600, 1) | — | — |
| stmt_234 | StmtNode | call | 0x6f7250 | 117 |
| expr_235 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003de, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f7250 | 118 |
| expr_237 | ExprNode | (unique, 0x100003de, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6f7258 | 119 |
| expr_239 | ExprNode | None (ram, 0x6f7260, 1) | — | — |
| stmt_240 | StmtNode | store | 0x6f7260 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f7260 | 121 |
| expr_243 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f7260 | 122 |
| expr_245 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f7260 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f7260 | 124 |
| expr_249 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x100003ee, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f7260 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c5, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f7260 | 126 |
| expr_253 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f7260 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_256 | StmtNode | store | 0x6f7264 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f7264 | 129 |
| expr_259 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f7264 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f7264 | 131 |
| expr_263 | ExprNode | (unique, 0x100003fe, 8) (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6f7268 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f7268 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f726c | 134 |
| expr_269 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | branch | 0x6f726c | 135 |
| expr_271 | ExprNode | None (ram, 0x6f7290, 1), (unique, 0x31600, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6f7270 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f7270 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6f7274 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000406, 8), (unique, 0x48f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f7274 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f7274 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f7274 | 141 |
| expr_283 | ExprNode | (unique, 0x10000406, 8) (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | load | 0x6f7278 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f7278 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_288 | StmtNode | store | 0x6f727c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f727c | 145 |
| expr_291 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f727c | 146 |
| expr_293 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f727c | 147 |
| expr_295 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000040e, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f727c | 148 |
| expr_297 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x10000215, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f727c | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000416, 8) | — | — |
| stmt_300 | StmtNode | load | 0x6f7280 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f7280 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6f7284 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f7284 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f7284 | 154 |
| expr_309 | ExprNode | (unique, 0x1000041e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f7284 | 155 |
| expr_311 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f7284 | 156 |
| expr_313 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000041e, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f7284 | 157 |
| expr_315 | ExprNode | (unique, 0x10000426, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_316 | StmtNode | load | 0x6f7288 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f7288 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_320 | StmtNode | store | 0x6f728c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f728c | 161 |
| expr_323 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f728c | 162 |
| expr_325 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f728c | 163 |
| expr_327 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f728c | 164 |
| expr_329 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x10000436, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f728c | 165 |
| expr_331 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x1000042e, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f728c | 166 |
| expr_333 | ExprNode | (unique, 0x10000436, 8) (unique, 0x100002ee, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f728c | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000043e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f7290 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | return | 0x6f72b0 | 169 |
| expr_339 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f71bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x6f71c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x6f71c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 3 | 0x6f71c4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 4 | 0x6f71c4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 5 | 0x6f71c4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6f71c4 | (unique, 0x1000003d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f71c4 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x6f71c4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000045, 8), (const, 0x4, 8) | inferred |
| 9 | 0x6f71c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x6f71c8 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 11 | 0x6f71c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000055, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6f71cc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 13 | 0x6f71cc | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 14 | 0x6f71cc | (unique, 0x100002fe, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002fe, 8) | (unique, 0xcb00, 8) | inferred |
| 15 | 0x6f71d0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6f71d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x6f71d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 18 | 0x6f71d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 19 | 0x6f71d8 | (unique, 0x1000007d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6f71e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x6f71e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x6f71e4 | (unique, 0x10000085, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000085, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 23 | 0x6f71e4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 24 | 0x6f71e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000085, 8), (const, 0x4, 8) | inferred |
| 25 | 0x6f71e4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000095, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6f71ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6f71ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 28 | 0x6f71f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 29 | 0x6f71f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 30 | 0x6f71f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 31 | 0x6f71f4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 32 | 0x6f71f8 | (ram, 0x32b7f0, 8)((unique, 0x10000306, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000306, 8) | inferred |
| 33 | 0x6f71f8 | (unique, 0x10000306, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x6f7208 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 35 | 0x6f7208 | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6f7208 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6f720c | *((unique, 0x10000316, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (unique, 0x47c00, 4) | exact |
| 38 | 0x6f720c | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 39 | 0x6f720c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 40 | 0x6f720c | (unique, 0x1000030e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6f720c | (unique, 0x100000dd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6f720c | (unique, 0x1000031e, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6f720c | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6f720c | (unique, 0x10000286, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6f720c | (unique, 0x1000032e, 8) = (unique, 0x10000326, 8) + (const, 0x4, 8) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x4, 8) | exact |
| 46 | 0x6f720c | (unique, 0x100000d5, 8) = cast((unique, 0x1000030e, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000030e, 8) | inferred |
| 47 | 0x6f720c | (unique, 0x10000316, 8) = cast((unique, 0x1000027e, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000027e, 8) | inferred |
| 48 | 0x6f720c | (unique, 0x100000e5, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000031e, 8) | inferred |
| 49 | 0x6f720c | (unique, 0x10000326, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000286, 8) | inferred |
| 50 | 0x6f720c | (unique, 0x73e00, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000032e, 8) | inferred |
| 51 | 0x6f7214 | *((unique, 0x10000336, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (unique, 0x47c00, 4) | exact |
| 52 | 0x6f7214 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 53 | 0x6f7214 | (unique, 0x100000f5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6f7214 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6f7214 | (unique, 0x10000105, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 56 | 0x6f7214 | (unique, 0x1000010d, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6f7214 | (unique, 0x10000346, 8) = (unique, 0x1000033e, 8) + (const, 0x4, 8) | (unique, 0x10000346, 8) | (unique, 0x1000033e, 8), (const, 0x4, 8) | exact |
| 58 | 0x6f7214 | (unique, 0x10000336, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000336, 8) | (unique, 0xef00, 8) | inferred |
| 59 | 0x6f7214 | (unique, 0x1000033e, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x1000033e, 8) | (unique, 0x1000010d, 8) | inferred |
| 60 | 0x6f7214 | (unique, 0x73e00, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000346, 8) | inferred |
| 61 | 0x6f7218 | *((unique, 0x10000356, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (unique, 0x48f00, 4) | exact |
| 62 | 0x6f7218 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6f7218 | (unique, 0x1000034e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6f7218 | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6f7218 | (unique, 0x10000125, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000034e, 8) | inferred |
| 66 | 0x6f7218 | (unique, 0x10000356, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000296, 8) | inferred |
| 67 | 0x6f721c | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 68 | 0x6f721c | (unique, 0x1000012d, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6f721c | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000012d, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6f721c | (unique, 0x1000029e, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6f721c | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x2, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x2, 8) | exact |
| 72 | 0x6f721c | (unique, 0x10000135, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000035e, 8) | inferred |
| 73 | 0x6f721c | (unique, 0x10000366, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x10000366, 8) | (unique, 0x1000029e, 8) | inferred |
| 74 | 0x6f721c | (unique, 0xcb00, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036e, 8) | inferred |
| 75 | 0x6f7220 | *((unique, 0x100002ae, 8)) = (unique, 0x1000037e, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (unique, 0x1000037e, 8) | exact |
| 76 | 0x6f7220 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x935530, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x935530, 8) | inferred |
| 77 | 0x6f7220 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6f7220 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6f7220 | (unique, 0x10000145, 8) = cast((unique, 0x10000376, 8)) | (unique, 0x10000145, 8) | (unique, 0x10000376, 8) | inferred |
| 80 | 0x6f7220 | (unique, 0x1000037e, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000025, 8) | inferred |
| 81 | 0x6f7224 | *((register, 0x4008, 8)) = (unique, 0x10000386, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000386, 8) | exact |
| 82 | 0x6f7224 | (unique, 0x1000014d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 83 | 0x6f7224 | (register, 0x4008, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6f7224 | (unique, 0x10000386, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000386, 8) | (register, 0x40a8, 8) | inferred |
| 85 | 0x6f722c | *((unique, 0x10000396, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000396, 8), (unique, 0x48f00, 4) | exact |
| 86 | 0x6f722c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6f722c | (unique, 0x1000038e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6f722c | (unique, 0x100002b6, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x100002b6, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6f722c | (unique, 0x10000165, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000038e, 8) | inferred |
| 90 | 0x6f722c | (unique, 0x10000396, 8) = cast((unique, 0x100002b6, 8)) | (unique, 0x10000396, 8) | (unique, 0x100002b6, 8) | inferred |
| 91 | 0x6f7234 | *((unique, 0xef00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48f00, 4) | exact |
| 92 | 0x6f7234 | *((unique, 0x100003b6, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (unique, 0x47c00, 4) | exact |
| 93 | 0x6f7234 | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6f7234 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f7234 | (unique, 0x10000185, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 96 | 0x6f7234 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6f7234 | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6f7234 | (unique, 0x100003ae, 8) = (unique, 0x100003a6, 8) + (const, 0x4, 8) | (unique, 0x100003ae, 8) | (unique, 0x100003a6, 8), (const, 0x4, 8) | exact |
| 99 | 0x6f7234 | (unique, 0x10000175, 8) = cast((unique, 0x1000039e, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000039e, 8) | inferred |
| 100 | 0x6f7234 | (unique, 0x100003a6, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x100003a6, 8) | (unique, 0x100002be, 8) | inferred |
| 101 | 0x6f7234 | (unique, 0xef00, 8) = cast((unique, 0x100003ae, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ae, 8) | inferred |
| 102 | 0x6f7234 | (unique, 0x100003b6, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100003b6, 8) | (unique, 0x73e00, 8) | inferred |
| 103 | 0x6f723c | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 104 | 0x6f723c | (unique, 0x10000195, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6f723c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x8, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6f723c | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x4, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | exact |
| 107 | 0x6f723c | (unique, 0x100003be, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000019d, 8) | inferred |
| 108 | 0x6f723c | (unique, 0xc000, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c6, 8) | inferred |
| 109 | 0x6f7244 | *((unique, 0x100003d6, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003d6, 8), (unique, 0x48f00, 4) | exact |
| 110 | 0x6f7244 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 111 | 0x6f7244 | (unique, 0x100003ce, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f7244 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6f7244 | (unique, 0x100001b5, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x100001b5, 8) | (unique, 0x100003ce, 8) | inferred |
| 114 | 0x6f7244 | (unique, 0x100003d6, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002ce, 8) | inferred |
| 115 | 0x6f7248 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6f7248 | if ((unique, 0x31600, 1)) goto (ram, 0x6f725c, 1) |  | (ram, 0x6f725c, 1), (unique, 0x31600, 1) | inferred |
| 117 | 0x6f7250 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100003de, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003de, 8) | inferred |
| 118 | 0x6f7250 | (unique, 0x100003de, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003de, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x6f7258 | branch((ram, 0x6f7260, 1)) |  | (ram, 0x6f7260, 1) | inferred |
| 120 | 0x6f7260 | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 121 | 0x6f7260 | (unique, 0x100001bd, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001bd, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 122 | 0x6f7260 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6f7260 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6f7260 | (unique, 0x100003f6, 8) = (unique, 0x100003ee, 8) + (const, 0x4, 8) | (unique, 0x100003f6, 8) | (unique, 0x100003ee, 8), (const, 0x4, 8) | exact |
| 125 | 0x6f7260 | (unique, 0x100001c5, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x100001c5, 8) | (unique, 0x100003e6, 8) | inferred |
| 126 | 0x6f7260 | (unique, 0x100003ee, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x100003ee, 8) | (unique, 0x100002d6, 8) | inferred |
| 127 | 0x6f7260 | (unique, 0xbc00, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f6, 8) | inferred |
| 128 | 0x6f7264 | *((unique, 0x100003fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | exact |
| 129 | 0x6f7264 | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 130 | 0x6f7264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6f7264 | (unique, 0x100003fe, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8) | inferred |
| 132 | 0x6f7268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6f7268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 134 | 0x6f726c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6f726c | if ((unique, 0x31600, 1)) goto (ram, 0x6f7290, 1) |  | (ram, 0x6f7290, 1), (unique, 0x31600, 1) | inferred |
| 136 | 0x6f7270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x6f7270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 138 | 0x6f7274 | *((unique, 0x10000406, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000406, 8), (unique, 0x48f00, 4) | exact |
| 139 | 0x6f7274 | (unique, 0x100001f5, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 140 | 0x6f7274 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6f7274 | (unique, 0x10000406, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000406, 8) | (unique, 0xc000, 8) | inferred |
| 142 | 0x6f7278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x6f7278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 144 | 0x6f727c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 145 | 0x6f727c | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6f727c | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x8, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8) | inferred |
| 147 | 0x6f727c | (unique, 0x10000416, 8) = (unique, 0x1000040e, 8) + (const, 0x4, 8) | (unique, 0x10000416, 8) | (unique, 0x1000040e, 8), (const, 0x4, 8) | exact |
| 148 | 0x6f727c | (unique, 0x1000040e, 8) = cast((unique, 0x10000215, 8)) | (unique, 0x1000040e, 8) | (unique, 0x10000215, 8) | inferred |
| 149 | 0x6f727c | (unique, 0xc000, 8) = cast((unique, 0x10000416, 8)) | (unique, 0xc000, 8) | (unique, 0x10000416, 8) | inferred |
| 150 | 0x6f7280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x6f7280 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 152 | 0x6f7284 | *((unique, 0x10000426, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000426, 8), (unique, 0x48f00, 4) | exact |
| 153 | 0x6f7284 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 154 | 0x6f7284 | (unique, 0x1000041e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6f7284 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6f7284 | (unique, 0x10000235, 8) = cast((unique, 0x1000041e, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000041e, 8) | inferred |
| 157 | 0x6f7284 | (unique, 0x10000426, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x10000426, 8) | (unique, 0x100002e6, 8) | inferred |
| 158 | 0x6f7288 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x6f7288 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 160 | 0x6f728c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 161 | 0x6f728c | (unique, 0x10000245, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 162 | 0x6f728c | (unique, 0x1000042e, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 163 | 0x6f728c | (unique, 0x100002ee, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6f728c | (unique, 0x1000043e, 8) = (unique, 0x10000436, 8) + (const, 0x4, 8) | (unique, 0x1000043e, 8) | (unique, 0x10000436, 8), (const, 0x4, 8) | exact |
| 165 | 0x6f728c | (unique, 0x1000024d, 8) = cast((unique, 0x1000042e, 8)) | (unique, 0x1000024d, 8) | (unique, 0x1000042e, 8) | inferred |
| 166 | 0x6f728c | (unique, 0x10000436, 8) = cast((unique, 0x100002ee, 8)) | (unique, 0x10000436, 8) | (unique, 0x100002ee, 8) | inferred |
| 167 | 0x6f728c | (unique, 0xc000, 8) = cast((unique, 0x1000043e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000043e, 8) | inferred |
| 168 | 0x6f7290 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 169 | 0x6f72b0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7194\n0x6f7248"]
    BB1["Block 1\n0x6f724c\n0x6f7258"]
    BB2["Block 2\n0x6f7260\n0x6f726c"]
    BB3["Block 3\n0x6f7270\n0x6f728c"]
    BB4["Block 4\n0x6f7290\n0x6f72b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7194 | 0x6f7248 | 0 | 2 |
| 1 | 0x6f724c | 0x6f7258 | 1 | 1 |
| 2 | 0x6f7260 | 0x6f726c | 2 | 2 |
| 3 | 0x6f7270 | 0x6f728c | 1 | 1 |
| 4 | 0x6f7290 | 0x6f72b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f7194\n0x6f724b"]
    BB1["Block 1\n0x6f724c\n0x6f725b"]
    BB2["Block 2\n0x6f725c\n0x6f725f"]
    BB3["Block 3\n0x6f7260\n0x6f726f"]
    BB4["Block 4\n0x6f7270\n0x6f728f"]
    BB5["Block 5\n0x6f7290\n0x6f72b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f7194 | 0x6f724b | 46 |
| 1 | 0x6f724c | 0x6f725b | 4 |
| 2 | 0x6f725c | 0x6f725f | 1 |
| 3 | 0x6f7260 | 0x6f726f | 4 |
| 4 | 0x6f7270 | 0x6f728f | 8 |
| 5 | 0x6f7290 | 0x6f72b3 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleIKChain * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000316, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000336, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000356, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002ae, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000396, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003d6, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0x10000406, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000426, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f71bc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f71f8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f7250` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd40` | — | — | INDIRECTION | No | Yes |
| `0x8eefb8` | — | — | DATA | No | Yes |
| `0x935540` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKChain`

```mermaid
classDiagram
    class CTaskSimpleIKChain {
        CTaskSimple super_CTaskSimple
        int32 m_time
        int32 m_blendTime
        IKChain_c * m_pIKChain
        int16 m_slotID
        BlendOut()
        GetIKChain()
        BlendOut()
        CTaskSimpleIKChain()
        virtual ~CTaskSimpleIKChain()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935520`
