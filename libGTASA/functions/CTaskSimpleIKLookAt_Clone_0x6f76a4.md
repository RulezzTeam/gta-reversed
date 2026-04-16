# Function: `Clone`

> **Qualified Name:** `CTaskSimpleIKLookAt::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f76a4` |
| **Signature** | `CTask * Clone(CTaskSimpleIKLookAt * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleIKLookAt` |
| **Class** | `CTaskSimpleIKLookAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x6f76a4` .. `0x6f77af` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5320
DWARF DIE: ee26bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleIKLookAt * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f76a4
 * Qualified namespace: CTaskSimpleIKLookAt
 * Class / struct (namespace): CTaskSimpleIKLookAt
 * Signature: CTask * Clone(CTaskSimpleIKLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTask * | CTask
 * TYPE: _func_int * * | _func_int
 * TYPE: undefined2 | undefined2
 * TYPE: float | float
 * TYPE: CTaskSimpleIKLookAt * | CTaskSimpleIKLookAt
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleIKLookAt": ignoring multiple overlapping fields */
/* TaskBasic.cpp:5320
   DWARF DIE: ee26bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleIKLookAt * this) */

CTask * __thiscall CTaskSimpleIKLookAt::Clone(CTaskSimpleIKLookAt *this)

{
  int32 iVar1;
  int32 iVar2;
  float fVar3;
  undefined2 uVar4;
  CTask *this_00;
  CEntity *this_01;
  _func_int **pp_Var5;
  CTask *pCVar6;
  
                    /* Unresolved local var: CTaskSimpleIKLookAt * pTask@[???] */
  this_00 = CTask::operator_new(0x70);
  pCVar6 = *(CTask **)&(this->super_CTaskSimpleIKChain).m_offsetPos.y;
  pp_Var5 = *(_func_int ***)&(this->super_CTaskSimpleIKChain).m_offsetBoneTag;
  this_01 = (this->super_CTaskSimpleIKChain).m_pEntity;
  uVar4 = *(undefined2 *)&(this->super_CTaskSimpleIKChain).field_0x6c;
  fVar3 = (this->super_CTaskSimpleIKChain).m_speed;
  iVar1 = (this->super_CTaskSimpleIKChain).m_time;
  iVar2 = (this->super_CTaskSimpleIKChain).m_blendTime;
                    /* Begin: inline void CTaskSimpleIKLookAt(CTaskSimpleIKLookAt * this, char *
                       idString, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d
                       offsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  this_00[1].m_pParent = (CTask *)0x0;
  *(int32 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = iVar1;
  *(int32 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 4) = iVar2;
  *(undefined2 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 5;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleIKChain_009355a0;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[2].m_pParent = (CTask *)0x3d4ccccd00000000;
  this_00[3].m_pParent = (CTask *)this_01;
  *(float *)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = fVar3;
  *(undefined2 *)((long)&this_00[6].m_pParent + 4) = uVar4;
  *(undefined4 *)&this_00[5].m_pParent = 0;
  this_00[4].m_pParent = pCVar6;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = pp_Var5;
  *(undefined4 *)&this_00[6].m_pParent = 0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[3].m_pParent);
  }
  *(bool *)((long)&((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask + 4) = this_01 != (CEntity *)0x0;
  if ((this->super_CTaskSimpleIKChain).m_pIKChain != (IKChain_c *)0x0) {
    *(float *)&this_00[5].m_pParent = (this->super_CTaskSimpleIKChain).m_blend;
    *(int32 *)((long)&this_00[5].m_pParent + 4) = (this->super_CTaskSimpleIKChain).m_endTime;
    *(float *)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask =
         (this->super_CTaskSimpleIKChain).m_targetBlend;
    *(int32 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 4) =
         (this->super_CTaskSimpleIKChain).m_targetTime;
    *(int16 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 2) =
         (this->super_CTaskSimpleIKChain).m_pivotBoneTag;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f76c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x6f76cc` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 2 | `0x6f76cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 3 | `0x6f76cc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6f76cc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f76cc` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000004d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6f76cc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x1000005d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f76cc` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x10000296, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6f76cc` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 9 | `0x6f76cc` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 10 | `0x6f76d0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6f76d0` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6f76d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6f76dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 14 | `0x6f76dc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6f76dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000007d, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f76dc` | **CAST** | `(unique, 0x10000396, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6f76e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6f76e0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6f76e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000008d, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6f76e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x6f76e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 22 | `0x6f76e4` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f76e4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f76e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000009d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f76e4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100000ad, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f76e8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000039e, 8)` | Direct function call |
| 27 | `0x6f76e8` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 28 | `0x6f76fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6f76fc` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6f76fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6f7700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 32 | `0x6f7700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 33 | `0x6f7700` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6f7700` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f7700` | **PTRADD** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6f7700` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6f7700` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6f7700` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f7700` | **INT_ADD** | `(unique, 0x100003c6, 8)` | `(unique, 0x100003be, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6f7700` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0x100003a6, 8)` | Type cast without changing bit representation |
| 41 | `0x6f7700` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0x100002ce, 8)` | Type cast without changing bit representation |
| 42 | `0x6f7700` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x100003b6, 8)` | Type cast without changing bit representation |
| 43 | `0x6f7700` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 44 | `0x6f7700` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100003c6, 8)` | Type cast without changing bit representation |
| 45 | `0x6f7708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2)` | Store value to memory address |
| 46 | `0x6f7708` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6f7708` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6f7708` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6f7708` | **INT_ADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Integer addition |
| 50 | `0x6f7708` | **CAST** | `(unique, 0x100000fd, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 51 | `0x6f7708` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 52 | `0x6f7708` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 53 | `0x6f771c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x100003ee, 8)` | Store value to memory address |
| 54 | `0x6f771c` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(const, 0x0, 8), (const, 0x9355a0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f771c` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6f771c` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f771c` | **CAST** | `(unique, 0x1000010d, 8)` | `(unique, 0x100003e6, 8)` | Type cast without changing bit representation |
| 58 | `0x6f771c` | **CAST** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000045, 8)` | Type cast without changing bit representation |
| 59 | `0x6f7720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x6f7720` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6f7720` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6f7720` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f7720` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0x100003f6, 8)` | Type cast without changing bit representation |
| 64 | `0x6f7720` | **CAST** | `(unique, 0x100003fe, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 65 | `0x6f7724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd00000000, 8)` | Store value to memory address |
| 66 | `0x6f7724` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x6f7724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f7728` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000406, 8)` | Store value to memory address |
| 69 | `0x6f7728` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6f7728` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6f7728` | **CAST** | `(unique, 0x10000406, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 72 | `0x6f7730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 73 | `0x6f7730` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6f7730` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f7730` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6f7730` | **CAST** | `(unique, 0x1000014d, 8)` | `(unique, 0x1000040e, 8)` | Type cast without changing bit representation |
| 77 | `0x6f7730` | **CAST** | `(unique, 0x10000416, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 78 | `0x6f7734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 79 | `0x6f7734` | **PTRADD** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x6f7734` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f7734` | **INT_ADD** | `(unique, 0x10000426, 8)` | `(unique, 0x1000041e, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x6f7734` | **CAST** | `(unique, 0x1000041e, 8)` | `(unique, 0x1000015d, 8)` | Type cast without changing bit representation |
| 83 | `0x6f7734` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000426, 8)` | Type cast without changing bit representation |
| 84 | `0x6f7738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x6f7738` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6f7738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f7738` | **CAST** | `(unique, 0x1000042e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x6f773c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 89 | `0x6f773c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8)` | Store value to memory address |
| 90 | `0x6f773c` | **PTRADD** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6f773c` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6f773c` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6f773c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6f773c` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f773c` | **CAST** | `(unique, 0x10000185, 8)` | `(unique, 0x10000436, 8)` | Type cast without changing bit representation |
| 96 | `0x6f7740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x6f7740` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6f7740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f7740` | **CAST** | `(unique, 0x1000043e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x6f7744` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x6f7744` | **CBRANCH** | `` | `(ram, 0x6f7758, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6f774c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000446, 8)` | Direct function call |
| 103 | `0x6f774c` | **CAST** | `(unique, 0x10000446, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 104 | `0x6f7754` | **BRANCH** | `` | `(ram, 0x6f775c, 1)` | Unconditional jump to target address |
| 105 | `0x6f775c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1)` | Store value to memory address |
| 106 | `0x6f775c` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6f775c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f775c` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x100001b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6f775c` | **INT_ADD** | `(unique, 0x1000045e, 8)` | `(unique, 0x10000456, 8), (const, 0x4, 8)` | Integer addition |
| 110 | `0x6f775c` | **CAST** | `(unique, 0x100001b5, 8)` | `(unique, 0x1000044e, 8)` | Type cast without changing bit representation |
| 111 | `0x6f775c` | **CAST** | `(unique, 0x10000456, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 112 | `0x6f775c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000045e, 8)` | Type cast without changing bit representation |
| 113 | `0x6f7760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x6f7760` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f7760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6f7764` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x6f7764` | **CBRANCH** | `` | `(ram, 0x6f7790, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6f7768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6f7768` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6f7768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d5, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f776c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 122 | `0x6f776c` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x6f776c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f776c` | **CAST** | `(unique, 0x10000466, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 125 | `0x6f7770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x6f7770` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6f7770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f5, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6f7774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 129 | `0x6f7774` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6f7774` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6f7774` | **INT_ADD** | `(unique, 0x10000476, 8)` | `(unique, 0x1000046e, 8), (const, 0x4, 8)` | Integer addition |
| 132 | `0x6f7774` | **CAST** | `(unique, 0x1000046e, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 133 | `0x6f7774` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000476, 8)` | Type cast without changing bit representation |
| 134 | `0x6f7778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 135 | `0x6f7778` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f7778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f777c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 138 | `0x6f777c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6f777c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f777c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f777c` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x1000047e, 8)` | Type cast without changing bit representation |
| 142 | `0x6f777c` | **CAST** | `(unique, 0x10000486, 8)` | `(unique, 0x10000346, 8)` | Type cast without changing bit representation |
| 143 | `0x6f7780` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x6f7780` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f7780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6f7784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 147 | `0x6f7784` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x6f7784` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6f7784` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6f7784` | **INT_ADD** | `(unique, 0x1000049e, 8)` | `(unique, 0x10000496, 8), (const, 0x4, 8)` | Integer addition |
| 151 | `0x6f7784` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1000048e, 8)` | Type cast without changing bit representation |
| 152 | `0x6f7784` | **CAST** | `(unique, 0x10000496, 8)` | `(unique, 0x10000356, 8)` | Type cast without changing bit representation |
| 153 | `0x6f7784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000049e, 8)` | Type cast without changing bit representation |
| 154 | `0x6f7788` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 155 | `0x6f7788` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6f7788` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000265, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6f778c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 158 | `0x6f778c` | **PTRADD** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6f778c` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x10000275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6f778c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000027d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6f778c` | **INT_ADD** | `(unique, 0x100004b6, 8)` | `(unique, 0x100004ae, 8), (const, 0x2, 8)` | Integer addition |
| 162 | `0x6f778c` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x100004a6, 8)` | Type cast without changing bit representation |
| 163 | `0x6f778c` | **CAST** | `(unique, 0x100004ae, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 164 | `0x6f778c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b6, 8)` | Type cast without changing bit representation |
| 165 | `0x6f7790` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 166 | `0x6f77ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iVar2 | (unique, 0x48000, 4) | ? | — | 59 | 78 | 19 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 56 | 76 | 20 |
| pCVar6 | (register, 0x5008, 8) | ? | — | 212 | 221 | 9 |
| pp_Var5 | (register, 0x5000, 8) | ? | — | 213 | 222 | 9 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 50 | 119 | 69 |
| fVar3 | (unique, 0x48f00, 4) | ? | — | 53 | 116 | 63 |
| this | (register, 0x4000, 8) | ? | — | 373 | 440 | 67 |
| this_01 | (register, 0x40a8, 8) | ? | — | 45 | 493 | 448 |
| this_00 | (register, 0x4000, 8) | ? | — | 39 | 480 | 441 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleIKLookAt * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 52

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f76a4 | — |
| block_1 | BlockNode | B1 | 0x6f7748 | — |
| block_2 | BlockNode | B2 | 0x6f775c | — |
| block_3 | BlockNode | B3 | 0x6f7768 | — |
| block_4 | BlockNode | B4 | 0x6f7790 | — |
| stmt_0 | StmtNode | call | 0x6f76c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6f76cc | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6f76cc | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000038e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f76cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f76cc | 4 |
| expr_9 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6f76cc | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000004d, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f76cc | 6 |
| expr_13 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000005d, 8), (const, 0x44, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6f76cc | 7 |
| expr_15 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x10000296, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f76cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f76cc | 9 |
| expr_19 | ExprNode | (unique, 0x1000038e, 8) (unique, 0xc400, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6f76d0 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f76d0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f76d0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | load | 0x6f76dc | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000396, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f76dc | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f76dc | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000007d, 8), (const, 0x6c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f76dc | 16 |
| expr_33 | ExprNode | (unique, 0x10000396, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6f76e0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f76e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f76e0 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008d, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6f76e4 | 20 |
| expr_41 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6f76e4 | 21 |
| expr_43 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f76e4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f76e4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f76e4 | 24 |
| expr_49 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000009d, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f76e4 | 25 |
| expr_51 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100000ad, 8), (const, 0x14, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6f76e8 | 26 |
| expr_53 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f76e8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6f76fc | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f76fc | 29 |
| expr_59 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f76fc | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6f7700 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x47c00, 4) | — | — |
| stmt_64 | StmtNode | store | 0x6f7700 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f7700 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f7700 | 34 |
| expr_69 | ExprNode | (unique, 0x100003a6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f7700 | 35 |
| expr_71 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f7700 | 36 |
| expr_73 | ExprNode | (unique, 0x100003b6, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f7700 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f7700 | 38 |
| expr_77 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f7700 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100003be, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f7700 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100003a6, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f7700 | 41 |
| expr_83 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100002ce, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f7700 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x100003b6, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f7700 | 43 |
| expr_87 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f7700 | 44 |
| expr_89 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100003c6, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6f7708 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f7708 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f7708 | 47 |
| expr_95 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f7708 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f7708 | 49 |
| expr_99 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f7708 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x100003ce, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f7708 | 51 |
| expr_103 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f7708 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003de, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6f771c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x100003ee, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f771c | 54 |
| expr_109 | ExprNode | (unique, 0x10000045, 8) (const, 0x0, 8), (const, 0x9355a0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f771c | 55 |
| expr_111 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f771c | 56 |
| expr_113 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f771c | 57 |
| expr_115 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100003e6, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f771c | 58 |
| expr_117 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000045, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6f7720 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f7720 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f7720 | 61 |
| expr_123 | ExprNode | (unique, 0x100003f6, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f7720 | 62 |
| expr_125 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f7720 | 63 |
| expr_127 | ExprNode | (unique, 0x1000011d, 8) (unique, 0x100003f6, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f7720 | 64 |
| expr_129 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_130 | StmtNode | store | 0x6f7724 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd00000000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f7724 | 66 |
| expr_133 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f7724 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | store | 0x6f7728 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000406, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f7728 | 69 |
| expr_139 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f7728 | 70 |
| expr_141 | ExprNode | (register, 0x4008, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f7728 | 71 |
| expr_143 | ExprNode | (unique, 0x10000406, 8) (register, 0x40a8, 8) | — | — |
| stmt_144 | StmtNode | store | 0x6f7730 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f7730 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f7730 | 74 |
| expr_149 | ExprNode | (unique, 0x1000040e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f7730 | 75 |
| expr_151 | ExprNode | (unique, 0x10000306, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f7730 | 76 |
| expr_153 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x1000040e, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f7730 | 77 |
| expr_155 | ExprNode | (unique, 0x10000416, 8) (unique, 0x10000306, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6f7734 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f7734 | 79 |
| expr_159 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f7734 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015d, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f7734 | 81 |
| expr_163 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000041e, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f7734 | 82 |
| expr_165 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x1000015d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f7734 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000426, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6f7738 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f7738 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f7738 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016d, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f7738 | 87 |
| expr_175 | ExprNode | (unique, 0x1000042e, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x6f773c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6f773c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f773c | 90 |
| expr_181 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f773c | 91 |
| expr_183 | ExprNode | (unique, 0x10000436, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f773c | 92 |
| expr_185 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f773c | 93 |
| expr_187 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f773c | 94 |
| expr_189 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f773c | 95 |
| expr_191 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000436, 8) | — | — |
| stmt_192 | StmtNode | store | 0x6f7740 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f7740 | 97 |
| expr_195 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f7740 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f7740 | 99 |
| expr_199 | ExprNode | (unique, 0x1000043e, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f7744 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6f7744 | 101 |
| expr_203 | ExprNode | None (ram, 0x6f7758, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | call | 0x6f774c | 102 |
| expr_205 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000446, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f774c | 103 |
| expr_207 | ExprNode | (unique, 0x10000446, 8) (register, 0x4008, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6f7754 | 104 |
| expr_209 | ExprNode | None (ram, 0x6f775c, 1) | — | — |
| stmt_210 | StmtNode | store | 0x6f775c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f775c | 106 |
| expr_213 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f775c | 107 |
| expr_215 | ExprNode | (unique, 0x1000044e, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f775c | 108 |
| expr_217 | ExprNode | (unique, 0x10000316, 8) (unique, 0x100001b5, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f775c | 109 |
| expr_219 | ExprNode | (unique, 0x1000045e, 8) (unique, 0x10000456, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f775c | 110 |
| expr_221 | ExprNode | (unique, 0x100001b5, 8) (unique, 0x1000044e, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f775c | 111 |
| expr_223 | ExprNode | (unique, 0x10000456, 8) (unique, 0x10000316, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f775c | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000045e, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6f7760 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f7760 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f7760 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f7764 | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x6f7764 | 117 |
| expr_235 | ExprNode | None (ram, 0x6f7790, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6f7768 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6f7768 | 119 |
| expr_239 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f7768 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d5, 8), (const, 0x58, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6f776c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x48f00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f776c | 122 |
| expr_245 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f776c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e5, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f776c | 124 |
| expr_249 | ExprNode | (unique, 0x10000466, 8) (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6f7770 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f7770 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f7770 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f5, 8), (const, 0x5c, 8) | — | — |
| stmt_256 | StmtNode | store | 0x6f7774 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f7774 | 129 |
| expr_259 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f7774 | 130 |
| expr_261 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f7774 | 131 |
| expr_263 | ExprNode | (unique, 0x10000476, 8) (unique, 0x1000046e, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f7774 | 132 |
| expr_265 | ExprNode | (unique, 0x1000046e, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f7774 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000476, 8) | — | — |
| stmt_268 | StmtNode | load | 0x6f7778 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f7778 | 135 |
| expr_271 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f7778 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021d, 8), (const, 0x60, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6f777c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f777c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f777c | 139 |
| expr_279 | ExprNode | (unique, 0x1000047e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f777c | 140 |
| expr_281 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f777c | 141 |
| expr_283 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000047e, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f777c | 142 |
| expr_285 | ExprNode | (unique, 0x10000486, 8) (unique, 0x10000346, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6f7780 | 143 |
| expr_287 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f7780 | 144 |
| expr_289 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f7780 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023d, 8), (const, 0x64, 8) | — | — |
| stmt_292 | StmtNode | store | 0x6f7784 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f7784 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f7784 | 148 |
| expr_297 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f7784 | 149 |
| expr_299 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f7784 | 150 |
| expr_301 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x10000496, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f7784 | 151 |
| expr_303 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000048e, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f7784 | 152 |
| expr_305 | ExprNode | (unique, 0x10000496, 8) (unique, 0x10000356, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f7784 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000049e, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6f7788 | 154 |
| expr_309 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f7788 | 155 |
| expr_311 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f7788 | 156 |
| expr_313 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000265, 8), (const, 0x22, 8) | — | — |
| stmt_314 | StmtNode | store | 0x6f778c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f778c | 158 |
| expr_317 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f778c | 159 |
| expr_319 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x10000275, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f778c | 160 |
| expr_321 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000027d, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f778c | 161 |
| expr_323 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x100004ae, 8), (const, 0x2, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f778c | 162 |
| expr_325 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x100004a6, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f778c | 163 |
| expr_327 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f778c | 164 |
| expr_329 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b6, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f7790 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | return | 0x6f77ac | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f76c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x6f76cc | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 2 | 0x6f76cc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 3 | 0x6f76cc | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f76cc | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f76cc | (unique, 0xc400, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x40, 8)) | (unique, 0xc400, 8) | (unique, 0x1000004d, 8), (const, 0x40, 8) | inferred |
| 6 | 0x6f76cc | (unique, 0x10000296, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x44, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000005d, 8), (const, 0x44, 8) | inferred |
| 7 | 0x6f76cc | (unique, 0x1000001b, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x10000296, 8), (const, 0x4, 8) | inferred |
| 8 | 0x6f76cc | (unique, 0x10000386, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000001b, 8) | inferred |
| 9 | 0x6f76cc | (unique, 0x1000038e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000038e, 8) | (unique, 0xc400, 8) | inferred |
| 10 | 0x6f76d0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6f76d0 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6f76d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x38, 8) | inferred |
| 13 | 0x6f76dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 14 | 0x6f76dc | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6f76dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x6c, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000007d, 8), (const, 0x6c, 8) | inferred |
| 16 | 0x6f76dc | (unique, 0x10000396, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000396, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6f76e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6f76e0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6f76e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008d, 8), (const, 0x50, 8) | inferred |
| 20 | 0x6f76e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x6f76e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 22 | 0x6f76e4 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f76e4 | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6f76e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000009d, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6f76e4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (unique, 0x100000ad, 8), (const, 0x14, 8) | inferred |
| 26 | 0x6f76e8 | (ram, 0x32b7f0, 8)((unique, 0x1000039e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000039e, 8) | inferred |
| 27 | 0x6f76e8 | (unique, 0x1000039e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8) | inferred |
| 28 | 0x6f76fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 29 | 0x6f76fc | (unique, 0x100000bd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6f76fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6f7700 | *((unique, 0x100003ae, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (unique, 0x47c00, 4) | exact |
| 32 | 0x6f7700 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 33 | 0x6f7700 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6f7700 | (unique, 0x100003a6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6f7700 | (unique, 0x100000dd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 36 | 0x6f7700 | (unique, 0x100003b6, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100003b6, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6f7700 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6f7700 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6f7700 | (unique, 0x100003c6, 8) = (unique, 0x100003be, 8) + (const, 0x4, 8) | (unique, 0x100003c6, 8) | (unique, 0x100003be, 8), (const, 0x4, 8) | exact |
| 40 | 0x6f7700 | (unique, 0x100000d5, 8) = cast((unique, 0x100003a6, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100003a6, 8) | inferred |
| 41 | 0x6f7700 | (unique, 0x100003ae, 8) = cast((unique, 0x100002ce, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100002ce, 8) | inferred |
| 42 | 0x6f7700 | (unique, 0x100000e5, 8) = cast((unique, 0x100003b6, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100003b6, 8) | inferred |
| 43 | 0x6f7700 | (unique, 0x100003be, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002d6, 8) | inferred |
| 44 | 0x6f7700 | (unique, 0x73e00, 8) = cast((unique, 0x100003c6, 8)) | (unique, 0x73e00, 8) | (unique, 0x100003c6, 8) | inferred |
| 45 | 0x6f7708 | *((unique, 0xbe00, 8)) = (const, 0x5, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2) | exact |
| 46 | 0x6f7708 | (unique, 0x100000f5, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 47 | 0x6f7708 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6f7708 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6f7708 | (unique, 0x100003de, 8) = (unique, 0x100003d6, 8) + (const, 0x4, 8) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | exact |
| 50 | 0x6f7708 | (unique, 0x100000fd, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0x100000fd, 8) | (unique, 0x100003ce, 8) | inferred |
| 51 | 0x6f7708 | (unique, 0x100003d6, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002e6, 8) | inferred |
| 52 | 0x6f7708 | (unique, 0xbe00, 8) = cast((unique, 0x100003de, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003de, 8) | inferred |
| 53 | 0x6f771c | *((unique, 0x100002f6, 8)) = (unique, 0x100003ee, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (unique, 0x100003ee, 8) | exact |
| 54 | 0x6f771c | (unique, 0x10000045, 8) = ptrsub((const, 0x0, 8), (const, 0x9355a0, 8)) | (unique, 0x10000045, 8) | (const, 0x0, 8), (const, 0x9355a0, 8) | inferred |
| 55 | 0x6f771c | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6f771c | (unique, 0x100002f6, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x100002f6, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6f771c | (unique, 0x1000010d, 8) = cast((unique, 0x100003e6, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100003e6, 8) | inferred |
| 58 | 0x6f771c | (unique, 0x100003ee, 8) = cast((unique, 0x10000045, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000045, 8) | inferred |
| 59 | 0x6f7720 | *((unique, 0x100003fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003fe, 8), (const, 0x0, 4) | exact |
| 60 | 0x6f7720 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6f7720 | (unique, 0x100003f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6f7720 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6f7720 | (unique, 0x1000011d, 8) = cast((unique, 0x100003f6, 8)) | (unique, 0x1000011d, 8) | (unique, 0x100003f6, 8) | inferred |
| 64 | 0x6f7720 | (unique, 0x100003fe, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x100003fe, 8) | (unique, 0x100002fe, 8) | inferred |
| 65 | 0x6f7724 | *((unique, 0xc200, 8)) = (const, 0x3d4ccccd00000000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3d4ccccd00000000, 8) | exact |
| 66 | 0x6f7724 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 67 | 0x6f7724 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6f7728 | *((register, 0x4008, 8)) = (unique, 0x10000406, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000406, 8) | exact |
| 69 | 0x6f7728 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6f7728 | (register, 0x4008, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6f7728 | (unique, 0x10000406, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000406, 8) | (register, 0x40a8, 8) | inferred |
| 72 | 0x6f7730 | *((unique, 0x10000416, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000416, 8), (unique, 0x48f00, 4) | exact |
| 73 | 0x6f7730 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6f7730 | (unique, 0x1000040e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6f7730 | (unique, 0x10000306, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6f7730 | (unique, 0x1000014d, 8) = cast((unique, 0x1000040e, 8)) | (unique, 0x1000014d, 8) | (unique, 0x1000040e, 8) | inferred |
| 77 | 0x6f7730 | (unique, 0x10000416, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x10000416, 8) | (unique, 0x10000306, 8) | inferred |
| 78 | 0x6f7734 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 79 | 0x6f7734 | (unique, 0x10000155, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 80 | 0x6f7734 | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6f7734 | (unique, 0x10000426, 8) = (unique, 0x1000041e, 8) + (const, 0x4, 8) | (unique, 0x10000426, 8) | (unique, 0x1000041e, 8), (const, 0x4, 8) | exact |
| 82 | 0x6f7734 | (unique, 0x1000041e, 8) = cast((unique, 0x1000015d, 8)) | (unique, 0x1000041e, 8) | (unique, 0x1000015d, 8) | inferred |
| 83 | 0x6f7734 | (unique, 0xbe00, 8) = cast((unique, 0x10000426, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000426, 8) | inferred |
| 84 | 0x6f7738 | *((unique, 0x1000042e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042e, 8), (const, 0x0, 4) | exact |
| 85 | 0x6f7738 | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6f7738 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016d, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6f7738 | (unique, 0x1000042e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000042e, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x6f773c | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 89 | 0x6f773c | *((unique, 0x1000030e, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (register, 0x5000, 8) | exact |
| 90 | 0x6f773c | (unique, 0xc400, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6f773c | (unique, 0x10000436, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6f773c | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6f773c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6f773c | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f773c | (unique, 0x10000185, 8) = cast((unique, 0x10000436, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000436, 8) | inferred |
| 96 | 0x6f7740 | *((unique, 0x1000043e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000043e, 8), (const, 0x0, 4) | exact |
| 97 | 0x6f7740 | (unique, 0x1000019d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6f7740 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6f7740 | (unique, 0x1000043e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000043e, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x6f7744 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f7744 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7758, 1) |  | (ram, 0x6f7758, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x6f774c | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000446, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000446, 8) | inferred |
| 103 | 0x6f774c | (unique, 0x10000446, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000446, 8) | (register, 0x4008, 8) | inferred |
| 104 | 0x6f7754 | branch((ram, 0x6f775c, 1)) |  | (ram, 0x6f775c, 1) | inferred |
| 105 | 0x6f775c | *((unique, 0xbc00, 8)) = (unique, 0x31600, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x31600, 1) | exact |
| 106 | 0x6f775c | (unique, 0x100001ad, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 107 | 0x6f775c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6f775c | (unique, 0x10000316, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x100001b5, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6f775c | (unique, 0x1000045e, 8) = (unique, 0x10000456, 8) + (const, 0x4, 8) | (unique, 0x1000045e, 8) | (unique, 0x10000456, 8), (const, 0x4, 8) | exact |
| 110 | 0x6f775c | (unique, 0x100001b5, 8) = cast((unique, 0x1000044e, 8)) | (unique, 0x100001b5, 8) | (unique, 0x1000044e, 8) | inferred |
| 111 | 0x6f775c | (unique, 0x10000456, 8) = cast((unique, 0x10000316, 8)) | (unique, 0x10000456, 8) | (unique, 0x10000316, 8) | inferred |
| 112 | 0x6f775c | (unique, 0xbc00, 8) = cast((unique, 0x1000045e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000045e, 8) | inferred |
| 113 | 0x6f7760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x6f7760 | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6f7760 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x18, 8) | inferred |
| 116 | 0x6f7764 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f7764 | if ((unique, 0x31600, 1)) goto (ram, 0x6f7790, 1) |  | (ram, 0x6f7790, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x6f7768 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6f7768 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6f7768 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d5, 8), (const, 0x58, 8) | inferred |
| 121 | 0x6f776c | *((unique, 0x10000466, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000466, 8), (unique, 0x48f00, 4) | exact |
| 122 | 0x6f776c | (unique, 0x100001e5, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 123 | 0x6f776c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e5, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6f776c | (unique, 0x10000466, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000466, 8) | (unique, 0xc000, 8) | inferred |
| 125 | 0x6f7770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x6f7770 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6f7770 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f5, 8), (const, 0x5c, 8) | inferred |
| 128 | 0x6f7774 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 129 | 0x6f7774 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 130 | 0x6f7774 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 131 | 0x6f7774 | (unique, 0x10000476, 8) = (unique, 0x1000046e, 8) + (const, 0x4, 8) | (unique, 0x10000476, 8) | (unique, 0x1000046e, 8), (const, 0x4, 8) | exact |
| 132 | 0x6f7774 | (unique, 0x1000046e, 8) = cast((unique, 0x1000020d, 8)) | (unique, 0x1000046e, 8) | (unique, 0x1000020d, 8) | inferred |
| 133 | 0x6f7774 | (unique, 0xc000, 8) = cast((unique, 0x10000476, 8)) | (unique, 0xc000, 8) | (unique, 0x10000476, 8) | inferred |
| 134 | 0x6f7778 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 135 | 0x6f7778 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6f7778 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021d, 8), (const, 0x60, 8) | inferred |
| 137 | 0x6f777c | *((unique, 0x10000486, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000486, 8), (unique, 0x48f00, 4) | exact |
| 138 | 0x6f777c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6f777c | (unique, 0x1000047e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6f777c | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6f777c | (unique, 0x10000235, 8) = cast((unique, 0x1000047e, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000047e, 8) | inferred |
| 142 | 0x6f777c | (unique, 0x10000486, 8) = cast((unique, 0x10000346, 8)) | (unique, 0x10000486, 8) | (unique, 0x10000346, 8) | inferred |
| 143 | 0x6f7780 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x6f7780 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6f7780 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023d, 8), (const, 0x64, 8) | inferred |
| 146 | 0x6f7784 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 147 | 0x6f7784 | (unique, 0x1000024d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 148 | 0x6f7784 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6f7784 | (unique, 0x10000356, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6f7784 | (unique, 0x1000049e, 8) = (unique, 0x10000496, 8) + (const, 0x4, 8) | (unique, 0x1000049e, 8) | (unique, 0x10000496, 8), (const, 0x4, 8) | exact |
| 151 | 0x6f7784 | (unique, 0x10000255, 8) = cast((unique, 0x1000048e, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000048e, 8) | inferred |
| 152 | 0x6f7784 | (unique, 0x10000496, 8) = cast((unique, 0x10000356, 8)) | (unique, 0x10000496, 8) | (unique, 0x10000356, 8) | inferred |
| 153 | 0x6f7784 | (unique, 0xc000, 8) = cast((unique, 0x1000049e, 8)) | (unique, 0xc000, 8) | (unique, 0x1000049e, 8) | inferred |
| 154 | 0x6f7788 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 155 | 0x6f7788 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6f7788 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000265, 8), (const, 0x22, 8) | inferred |
| 157 | 0x6f778c | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 158 | 0x6f778c | (unique, 0x10000275, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6f778c | (unique, 0x100004a6, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x10000275, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6f778c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000027d, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6f778c | (unique, 0x100004b6, 8) = (unique, 0x100004ae, 8) + (const, 0x2, 8) | (unique, 0x100004b6, 8) | (unique, 0x100004ae, 8), (const, 0x2, 8) | exact |
| 162 | 0x6f778c | (unique, 0x1000027d, 8) = cast((unique, 0x100004a6, 8)) | (unique, 0x1000027d, 8) | (unique, 0x100004a6, 8) | inferred |
| 163 | 0x6f778c | (unique, 0x100004ae, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0x100004ae, 8) | (unique, 0x1000036e, 8) | inferred |
| 164 | 0x6f778c | (unique, 0xbe00, 8) = cast((unique, 0x100004b6, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b6, 8) | inferred |
| 165 | 0x6f7790 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x6f77ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6f76a4\n0x6f7744"]
    BB1["Block 1\n0x6f7748\n0x6f7754"]
    BB2["Block 2\n0x6f775c\n0x6f7764"]
    BB3["Block 3\n0x6f7768\n0x6f778c"]
    BB4["Block 4\n0x6f7790\n0x6f77ac"]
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
| 0 | 0x6f76a4 | 0x6f7744 | 0 | 2 |
| 1 | 0x6f7748 | 0x6f7754 | 1 | 1 |
| 2 | 0x6f775c | 0x6f7764 | 2 | 2 |
| 3 | 0x6f7768 | 0x6f778c | 1 | 1 |
| 4 | 0x6f7790 | 0x6f77ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6f76a4\n0x6f7747"]
    BB1["Block 1\n0x6f7748\n0x6f7757"]
    BB2["Block 2\n0x6f7758\n0x6f775b"]
    BB3["Block 3\n0x6f775c\n0x6f7767"]
    BB4["Block 4\n0x6f7768\n0x6f778f"]
    BB5["Block 5\n0x6f7790\n0x6f77af"]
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
| 0 | 0x6f76a4 | 0x6f7747 | 41 |
| 1 | 0x6f7748 | 0x6f7757 | 4 |
| 2 | 0x6f7758 | 0x6f775b | 1 |
| 3 | 0x6f775c | 0x6f7767 | 3 |
| 4 | 0x6f7768 | 0x6f778f | 10 |
| 5 | 0x6f7790 | 0x6f77af | 8 |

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
| parameter | this | CTaskSimpleIKLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100002f6, 8) |
| global_write | addr: (unique, 0x100003fe, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x10000416, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x1000042e, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0x1000030e, 8) |
| global_write | addr: (unique, 0x1000043e, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000466, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000486, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6f76c8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f76e8` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6f774c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fd78` | — | — | INDIRECTION | No | Yes |
| `0x8ef0b8` | — | — | DATA | No | Yes |
| `0x9355b0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleIKLookAt`

```mermaid
classDiagram
    class CTaskSimpleIKLookAt {
        CTaskSimpleIKChain super_CTaskSimpleIKChain
        bool8 m_useTorso
        int8 m_priority
        undefined ?
        undefined ?
        GetLookAtEntity()
        CTaskSimpleIKLookAt()
        UpdateLookAtInfo()
        GetLookAtOffset()
        CTaskSimpleIKLookAt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935590`
