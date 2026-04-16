# Function: `Clone`

> **Qualified Name:** `CTaskSimpleGunControl::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ee168` |
| **Signature** | `CTask * Clone(CTaskSimpleGunControl * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x6ee168` .. `0x6ee24b` |

## Function Metadata

**Comment:**

TaskAttack.h:428
DWARF DIE: ebc862
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleGunControl * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ee168
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: CTask * Clone(CTaskSimpleGunControl * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: CTask * | CTask
 * TYPE: CEntity * | CEntity
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* TaskAttack.h:428
   DWARF DIE: ebc862
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleGunControl * this) */

CTask * __thiscall CTaskSimpleGunControl::Clone(CTaskSimpleGunControl *this)

{
  int32 iVar1;
  int8 iVar2;
  int16 iVar3;
  CTask *this_00;
  CEntity *this_01;
  
                    /* Unresolved local var: CTaskSimpleGunControl * p@[???] */
  this_00 = CTask::operator_new(0x50);
  this_01 = this->m_pTargetEntity;
  iVar2 = this->m_nFiringTask;
  iVar3 = this->m_nBurstLength;
  iVar1 = this->m_nDuration;
                    /* Begin: inline void CTaskSimpleGunControl(CTaskSimpleGunControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8
                       nFiringTask, int16 nBurstLength, int32 nMaxDuration) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGunControl_00933940
  ;
  this_00[1].m_pParent = (CTask *)this_01;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = 0;
  this_00[2].m_pParent = (CTask *)0x0;
  ((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  if (this_01 != (CEntity *)0x0) {
    CEntity::RegisterReference(this_01,(CEntity **)&this_00[1].m_pParent);
  }
  *(RwReal *)&this_00[2].m_pParent = (this->m_vecTargetPos).super_RwV3d.z;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask =
       *(_func_int ***)&(this->m_vecTargetPos).super_RwV3d;
  *(RwReal *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) =
       (this->m_vecMoveTarget).super_RwV3d.z;
  *(undefined8 *)((long)&this_00[2].m_pParent + 4) =
       *(undefined8 *)&(this->m_vecMoveTarget).super_RwV3d;
  *(int8 *)((long)&this_00[3].m_pParent + 6) = iVar2;
  *(int16 *)((long)&this_00[3].m_pParent + 4) = iVar3;
  ((CTask *)&this_00[4]._vptr_CTask)->_vptr_CTask = (_func_int **)0x3f800000;
  *(int32 *)&this_00[3].m_pParent = iVar1;
  *(undefined2 *)&this_00[4].m_pParent = 1;
  *(bool8 *)((long)&this_00[4].m_pParent + 2) = this->m_bAimImmediate;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x6ee190` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6ee190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ee194` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x6ee194` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ee198` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x6ee198` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6ee19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x6ee19c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ee1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ee1a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6ee1ac` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000214, 8)` | Direct function call |
| 12 | `0x6ee1ac` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 13 | `0x6ee1c0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ee1c0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ee1c0` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Integer addition |
| 16 | `0x6ee1c0` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000005c, 8)` | Type cast without changing bit representation |
| 17 | `0x6ee1c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 18 | `0x6ee1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8)` | Store value to memory address |
| 19 | `0x6ee1c8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ee1c8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ee1c8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ee1c8` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 23 | `0x6ee1c8` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 24 | `0x6ee1cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 25 | `0x6ee1cc` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6ee1cc` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ee1cc` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 28 | `0x6ee1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x6ee1d0` | **PTRADD** | `(register, 0x40e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6ee1d0` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ee1d0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ee1d0` | **CAST** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 33 | `0x6ee1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x6ee1d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6ee1d4` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ee1d4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ee1d4` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 38 | `0x6ee1d4` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 39 | `0x6ee1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x6ee1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x6ee1d8` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6ee1d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ee1d8` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6ee1d8` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6ee1d8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ee1d8` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 47 | `0x6ee1dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6ee1dc` | **CBRANCH** | `` | `(ram, 0x6ee1e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ee1e4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000264, 8)` | Direct function call |
| 50 | `0x6ee1e4` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 51 | `0x6ee1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x6ee1e8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ee1e8` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ee1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6ee1f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 56 | `0x6ee1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x6ee1f8` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ee1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ee1f8` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 60 | `0x6ee1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 61 | `0x6ee1fc` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ee1fc` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 63 | `0x6ee200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x4040, 8)` | Store value to memory address |
| 64 | `0x6ee200` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ee200` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ee200` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 67 | `0x6ee204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6ee204` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ee204` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ee204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ee208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 72 | `0x6ee208` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6ee208` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ee208` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ee208` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Integer addition |
| 76 | `0x6ee208` | **CAST** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 77 | `0x6ee208` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 78 | `0x6ee208` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 79 | `0x6ee20c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 80 | `0x6ee20c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6ee20c` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000011c, 8)` | Type cast without changing bit representation |
| 82 | `0x6ee210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8)` | Store value to memory address |
| 83 | `0x6ee214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 84 | `0x6ee214` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6ee214` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6ee214` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x6, 8)` | Integer addition |
| 87 | `0x6ee214` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000012c, 8)` | Type cast without changing bit representation |
| 88 | `0x6ee214` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 89 | `0x6ee218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 90 | `0x6ee218` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6ee218` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ee218` | **INT_ADD** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x4, 8)` | Integer addition |
| 93 | `0x6ee218` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000144, 8)` | Type cast without changing bit representation |
| 94 | `0x6ee218` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 95 | `0x6ee21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 96 | `0x6ee21c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ee21c` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ee21c` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ee21c` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 100 | `0x6ee220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 101 | `0x6ee220` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6ee220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ee220` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 104 | `0x6ee224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x1, 2)` | Store value to memory address |
| 105 | `0x6ee224` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6ee224` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6ee224` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 108 | `0x6ee228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x6ee228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6ee22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 111 | `0x6ee22c` | **PTRADD** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6ee22c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ee22c` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x2, 8)` | Integer addition |
| 114 | `0x6ee22c` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 115 | `0x6ee22c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 116 | `0x6ee248` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 324 | 368 | 44 |
| this_00 | (register, 0x4000, 8) | ? | — | 46 | 386 | 340 |
| this_01 | (register, 0x40a8, 8) | ? | — | 48 | 391 | 343 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 56 | 152 | 96 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 50 | 145 | 95 |
| iVar3 | (unique, 0x4a500, 2) | ? | — | 53 | 148 | 95 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 37

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ee168 | — |
| block_1 | BlockNode | B1 | 0x6ee1e0 | — |
| block_2 | BlockNode | B2 | 0x6ee1e8 | — |
| stmt_0 | StmtNode | call | 0x6ee18c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ee190 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ee190 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6ee194 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ee194 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ee198 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ee198 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ee19c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ee19c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ee1a4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ee1a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ee1ac | 11 |
| expr_23 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000214, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ee1ac | 12 |
| expr_25 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ee1c0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ee1c0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ee1c0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ee1c0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000005c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ee1c0 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000224, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6ee1c8 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ee1c8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x933940, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ee1c8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ee1c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ee1c8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ee1c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6ee1cc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ee1cc | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ee1cc | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ee1cc | 27 |
| expr_55 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | store | 0x6ee1d0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ee1d0 | 29 |
| expr_59 | ExprNode | (register, 0x40e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ee1d0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000244, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ee1d0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ee1d0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000244, 8) | — | — |
| stmt_66 | StmtNode | store | 0x6ee1d4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ee1d4 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ee1d4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ee1d4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ee1d4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ee1d4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_78 | StmtNode | store | 0x6ee1d8 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6ee1d8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ee1d8 | 41 |
| expr_83 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ee1d8 | 42 |
| expr_85 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ee1d8 | 43 |
| expr_87 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ee1d8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ee1d8 | 45 |
| expr_91 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ee1d8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ee1dc | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ee1dc | 48 |
| expr_97 | ExprNode | None (ram, 0x6ee1e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x6ee1e4 | 49 |
| expr_99 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000264, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ee1e4 | 50 |
| expr_101 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8) | — | — |
| stmt_102 | StmtNode | load | 0x6ee1e8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ee1e8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ee1e8 | 53 |
| expr_107 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ee1e8 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c4, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ee1f4 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6ee1f8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ee1f8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ee1f8 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ee1f8 | 59 |
| expr_119 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6ee1fc | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ee1fc | 61 |
| expr_123 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ee1fc | 62 |
| expr_125 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6ee200 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ee200 | 64 |
| expr_129 | ExprNode | (unique, 0x1000027c, 8) (register, 0x40e0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ee200 | 65 |
| expr_131 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ee200 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6ee204 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ee204 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ee204 | 69 |
| expr_139 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ee204 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6ee208 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ee208 | 72 |
| expr_145 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ee208 | 73 |
| expr_147 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ee208 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ee208 | 75 |
| expr_151 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ee208 | 76 |
| expr_153 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000284, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ee208 | 77 |
| expr_155 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ee208 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6ee20c | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ee20c | 80 |
| expr_161 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ee20c | 81 |
| expr_163 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000011c, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6ee210 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_166 | StmtNode | store | 0x6ee214 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ee214 | 84 |
| expr_169 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ee214 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ee214 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ee214 | 87 |
| expr_175 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ee214 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_178 | StmtNode | store | 0x6ee218 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ee218 | 90 |
| expr_181 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ee218 | 91 |
| expr_183 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ee218 | 92 |
| expr_185 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ee218 | 93 |
| expr_187 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000144, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ee218 | 94 |
| expr_189 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002bc, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6ee21c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x3f800000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ee21c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ee21c | 97 |
| expr_195 | ExprNode | (unique, 0x100002c4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ee21c | 98 |
| expr_197 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ee21c | 99 |
| expr_199 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_200 | StmtNode | store | 0x6ee220 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ee220 | 101 |
| expr_203 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ee220 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ee220 | 103 |
| expr_207 | ExprNode | (unique, 0x100002cc, 8) (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | store | 0x6ee224 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x1, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ee224 | 105 |
| expr_211 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ee224 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ee224 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6ee228 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ee228 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4a, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6ee22c | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ee22c | 111 |
| expr_223 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ee22c | 112 |
| expr_225 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ee22c | 113 |
| expr_227 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ee22c | 114 |
| expr_229 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000194, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ee22c | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_232 | StmtNode | return | 0x6ee248 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ee18c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x6ee190 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6ee190 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6ee194 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x6ee194 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 5 | 0x6ee198 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x6ee198 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 7 | 0x6ee19c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x6ee19c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x6ee1a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6ee1a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x6ee1ac | (ram, 0x32b7f0, 8)((unique, 0x10000214, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000214, 8) | inferred |
| 12 | 0x6ee1ac | (unique, 0x10000214, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x6ee1c0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6ee1c0 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6ee1c0 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x4, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | exact |
| 16 | 0x6ee1c0 | (unique, 0x1000021c, 8) = cast((unique, 0x1000005c, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000005c, 8) | inferred |
| 17 | 0x6ee1c0 | (unique, 0x23700, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x23700, 8) | (unique, 0x10000224, 8) | inferred |
| 18 | 0x6ee1c8 | *((unique, 0x100001a4, 8)) = (unique, 0x10000234, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000234, 8) | exact |
| 19 | 0x6ee1c8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x933940, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x933940, 8) | inferred |
| 20 | 0x6ee1c8 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ee1c8 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ee1c8 | (unique, 0x1000006c, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000022c, 8) | inferred |
| 23 | 0x6ee1c8 | (unique, 0x10000234, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000001c, 8) | inferred |
| 24 | 0x6ee1cc | *((register, 0x4008, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x1000023c, 8) | exact |
| 25 | 0x6ee1cc | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6ee1cc | (register, 0x4008, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 27 | 0x6ee1cc | (unique, 0x1000023c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a8, 8) | inferred |
| 28 | 0x6ee1d0 | *((unique, 0x100001ac, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | exact |
| 29 | 0x6ee1d0 | (register, 0x40e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x40e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6ee1d0 | (unique, 0x10000244, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ee1d0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ee1d0 | (unique, 0x1000008c, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000244, 8) | inferred |
| 33 | 0x6ee1d4 | *((unique, 0x10000254, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 1) | exact |
| 34 | 0x6ee1d4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 35 | 0x6ee1d4 | (unique, 0x1000024c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ee1d4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ee1d4 | (unique, 0x1000009c, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0x1000009c, 8) | (unique, 0x1000024c, 8) | inferred |
| 38 | 0x6ee1d4 | (unique, 0x10000254, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001b4, 8) | inferred |
| 39 | 0x6ee1d8 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 40 | 0x6ee1d8 | *((unique, 0x100001bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | exact |
| 41 | 0x6ee1d8 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6ee1d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ee1d8 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6ee1d8 | (unique, 0x1000025c, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6ee1d8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6ee1d8 | (unique, 0x100000bc, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x100000bc, 8) | (unique, 0x1000025c, 8) | inferred |
| 47 | 0x6ee1dc | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ee1dc | if ((unique, 0x31600, 1)) goto (ram, 0x6ee1e8, 1) |  | (ram, 0x6ee1e8, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6ee1e4 | (ram, 0x325aa0, 8)((register, 0x40a8, 8), (unique, 0x10000264, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10000264, 8) | inferred |
| 50 | 0x6ee1e4 | (unique, 0x10000264, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8) | inferred |
| 51 | 0x6ee1e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x6ee1e8 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 53 | 0x6ee1e8 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ee1e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c4, 8), (const, 0x8, 8) | inferred |
| 55 | 0x6ee1f4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x6ee1f8 | *((unique, 0x1000026c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x6ee1f8 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6ee1f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 59 | 0x6ee1f8 | (unique, 0x1000026c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000026c, 8) | (unique, 0xc000, 8) | inferred |
| 60 | 0x6ee1fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 61 | 0x6ee1fc | (unique, 0x100000e4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ee1fc | (unique, 0x10000274, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100000e4, 8) | inferred |
| 63 | 0x6ee200 | *((unique, 0x100001d4, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (register, 0x4040, 8) | exact |
| 64 | 0x6ee200 | (unique, 0x1000027c, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ee200 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ee200 | (unique, 0x100000ec, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000027c, 8) | inferred |
| 67 | 0x6ee204 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6ee204 | (unique, 0x100000f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 69 | 0x6ee204 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ee204 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6ee208 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 72 | 0x6ee208 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6ee208 | (unique, 0x10000284, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ee208 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6ee208 | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (const, 0x4, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | exact |
| 76 | 0x6ee208 | (unique, 0x1000010c, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000284, 8) | inferred |
| 77 | 0x6ee208 | (unique, 0x1000028c, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001ec, 8) | inferred |
| 78 | 0x6ee208 | (unique, 0xc000, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8) | inferred |
| 79 | 0x6ee20c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 80 | 0x6ee20c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6ee20c | (unique, 0x1000029c, 8) = cast((unique, 0x1000011c, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000011c, 8) | inferred |
| 82 | 0x6ee210 | *((unique, 0x23700, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4040, 8) | exact |
| 83 | 0x6ee214 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 84 | 0x6ee214 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6ee214 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6ee214 | (unique, 0x100002ac, 8) = (unique, 0x100002a4, 8) + (const, 0x6, 8) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x6, 8) | exact |
| 87 | 0x6ee214 | (unique, 0x100002a4, 8) = cast((unique, 0x1000012c, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000012c, 8) | inferred |
| 88 | 0x6ee214 | (unique, 0xbc00, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ac, 8) | inferred |
| 89 | 0x6ee218 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 90 | 0x6ee218 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 91 | 0x6ee218 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6ee218 | (unique, 0x100002bc, 8) = (unique, 0x100002b4, 8) + (const, 0x4, 8) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x4, 8) | exact |
| 93 | 0x6ee218 | (unique, 0x100002b4, 8) = cast((unique, 0x10000144, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000144, 8) | inferred |
| 94 | 0x6ee218 | (unique, 0xbe00, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bc, 8) | inferred |
| 95 | 0x6ee21c | *((unique, 0x100001fc, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x3f800000, 8) | exact |
| 96 | 0x6ee21c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 97 | 0x6ee21c | (unique, 0x100002c4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ee21c | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ee21c | (unique, 0x1000015c, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x1000015c, 8) | (unique, 0x100002c4, 8) | inferred |
| 100 | 0x6ee220 | *((unique, 0x100002cc, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002cc, 8), (unique, 0x48f00, 4) | exact |
| 101 | 0x6ee220 | (unique, 0x10000164, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6ee220 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x8, 8) | inferred |
| 103 | 0x6ee220 | (unique, 0x100002cc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002cc, 8) | (unique, 0xc000, 8) | inferred |
| 104 | 0x6ee224 | *((unique, 0x100002d4, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (const, 0x1, 2) | exact |
| 105 | 0x6ee224 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6ee224 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6ee224 | (unique, 0x100002d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002d4, 8) | (unique, 0xbe00, 8) | inferred |
| 108 | 0x6ee228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x6ee228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 110 | 0x6ee22c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 111 | 0x6ee22c | (unique, 0x1000018c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 112 | 0x6ee22c | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 113 | 0x6ee22c | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x2, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x2, 8) | exact |
| 114 | 0x6ee22c | (unique, 0x100002dc, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000194, 8) | inferred |
| 115 | 0x6ee22c | (unique, 0xbc00, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e4, 8) | inferred |
| 116 | 0x6ee248 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee168\n0x6ee1dc"]
    BB1["Block 1\n0x6ee1e0\n0x6ee1e4"]
    BB2["Block 2\n0x6ee1e8\n0x6ee248"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ee168 | 0x6ee1dc | 0 | 2 |
| 1 | 0x6ee1e0 | 0x6ee1e4 | 1 | 1 |
| 2 | 0x6ee1e8 | 0x6ee248 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6ee168\n0x6ee1df"]
    BB1["Block 1\n0x6ee1e0\n0x6ee1e7"]
    BB2["Block 2\n0x6ee1e8\n0x6ee24b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ee168 | 0x6ee1df | 30 |
| 1 | 0x6ee1e0 | 0x6ee1e7 | 2 |
| 2 | 0x6ee1e8 | 0x6ee24b | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGunControl * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0x100002cc, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x6ee18c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ee1ac` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ee1e4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f360` | — | — | INDIRECTION | No | Yes |
| `0x8ec960` | — | — | DATA | No | Yes |
| `0x933950` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskSimpleGunControl::Clone | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
