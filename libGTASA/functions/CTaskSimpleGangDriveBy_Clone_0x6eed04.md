# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGangDriveBy::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eed04` |
| **Signature** | `CTask * Clone(CTaskSimpleGangDriveBy * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGangDriveBy` |
| **Class** | `CTaskSimpleGangDriveBy` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x6eed04` .. `0x6eedf3` |

## Function Metadata

**Comment:**

TaskAttack.h:1236
DWARF DIE: ebd5b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGangDriveBy * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eed04
 * Qualified namespace: CTaskSimpleGangDriveBy
 * Class / struct (namespace): CTaskSimpleGangDriveBy
 * Signature: CTask * Clone(CTaskSimpleGangDriveBy * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleGangDriveBy * | CTaskSimpleGangDriveBy
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 */

/* TaskAttack.h:1236
   DWARF DIE: ebd5b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGangDriveBy * this) */

CTask * __thiscall CTaskSimpleGangDriveBy::Clone(CTaskSimpleGangDriveBy *this)

{
  float fVar1;
  int8 iVar2;
  int8 iVar3;
  bool bVar4;
  CTask *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CTaskSimpleGangDriveBy * p@[???] */
  this_00 = CTask::operator_new(0x60);
  this_01 = this->m_pTargetEntity;
  fVar1 = this->m_fAbortRange;
  iVar2 = this->m_nFrequencyPercentage;
  iVar3 = this->m_nDrivebyStyle;
  bVar4 = this->m_bSeatRHS;
                    /* Begin: inline void CTaskSimpleGangDriveBy(CTaskSimpleGangDriveBy * this,
                       CEntity * pTargetEntity, CVector * pVecTarget, float fAbortRange, int8
                       FrequencyPercentage, int8 nDrivebyStyle, bool bSeatRHS) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  *(float *)&this_00[2].m_pParent = fVar1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  *(undefined2 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  *(bool *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 2) = bVar4;
  *(undefined4 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 3) = 0;
  *(int8 *)((long)&this_00[1].m_pParent + 2) = iVar3;
  *(int8 *)((long)&this_00[1].m_pParent + 3) = iVar2;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleGangDriveBy_00933e70;
  this_00[4].m_pParent = (CTask *)this_01;
  ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)((long)&this_00[1].m_pParent + 1) = 0xff;
  *(undefined1 *)((long)&this_00[1].m_pParent + 4) = 0xff;
  *(undefined4 *)&this_00[5].m_pParent = 0;
  *(undefined2 *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 7) = 1;
  *(undefined2 *)((long)&this_00[1].m_pParent + 6) = 0xffff;
  *(undefined4 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = 0;
  *(undefined1 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 4) = 1;
  *(undefined4 *)((long)&this_00[2].m_pParent + 4) = 0xbf;
  *(undefined4 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[3].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[4].m_pParent);
  }
  *(RwReal *)&this_00[5].m_pParent = (this->m_vecCoords).super_RwV3d.z;
  ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = *(_func_int ***)&(this->m_vecCoords).super_RwV3d
  ;
  *(bool *)((long)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask + 6) = this->m_bFromScriptCommand
  ;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eed24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x6eed28` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6eed28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eed2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x6eed2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eed30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x6eed30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6eed34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6eed34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6eed38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x6eed38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6eed40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6eed44` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100002cc, 8)` | Direct function call |
| 13 | `0x6eed44` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x6eed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 15 | `0x6eed50` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x6eed50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6eed50` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 18 | `0x6eed64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 2)` | Store value to memory address |
| 19 | `0x6eed64` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6eed64` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6eed64` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6eed64` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 23 | `0x6eed64` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 24 | `0x6eed68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 25 | `0x6eed68` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6eed68` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6eed68` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6eed68` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x2, 8)` | Integer addition |
| 29 | `0x6eed68` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 30 | `0x6eed68` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 31 | `0x6eed68` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 32 | `0x6eed6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x6eed6c` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6eed6c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6eed6c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6eed6c` | **INT_ADD** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x3, 8)` | Integer addition |
| 37 | `0x6eed6c` | **CAST** | `(unique, 0x10000094, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 38 | `0x6eed6c` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 39 | `0x6eed6c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000314, 8)` | Type cast without changing bit representation |
| 40 | `0x6eed70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 41 | `0x6eed70` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6eed70` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6eed70` | **INT_ADD** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x2, 8)` | Integer addition |
| 44 | `0x6eed70` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 45 | `0x6eed70` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000324, 8)` | Type cast without changing bit representation |
| 46 | `0x6eed74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x6eed74` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6eed74` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eed74` | **INT_ADD** | `(unique, 0x10000334, 8)` | `(unique, 0x1000032c, 8), (const, 0x3, 8)` | Integer addition |
| 50 | `0x6eed74` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 51 | `0x6eed74` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000334, 8)` | Type cast without changing bit representation |
| 52 | `0x6eed7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000344, 8)` | Store value to memory address |
| 53 | `0x6eed7c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933e70, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6eed7c` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6eed7c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6eed7c` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x1000033c, 8)` | Type cast without changing bit representation |
| 57 | `0x6eed7c` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 58 | `0x6eed84` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000034c, 8)` | Store value to memory address |
| 59 | `0x6eed84` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x6eed84` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6eed84` | **CAST** | `(unique, 0x1000034c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 62 | `0x6eed88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x6eed88` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x6eed88` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6eed88` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6eed88` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x10000354, 8)` | Type cast without changing bit representation |
| 67 | `0x6eed8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 68 | `0x6eed8c` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6eed8c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eed8c` | **INT_ADD** | `(unique, 0x10000364, 8)` | `(unique, 0x1000035c, 8), (const, 0x1, 8)` | Integer addition |
| 71 | `0x6eed8c` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 72 | `0x6eed8c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000364, 8)` | Type cast without changing bit representation |
| 73 | `0x6eed90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 74 | `0x6eed90` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6eed90` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6eed90` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x6eed90` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 78 | `0x6eed90` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 79 | `0x6eed98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x6eed98` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6eed98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6eed98` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 83 | `0x6eed9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 84 | `0x6eed9c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6eed9c` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6eed9c` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eed9c` | **INT_ADD** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x7, 8)` | Integer addition |
| 88 | `0x6eed9c` | **CAST** | `(unique, 0x10000144, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 89 | `0x6eed9c` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 90 | `0x6eed9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000394, 8)` | Type cast without changing bit representation |
| 91 | `0x6eeda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 92 | `0x6eeda0` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6eeda0` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6eeda0` | **INT_ADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000039c, 8), (const, 0x6, 8)` | Integer addition |
| 95 | `0x6eeda0` | **CAST** | `(unique, 0x1000039c, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 96 | `0x6eeda0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100003a4, 8)` | Type cast without changing bit representation |
| 97 | `0x6eeda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 98 | `0x6eeda4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6eeda4` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6eeda4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6eeda4` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0x100003ac, 8)` | Type cast without changing bit representation |
| 102 | `0x6eeda4` | **CAST** | `(unique, 0x100003b4, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 103 | `0x6eeda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x6eeda8` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6eeda8` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6eeda8` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6eeda8` | **INT_ADD** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x6eeda8` | **CAST** | `(unique, 0x10000184, 8)` | `(unique, 0x100003bc, 8)` | Type cast without changing bit representation |
| 109 | `0x6eeda8` | **CAST** | `(unique, 0x100003c4, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 110 | `0x6eeda8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003cc, 8)` | Type cast without changing bit representation |
| 111 | `0x6eedac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4)` | Store value to memory address |
| 112 | `0x6eedac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x6eedac` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6eedac` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6eedac` | **INT_ADD** | `(unique, 0x100003dc, 8)` | `(unique, 0x100003d4, 8), (const, 0x4, 8)` | Integer addition |
| 116 | `0x6eedac` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6eedac` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6eedac` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6eedac` | **CAST** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 120 | `0x6eedac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003dc, 8)` | Type cast without changing bit representation |
| 121 | `0x6eedac` | **CAST** | `(unique, 0x100001b4, 8)` | `(unique, 0x100003e4, 8)` | Type cast without changing bit representation |
| 122 | `0x6eedac` | **CAST** | `(unique, 0x100003ec, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 123 | `0x6eedb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 124 | `0x6eedb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x6eedb0` | **PTRADD** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6eedb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6eedb0` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x6eedb0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6eedb0` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6eedb0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x100003f4, 8)` | Type cast without changing bit representation |
| 131 | `0x6eedb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x6eedb4` | **CBRANCH** | `` | `(ram, 0x6eedc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6eedbc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003fc, 8)` | Direct function call |
| 134 | `0x6eedbc` | **CAST** | `(unique, 0x100003fc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 135 | `0x6eedc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6eedc0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6eedc0` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6eedc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6eedc4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 140 | `0x6eedc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000404, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 141 | `0x6eedc8` | **PTRADD** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6eedc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6eedc8` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 144 | `0x6eedcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 145 | `0x6eedcc` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6eedcc` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 147 | `0x6eedd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4040, 8)` | Store value to memory address |
| 148 | `0x6eedd0` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6eedd0` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6eedd0` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x10000414, 8)` | Type cast without changing bit representation |
| 151 | `0x6eedd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x6eedd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6eedd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 154 | `0x6eedd8` | **PTRADD** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6eedd8` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000214, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6eedd8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6eedd8` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x6, 8)` | Integer addition |
| 158 | `0x6eedd8` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000041c, 8)` | Type cast without changing bit representation |
| 159 | `0x6eedd8` | **CAST** | `(unique, 0x10000424, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 160 | `0x6eedd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 161 | `0x6eedf0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 336 | 397 | 61 |
| this_01 | (register, 0x40a8, 8) | ? | — | 44 | 437 | 393 |
| fVar1 | (unique, 0x48f00, 4) | ? | — | 46 | 71 | 25 |
| iVar3 | (unique, 0x4a100, 1) | ? | — | 52 | 97 | 45 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 49 | 100 | 51 |
| this_00 | (register, 0x4000, 8) | ? | — | 42 | 421 | 379 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 55 | 90 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleGangDriveBy * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 45

## Decompiler AST

Nodes: 328 | Edges: 327

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eed04 | — |
| block_1 | BlockNode | B1 | 0x6eedb8 | — |
| block_2 | BlockNode | B2 | 0x6eedc0 | — |
| stmt_0 | StmtNode | call | 0x6eed24 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6eed28 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eed28 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6eed2c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eed2c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6eed30 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6eed30 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6eed34 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6eed34 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6eed38 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6eed38 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6eed40 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6eed44 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100002cc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eed44 | 13 |
| expr_27 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6eed50 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eed50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6eed50 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eed50 | 17 |
| expr_35 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6eed64 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eed64 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eed64 | 20 |
| expr_41 | ExprNode | (unique, 0x100002dc, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6eed64 | 21 |
| expr_43 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eed64 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eed64 | 23 |
| expr_47 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6eed68 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eed68 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eed68 | 26 |
| expr_53 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6eed68 | 27 |
| expr_55 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eed68 | 28 |
| expr_57 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eed68 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eed68 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000234, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6eed68 | 31 |
| expr_63 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6eed6c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eed6c | 33 |
| expr_67 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eed6c | 34 |
| expr_69 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6eed6c | 35 |
| expr_71 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eed6c | 36 |
| expr_73 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x3, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eed6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000304, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eed6c | 38 |
| expr_77 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000244, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eed6c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000314, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6eed70 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eed70 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6eed70 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eed70 | 43 |
| expr_87 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000031c, 8), (const, 0x2, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eed70 | 44 |
| expr_89 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eed70 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000324, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6eed74 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eed74 | 47 |
| expr_95 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eed74 | 48 |
| expr_97 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eed74 | 49 |
| expr_99 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000032c, 8), (const, 0x3, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6eed74 | 50 |
| expr_101 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eed74 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000334, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6eed7c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000344, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eed7c | 53 |
| expr_107 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933e70, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eed7c | 54 |
| expr_109 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eed7c | 55 |
| expr_111 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6eed7c | 56 |
| expr_113 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x1000033c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6eed7c | 57 |
| expr_115 | ExprNode | (unique, 0x10000344, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6eed84 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000034c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eed84 | 59 |
| expr_119 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eed84 | 60 |
| expr_121 | ExprNode | (register, 0x4008, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eed84 | 61 |
| expr_123 | ExprNode | (unique, 0x1000034c, 8) (register, 0x40a8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6eed88 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6eed88 | 63 |
| expr_127 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6eed88 | 64 |
| expr_129 | ExprNode | (unique, 0x10000354, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eed88 | 65 |
| expr_131 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eed88 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x10000354, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6eed8c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eed8c | 68 |
| expr_137 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eed8c | 69 |
| expr_139 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eed8c | 70 |
| expr_141 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000035c, 8), (const, 0x1, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6eed8c | 71 |
| expr_143 | ExprNode | (unique, 0x1000035c, 8) (unique, 0x10000104, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eed8c | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000364, 8) | — | — |
| stmt_146 | StmtNode | store | 0x6eed90 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eed90 | 74 |
| expr_149 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eed90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eed90 | 76 |
| expr_153 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6eed90 | 77 |
| expr_155 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6eed90 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000374, 8) | — | — |
| stmt_158 | StmtNode | store | 0x6eed98 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eed98 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6eed98 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eed98 | 82 |
| expr_165 | ExprNode | (unique, 0x1000037c, 8) (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6eed9c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x6eed9c | 84 |
| expr_169 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eed9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000384, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eed9c | 86 |
| expr_173 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eed9c | 87 |
| expr_175 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eed9c | 88 |
| expr_177 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000384, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eed9c | 89 |
| expr_179 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000264, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6eed9c | 90 |
| expr_181 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000394, 8) | — | — |
| stmt_182 | StmtNode | store | 0x6eeda0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x6eeda0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6eeda0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6eeda0 | 94 |
| expr_189 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000039c, 8), (const, 0x6, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6eeda0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6eeda0 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003a4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6eeda4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6eeda4 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6eeda4 | 99 |
| expr_199 | ExprNode | (unique, 0x100003ac, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6eeda4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6eeda4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100003ac, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6eeda4 | 102 |
| expr_205 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x10000274, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6eeda8 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6eeda8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6eeda8 | 105 |
| expr_211 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6eeda8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6eeda8 | 107 |
| expr_215 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6eeda8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100003bc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6eeda8 | 109 |
| expr_219 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6eeda8 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003cc, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6eedac | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4) | — | — |
| stmt_224 | StmtNode | store | 0x6eedac | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6eedac | 113 |
| expr_227 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6eedac | 114 |
| expr_229 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6eedac | 115 |
| expr_231 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100003d4, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6eedac | 116 |
| expr_233 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6eedac | 117 |
| expr_235 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6eedac | 118 |
| expr_237 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6eedac | 119 |
| expr_239 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6eedac | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003dc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6eedac | 121 |
| expr_243 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100003e4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6eedac | 122 |
| expr_245 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6eedb0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6eedb0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6eedb0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6eedb0 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6eedb0 | 127 |
| expr_255 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6eedb0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6eedb0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001d4, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6eedb0 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100003f4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6eedb4 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x6eedb4 | 132 |
| expr_265 | ExprNode | None (ram, 0x6eedc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | call | 0x6eedbc | 133 |
| expr_267 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003fc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6eedbc | 134 |
| expr_269 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6eedc0 | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6eedc0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6eedc0 | 137 |
| expr_275 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6eedc0 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029c, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6eedc4 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | store | 0x6eedc8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000404, 8), (unique, 0x48f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6eedc8 | 141 |
| expr_283 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6eedc8 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6eedc8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000404, 8) (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6eedcc | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000040c, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6eedcc | 145 |
| expr_291 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6eedcc | 146 |
| expr_293 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_294 | StmtNode | store | 0x6eedd0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6eedd0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000414, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6eedd0 | 149 |
| expr_299 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6eedd0 | 150 |
| expr_301 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000414, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6eedd4 | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6eedd4 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x16, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6eedd8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x6eedd8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6eedd8 | 155 |
| expr_311 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000214, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6eedd8 | 156 |
| expr_313 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6eedd8 | 157 |
| expr_315 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0x6, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6eedd8 | 158 |
| expr_317 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000041c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6eedd8 | 159 |
| expr_319 | ExprNode | (unique, 0x10000424, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6eedd8 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_322 | StmtNode | return | 0x6eedf0 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eed24 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 1 | 0x6eed28 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6eed28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 3 | 0x6eed2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x6eed2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6eed30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x6eed30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 7 | 0x6eed34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6eed34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 9 | 0x6eed38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x6eed38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 11 | 0x6eed40 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 12 | 0x6eed44 | (ram, 0x32b7f0, 8)((unique, 0x100002cc, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100002cc, 8) | inferred |
| 13 | 0x6eed44 | (unique, 0x100002cc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x6eed50 | *((unique, 0x100002d4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x48f00, 4) | exact |
| 15 | 0x6eed50 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6eed50 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6eed50 | (unique, 0x100002d4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002d4, 8) | (unique, 0xc000, 8) | inferred |
| 18 | 0x6eed64 | *((unique, 0x100002e4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002e4, 8), (const, 0x0, 2) | exact |
| 19 | 0x6eed64 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x6eed64 | (unique, 0x100002dc, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6eed64 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6eed64 | (unique, 0x1000006c, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0x1000006c, 8) | (unique, 0x100002dc, 8) | inferred |
| 23 | 0x6eed64 | (unique, 0x100002e4, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100002e4, 8) | (unique, 0x1000022c, 8) | inferred |
| 24 | 0x6eed68 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 25 | 0x6eed68 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6eed68 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6eed68 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6eed68 | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (const, 0x2, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x2, 8) | exact |
| 29 | 0x6eed68 | (unique, 0x1000007c, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100002ec, 8) | inferred |
| 30 | 0x6eed68 | (unique, 0x100002f4, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000234, 8) | inferred |
| 31 | 0x6eed68 | (unique, 0xbc00, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fc, 8) | inferred |
| 32 | 0x6eed6c | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 33 | 0x6eed6c | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6eed6c | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6eed6c | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6eed6c | (unique, 0x10000314, 8) = (unique, 0x1000030c, 8) + (const, 0x3, 8) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x3, 8) | exact |
| 37 | 0x6eed6c | (unique, 0x10000094, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000304, 8) | inferred |
| 38 | 0x6eed6c | (unique, 0x1000030c, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000244, 8) | inferred |
| 39 | 0x6eed6c | (unique, 0xcb00, 8) = cast((unique, 0x10000314, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000314, 8) | inferred |
| 40 | 0x6eed70 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 41 | 0x6eed70 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6eed70 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6eed70 | (unique, 0x10000324, 8) = (unique, 0x1000031c, 8) + (const, 0x2, 8) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x2, 8) | exact |
| 44 | 0x6eed70 | (unique, 0x1000031c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100000ac, 8) | inferred |
| 45 | 0x6eed70 | (unique, 0xbc00, 8) = cast((unique, 0x10000324, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000324, 8) | inferred |
| 46 | 0x6eed74 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x6eed74 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x6eed74 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6eed74 | (unique, 0x10000334, 8) = (unique, 0x1000032c, 8) + (const, 0x3, 8) | (unique, 0x10000334, 8) | (unique, 0x1000032c, 8), (const, 0x3, 8) | exact |
| 50 | 0x6eed74 | (unique, 0x1000032c, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0x1000032c, 8) | (unique, 0x100000c4, 8) | inferred |
| 51 | 0x6eed74 | (unique, 0xbc00, 8) = cast((unique, 0x10000334, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000334, 8) | inferred |
| 52 | 0x6eed7c | *((unique, 0x10000254, 8)) = (unique, 0x10000344, 8) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x10000344, 8) | exact |
| 53 | 0x6eed7c | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933e70, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933e70, 8) | inferred |
| 54 | 0x6eed7c | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6eed7c | (unique, 0x10000254, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6eed7c | (unique, 0x100000d4, 8) = cast((unique, 0x1000033c, 8)) | (unique, 0x100000d4, 8) | (unique, 0x1000033c, 8) | inferred |
| 57 | 0x6eed7c | (unique, 0x10000344, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000344, 8) | (unique, 0x1000001c, 8) | inferred |
| 58 | 0x6eed84 | *((register, 0x4008, 8)) = (unique, 0x1000034c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000034c, 8) | exact |
| 59 | 0x6eed84 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6eed84 | (register, 0x4008, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6eed84 | (unique, 0x1000034c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000034c, 8) | (register, 0x40a8, 8) | inferred |
| 62 | 0x6eed88 | *((unique, 0x1000025c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 8) | exact |
| 63 | 0x6eed88 | (register, 0x40b8, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 64 | 0x6eed88 | (unique, 0x10000354, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6eed88 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6eed88 | (unique, 0x100000f4, 8) = cast((unique, 0x10000354, 8)) | (unique, 0x100000f4, 8) | (unique, 0x10000354, 8) | inferred |
| 67 | 0x6eed8c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 68 | 0x6eed8c | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6eed8c | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6eed8c | (unique, 0x10000364, 8) = (unique, 0x1000035c, 8) + (const, 0x1, 8) | (unique, 0x10000364, 8) | (unique, 0x1000035c, 8), (const, 0x1, 8) | exact |
| 71 | 0x6eed8c | (unique, 0x1000035c, 8) = cast((unique, 0x10000104, 8)) | (unique, 0x1000035c, 8) | (unique, 0x10000104, 8) | inferred |
| 72 | 0x6eed8c | (unique, 0xbc00, 8) = cast((unique, 0x10000364, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000364, 8) | inferred |
| 73 | 0x6eed90 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 74 | 0x6eed90 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6eed90 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x8, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x8, 8) | inferred |
| 76 | 0x6eed90 | (unique, 0x10000374, 8) = (unique, 0x1000036c, 8) + (const, 0x4, 8) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | exact |
| 77 | 0x6eed90 | (unique, 0x1000036c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000011c, 8) | inferred |
| 78 | 0x6eed90 | (unique, 0xbc00, 8) = cast((unique, 0x10000374, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000374, 8) | inferred |
| 79 | 0x6eed98 | *((unique, 0x1000037c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037c, 8), (const, 0x0, 4) | exact |
| 80 | 0x6eed98 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6eed98 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6eed98 | (unique, 0x1000037c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000037c, 8) | (unique, 0xc000, 8) | inferred |
| 83 | 0x6eed9c | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 84 | 0x6eed9c | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6eed9c | (unique, 0x10000384, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6eed9c | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6eed9c | (unique, 0x10000394, 8) = (unique, 0x1000038c, 8) + (const, 0x7, 8) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x7, 8) | exact |
| 88 | 0x6eed9c | (unique, 0x10000144, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x10000144, 8) | (unique, 0x10000384, 8) | inferred |
| 89 | 0x6eed9c | (unique, 0x1000038c, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000264, 8) | inferred |
| 90 | 0x6eed9c | (unique, 0xcb00, 8) = cast((unique, 0x10000394, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000394, 8) | inferred |
| 91 | 0x6eeda0 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 92 | 0x6eeda0 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6eeda0 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6eeda0 | (unique, 0x100003a4, 8) = (unique, 0x1000039c, 8) + (const, 0x6, 8) | (unique, 0x100003a4, 8) | (unique, 0x1000039c, 8), (const, 0x6, 8) | exact |
| 95 | 0x6eeda0 | (unique, 0x1000039c, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x1000039c, 8) | (unique, 0x1000015c, 8) | inferred |
| 96 | 0x6eeda0 | (unique, 0xbe00, 8) = cast((unique, 0x100003a4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003a4, 8) | inferred |
| 97 | 0x6eeda4 | *((unique, 0x100003b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b4, 8), (const, 0x0, 4) | exact |
| 98 | 0x6eeda4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 99 | 0x6eeda4 | (unique, 0x100003ac, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6eeda4 | (unique, 0x10000274, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6eeda4 | (unique, 0x10000174, 8) = cast((unique, 0x100003ac, 8)) | (unique, 0x10000174, 8) | (unique, 0x100003ac, 8) | inferred |
| 102 | 0x6eeda4 | (unique, 0x100003b4, 8) = cast((unique, 0x10000274, 8)) | (unique, 0x100003b4, 8) | (unique, 0x10000274, 8) | inferred |
| 103 | 0x6eeda8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 104 | 0x6eeda8 | (unique, 0x1000017c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6eeda8 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6eeda8 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6eeda8 | (unique, 0x100003cc, 8) = (unique, 0x100003c4, 8) + (const, 0x4, 8) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x4, 8) | exact |
| 108 | 0x6eeda8 | (unique, 0x10000184, 8) = cast((unique, 0x100003bc, 8)) | (unique, 0x10000184, 8) | (unique, 0x100003bc, 8) | inferred |
| 109 | 0x6eeda8 | (unique, 0x100003c4, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x100003c4, 8) | (unique, 0x1000027c, 8) | inferred |
| 110 | 0x6eeda8 | (unique, 0xbc00, 8) = cast((unique, 0x100003cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003cc, 8) | inferred |
| 111 | 0x6eedac | *((unique, 0xef00, 8)) = (const, 0xbf, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xbf, 4) | exact |
| 112 | 0x6eedac | *((unique, 0x100003ec, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ec, 8), (const, 0x0, 4) | exact |
| 113 | 0x6eedac | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 114 | 0x6eedac | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x8, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x8, 8) | inferred |
| 115 | 0x6eedac | (unique, 0x100003dc, 8) = (unique, 0x100003d4, 8) + (const, 0x4, 8) | (unique, 0x100003dc, 8) | (unique, 0x100003d4, 8), (const, 0x4, 8) | exact |
| 116 | 0x6eedac | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6eedac | (unique, 0x100003e4, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6eedac | (unique, 0x1000028c, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6eedac | (unique, 0x100003d4, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000019c, 8) | inferred |
| 120 | 0x6eedac | (unique, 0xef00, 8) = cast((unique, 0x100003dc, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dc, 8) | inferred |
| 121 | 0x6eedac | (unique, 0x100001b4, 8) = cast((unique, 0x100003e4, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100003e4, 8) | inferred |
| 122 | 0x6eedac | (unique, 0x100003ec, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100003ec, 8) | (unique, 0x1000028c, 8) | inferred |
| 123 | 0x6eedb0 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 124 | 0x6eedb0 | *((unique, 0x10000294, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8) | exact |
| 125 | 0x6eedb0 | (unique, 0x100001bc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6eedb0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6eedb0 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6eedb0 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6eedb0 | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001d4, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6eedb0 | (unique, 0x100001d4, 8) = cast((unique, 0x100003f4, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100003f4, 8) | inferred |
| 131 | 0x6eedb4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6eedb4 | if ((unique, 0x31600, 1)) goto (ram, 0x6eedc0, 1) |  | (ram, 0x6eedc0, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x6eedbc | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x100003fc, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x100003fc, 8) | inferred |
| 134 | 0x6eedbc | (unique, 0x100003fc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003fc, 8) | (register, 0x4008, 8) | inferred |
| 135 | 0x6eedc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6eedc0 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 137 | 0x6eedc0 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6eedc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029c, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6eedc4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 140 | 0x6eedc8 | *((unique, 0x10000404, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000404, 8), (unique, 0x48f00, 4) | exact |
| 141 | 0x6eedc8 | (unique, 0x100001ec, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6eedc8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6eedc8 | (unique, 0x10000404, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000404, 8) | (unique, 0xc000, 8) | inferred |
| 144 | 0x6eedcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 145 | 0x6eedcc | (unique, 0x100001fc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6eedcc | (unique, 0x1000040c, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x1000040c, 8) | (unique, 0x100001fc, 8) | inferred |
| 147 | 0x6eedd0 | *((unique, 0x100002ac, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (register, 0x4040, 8) | exact |
| 148 | 0x6eedd0 | (unique, 0x10000414, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x6eedd0 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 150 | 0x6eedd0 | (unique, 0x10000204, 8) = cast((unique, 0x10000414, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000414, 8) | inferred |
| 151 | 0x6eedd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x6eedd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x16, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x16, 8) | inferred |
| 153 | 0x6eedd8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 154 | 0x6eedd8 | (unique, 0x10000214, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 155 | 0x6eedd8 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000214, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6eedd8 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6eedd8 | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (const, 0x6, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0x6, 8) | exact |
| 158 | 0x6eedd8 | (unique, 0x1000021c, 8) = cast((unique, 0x1000041c, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000041c, 8) | inferred |
| 159 | 0x6eedd8 | (unique, 0x10000424, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0x10000424, 8) | (unique, 0x100002b4, 8) | inferred |
| 160 | 0x6eedd8 | (unique, 0xbc00, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042c, 8) | inferred |
| 161 | 0x6eedf0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x6eed04\n0x6eedb4"]
    BB1["Block 1\n0x6eedb8\n0x6eedbc"]
    BB2["Block 2\n0x6eedc0\n0x6eedf0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eed04 | 0x6eedb4 | 0 | 2 |
| 1 | 0x6eedb8 | 0x6eedbc | 1 | 1 |
| 2 | 0x6eedc0 | 0x6eedf0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eed04\n0x6eedb7"]
    BB1["Block 1\n0x6eedb8\n0x6eedbf"]
    BB2["Block 2\n0x6eedc0\n0x6eedf3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eed04 | 0x6eedb7 | 45 |
| 1 | 0x6eedb8 | 0x6eedbf | 2 |
| 2 | 0x6eedc0 | 0x6eedf3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGangDriveBy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0x100002e4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000037c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003b4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003ec, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000404, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6eed24` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6eed44` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eedbc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f438` | — | — | INDIRECTION | No | Yes |
| `0x8eccb8` | — | — | DATA | No | Yes |
| `0x933e80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskSimpleGangDriveBy::Clone | CTaskSimpleGangDriveBy | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGangDriveBy`

```mermaid
classDiagram
    class CTaskSimpleGangDriveBy {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bAnimsReferenced
        bool m_bSeatRHS
        bool m_bInRangeToShoot
        ~CTaskSimpleGangDriveBy()
        CTaskSimpleGangDriveBy()
        FireGun()
        CreateTask()
        CreateTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933e60`
