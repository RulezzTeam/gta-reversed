# Function: `Clone`

> **Qualified Name:** `CTaskComplexPartnerGreet::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7528b0` |
| **Signature** | `CTask * Clone(CTaskComplexPartnerGreet * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerGreet` |
| **Class** | `CTaskComplexPartnerGreet` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x7528b0` .. `0x75297f` |

## Function Metadata

**Comment:**

TaskPartner.h:205
DWARF DIE: 101c800
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPartnerGreet * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7528b0
 * Qualified namespace: CTaskComplexPartnerGreet
 * Class / struct (namespace): CTaskComplexPartnerGreet
 * Signature: CTask * Clone(CTaskComplexPartnerGreet * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CTaskComplexPartnerGreet * | CTaskComplexPartnerGreet
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:205
   DWARF DIE: 101c800
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPartnerGreet * this) */

CTask * __thiscall CTaskComplexPartnerGreet::Clone(CTaskComplexPartnerGreet *this)

{
  int32 iVar1;
  bool8 bVar2;
  CTaskComplex *this_00;
  CPed *this_01;
  CTask *pCVar3;
  CTask *pCVar4;
  
  this_00 = CTask::operator_new(0x90);
  pCVar4 = *(CTask **)&(this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y;
  pCVar3 = *(CTask **)&(this->super_CTaskComplexPartner).m_meetDist;
  this_01 = (this->super_CTaskComplexPartner).m_pPartner;
  bVar2 = (this->super_CTaskComplexPartner).m_isLeader;
  iVar1 = this->m_subType;
                    /* Begin: inline void CTaskComplexPartnerGreet(CTaskComplexPartnerGreet * this,
                       char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32
                       subType, CVector targetPos)
                       Begin: inline void CTaskComplexPartner(CTaskComplexPartner * this, char *
                       idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune,
                       int32 numLoops, CVector targetPos) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(bool8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar2;
  *(undefined2 *)((long)&this_00[4].m_pSubTask + 1) = 1;
  this_00[3].m_pSubTask = pCVar4;
  this_00[3].super_CTask.m_pParent = pCVar3;
  *(undefined4 *)((long)&this_00[4].super_CTask.m_pParent + 5) = 0x1ff01;
  *(undefined1 *)((long)&this_00[5].super_CTask.m_pParent + 2) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 3));
  }
  *(int32 *)&this_00[5].m_pSubTask = iVar1;
  *(undefined4 *)&this_00[2].m_pSubTask = 0x4b3;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093a920;
  *(undefined2 *)((long)&this_00[4].m_pSubTask + 6) = 0x73;
  *(undefined4 *)((long)&this_00[4].m_pSubTask + 2) = 0x676e6167;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7528cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 1 | `0x7528d0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 2 | `0x7528d0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 3 | `0x7528d0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7528d0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7528d0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000054, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7528d0` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000064, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7528d0` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7528d0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7528d0` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x7528d0` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 11 | `0x7528d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7528d4` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7528d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7528d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7528d8` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7528d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7528e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7528e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7528e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x752904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000234, 8)` | Store value to memory address |
| 21 | `0x752904` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x752904` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x752904` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752904` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 25 | `0x752908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 26 | `0x752908` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x752908` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x752908` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x752908` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 30 | `0x75290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 31 | `0x75290c` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x75290c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75290c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75290c` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer addition |
| 35 | `0x75290c` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 36 | `0x75290c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 37 | `0x752918` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x752918` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x752918` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x2, 8)` | Integer addition |
| 40 | `0x752918` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 41 | `0x752918` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 42 | `0x75291c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 43 | `0x75291c` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x75291c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75291c` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x1, 8)` | Integer addition |
| 46 | `0x75291c` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 47 | `0x75291c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 48 | `0x752920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 49 | `0x752920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 50 | `0x752920` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x752920` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x752920` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x752920` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x10000114, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x752920` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x752924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4)` | Store value to memory address |
| 56 | `0x752924` | **PTRADD** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x752924` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x752924` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x752924` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x5, 8)` | Integer addition |
| 60 | `0x752924` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 61 | `0x752924` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 62 | `0x752928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x752928` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x752928` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x752928` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x752928` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x2, 8)` | Integer addition |
| 67 | `0x752928` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 68 | `0x752928` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 69 | `0x75292c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x75292c` | **CBRANCH** | `` | `(ram, 0x752938, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x752934` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8)` | Direct function call |
| 72 | `0x752934` | **CAST** | `(unique, 0x10000294, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 73 | `0x752934` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 74 | `0x752954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 75 | `0x752954` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x752954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x752954` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x752958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x4b3, 4)` | Store value to memory address |
| 79 | `0x752958` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x752958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x752958` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x75295c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002b4, 8)` | Store value to memory address |
| 83 | `0x75295c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x93a920, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x75295c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75295c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75295c` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 87 | `0x752960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2)` | Store value to memory address |
| 88 | `0x752960` | **PTRADD** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x752960` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000017c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x752960` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x6, 8)` | Integer addition |
| 91 | `0x752960` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 92 | `0x752960` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 93 | `0x752964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4)` | Store value to memory address |
| 94 | `0x752968` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x75297c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002cc, 8)` | Return from current function |
| 96 | `0x75297c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| pCVar3 | (register, 0x5000, 8) | ? | — | 161 | 170 | 9 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 365 | 330 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 330 | 301 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 37 | 67 | 30 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 116 | 74 |
| pCVar4 | (register, 0x5008, 8) | ? | — | 160 | 169 | 9 |
| this | (register, 0x4000, 8) | ? | — | 293 | 301 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerGreet * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 33

## Decompiler AST

Nodes: 198 | Edges: 197

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7528b0 | — |
| block_1 | BlockNode | B1 | 0x752930 | — |
| block_2 | BlockNode | B2 | 0x752938 | — |
| stmt_0 | StmtNode | call | 0x7528cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7528d0 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7528d0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7528d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7528d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7528d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000054, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7528d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000064, 8), (const, 0x54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7528d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7528d0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7528d0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7528d0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc400, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7528d4 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7528d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7528d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7528d8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7528d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7528d8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x6c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7528e0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7528e0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7528e8 | 19 |
| expr_39 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | store | 0x752904 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000234, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x752904 | 21 |
| expr_43 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752904 | 22 |
| expr_45 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x752904 | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752904 | 24 |
| expr_49 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000044, 8) | — | — |
| stmt_50 | StmtNode | store | 0x752908 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752908 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752908 | 27 |
| expr_55 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x752908 | 28 |
| expr_57 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x752908 | 29 |
| expr_59 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a0, 8) | — | — |
| stmt_60 | StmtNode | store | 0x75290c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x75290c | 31 |
| expr_63 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75290c | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75290c | 33 |
| expr_67 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75290c | 34 |
| expr_69 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75290c | 35 |
| expr_71 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75290c | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752918 | 37 |
| expr_75 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752918 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752918 | 39 |
| expr_79 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752918 | 40 |
| expr_81 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752918 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_84 | StmtNode | store | 0x75291c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x75291c | 43 |
| expr_87 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x75291c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75291c | 45 |
| expr_91 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75291c | 46 |
| expr_93 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75291c | 47 |
| expr_95 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_96 | StmtNode | store | 0x752920 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_98 | StmtNode | store | 0x752920 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x752920 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x752920 | 51 |
| expr_103 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x752920 | 52 |
| expr_105 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x752920 | 53 |
| expr_107 | ExprNode | (unique, 0x10000033, 8) (unique, 0x10000114, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x752920 | 54 |
| expr_109 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | store | 0x752924 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x752924 | 56 |
| expr_113 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x752924 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x752924 | 58 |
| expr_117 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x752924 | 59 |
| expr_119 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x752924 | 60 |
| expr_121 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x752924 | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_124 | StmtNode | store | 0x752928 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x752928 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x752928 | 64 |
| expr_129 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x752928 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752928 | 66 |
| expr_133 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x2, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x752928 | 67 |
| expr_135 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x752928 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75292c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x75292c | 70 |
| expr_141 | ExprNode | None (ram, 0x752938, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | call | 0x752934 | 71 |
| expr_143 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x752934 | 72 |
| expr_145 | ExprNode | (unique, 0x10000294, 8) (register, 0x40a0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x752934 | 73 |
| expr_147 | ExprNode | (unique, 0x1000029c, 8) (register, 0x4008, 8) | — | — |
| stmt_148 | StmtNode | store | 0x752954 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x752954 | 75 |
| expr_151 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x752954 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x752954 | 77 |
| expr_155 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x752958 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x4b3, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x752958 | 79 |
| expr_159 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x752958 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x752958 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x75295c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002b4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75295c | 83 |
| expr_167 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x93a920, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75295c | 84 |
| expr_169 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75295c | 85 |
| expr_171 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75295c | 86 |
| expr_173 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_174 | StmtNode | store | 0x752960 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x752960 | 88 |
| expr_177 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x752960 | 89 |
| expr_179 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000017c, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x752960 | 90 |
| expr_181 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x6, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x752960 | 91 |
| expr_183 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000184, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x752960 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_186 | StmtNode | store | 0x752964 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x752968 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | return | 0x75297c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (unique, 0x100002cc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75297c | 96 |
| expr_193 | ExprNode | (unique, 0x100002cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7528cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 1 | 0x7528d0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 2 | 0x7528d0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 3 | 0x7528d0 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7528d0 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7528d0 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x50, 8)) | (unique, 0xc400, 8) | (unique, 0x10000054, 8), (const, 0x50, 8) | inferred |
| 6 | 0x7528d0 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x54, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000064, 8), (const, 0x54, 8) | inferred |
| 7 | 0x7528d0 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7528d0 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7528d0 | (unique, 0x10000224, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x7528d0 | (unique, 0x1000022c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc400, 8) | inferred |
| 11 | 0x7528d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7528d4 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7528d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x48, 8) | inferred |
| 14 | 0x7528d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7528d8 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7528d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x6c, 8) | inferred |
| 17 | 0x7528e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7528e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 19 | 0x7528e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x752904 | *((unique, 0x100001bc, 8)) = (unique, 0x10000234, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000234, 8) | exact |
| 21 | 0x752904 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 22 | 0x752904 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x752904 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 24 | 0x752904 | (unique, 0x10000234, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000044, 8) | inferred |
| 25 | 0x752908 | *((unique, 0x100001c4, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000023c, 8) | exact |
| 26 | 0x752908 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 27 | 0x752908 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 28 | 0x752908 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 29 | 0x752908 | (unique, 0x1000023c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a0, 8) | inferred |
| 30 | 0x75290c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 31 | 0x75290c | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 32 | 0x75290c | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 33 | 0x75290c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 34 | 0x75290c | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x4, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | exact |
| 35 | 0x75290c | (unique, 0x10000244, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001cc, 8) | inferred |
| 36 | 0x75290c | (unique, 0xbc00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8) | inferred |
| 37 | 0x752918 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 38 | 0x752918 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x10, 8) | inferred |
| 39 | 0x752918 | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x2, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x2, 8) | exact |
| 40 | 0x752918 | (unique, 0x10000254, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0x10000254, 8) | (unique, 0x100000d4, 8) | inferred |
| 41 | 0x752918 | (unique, 0x23700, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000025c, 8) | inferred |
| 42 | 0x75291c | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 43 | 0x75291c | (unique, 0x100000e4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 44 | 0x75291c | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x10, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x10, 8) | inferred |
| 45 | 0x75291c | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x1, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x1, 8) | exact |
| 46 | 0x75291c | (unique, 0x10000264, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0x10000264, 8) | (unique, 0x100000ec, 8) | inferred |
| 47 | 0x75291c | (unique, 0xcb00, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026c, 8) | inferred |
| 48 | 0x752920 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 49 | 0x752920 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 50 | 0x752920 | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 51 | 0x752920 | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x752920 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 53 | 0x752920 | (unique, 0x10000033, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x10000114, 8), (const, 0x10, 8) | inferred |
| 54 | 0x752920 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 55 | 0x752924 | *((unique, 0xcb00, 8)) = (const, 0x1ff01, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4) | exact |
| 56 | 0x752924 | (unique, 0x10000124, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 57 | 0x752924 | (unique, 0x1000012c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 58 | 0x752924 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 59 | 0x752924 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x5, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x5, 8) | exact |
| 60 | 0x752924 | (unique, 0x10000274, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001e4, 8) | inferred |
| 61 | 0x752924 | (unique, 0xcb00, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027c, 8) | inferred |
| 62 | 0x752928 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x752928 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 64 | 0x752928 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 65 | 0x752928 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 66 | 0x752928 | (unique, 0x1000028c, 8) = (unique, 0x10000284, 8) + (const, 0x2, 8) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x2, 8) | exact |
| 67 | 0x752928 | (unique, 0x10000284, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001f4, 8) | inferred |
| 68 | 0x752928 | (unique, 0xbc00, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8) | inferred |
| 69 | 0x75292c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75292c | if ((unique, 0x31600, 1)) goto (ram, 0x752938, 1) |  | (ram, 0x752938, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x752934 | (ram, 0x325aa0, 8)((unique, 0x10000294, 8), (unique, 0x1000029c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000294, 8), (unique, 0x1000029c, 8) | inferred |
| 72 | 0x752934 | (unique, 0x10000294, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000294, 8) | (register, 0x40a0, 8) | inferred |
| 73 | 0x752934 | (unique, 0x1000029c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000029c, 8) | (register, 0x4008, 8) | inferred |
| 74 | 0x752954 | *((unique, 0x100002a4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (unique, 0x48f00, 4) | exact |
| 75 | 0x752954 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 76 | 0x752954 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 77 | 0x752954 | (unique, 0x100002a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002a4, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x752958 | *((unique, 0x100002ac, 8)) = (const, 0x4b3, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x4b3, 4) | exact |
| 79 | 0x752958 | (unique, 0x10000164, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 80 | 0x752958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x10, 8) | inferred |
| 81 | 0x752958 | (unique, 0x100002ac, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ac, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x75295c | *((unique, 0x10000204, 8)) = (unique, 0x100002b4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002b4, 8) | exact |
| 83 | 0x75295c | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a920, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x93a920, 8) | inferred |
| 84 | 0x75295c | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x75295c | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 86 | 0x75295c | (unique, 0x100002b4, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100002b4, 8) | (unique, 0x1000004c, 8) | inferred |
| 87 | 0x752960 | *((unique, 0xbe00, 8)) = (const, 0x73, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2) | exact |
| 88 | 0x752960 | (unique, 0x1000017c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 89 | 0x752960 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000017c, 8), (const, 0x10, 8) | inferred |
| 90 | 0x752960 | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (const, 0x6, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x6, 8) | exact |
| 91 | 0x752960 | (unique, 0x100002bc, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000184, 8) | inferred |
| 92 | 0x752960 | (unique, 0xbe00, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c4, 8) | inferred |
| 93 | 0x752964 | *((unique, 0x23700, 8)) = (const, 0x676e6167, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4) | exact |
| 94 | 0x752968 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x75297c | return (unique, 0x100002cc, 8) |  | (const, 0x0, 8), (unique, 0x100002cc, 8) | inferred |
| 96 | 0x75297c | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined1[16] | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7528b0\n0x75292c"]
    BB1["Block 1\n0x752930\n0x752934"]
    BB2["Block 2\n0x752938\n0x75297c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7528b0 | 0x75292c | 0 | 2 |
| 1 | 0x752930 | 0x752934 | 1 | 1 |
| 2 | 0x752938 | 0x75297c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7528b0\n0x75292f"]
    BB1["Block 1\n0x752930\n0x752937"]
    BB2["Block 2\n0x752938\n0x75297f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7528b0 | 0x75292f | 32 |
| 1 | 0x752930 | 0x752937 | 2 |
| 2 | 0x752938 | 0x75297f | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerGreet * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002cc |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7528cc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7528e8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752934` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b58` | — | — | INDIRECTION | No | Yes |
| `0x8fee40` | — | — | DATA | No | Yes |
| `0x93a930` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartnerGreet`

```mermaid
classDiagram
    class CTaskComplexPartnerGreet {
        CTaskComplexPartner super_CTaskComplexPartner
        int32 m_subType
        CTaskComplexPartnerGreet()
        CTaskComplexPartnerGreet()
        virtual ~CTaskComplexPartnerGreet()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a910`
