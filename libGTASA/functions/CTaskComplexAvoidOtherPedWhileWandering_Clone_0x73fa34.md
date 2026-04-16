# Function: `Clone`

> **Qualified Name:** `CTaskComplexAvoidOtherPedWhileWandering::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73fa34` |
| **Signature** | `CTask * Clone(CTaskComplexAvoidOtherPedWhileWandering * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Class** | `CTaskComplexAvoidOtherPedWhileWandering` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x73fa34` .. `0x73faeb` |

## Function Metadata

**Comment:**

TaskGoTo.h:989
DWARF DIE: fd0d20
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexAvoidOtherPedWhileWandering * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73fa34
 * Qualified namespace: CTaskComplexAvoidOtherPedWhileWandering
 * Class / struct (namespace): CTaskComplexAvoidOtherPedWhileWandering
 * Signature: CTask * Clone(CTaskComplexAvoidOtherPedWhileWandering * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexAvoidOtherPedWhileWandering * | CTaskComplexAvoidOtherPedWhileWandering
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.h:989
   DWARF DIE: fd0d20
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexAvoidOtherPedWhileWandering * this) */

CTask * __thiscall
CTaskComplexAvoidOtherPedWhileWandering::Clone(CTaskComplexAvoidOtherPedWhileWandering *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  CTask *pCVar3;
  CPed *this_01;
  
                    /* Unresolved local var: CTask * p@[???] */
  this_00 = CTask::operator_new(0x70);
  this_01 = this->m_pOtherPed;
  iVar1 = this->m_iMoveState;
                    /* Begin: inline void
                       CTaskComplexAvoidOtherPedWhileWandering(CTaskComplexAvoidOtherPedWhileWandering
                       * this, CPed * pOtherPed, CVector * vTarget, int iMoveState) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask =
       (_func_int **)&PTR__CTaskComplexAvoidOtherPedWhileWandering_009393b8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar2 = *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4);
  *(RwReal *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = (this->m_vTarget).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
  *(RwReal *)&this_00[2].m_pSubTask = (this->m_vTarget).super_RwV3d.z;
  pCVar3 = *(CTask **)&(this->m_vTarget).super_RwV3d;
  *(int *)&this_00[4].super_CTask.m_pParent = iVar1;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_00[3].m_pSubTask = 0;
  this_00[3].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0;
  *(undefined8 *)((long)&this_00[3].m_pSubTask + 4) = 0;
  this_00[2].super_CTask.m_pParent = pCVar3;
  *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar2 & 0xf8;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  if (((byte)this->field_0x6c >> 2 & 1) != 0) {
                    /* Begin: inline void SetMovingTarget(CTaskComplexAvoidOtherPedWhileWandering *
                       this) */
    *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) =
         *(byte *)((long)&this_00[4].super_CTask.m_pParent + 4) | 4;
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73fa4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x73fa50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x73fa50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73fa54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x73fa54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73fa5c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x73fa70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000277, 8)` | Store value to memory address |
| 7 | `0x73fa70` | **PTRSUB** | `(unique, 0x1000001f, 8)` | `(const, 0x0, 8), (const, 0x9393b8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x73fa70` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x73fa70` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x73fa70` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 11 | `0x73fa74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000027f, 8)` | Store value to memory address |
| 12 | `0x73fa74` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x73fa74` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73fa74` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000047, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73fa74` | **CAST** | `(unique, 0x1000027f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 16 | `0x73fa78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x73fa78` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73fa78` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73fa78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x73fa7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x73fa7c` | **PTRADD** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x73fa7c` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73fa7c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x10000067, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73fa7c` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x73fa7c` | **CAST** | `(unique, 0x10000287, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 26 | `0x73fa7c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 27 | `0x73fa80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x73fa80` | **PTRADD** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x73fa80` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73fa80` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73fa80` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000297, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x73fa80` | **CAST** | `(unique, 0x10000297, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 33 | `0x73fa80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 34 | `0x73fa84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 35 | `0x73fa84` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73fa84` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73fa84` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000097, 8)` | Type cast without changing bit representation |
| 38 | `0x73fa88` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 39 | `0x73fa8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 40 | `0x73fa8c` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x73fa8c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000009f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73fa8c` | **INT_ADD** | `(unique, 0x100002b7, 8)` | `(unique, 0x100002af, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x73fa8c` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0x100000a7, 8)` | Type cast without changing bit representation |
| 44 | `0x73fa8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002b7, 8)` | Type cast without changing bit representation |
| 45 | `0x73fa90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x73fa90` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73fa90` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73fa90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x73fa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x73fa94` | **PTRADD** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x73fa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73fa94` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 53 | `0x73fa98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 54 | `0x73fa98` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73fa98` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73fa98` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 57 | `0x73fa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 58 | `0x73fa9c` | **PTRADD** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73fa9c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73fa9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73fa9c` | **CAST** | `(unique, 0x100002cf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x73faa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 2)` | Store value to memory address |
| 63 | `0x73faa0` | **PTRADD** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x73faa0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73faa0` | **CAST** | `(unique, 0x100002d7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x73faa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x73faa4` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x73faa4` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73faa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x73faa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 71 | `0x73faa8` | **PTRADD** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x73faa8` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73faa8` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73faa8` | **INT_ADD** | `(unique, 0x100002e7, 8)` | `(unique, 0x100002df, 8), (const, 0x4, 8)` | Integer addition |
| 75 | `0x73faa8` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 76 | `0x73faa8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 77 | `0x73faac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 78 | `0x73faac` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73faac` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73faac` | **INT_ADD** | `(unique, 0x100002f7, 8)` | `(unique, 0x100002ef, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x73faac` | **CAST** | `(unique, 0x100002ef, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 82 | `0x73faac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 83 | `0x73fab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 84 | `0x73fab0` | **PTRADD** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x73fab0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73fab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73fab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 88 | `0x73fab4` | **PTRADD** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x73fab4` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73fab4` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x10000177, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73fab4` | **INT_ADD** | `(unique, 0x10000307, 8)` | `(unique, 0x100002ff, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x73fab4` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 93 | `0x73fab4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 94 | `0x73fab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x73fab8` | **CBRANCH** | `` | `(ram, 0x73fac4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x73fac0` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000030f, 8), (unique, 0x10000317, 8)` | Direct function call |
| 97 | `0x73fac0` | **CAST** | `(unique, 0x1000030f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 98 | `0x73fac0` | **CAST** | `(unique, 0x10000317, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 99 | `0x73fac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x73fac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x73fac8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000001c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 102 | `0x73fac8` | **CBRANCH** | `` | `(ram, 0x73fad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x73fac8` | **INT_RIGHT** | `(unique, 0x1000001b, 1)` | `(unique, 0x1000031f, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x73fac8` | **INT_AND** | `(unique, 0x1000001c, 1)` | `(unique, 0x1000001b, 1), (const, 0x1, 1)` | Bitwise AND |
| 105 | `0x73fac8` | **CAST** | `(unique, 0x1000031f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 106 | `0x73facc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x73facc` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x73facc` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73facc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000197, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73facc` | **INT_ADD** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x4, 8)` | Integer addition |
| 111 | `0x73facc` | **CAST** | `(unique, 0x10000320, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 112 | `0x73facc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 113 | `0x73fad0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 114 | `0x73fad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 115 | `0x73fad4` | **PTRADD** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x73fad4` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x73fad4` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x73fad4` | **INT_ADD** | `(unique, 0x10000338, 8)` | `(unique, 0x10000330, 8), (const, 0x4, 8)` | Integer addition |
| 119 | `0x73fad4` | **CAST** | `(unique, 0x10000330, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 120 | `0x73fad4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000338, 8)` | Type cast without changing bit representation |
| 121 | `0x73fad8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 122 | `0x73fae8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000340, 8)` | Return from current function |
| 123 | `0x73fae8` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 59 | 205 | 146 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 295 | 265 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 76 | 95 | 19 |
| this_01 | (register, 0x40a8, 8) | ? | — | 32 | 340 | 308 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 78 | 44 |
| this | (register, 0x4000, 8) | ? | — | 247 | 291 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidOtherPedWhileWandering * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 35

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73fa34 | — |
| block_1 | BlockNode | B1 | 0x73fabc | — |
| block_2 | BlockNode | B2 | 0x73fac4 | — |
| block_3 | BlockNode | B3 | 0x73facc | — |
| block_4 | BlockNode | B4 | 0x73fad8 | — |
| stmt_0 | StmtNode | call | 0x73fa4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x73fa50 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73fa50 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73fa54 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73fa54 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_10 | StmtNode | call | 0x73fa5c | 5 |
| expr_11 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x73fa70 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000277, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73fa70 | 7 |
| expr_15 | ExprNode | (unique, 0x1000001f, 8) (const, 0x0, 8), (const, 0x9393b8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73fa70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x73fa70 | 9 |
| expr_19 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73fa70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000277, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_22 | StmtNode | store | 0x73fa74 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000027f, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73fa74 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73fa74 | 13 |
| expr_27 | ExprNode | (unique, 0x10000047, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73fa74 | 14 |
| expr_29 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000047, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73fa74 | 15 |
| expr_31 | ExprNode | (unique, 0x1000027f, 8) (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x73fa78 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73fa78 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73fa78 | 18 |
| expr_37 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x73fa78 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x73fa7c | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x73fa7c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73fa7c | 22 |
| expr_45 | ExprNode | (unique, 0x10000067, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73fa7c | 23 |
| expr_47 | ExprNode | (unique, 0x100001df, 8) (unique, 0x10000067, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73fa7c | 24 |
| expr_49 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x73fa7c | 25 |
| expr_51 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100001df, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73fa7c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_54 | StmtNode | store | 0x73fa80 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73fa80 | 28 |
| expr_57 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73fa80 | 29 |
| expr_59 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73fa80 | 30 |
| expr_61 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73fa80 | 31 |
| expr_63 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000297, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73fa80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73fa80 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_68 | StmtNode | load | 0x73fa84 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73fa84 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73fa84 | 36 |
| expr_73 | ExprNode | (unique, 0x10000097, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73fa84 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000097, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x73fa88 | 38 |
| expr_77 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_78 | StmtNode | store | 0x73fa8c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73fa8c | 40 |
| expr_81 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73fa8c | 41 |
| expr_83 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000009f, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73fa8c | 42 |
| expr_85 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x100002af, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73fa8c | 43 |
| expr_87 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100000a7, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x73fa8c | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002b7, 8) | — | — |
| stmt_90 | StmtNode | load | 0x73fa90 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73fa90 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73fa90 | 47 |
| expr_95 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73fa90 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x73fa94 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x73fa94 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73fa94 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c7, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73fa94 | 52 |
| expr_105 | ExprNode | (unique, 0x100002bf, 8) (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x73fa98 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73fa98 | 54 |
| expr_109 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73fa98 | 55 |
| expr_111 | ExprNode | (unique, 0x100000df, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73fa98 | 56 |
| expr_113 | ExprNode | (unique, 0x100002c7, 8) (unique, 0x100000df, 8) | — | — |
| stmt_114 | StmtNode | store | 0x73fa9c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x73fa9c | 58 |
| expr_117 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73fa9c | 59 |
| expr_119 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73fa9c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73fa9c | 61 |
| expr_123 | ExprNode | (unique, 0x100002cf, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x73faa0 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x73faa0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73faa0 | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73faa0 | 65 |
| expr_131 | ExprNode | (unique, 0x100002d7, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | store | 0x73faa4 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73faa4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73faa4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000117, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73faa4 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x73faa8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x73faa8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x73faa8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000127, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73faa8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x73faa8 | 74 |
| expr_149 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100002df, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73faa8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002df, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73faa8 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_154 | StmtNode | store | 0x73faac | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73faac | 78 |
| expr_157 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73faac | 79 |
| expr_159 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73faac | 80 |
| expr_161 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x100002ef, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73faac | 81 |
| expr_163 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x10000147, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x73faac | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f7, 8) | — | — |
| stmt_166 | StmtNode | store | 0x73fab0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73fab0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73fab0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000157, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73fab0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015f, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x73fab4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x73fab4 | 88 |
| expr_177 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73fab4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73fab4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000237, 8) (unique, 0x10000177, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73fab4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000307, 8) (unique, 0x100002ff, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x73fab4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x10000237, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73fab4 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000307, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73fab8 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x73fab8 | 95 |
| expr_191 | ExprNode | None (ram, 0x73fac4, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x73fac0 | 96 |
| expr_193 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000030f, 8), (unique, 0x10000317, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73fac0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000030f, 8) (register, 0x40a8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73fac0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000317, 8) (register, 0x4008, 8) | — | — |
| stmt_198 | StmtNode | load | 0x73fac4 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73fac4 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x73fac8 | 101 |
| expr_203 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000001c, 1), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x73fac8 | 102 |
| expr_205 | ExprNode | None (ram, 0x73fad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x73fac8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000001b, 1) (unique, 0x1000031f, 1), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x73fac8 | 104 |
| expr_209 | ExprNode | (unique, 0x1000001c, 1) (unique, 0x1000001b, 1), (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x73fac8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000031f, 1) (unique, 0x4a100, 1) | — | — |
| stmt_212 | StmtNode | load | 0x73facc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73facc | 107 |
| expr_215 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73facc | 108 |
| expr_217 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73facc | 109 |
| expr_219 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000197, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73facc | 110 |
| expr_221 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73facc | 111 |
| expr_223 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000247, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73facc | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000328, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73fad0 | 113 |
| expr_227 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_228 | StmtNode | store | 0x73fad4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x73fad4 | 115 |
| expr_231 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x73fad4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x73fad4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000257, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73fad4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000330, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73fad4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000257, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x73fad4 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000338, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x73fad8 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | return | 0x73fae8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (unique, 0x10000340, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x73fae8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73fa4c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x73fa50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x73fa50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x73fa54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x73fa54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 5 | 0x73fa5c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x73fa70 | *((unique, 0x100001bf, 8)) = (unique, 0x10000277, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bf, 8), (unique, 0x10000277, 8) | exact |
| 7 | 0x73fa70 | (unique, 0x1000001f, 8) = ptrsub((const, 0x0, 8), (const, 0x9393b8, 8)) | (unique, 0x1000001f, 8) | (const, 0x0, 8), (const, 0x9393b8, 8) | inferred |
| 8 | 0x73fa70 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x73fa70 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 10 | 0x73fa70 | (unique, 0x10000277, 8) = cast((unique, 0x1000001f, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000001f, 8) | inferred |
| 11 | 0x73fa74 | *((unique, 0x100001c7, 8)) = (unique, 0x1000027f, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c7, 8), (unique, 0x1000027f, 8) | exact |
| 12 | 0x73fa74 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 13 | 0x73fa74 | (unique, 0x10000047, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73fa74 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000047, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73fa74 | (unique, 0x1000027f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a8, 8) | inferred |
| 16 | 0x73fa78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x73fa78 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000004f, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x73fa78 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x73fa78 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x8, 8) | inferred |
| 20 | 0x73fa7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x73fa7c | (unique, 0x1000005f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 22 | 0x73fa7c | (unique, 0x10000067, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x73fa7c | (unique, 0x100001df, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x8, 8)) | (unique, 0x100001df, 8) | (unique, 0x10000067, 8), (const, 0x8, 8) | inferred |
| 24 | 0x73fa7c | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (const, 0x4, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x4, 8) | exact |
| 25 | 0x73fa7c | (unique, 0x10000287, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x10000287, 8) | (unique, 0x100001df, 8) | inferred |
| 26 | 0x73fa7c | (unique, 0xbc00, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028f, 8) | inferred |
| 27 | 0x73fa80 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x73fa80 | (unique, 0x10000077, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x73fa80 | (unique, 0x1000007f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 30 | 0x73fa80 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73fa80 | (unique, 0x1000029f, 8) = (unique, 0x10000297, 8) + (const, 0x4, 8) | (unique, 0x1000029f, 8) | (unique, 0x10000297, 8), (const, 0x4, 8) | exact |
| 32 | 0x73fa80 | (unique, 0x10000297, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x10000297, 8) | (unique, 0x100001ef, 8) | inferred |
| 33 | 0x73fa80 | (unique, 0xc000, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029f, 8) | inferred |
| 34 | 0x73fa84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 35 | 0x73fa84 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 36 | 0x73fa84 | (unique, 0x10000097, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000097, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73fa84 | (unique, 0x100002a7, 8) = cast((unique, 0x10000097, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000097, 8) | inferred |
| 38 | 0x73fa88 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 39 | 0x73fa8c | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 40 | 0x73fa8c | (unique, 0x1000009f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 41 | 0x73fa8c | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x10, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000009f, 8), (const, 0x10, 8) | inferred |
| 42 | 0x73fa8c | (unique, 0x100002b7, 8) = (unique, 0x100002af, 8) + (const, 0x4, 8) | (unique, 0x100002b7, 8) | (unique, 0x100002af, 8), (const, 0x4, 8) | exact |
| 43 | 0x73fa8c | (unique, 0x100002af, 8) = cast((unique, 0x100000a7, 8)) | (unique, 0x100002af, 8) | (unique, 0x100000a7, 8) | inferred |
| 44 | 0x73fa8c | (unique, 0xcb00, 8) = cast((unique, 0x100002b7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002b7, 8) | inferred |
| 45 | 0x73fa90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x73fa90 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x73fa90 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73fa90 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 49 | 0x73fa94 | *((unique, 0x100002bf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bf, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x73fa94 | (unique, 0x100000c7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 51 | 0x73fa94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c7, 8), (const, 0x10, 8) | inferred |
| 52 | 0x73fa94 | (unique, 0x100002bf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002bf, 8) | (unique, 0xc000, 8) | inferred |
| 53 | 0x73fa98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 54 | 0x73fa98 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x73fa98 | (unique, 0x100000df, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73fa98 | (unique, 0x100002c7, 8) = cast((unique, 0x100000df, 8)) | (unique, 0x100002c7, 8) | (unique, 0x100000df, 8) | inferred |
| 57 | 0x73fa9c | *((unique, 0x100002cf, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cf, 8), (unique, 0x48f00, 4) | exact |
| 58 | 0x73fa9c | (unique, 0x100000e7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 59 | 0x73fa9c | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 60 | 0x73fa9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8) | inferred |
| 61 | 0x73fa9c | (unique, 0x100002cf, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cf, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x73faa0 | *((unique, 0x100002d7, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d7, 8), (const, 0x0, 2) | exact |
| 63 | 0x73faa0 | (unique, 0x100000ff, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 64 | 0x73faa0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 65 | 0x73faa0 | (unique, 0x100002d7, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d7, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x73faa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 67 | 0x73faa4 | (unique, 0x1000010f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 68 | 0x73faa4 | (unique, 0x10000117, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x73faa4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 70 | 0x73faa8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 71 | 0x73faa8 | (unique, 0x10000127, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 72 | 0x73faa8 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000127, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73faa8 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 74 | 0x73faa8 | (unique, 0x100002e7, 8) = (unique, 0x100002df, 8) + (const, 0x4, 8) | (unique, 0x100002e7, 8) | (unique, 0x100002df, 8), (const, 0x4, 8) | exact |
| 75 | 0x73faa8 | (unique, 0x100002df, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0x100002df, 8) | (unique, 0x1000021f, 8) | inferred |
| 76 | 0x73faa8 | (unique, 0xbe00, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e7, 8) | inferred |
| 77 | 0x73faac | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 78 | 0x73faac | (unique, 0x1000013f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 79 | 0x73faac | (unique, 0x10000147, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x10, 8)) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x10, 8) | inferred |
| 80 | 0x73faac | (unique, 0x100002f7, 8) = (unique, 0x100002ef, 8) + (const, 0x4, 8) | (unique, 0x100002f7, 8) | (unique, 0x100002ef, 8), (const, 0x4, 8) | exact |
| 81 | 0x73faac | (unique, 0x100002ef, 8) = cast((unique, 0x10000147, 8)) | (unique, 0x100002ef, 8) | (unique, 0x10000147, 8) | inferred |
| 82 | 0x73faac | (unique, 0xcb00, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f7, 8) | inferred |
| 83 | 0x73fab0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 84 | 0x73fab0 | (unique, 0x10000157, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 85 | 0x73fab0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000157, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73fab0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015f, 8), (const, 0x8, 8) | inferred |
| 87 | 0x73fab4 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 88 | 0x73fab4 | (unique, 0x1000016f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 89 | 0x73fab4 | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 90 | 0x73fab4 | (unique, 0x10000237, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x8, 8)) | (unique, 0x10000237, 8) | (unique, 0x10000177, 8), (const, 0x8, 8) | inferred |
| 91 | 0x73fab4 | (unique, 0x10000307, 8) = (unique, 0x100002ff, 8) + (const, 0x4, 8) | (unique, 0x10000307, 8) | (unique, 0x100002ff, 8), (const, 0x4, 8) | exact |
| 92 | 0x73fab4 | (unique, 0x100002ff, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x100002ff, 8) | (unique, 0x10000237, 8) | inferred |
| 93 | 0x73fab4 | (unique, 0xbc00, 8) = cast((unique, 0x10000307, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000307, 8) | inferred |
| 94 | 0x73fab8 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 95 | 0x73fab8 | if ((unique, 0x31600, 1)) goto (ram, 0x73fac4, 1) |  | (ram, 0x73fac4, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x73fac0 | (ram, 0x325aa0, 8)((unique, 0x1000030f, 8), (unique, 0x10000317, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000030f, 8), (unique, 0x10000317, 8) | inferred |
| 97 | 0x73fac0 | (unique, 0x1000030f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000030f, 8) | (register, 0x40a8, 8) | inferred |
| 98 | 0x73fac0 | (unique, 0x10000317, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000317, 8) | (register, 0x4008, 8) | inferred |
| 99 | 0x73fac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x73fac4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 101 | 0x73fac8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000001c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000001c, 1), (const, 0x0, 1) | inferred |
| 102 | 0x73fac8 | if ((unique, 0x30c00, 1)) goto (ram, 0x73fad8, 1) |  | (ram, 0x73fad8, 1), (unique, 0x30c00, 1) | inferred |
| 103 | 0x73fac8 | (unique, 0x1000001b, 1) = int_right((unique, 0x1000031f, 1), (const, 0x2, 4)) | (unique, 0x1000001b, 1) | (unique, 0x1000031f, 1), (const, 0x2, 4) | inferred |
| 104 | 0x73fac8 | (unique, 0x1000001c, 1) = int_and((unique, 0x1000001b, 1), (const, 0x1, 1)) | (unique, 0x1000001c, 1) | (unique, 0x1000001b, 1), (const, 0x1, 1) | inferred |
| 105 | 0x73fac8 | (unique, 0x1000031f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000031f, 1) | (unique, 0x4a100, 1) | inferred |
| 106 | 0x73facc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x73facc | (unique, 0x1000018f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 108 | 0x73facc | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 109 | 0x73facc | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x8, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000197, 8), (const, 0x8, 8) | inferred |
| 110 | 0x73facc | (unique, 0x10000328, 8) = (unique, 0x10000320, 8) + (const, 0x4, 8) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x4, 8) | exact |
| 111 | 0x73facc | (unique, 0x10000320, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000247, 8) | inferred |
| 112 | 0x73facc | (unique, 0xbc00, 8) = cast((unique, 0x10000328, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000328, 8) | inferred |
| 113 | 0x73fad0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 114 | 0x73fad4 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 115 | 0x73fad4 | (unique, 0x100001a7, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 116 | 0x73fad4 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 117 | 0x73fad4 | (unique, 0x10000257, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x10000257, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 118 | 0x73fad4 | (unique, 0x10000338, 8) = (unique, 0x10000330, 8) + (const, 0x4, 8) | (unique, 0x10000338, 8) | (unique, 0x10000330, 8), (const, 0x4, 8) | exact |
| 119 | 0x73fad4 | (unique, 0x10000330, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000257, 8) | inferred |
| 120 | 0x73fad4 | (unique, 0xbc00, 8) = cast((unique, 0x10000338, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000338, 8) | inferred |
| 121 | 0x73fad8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x73fae8 | return (unique, 0x10000340, 8) |  | (const, 0x0, 8), (unique, 0x10000340, 8) | inferred |
| 123 | 0x73fae8 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73fa34\n0x73fab8"]
    BB1["Block 1\n0x73fabc\n0x73fac0"]
    BB2["Block 2\n0x73fac4\n0x73fac8"]
    BB3["Block 3\n0x73facc\n0x73fad4"]
    BB4["Block 4\n0x73fad8\n0x73fae8"]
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
| 0 | 0x73fa34 | 0x73fab8 | 0 | 2 |
| 1 | 0x73fabc | 0x73fac0 | 1 | 1 |
| 2 | 0x73fac4 | 0x73fac8 | 2 | 2 |
| 3 | 0x73facc | 0x73fad4 | 1 | 1 |
| 4 | 0x73fad8 | 0x73fae8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x73fa34\n0x73fabb"]
    BB1["Block 1\n0x73fabc\n0x73fac3"]
    BB2["Block 2\n0x73fac4\n0x73facb"]
    BB3["Block 3\n0x73facc\n0x73fad7"]
    BB4["Block 4\n0x73fad8\n0x73faeb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73fa34 | 0x73fabb | 34 |
| 1 | 0x73fabc | 0x73fac3 | 2 |
| 2 | 0x73fac4 | 0x73facb | 2 |
| 3 | 0x73facc | 0x73fad7 | 3 |
| 4 | 0x73fad8 | 0x73faeb | 5 |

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
| parameter | this | CTaskComplexAvoidOtherPedWhileWanderi... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001bf, 8) |
| global_write | addr: (unique, 0x100001c7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002bf, 8) |
| global_write | addr: (unique, 0x100002cf, 8) |
| global_write | addr: (unique, 0x100002d7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000340 |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    Clone -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x73fa4c` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x73fa5c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73fac0` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883000` | — | — | INDIRECTION | No | Yes |
| `0x8fbe28` | — | — | DATA | No | Yes |
| `0x9393c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexAvoidOtherPedWhileWandering::Clone | CTaskComplexAvoidOtherPedWhileWandering | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidOtherPedWhileWandering`

```mermaid
classDiagram
    class CTaskComplexAvoidOtherPedWhileWandering {
        CTaskComplex super_CTaskComplex
        CPed * m_pOtherPed
        CVector m_vStartPoint
        CVector m_vTarget
        CVector m_vDetourTarget
        CTaskComplexAvoidOtherPedWhileWandering()
        CreateTask()
        CreateTask()
        CTaskComplexAvoidOtherPedWhileWandering()
        virtual ~CTaskComplexAvoidOtherPedWhileWandering()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9393a8`
