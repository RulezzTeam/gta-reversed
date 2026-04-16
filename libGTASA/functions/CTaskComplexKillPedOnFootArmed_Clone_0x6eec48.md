# Function: `Clone`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6eec48` |
| **Signature** | `CTask * Clone(CTaskComplexKillPedOnFootArmed * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x6eec48` .. `0x6eecfb` |

## Function Metadata

**Comment:**

TaskAttack.h:989
DWARF DIE: ebd45f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootArmed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6eec48
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: CTask * Clone(CTaskComplexKillPedOnFootArmed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.h:989
   DWARF DIE: ebd45f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexKillPedOnFootArmed * this) */

CTask * __thiscall CTaskComplexKillPedOnFootArmed::Clone(CTaskComplexKillPedOnFootArmed *this)

{
  uint32 uVar1;
  int8 iVar2;
  CTaskComplex *this_00;
  CPed *this_01;
  undefined8 uVar3;
  
                    /* Unresolved local var: CTaskComplexKillPedOnFootArmed * p@[???] */
  this_00 = CTask::operator_new(0x70);
  this_01 = this->m_pTargetPed;
  uVar3 = *(undefined8 *)&this->m_nDuckingConditions;
  uVar1 = this->m_nPercentageDuckChance;
  iVar2 = this->m_nCompetence;
                    /* Begin: inline void
                       CTaskComplexKillPedOnFootArmed(CTaskComplexKillPedOnFootArmed * this, CPed *
                       pTargetPed, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32
                       nPercentageDuckChance, Int32 nCompetence) */
  CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFootArmed_00933df8;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = uVar3;
  this_00[1].super_CTask.m_pParent = (CTask *)0x0;
  *(undefined4 *)&this_00[1].m_pSubTask = 0;
  *(uint32 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = uVar1;
  this_00[2].super_CTask.m_pParent = (CTask *)0x0;
  *(int8 *)&this_00[2].m_pSubTask = iVar2;
  *(undefined4 *)((long)&this_00[2].m_pSubTask + 2) = 0;
  this_00[3].m_pSubTask = (CTask *)0xc61c3c0000000000;
  this_00[4].super_CTask._vptr_CTask = (_func_int **)0x0;
  this_00[3].super_CTask.m_pParent = (CTask *)0xc61c3c00;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)&this_00[4].super_CTask.m_pParent = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(bool8 *)((long)&this_00[2].m_pSubTask + 5) = this->m_bAimImmediate;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eec64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x6eec68` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6eec68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6eec6c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 4 | `0x6eec6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6eec6c` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 6 | `0x6eec70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x6eec70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6eec74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x6eec74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6eec7c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x6eec98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8)` | Store value to memory address |
| 12 | `0x6eec98` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0x933df8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6eec98` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6eec98` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6eec98` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000002c, 8)` | Type cast without changing bit representation |
| 16 | `0x6eeca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001e4, 8)` | Store value to memory address |
| 17 | `0x6eeca0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6eeca0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6eeca0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6eeca0` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 21 | `0x6eeca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 22 | `0x6eeca8` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x6eeca8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6eeca8` | **INT_ADD** | `(unique, 0x100001f4, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x6eeca8` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000074, 8)` | Type cast without changing bit representation |
| 26 | `0x6eeca8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 27 | `0x6eecac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x6eecac` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6eecac` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6eecac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6eecb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x6eecb0` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6eecb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000009c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6eecb0` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 35 | `0x6eecb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x6eecb4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6eecb4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6eecb4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6eecb4` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Integer addition |
| 40 | `0x6eecb4` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 41 | `0x6eecb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 42 | `0x6eecb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x6eecb8` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6eecb8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6eecb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6eecbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x6eecbc` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6eecbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6eecbc` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 50 | `0x6eecc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x6eecc0` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6eecc0` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6eecc0` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x2, 8)` | Integer addition |
| 54 | `0x6eecc0` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 55 | `0x6eecc0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 56 | `0x6eecc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8)` | Store value to memory address |
| 57 | `0x6eecc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x6eecc4` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x6eecc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6eecc4` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6eecc4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6eecc4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6eecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc61c3c00, 8)` | Store value to memory address |
| 64 | `0x6eecc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x6eecc8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6eecc8` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6eecc8` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6eecc8` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6eecc8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6eecc8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6eeccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x6eeccc` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6eeccc` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6eeccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6eeccc` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x6eecd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x6eecd0` | **CBRANCH** | `` | `(ram, 0x6eecdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6eecd8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 79 | `0x6eecd8` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 80 | `0x6eecd8` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x6eecdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x6eecdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6eece0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x6eece4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 85 | `0x6eece4` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6eece4` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6eece4` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x5, 8)` | Integer addition |
| 88 | `0x6eece4` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x10000174, 8)` | Type cast without changing bit representation |
| 89 | `0x6eece4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 90 | `0x6eecf8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000254, 8)` | Return from current function |
| 91 | `0x6eecf8` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 252 | 290 | 38 |
| uVar3 | (register, 0x40b0, 8) | ? | — | 40 | 76 | 36 |
| this_01 | (register, 0x40a8, 8) | ? | — | 38 | 316 | 278 |
| this_00 | (register, 0x4000, 8) | ? | — | 36 | 291 | 255 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 45 | 90 | 45 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 84 | 42 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootArmed * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 33

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6eec48 | — |
| block_1 | BlockNode | B1 | 0x6eecd4 | — |
| block_2 | BlockNode | B2 | 0x6eecdc | — |
| stmt_0 | StmtNode | call | 0x6eec64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6eec68 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6eec68 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6eec6c | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6eec6c | 4 |
| expr_9 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6eec6c | 5 |
| expr_11 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xcb00, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6eec70 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6eec70 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6eec74 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6eec74 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6eec7c | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6eec98 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6eec98 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0x933df8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6eec98 | 13 |
| expr_27 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6eec98 | 14 |
| expr_29 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6eec98 | 15 |
| expr_31 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000002c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x6eeca0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6eeca0 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6eeca0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6eeca0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6eeca0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x6eeca8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6eeca8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6eeca8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6eeca8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6eeca8 | 25 |
| expr_51 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000074, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6eeca8 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6eecac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6eecac | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6eecac | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6eecac | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6eecb0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6eecb0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6eecb0 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000009c, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6eecb0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001fc, 8) (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | store | 0x6eecb4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6eecb4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6eecb4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6eecb4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6eecb4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6eecb4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6eecb4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6eecb8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6eecb8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6eecb8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6eecb8 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6eecbc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6eecbc | 47 |
| expr_95 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6eecbc | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6eecbc | 49 |
| expr_99 | ExprNode | (unique, 0x10000214, 8) (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6eecc0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6eecc0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6eecc0 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6eecc0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x2, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6eecc0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6eecc0 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000224, 8) | — | — |
| stmt_112 | StmtNode | store | 0x6eecc4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6eecc4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6eecc4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6eecc4 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6eecc4 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6eecc4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6eecc4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6eecc8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc61c3c00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x6eecc8 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6eecc8 | 65 |
| expr_131 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6eecc8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6eecc8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6eecc8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6eecc8 | 69 |
| expr_139 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6eecc8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6eeccc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6eeccc | 72 |
| expr_145 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6eeccc | 73 |
| expr_147 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6eeccc | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6eeccc | 75 |
| expr_151 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6eecd0 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x6eecd0 | 77 |
| expr_155 | ExprNode | None (ram, 0x6eecdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x6eecd8 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6eecd8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000234, 8) (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6eecd8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6eecdc | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6eecdc | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6eece0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | store | 0x6eece4 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6eece4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6eece4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6eece4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x5, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6eece4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000174, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6eece4 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_180 | StmtNode | return | 0x6eecf8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (unique, 0x10000254, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6eecf8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6eec64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x6eec68 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6eec68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6eec6c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 4 | 0x6eec6c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 5 | 0x6eec6c | (unique, 0x100001d4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100001d4, 8) | (unique, 0xcb00, 8) | inferred |
| 6 | 0x6eec70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x6eec70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 8 | 0x6eec74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x6eec74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 10 | 0x6eec7c | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6eec98 | *((unique, 0x10000184, 8)) = (unique, 0x100001dc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x100001dc, 8) | exact |
| 12 | 0x6eec98 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0x933df8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0x933df8, 8) | inferred |
| 13 | 0x6eec98 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6eec98 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6eec98 | (unique, 0x100001dc, 8) = cast((unique, 0x1000002c, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000002c, 8) | inferred |
| 16 | 0x6eeca0 | *((unique, 0x1000018c, 8)) = (unique, 0x100001e4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x100001e4, 8) | exact |
| 17 | 0x6eeca0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x6eeca0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6eeca0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6eeca0 | (unique, 0x100001e4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001e4, 8) | (register, 0x40a8, 8) | inferred |
| 21 | 0x6eeca8 | *((unique, 0xcb00, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x40b0, 8) | exact |
| 22 | 0x6eeca8 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6eeca8 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6eeca8 | (unique, 0x100001f4, 8) = (unique, 0x100001ec, 8) + (const, 0x4, 8) | (unique, 0x100001f4, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | exact |
| 25 | 0x6eeca8 | (unique, 0x100001ec, 8) = cast((unique, 0x10000074, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000074, 8) | inferred |
| 26 | 0x6eeca8 | (unique, 0xcb00, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001f4, 8) | inferred |
| 27 | 0x6eecac | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 28 | 0x6eecac | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x6eecac | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6eecac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 31 | 0x6eecb0 | *((unique, 0x100001fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 4) | exact |
| 32 | 0x6eecb0 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x6eecb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000009c, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6eecb0 | (unique, 0x100001fc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001fc, 8) | (unique, 0xc000, 8) | inferred |
| 35 | 0x6eecb4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x6eecb4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6eecb4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6eecb4 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6eecb4 | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x4, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | exact |
| 40 | 0x6eecb4 | (unique, 0x10000204, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000019c, 8) | inferred |
| 41 | 0x6eecb4 | (unique, 0xc000, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8) | inferred |
| 42 | 0x6eecb8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x6eecb8 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 44 | 0x6eecb8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6eecb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6eecbc | *((unique, 0x10000214, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x6eecbc | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6eecbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6eecbc | (unique, 0x10000214, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000214, 8) | (unique, 0xbc00, 8) | inferred |
| 50 | 0x6eecc0 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 51 | 0x6eecc0 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6eecc0 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x10, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6eecc0 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x2, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x2, 8) | exact |
| 54 | 0x6eecc0 | (unique, 0x1000021c, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0x1000021c, 8) | (unique, 0x100000f4, 8) | inferred |
| 55 | 0x6eecc0 | (unique, 0xcb00, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000224, 8) | inferred |
| 56 | 0x6eecc4 | *((unique, 0xef00, 8)) = (const, 0xc61c3c0000000000, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0xc61c3c0000000000, 8) | exact |
| 57 | 0x6eecc4 | *((unique, 0x100001b4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (const, 0x0, 8) | exact |
| 58 | 0x6eecc4 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 59 | 0x6eecc4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 60 | 0x6eecc4 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 61 | 0x6eecc4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6eecc4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6eecc8 | *((unique, 0x10000023, 8)) = (const, 0xc61c3c00, 8) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (const, 0xc61c3c00, 8) | exact |
| 64 | 0x6eecc8 | *((unique, 0x100001bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | exact |
| 65 | 0x6eecc8 | (unique, 0xcb00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6eecc8 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6eecc8 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 68 | 0x6eecc8 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6eecc8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6eecc8 | (unique, 0x10000023, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6eeccc | *((unique, 0x1000022c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 4) | exact |
| 72 | 0x6eeccc | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 73 | 0x6eeccc | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6eeccc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 75 | 0x6eeccc | (unique, 0x1000022c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x6eecd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6eecd0 | if ((unique, 0x31600, 1)) goto (ram, 0x6eecdc, 1) |  | (ram, 0x6eecdc, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x6eecd8 | (ram, 0x325aa0, 8)((unique, 0x10000234, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | inferred |
| 79 | 0x6eecd8 | (unique, 0x10000234, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000234, 8) | (register, 0x40a8, 8) | inferred |
| 80 | 0x6eecd8 | (unique, 0x1000023c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x6eecdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x6eecdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 83 | 0x6eece0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x6eece4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 85 | 0x6eece4 | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 86 | 0x6eece4 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6eece4 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x5, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x5, 8) | exact |
| 88 | 0x6eece4 | (unique, 0x10000244, 8) = cast((unique, 0x10000174, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000174, 8) | inferred |
| 89 | 0x6eece4 | (unique, 0xbc00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8) | inferred |
| 90 | 0x6eecf8 | return (unique, 0x10000254, 8) |  | (const, 0x0, 8), (unique, 0x10000254, 8) | inferred |
| 91 | 0x6eecf8 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x6eec48\n0x6eecd0"]
    BB1["Block 1\n0x6eecd4\n0x6eecd8"]
    BB2["Block 2\n0x6eecdc\n0x6eecf8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6eec48 | 0x6eecd0 | 0 | 2 |
| 1 | 0x6eecd4 | 0x6eecd8 | 1 | 1 |
| 2 | 0x6eecdc | 0x6eecf8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6eec48\n0x6eecd3"]
    BB1["Block 1\n0x6eecd4\n0x6eecdb"]
    BB2["Block 2\n0x6eecdc\n0x6eecfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6eec48 | 0x6eecd3 | 35 |
| 1 | 0x6eecd4 | 0x6eecdb | 2 |
| 2 | 0x6eecdc | 0x6eecfb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootArmed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000254 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x6eec64` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6eec7c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6eecd8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f428` | — | — | INDIRECTION | No | Yes |
| `0x8ecc78` | — | — | DATA | No | Yes |
| `0x933e08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexKillPedOnFootArmed::Clone | CTaskComplexKillPedOnFootArmed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFootArmed`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFootArmed {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        uint32 m_nShootTimer
        uint32 m_nLastAttackTime
        uint32 m_nTimeOfLastRoll
        CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual ~CTaskComplexKillPedOnFootArmed()
        virtual MakeAbortable()
        virtual CreateFirstSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933de8`
