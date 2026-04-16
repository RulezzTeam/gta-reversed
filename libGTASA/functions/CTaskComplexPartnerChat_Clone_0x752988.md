# Function: `Clone`

> **Qualified Name:** `CTaskComplexPartnerChat::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752988` |
| **Signature** | `CTask * Clone(CTaskComplexPartnerChat * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerChat` |
| **Class** | `CTaskComplexPartnerChat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x752988` .. `0x752a7b` |

## Function Metadata

**Comment:**

TaskPartner.h:248
DWARF DIE: 101c929
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPartnerChat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752988
 * Qualified namespace: CTaskComplexPartnerChat
 * Class / struct (namespace): CTaskComplexPartnerChat
 * Signature: CTask * Clone(CTaskComplexPartnerChat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: CTask * | CTask
 * TYPE: char | char
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: undefined1 | undefined1
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* TaskPartner.h:248
   DWARF DIE: 101c929
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPartnerChat * this) */

CTask * __thiscall CTaskComplexPartnerChat::Clone(CTaskComplexPartnerChat *this)

{
  bool8 bVar1;
  int8 iVar2;
  char cVar3;
  undefined1 uVar4;
  CTaskComplex *this_00;
  CPed *this_01;
  CTask *pCVar5;
  CTask *pCVar6;
  
  this_00 = CTask::operator_new(0x90);
  pCVar6 = *(CTask **)&(this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y;
  pCVar5 = *(CTask **)&(this->super_CTaskComplexPartner).m_meetDist;
  this_01 = (this->super_CTaskComplexPartner).m_pPartner;
  bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
  iVar2 = (this->super_CTaskComplexPartner).m_numLoops;
  cVar3 = (this->super_CTaskComplexPartner).field_0x86;
  uVar4 = (this->super_CTaskComplexPartner).field_0x87;
                    /* Begin: inline void CTaskComplexPartnerChat(CTaskComplexPartnerChat * this,
                       char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32
                       numLoops, bool8 useAudio, bool8 defaultToNonAudio, CVector targetPos)
                       Begin: inline void CTaskComplexPartner(CTaskComplexPartner * this, char *
                       idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune,
                       int32 numLoops, CVector targetPos) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(bool8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar1;
  *(int8 *)((long)&this_00[4].super_CTask.m_pParent + 7) = iVar2;
  *(undefined2 *)((long)&this_00[4].super_CTask.m_pParent + 5) = 0xff01;
  *(undefined2 *)&this_00[4].m_pSubTask = 0;
  this_00[3].m_pSubTask = pCVar6;
  this_00[3].super_CTask.m_pParent = pCVar5;
  *(undefined1 *)((long)&this_00[5].super_CTask.m_pParent + 2) = 0;
  *(undefined1 *)((long)&this_00[4].m_pSubTask + 2) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 3));
  }
  *(undefined1 *)&this_00[5].m_pSubTask = 0;
  *(undefined4 *)&this_00[2].m_pSubTask = 0x4b4;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartnerChat_0093a9b0;
  *(char *)((long)&this_00[5].super_CTask.m_pParent + 6) = cVar3;
  if (cVar3 != '\0') {
    *(undefined1 *)((long)&this_00[4].super_CTask.m_pParent + 7) = 4;
  }
  *(undefined1 *)((long)&this_00[5].super_CTask.m_pParent + 7) = uVar4;
  strcpy((char *)&this_00[1].super_CTask.m_pParent,(this->super_CTaskComplexPartner).m_idString);
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7529ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 1 | `0x7529b0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 2 | `0x7529b0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8)` | Load value from memory address |
| 3 | `0x7529b0` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7529b0` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7529b0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000005e, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7529b0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(unique, 0x1000006e, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7529b0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7529b0` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0x1000030e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7529b0` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 10 | `0x7529b0` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 11 | `0x7529b4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7529b4` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7529b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7529b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7529b8` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7529b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008e, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7529c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x7529c4` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7529c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7529c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x7529c8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7529c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8), (const, 0x86, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7529cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x7529cc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7529cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000be, 8), (const, 0x87, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7529d0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7529d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ce, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7529d4` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x7529ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000336, 8)` | Store value to memory address |
| 30 | `0x7529ec` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7529ec` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7529ec` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7529ec` | **CAST** | `(unique, 0x10000336, 8)` | `(unique, 0x1000004e, 8)` | Type cast without changing bit representation |
| 34 | `0x7529f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x1000033e, 8)` | Store value to memory address |
| 35 | `0x7529f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7529f0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7529f0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7529f0` | **CAST** | `(unique, 0x1000033e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x7529f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 40 | `0x7529f4` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7529f4` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7529f4` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x100000fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7529f4` | **INT_ADD** | `(unique, 0x1000034e, 8)` | `(unique, 0x10000346, 8), (const, 0x4, 8)` | Integer addition |
| 44 | `0x7529f4` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x10000286, 8)` | Type cast without changing bit representation |
| 45 | `0x7529f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034e, 8)` | Type cast without changing bit representation |
| 46 | `0x7529fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 47 | `0x7529fc` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7529fc` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7529fc` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7529fc` | **INT_ADD** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000356, 8), (const, 0x7, 8)` | Integer addition |
| 51 | `0x7529fc` | **CAST** | `(unique, 0x10000356, 8)` | `(unique, 0x10000296, 8)` | Type cast without changing bit representation |
| 52 | `0x7529fc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000035e, 8)` | Type cast without changing bit representation |
| 53 | `0x752a00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2)` | Store value to memory address |
| 54 | `0x752a00` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x752a00` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x752a00` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x1000012e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x752a00` | **INT_ADD** | `(unique, 0x1000036e, 8)` | `(unique, 0x10000366, 8), (const, 0x5, 8)` | Integer addition |
| 58 | `0x752a00` | **CAST** | `(unique, 0x10000366, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 59 | `0x752a00` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036e, 8)` | Type cast without changing bit representation |
| 60 | `0x752a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x0, 2)` | Store value to memory address |
| 61 | `0x752a04` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x752a04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000013e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x752a04` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 64 | `0x752a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8)` | Store value to memory address |
| 65 | `0x752a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 66 | `0x752a08` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x752a08` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x752a08` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x752a08` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000166, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x752a08` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x752a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x752a0c` | **PTRADD** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x752a0c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x752a0c` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x1000017e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x752a0c` | **INT_ADD** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x2, 8)` | Integer addition |
| 76 | `0x752a0c` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x100002be, 8)` | Type cast without changing bit representation |
| 77 | `0x752a0c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000386, 8)` | Type cast without changing bit representation |
| 78 | `0x752a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x752a10` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x752a10` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000018e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x752a10` | **INT_ADD** | `(unique, 0x10000396, 8)` | `(unique, 0x1000038e, 8), (const, 0x2, 8)` | Integer addition |
| 82 | `0x752a10` | **CAST** | `(unique, 0x1000038e, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 83 | `0x752a10` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000396, 8)` | Type cast without changing bit representation |
| 84 | `0x752a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x752a14` | **CBRANCH** | `` | `(ram, 0x752a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x752a1c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000039e, 8), (unique, 0x100003a6, 8)` | Direct function call |
| 87 | `0x752a1c` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 88 | `0x752a1c` | **CAST** | `(unique, 0x100003a6, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x752a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x752a2c` | **PTRADD** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x752a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x752a2c` | **CAST** | `(unique, 0x100003ae, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 93 | `0x752a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x4b4, 4)` | Store value to memory address |
| 94 | `0x752a30` | **PTRADD** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x752a30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x752a30` | **CAST** | `(unique, 0x100003b6, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x752a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x100003be, 8)` | Store value to memory address |
| 98 | `0x752a38` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x93a9b0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x752a38` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x752a38` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x752a38` | **CAST** | `(unique, 0x100003be, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 102 | `0x752a3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 103 | `0x752a3c` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x752a3c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x752a3c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x752a3c` | **INT_ADD** | `(unique, 0x100003ce, 8)` | `(unique, 0x100003c6, 8), (const, 0x6, 8)` | Integer addition |
| 107 | `0x752a3c` | **CAST** | `(unique, 0x100003c6, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 108 | `0x752a3c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ce, 8)` | Type cast without changing bit representation |
| 109 | `0x752a40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x752a40` | **CBRANCH** | `` | `(ram, 0x752a4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x752a48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 112 | `0x752a48` | **PTRADD** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x752a48` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x752a48` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x752a48` | **INT_ADD** | `(unique, 0x100003de, 8)` | `(unique, 0x100003d6, 8), (const, 0x7, 8)` | Integer addition |
| 116 | `0x752a48` | **CAST** | `(unique, 0x100003d6, 8)` | `(unique, 0x100002e6, 8)` | Type cast without changing bit representation |
| 117 | `0x752a48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003de, 8)` | Type cast without changing bit representation |
| 118 | `0x752a4c` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x752a4c` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x752a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000206, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x752a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 122 | `0x752a54` | **PTRADD** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x752a54` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x752a54` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x752a54` | **INT_ADD** | `(unique, 0x100003ee, 8)` | `(unique, 0x100003e6, 8), (const, 0x7, 8)` | Integer addition |
| 126 | `0x752a54` | **CAST** | `(unique, 0x100003e6, 8)` | `(unique, 0x100002fe, 8)` | Type cast without changing bit representation |
| 127 | `0x752a54` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ee, 8)` | Type cast without changing bit representation |
| 128 | `0x752a58` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100003f6, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x752a58` | **CAST** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x752a5c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 131 | `0x752a78` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003fe, 8)` | Return from current function |
| 132 | `0x752a78` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| pCVar5 | (register, 0x5000, 8) | ? | — | 203 | 212 | 9 |
| pCVar6 | (register, 0x5008, 8) | ? | — | 202 | 211 | 9 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 54 | 139 | 85 |
| this | (register, 0x4000, 8) | ? | — | 376 | 390 | 14 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 57 | 155 | 98 |
| this_00 | (register, 0x4000, 8) | ? | — | 37 | 431 | 394 |
| this_01 | (register, 0x40a8, 8) | ? | — | 43 | 480 | 437 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 45 | 87 | 42 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 51 | 94 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerChat * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 45

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752988 | — |
| block_1 | BlockNode | B1 | 0x752a18 | — |
| block_2 | BlockNode | B2 | 0x752a20 | — |
| block_3 | BlockNode | B3 | 0x752a44 | — |
| block_4 | BlockNode | B4 | 0x752a4c | — |
| stmt_0 | StmtNode | call | 0x7529ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7529b0 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7529b0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000032e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7529b0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7529b0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7529b0 | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000005e, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7529b0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000006e, 8), (const, 0x54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7529b0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7529b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (unique, 0x1000030e, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7529b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000326, 8) (unique, 0x10000024, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7529b0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000032e, 8) (unique, 0xc400, 8) | — | — |
| stmt_22 | StmtNode | load | 0x7529b4 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7529b4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7529b4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7529b8 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7529b8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7529b8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008e, 8), (const, 0x6c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7529c4 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7529c4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7529c4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x6f, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7529c8 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7529c8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7529c8 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8), (const, 0x86, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7529cc | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7529cc | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7529cc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000be, 8), (const, 0x87, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7529d0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7529d0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ce, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7529d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | store | 0x7529ec | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000336, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7529ec | 30 |
| expr_61 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7529ec | 31 |
| expr_63 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7529ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7529ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000336, 8) (unique, 0x1000004e, 8) | — | — |
| stmt_68 | StmtNode | store | 0x7529f0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x1000033e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7529f0 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7529f0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7529f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7529f0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000033e, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7529f4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7529f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7529f4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7529f4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000286, 8) (unique, 0x100000fe, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7529f4 | 43 |
| expr_87 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x10000346, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7529f4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000286, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7529f4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_92 | StmtNode | store | 0x7529fc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7529fc | 47 |
| expr_95 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7529fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7529fc | 49 |
| expr_99 | ExprNode | (unique, 0x10000296, 8) (unique, 0x10000116, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7529fc | 50 |
| expr_101 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000356, 8), (const, 0x7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7529fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000356, 8) (unique, 0x10000296, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7529fc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000035e, 8) | — | — |
| stmt_106 | StmtNode | store | 0x752a00 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x752a00 | 54 |
| expr_109 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x752a00 | 55 |
| expr_111 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x752a00 | 56 |
| expr_113 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x1000012e, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x752a00 | 57 |
| expr_115 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x10000366, 8), (const, 0x5, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x752a00 | 58 |
| expr_117 | ExprNode | (unique, 0x10000366, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x752a00 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_120 | StmtNode | store | 0x752a04 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x752a04 | 61 |
| expr_123 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x752a04 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000013e, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x752a04 | 63 |
| expr_127 | ExprNode | (unique, 0x10000376, 8) (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x752a08 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | — | — |
| stmt_130 | StmtNode | store | 0x752a08 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752a08 | 66 |
| expr_133 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x752a08 | 67 |
| expr_135 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x752a08 | 68 |
| expr_137 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x752a08 | 69 |
| expr_139 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000166, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x752a08 | 70 |
| expr_141 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | store | 0x752a0c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x752a0c | 72 |
| expr_145 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x752a0c | 73 |
| expr_147 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x752a0c | 74 |
| expr_149 | ExprNode | (unique, 0x100002be, 8) (unique, 0x1000017e, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752a0c | 75 |
| expr_151 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1000037e, 8), (const, 0x2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x752a0c | 76 |
| expr_153 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100002be, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x752a0c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000386, 8) | — | — |
| stmt_156 | StmtNode | store | 0x752a10 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x752a10 | 79 |
| expr_159 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x752a10 | 80 |
| expr_161 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000018e, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x752a10 | 81 |
| expr_163 | ExprNode | (unique, 0x10000396, 8) (unique, 0x1000038e, 8), (const, 0x2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x752a10 | 82 |
| expr_165 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x10000196, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x752a10 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000396, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x752a14 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x752a14 | 85 |
| expr_171 | ExprNode | None (ram, 0x752a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | call | 0x752a1c | 86 |
| expr_173 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x752a1c | 87 |
| expr_175 | ExprNode | (unique, 0x1000039e, 8) (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x752a1c | 88 |
| expr_177 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | store | 0x752a2c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x752a2c | 90 |
| expr_181 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x752a2c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a6, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x752a2c | 92 |
| expr_185 | ExprNode | (unique, 0x100003ae, 8) (unique, 0xbc00, 8) | — | — |
| stmt_186 | StmtNode | store | 0x752a30 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x4b4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x752a30 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x752a30 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b6, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x752a30 | 96 |
| expr_193 | ExprNode | (unique, 0x100003b6, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | store | 0x752a38 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x100003be, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x752a38 | 98 |
| expr_197 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x93a9b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x752a38 | 99 |
| expr_199 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x752a38 | 100 |
| expr_201 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x752a38 | 101 |
| expr_203 | ExprNode | (unique, 0x100003be, 8) (unique, 0x10000056, 8) | — | — |
| stmt_204 | StmtNode | store | 0x752a3c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x752a3c | 103 |
| expr_207 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x752a3c | 104 |
| expr_209 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x752a3c | 105 |
| expr_211 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001d6, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x752a3c | 106 |
| expr_213 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100003c6, 8), (const, 0x6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x752a3c | 107 |
| expr_215 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x752a3c | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ce, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x752a40 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x752a40 | 110 |
| expr_221 | ExprNode | None (ram, 0x752a4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | store | 0x752a48 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x752a48 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x752a48 | 113 |
| expr_227 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x752a48 | 114 |
| expr_229 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x752a48 | 115 |
| expr_231 | ExprNode | (unique, 0x100003de, 8) (unique, 0x100003d6, 8), (const, 0x7, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x752a48 | 116 |
| expr_233 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x100002e6, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x752a48 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003de, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x752a4c | 118 |
| expr_237 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x752a4c | 119 |
| expr_239 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x752a4c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000206, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x752a54 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x752a54 | 122 |
| expr_245 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x752a54 | 123 |
| expr_247 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x752a54 | 124 |
| expr_249 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x752a54 | 125 |
| expr_251 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x100003e6, 8), (const, 0x7, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x752a54 | 126 |
| expr_253 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x100002fe, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x752a54 | 127 |
| expr_255 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ee, 8) | — | — |
| stmt_256 | StmtNode | call | 0x752a58 | 128 |
| expr_257 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x100003f6, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x752a58 | 129 |
| expr_259 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x752a5c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x752a78 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x100003fe, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x752a78 | 132 |
| expr_265 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7529ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x90, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x90, 8) | inferred |
| 1 | 0x7529b0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 2 | 0x7529b0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000032e, 8) | exact |
| 3 | 0x7529b0 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7529b0 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7529b0 | (unique, 0xc400, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x50, 8)) | (unique, 0xc400, 8) | (unique, 0x1000005e, 8), (const, 0x50, 8) | inferred |
| 6 | 0x7529b0 | (unique, 0x10000236, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x54, 8)) | (unique, 0x10000236, 8) | (unique, 0x1000006e, 8), (const, 0x54, 8) | inferred |
| 7 | 0x7529b0 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7529b0 | (unique, 0x10000024, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x4, 8)) | (unique, 0x10000024, 8) | (unique, 0x1000030e, 8), (const, 0x4, 8) | inferred |
| 9 | 0x7529b0 | (unique, 0x10000326, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000326, 8) | (unique, 0x10000024, 8) | inferred |
| 10 | 0x7529b0 | (unique, 0x1000032e, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000032e, 8) | (unique, 0xc400, 8) | inferred |
| 11 | 0x7529b4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7529b4 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7529b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x48, 8) | inferred |
| 14 | 0x7529b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7529b8 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7529b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008e, 8), (const, 0x6c, 8) | inferred |
| 17 | 0x7529c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x7529c4 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7529c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x6f, 8) | inferred |
| 20 | 0x7529c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x7529c8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7529c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x86, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8), (const, 0x86, 8) | inferred |
| 23 | 0x7529cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x7529cc | (unique, 0x100000be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7529cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x87, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000be, 8), (const, 0x87, 8) | inferred |
| 26 | 0x7529d0 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7529d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ce, 8), (const, 0x20, 8) | inferred |
| 28 | 0x7529d4 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x7529ec | *((unique, 0x10000276, 8)) = (unique, 0x10000336, 8) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (unique, 0x10000336, 8) | exact |
| 30 | 0x7529ec | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 31 | 0x7529ec | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7529ec | (unique, 0x10000276, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7529ec | (unique, 0x10000336, 8) = cast((unique, 0x1000004e, 8)) | (unique, 0x10000336, 8) | (unique, 0x1000004e, 8) | inferred |
| 34 | 0x7529f0 | *((unique, 0x1000027e, 8)) = (unique, 0x1000033e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x1000033e, 8) | exact |
| 35 | 0x7529f0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 36 | 0x7529f0 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7529f0 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7529f0 | (unique, 0x1000033e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000033e, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x7529f4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 40 | 0x7529f4 | (unique, 0x100000f6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7529f4 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7529f4 | (unique, 0x10000286, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x8, 8)) | (unique, 0x10000286, 8) | (unique, 0x100000fe, 8), (const, 0x8, 8) | inferred |
| 43 | 0x7529f4 | (unique, 0x1000034e, 8) = (unique, 0x10000346, 8) + (const, 0x4, 8) | (unique, 0x1000034e, 8) | (unique, 0x10000346, 8), (const, 0x4, 8) | exact |
| 44 | 0x7529f4 | (unique, 0x10000346, 8) = cast((unique, 0x10000286, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000286, 8) | inferred |
| 45 | 0x7529f4 | (unique, 0xbc00, 8) = cast((unique, 0x1000034e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034e, 8) | inferred |
| 46 | 0x7529fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 47 | 0x7529fc | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 48 | 0x7529fc | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7529fc | (unique, 0x10000296, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0x10000296, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7529fc | (unique, 0x1000035e, 8) = (unique, 0x10000356, 8) + (const, 0x7, 8) | (unique, 0x1000035e, 8) | (unique, 0x10000356, 8), (const, 0x7, 8) | exact |
| 51 | 0x7529fc | (unique, 0x10000356, 8) = cast((unique, 0x10000296, 8)) | (unique, 0x10000356, 8) | (unique, 0x10000296, 8) | inferred |
| 52 | 0x7529fc | (unique, 0xbc00, 8) = cast((unique, 0x1000035e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000035e, 8) | inferred |
| 53 | 0x752a00 | *((unique, 0xcb00, 8)) = (const, 0xff01, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2) | exact |
| 54 | 0x752a00 | (unique, 0x10000126, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 55 | 0x752a00 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 56 | 0x752a00 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x8, 8)) | (unique, 0x100002a6, 8) | (unique, 0x1000012e, 8), (const, 0x8, 8) | inferred |
| 57 | 0x752a00 | (unique, 0x1000036e, 8) = (unique, 0x10000366, 8) + (const, 0x5, 8) | (unique, 0x1000036e, 8) | (unique, 0x10000366, 8), (const, 0x5, 8) | exact |
| 58 | 0x752a00 | (unique, 0x10000366, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0x10000366, 8) | (unique, 0x100002a6, 8) | inferred |
| 59 | 0x752a00 | (unique, 0xcb00, 8) = cast((unique, 0x1000036e, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036e, 8) | inferred |
| 60 | 0x752a04 | *((unique, 0x10000376, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x0, 2) | exact |
| 61 | 0x752a04 | (unique, 0x1000013e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 62 | 0x752a04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000013e, 8), (const, 0x10, 8) | inferred |
| 63 | 0x752a04 | (unique, 0x10000376, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000376, 8) | (unique, 0xbe00, 8) | inferred |
| 64 | 0x752a08 | *((unique, 0x1000003c, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (register, 0x5008, 8) | exact |
| 65 | 0x752a08 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 66 | 0x752a08 | (unique, 0x1000014e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000014e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x752a08 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 68 | 0x752a08 | (unique, 0x10000166, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 69 | 0x752a08 | (unique, 0x1000003c, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x10, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000166, 8), (const, 0x10, 8) | inferred |
| 70 | 0x752a08 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 71 | 0x752a0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 72 | 0x752a0c | (unique, 0x10000176, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 73 | 0x752a0c | (unique, 0x1000017e, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 74 | 0x752a0c | (unique, 0x100002be, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x8, 8)) | (unique, 0x100002be, 8) | (unique, 0x1000017e, 8), (const, 0x8, 8) | inferred |
| 75 | 0x752a0c | (unique, 0x10000386, 8) = (unique, 0x1000037e, 8) + (const, 0x2, 8) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x2, 8) | exact |
| 76 | 0x752a0c | (unique, 0x1000037e, 8) = cast((unique, 0x100002be, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100002be, 8) | inferred |
| 77 | 0x752a0c | (unique, 0xbc00, 8) = cast((unique, 0x10000386, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000386, 8) | inferred |
| 78 | 0x752a10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x752a10 | (unique, 0x1000018e, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 80 | 0x752a10 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x10, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000018e, 8), (const, 0x10, 8) | inferred |
| 81 | 0x752a10 | (unique, 0x10000396, 8) = (unique, 0x1000038e, 8) + (const, 0x2, 8) | (unique, 0x10000396, 8) | (unique, 0x1000038e, 8), (const, 0x2, 8) | exact |
| 82 | 0x752a10 | (unique, 0x1000038e, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x1000038e, 8) | (unique, 0x10000196, 8) | inferred |
| 83 | 0x752a10 | (unique, 0xbc00, 8) = cast((unique, 0x10000396, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000396, 8) | inferred |
| 84 | 0x752a14 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x752a14 | if ((unique, 0x31600, 1)) goto (ram, 0x752a20, 1) |  | (ram, 0x752a20, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x752a1c | (ram, 0x325aa0, 8)((unique, 0x1000039e, 8), (unique, 0x100003a6, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000039e, 8), (unique, 0x100003a6, 8) | inferred |
| 87 | 0x752a1c | (unique, 0x1000039e, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000039e, 8) | (register, 0x40a8, 8) | inferred |
| 88 | 0x752a1c | (unique, 0x100003a6, 8) = cast((register, 0x4008, 8)) | (unique, 0x100003a6, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x752a2c | *((unique, 0x100003ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x0, 1) | exact |
| 90 | 0x752a2c | (unique, 0x100001a6, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 91 | 0x752a2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a6, 8), (const, 0x10, 8) | inferred |
| 92 | 0x752a2c | (unique, 0x100003ae, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003ae, 8) | (unique, 0xbc00, 8) | inferred |
| 93 | 0x752a30 | *((unique, 0x100003b6, 8)) = (const, 0x4b4, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x4b4, 4) | exact |
| 94 | 0x752a30 | (unique, 0x100001b6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 95 | 0x752a30 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b6, 8), (const, 0x10, 8) | inferred |
| 96 | 0x752a30 | (unique, 0x100003b6, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003b6, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x752a38 | *((unique, 0x100002ce, 8)) = (unique, 0x100003be, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (unique, 0x100003be, 8) | exact |
| 98 | 0x752a38 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x93a9b0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x93a9b0, 8) | inferred |
| 99 | 0x752a38 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x752a38 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 101 | 0x752a38 | (unique, 0x100003be, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x100003be, 8) | (unique, 0x10000056, 8) | inferred |
| 102 | 0x752a3c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 103 | 0x752a3c | (unique, 0x100001ce, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 104 | 0x752a3c | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 105 | 0x752a3c | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x8, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001d6, 8), (const, 0x8, 8) | inferred |
| 106 | 0x752a3c | (unique, 0x100003ce, 8) = (unique, 0x100003c6, 8) + (const, 0x6, 8) | (unique, 0x100003ce, 8) | (unique, 0x100003c6, 8), (const, 0x6, 8) | exact |
| 107 | 0x752a3c | (unique, 0x100003c6, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0x100003c6, 8) | (unique, 0x100002d6, 8) | inferred |
| 108 | 0x752a3c | (unique, 0xbc00, 8) = cast((unique, 0x100003ce, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ce, 8) | inferred |
| 109 | 0x752a40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 110 | 0x752a40 | if ((unique, 0x31500, 1)) goto (ram, 0x752a4c, 1) |  | (ram, 0x752a4c, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x752a48 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 112 | 0x752a48 | (unique, 0x100001e6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 113 | 0x752a48 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 114 | 0x752a48 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 115 | 0x752a48 | (unique, 0x100003de, 8) = (unique, 0x100003d6, 8) + (const, 0x7, 8) | (unique, 0x100003de, 8) | (unique, 0x100003d6, 8), (const, 0x7, 8) | exact |
| 116 | 0x752a48 | (unique, 0x100003d6, 8) = cast((unique, 0x100002e6, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100002e6, 8) | inferred |
| 117 | 0x752a48 | (unique, 0xbc00, 8) = cast((unique, 0x100003de, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003de, 8) | inferred |
| 118 | 0x752a4c | (unique, 0x100001fe, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 119 | 0x752a4c | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 120 | 0x752a4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000206, 8), (const, 0x8, 8) | inferred |
| 121 | 0x752a54 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 122 | 0x752a54 | (unique, 0x10000216, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 123 | 0x752a54 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 124 | 0x752a54 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0x100002fe, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 125 | 0x752a54 | (unique, 0x100003ee, 8) = (unique, 0x100003e6, 8) + (const, 0x7, 8) | (unique, 0x100003ee, 8) | (unique, 0x100003e6, 8), (const, 0x7, 8) | exact |
| 126 | 0x752a54 | (unique, 0x100003e6, 8) = cast((unique, 0x100002fe, 8)) | (unique, 0x100003e6, 8) | (unique, 0x100002fe, 8) | inferred |
| 127 | 0x752a54 | (unique, 0xbc00, 8) = cast((unique, 0x100003ee, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ee, 8) | inferred |
| 128 | 0x752a58 | (ram, 0x32b850, 8)((unique, 0x100003f6, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x100003f6, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x752a58 | (unique, 0x100003f6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x752a5c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x752a78 | return (unique, 0x100003fe, 8) |  | (const, 0x0, 8), (unique, 0x100003fe, 8) | inferred |
| 132 | 0x752a78 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x752988\n0x752a14"]
    BB1["Block 1\n0x752a18\n0x752a1c"]
    BB2["Block 2\n0x752a20\n0x752a40"]
    BB3["Block 3\n0x752a44\n0x752a48"]
    BB4["Block 4\n0x752a4c\n0x752a78"]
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
| 0 | 0x752988 | 0x752a14 | 0 | 2 |
| 1 | 0x752a18 | 0x752a1c | 1 | 1 |
| 2 | 0x752a20 | 0x752a40 | 2 | 2 |
| 3 | 0x752a44 | 0x752a48 | 1 | 1 |
| 4 | 0x752a4c | 0x752a78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x752988\n0x752a17"]
    BB1["Block 1\n0x752a18\n0x752a1f"]
    BB2["Block 2\n0x752a20\n0x752a43"]
    BB3["Block 3\n0x752a44\n0x752a4b"]
    BB4["Block 4\n0x752a4c\n0x752a7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752988 | 0x752a17 | 36 |
| 1 | 0x752a18 | 0x752a1f | 2 |
| 2 | 0x752a20 | 0x752a43 | 9 |
| 3 | 0x752a44 | 0x752a4b | 2 |
| 4 | 0x752a4c | 0x752a7b | 12 |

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
| parameter | this | CTaskComplexPartnerChat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000376, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100003ae, 8) |
| global_write | addr: (unique, 0x100003b6, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100003fe |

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
    strcpy_callee["strcpy"]
    Clone -->|"call"| strcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7529ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7529d4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752a1c` | No | Yes | RegisterReference |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x752a58` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b68` | — | — | INDIRECTION | No | Yes |
| `0x8fee80` | — | — | DATA | No | Yes |
| `0x93a9c0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartnerChat`

```mermaid
classDiagram
    class CTaskComplexPartnerChat {
        CTaskComplexPartner super_CTaskComplexPartner
        bool8 m_useAudio
        bool8 m_defaultToNonAudio
        bool8 m_chatStarted
        undefined ?
        CreateTask()
        CTaskComplexPartnerChat()
        CreateTask()
        CTaskComplexPartnerChat()
        virtual ~CTaskComplexPartnerChat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a9a0`
