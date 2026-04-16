# Function: `Clone`

> **Qualified Name:** `CTaskComplexPartnerShove::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x752c48` |
| **Signature** | `CTask * Clone(CTaskComplexPartnerShove * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerShove` |
| **Class** | `CTaskComplexPartnerShove` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x752c48` .. `0x752cff` |

## Function Metadata

**Comment:**

TaskPartner.h:366
DWARF DIE: 101cd86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPartnerShove * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x752c48
 * Qualified namespace: CTaskComplexPartnerShove
 * Class / struct (namespace): CTaskComplexPartnerShove
 * Signature: CTask * Clone(CTaskComplexPartnerShove * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CPed * | CPed
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexPartnerShove * | CTaskComplexPartnerShove
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:366
   DWARF DIE: 101cd86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPartnerShove * this) */

CTask * __thiscall CTaskComplexPartnerShove::Clone(CTaskComplexPartnerShove *this)

{
  bool8 bVar1;
  int8 iVar2;
  CTaskComplex *this_00;
  CPed *this_01;
  CTask *pCVar3;
  CTask *pCVar4;
  
  this_00 = CTask::operator_new(0x88);
  pCVar4 = *(CTask **)&(this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y;
  pCVar3 = *(CTask **)&(this->super_CTaskComplexPartner).m_meetDist;
  this_01 = (this->super_CTaskComplexPartner).m_pPartner;
  bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
  iVar2 = (this->super_CTaskComplexPartner).m_numLoops;
                    /* Begin: inline void CTaskComplexPartnerShove(CTaskComplexPartnerShove * this,
                       char * idString, CPed * pPartner, bool8 isLeader, float meetDist, int32
                       numLoops, CVector targetPos)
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
  this_00[3].m_pSubTask = pCVar4;
  this_00[3].super_CTask.m_pParent = pCVar3;
  *(undefined1 *)((long)&this_00[5].super_CTask.m_pParent + 2) = 0;
  *(undefined1 *)((long)&this_00[4].m_pSubTask + 2) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 3));
  }
  *(int8 *)((long)&this_00[4].super_CTask.m_pParent + 7) = iVar2;
  *(undefined4 *)&this_00[2].m_pSubTask = 0x4b9;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093aab8;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x752c64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 1 | `0x752c68` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 2 | `0x752c68` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 3 | `0x752c68` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x752c68` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x752c68` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000054, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x752c68` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000064, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x752c68` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752c68` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752c68` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x752c68` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 11 | `0x752c6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x752c6c` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x752c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x752c70` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x752c70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x752c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x752c78` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x752c78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000094, 8), (const, 0x6f, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752c80` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x752c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x10000264, 8)` | Store value to memory address |
| 22 | `0x752c98` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x752c98` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x752c98` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x752c98` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 26 | `0x752c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8)` | Store value to memory address |
| 27 | `0x752c9c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x752c9c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x752c9c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x752c9c` | **CAST** | `(unique, 0x1000026c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 31 | `0x752ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 32 | `0x752ca0` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x752ca0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x752ca0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x752ca0` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x752ca0` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 37 | `0x752ca0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 38 | `0x752ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 39 | `0x752ca8` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x752ca8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x752ca8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x752ca8` | **INT_ADD** | `(unique, 0x1000028c, 8)` | `(unique, 0x10000284, 8), (const, 0x7, 8)` | Integer addition |
| 43 | `0x752ca8` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 44 | `0x752ca8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 45 | `0x752cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2)` | Store value to memory address |
| 46 | `0x752cac` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x752cac` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x752cac` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x752cac` | **INT_ADD** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000294, 8), (const, 0x5, 8)` | Integer addition |
| 50 | `0x752cac` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 51 | `0x752cac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000029c, 8)` | Type cast without changing bit representation |
| 52 | `0x752cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2)` | Store value to memory address |
| 53 | `0x752cb0` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x752cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000104, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x752cb0` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 56 | `0x752cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 57 | `0x752cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 58 | `0x752cb4` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x752cb4` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x752cb4` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x752cb4` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000012c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x752cb4` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x1000011c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x752cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x752cb8` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x752cb8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x752cb8` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x752cb8` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x2, 8)` | Integer addition |
| 68 | `0x752cb8` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 69 | `0x752cb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 70 | `0x752cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x752cbc` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x752cbc` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x752cbc` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x2, 8)` | Integer addition |
| 74 | `0x752cbc` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 75 | `0x752cbc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 76 | `0x752cc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x752cc0` | **CBRANCH** | `` | `(ram, 0x752ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x752cc8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 79 | `0x752cc8` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 80 | `0x752cc8` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x752cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 82 | `0x752cd8` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x752cd8` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x752cd8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000174, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x752cd8` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x7, 8)` | Integer addition |
| 86 | `0x752cd8` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 87 | `0x752cd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 88 | `0x752cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x4b9, 4)` | Store value to memory address |
| 89 | `0x752cdc` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x752cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x752cdc` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 92 | `0x752ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002f4, 8)` | Store value to memory address |
| 93 | `0x752ce4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x93aab8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x752ce4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x752ce4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x752ce4` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 97 | `0x752ce8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 98 | `0x752cfc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002fc, 8)` | Return from current function |
| 99 | `0x752cfc` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| bVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 66 | 29 |
| iVar2 | (unique, 0x4a100, 1) | ? | — | 42 | 102 | 60 |
| this_00 | (register, 0x4000, 8) | ? | — | 29 | 311 | 282 |
| this_01 | (register, 0x40a0, 8) | ? | — | 35 | 350 | 315 |
| pCVar3 | (register, 0x5000, 8) | ? | — | 149 | 158 | 9 |
| pCVar4 | (register, 0x5008, 8) | ? | — | 148 | 157 | 9 |
| this | (register, 0x4000, 8) | ? | — | 271 | 279 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerShove * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 34

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x752c48 | — |
| block_1 | BlockNode | B1 | 0x752cc4 | — |
| block_2 | BlockNode | B2 | 0x752ccc | — |
| stmt_0 | StmtNode | call | 0x752c64 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_2 | StmtNode | load | 0x752c68 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000254, 8) | — | — |
| stmt_4 | StmtNode | load | 0x752c68 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x752c68 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752c68 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752c68 | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000054, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x752c68 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000064, 8), (const, 0x54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752c68 | 7 |
| expr_15 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752c68 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752c68 | 9 |
| expr_19 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x752c68 | 10 |
| expr_21 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xc400, 8) | — | — |
| stmt_22 | StmtNode | load | 0x752c6c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752c6c | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752c6c | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x752c70 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752c70 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x752c70 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x6c, 8) | — | — |
| stmt_34 | StmtNode | load | 0x752c78 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x752c78 | 18 |
| expr_37 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752c78 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000094, 8), (const, 0x6f, 8) | — | — |
| stmt_40 | StmtNode | call | 0x752c80 | 20 |
| expr_41 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x752c98 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x10000264, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752c98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x752c98 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752c98 | 24 |
| expr_49 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752c98 | 25 |
| expr_51 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000044, 8) | — | — |
| stmt_52 | StmtNode | store | 0x752c9c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752c9c | 27 |
| expr_55 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x752c9c | 28 |
| expr_57 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x752c9c | 29 |
| expr_59 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752c9c | 30 |
| expr_61 | ExprNode | (unique, 0x1000026c, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x752ca0 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x752ca0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x752ca0 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752ca0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752ca0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752ca0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752ca0 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x752ca8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x752ca8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x752ca8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x752ca8 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752ca8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x10000284, 8), (const, 0x7, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x752ca8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x752ca8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_90 | StmtNode | store | 0x752cac | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x752cac | 46 |
| expr_93 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x752cac | 47 |
| expr_95 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x752cac | 48 |
| expr_97 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x752cac | 49 |
| expr_99 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000294, 8), (const, 0x5, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x752cac | 50 |
| expr_101 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x752cac | 51 |
| expr_103 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000029c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x752cb0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x752cb0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x752cb0 | 54 |
| expr_109 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000104, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x752cb0 | 55 |
| expr_111 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | store | 0x752cb4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_114 | StmtNode | store | 0x752cb4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x752cb4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x752cb4 | 59 |
| expr_119 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x752cb4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x752cb4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000012c, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x752cb4 | 62 |
| expr_125 | ExprNode | (unique, 0xc400, 8) (unique, 0x1000011c, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | store | 0x752cb8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x752cb8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x752cb8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752cb8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x752cb8 | 67 |
| expr_135 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x2, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x752cb8 | 68 |
| expr_137 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000214, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x752cb8 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_140 | StmtNode | store | 0x752cbc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x752cbc | 71 |
| expr_143 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x752cbc | 72 |
| expr_145 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x752cbc | 73 |
| expr_147 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x752cbc | 74 |
| expr_149 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752cbc | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x752cc0 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x752cc0 | 77 |
| expr_155 | ExprNode | None (ram, 0x752ccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x752cc8 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x752cc8 | 79 |
| expr_159 | ExprNode | (unique, 0x100002cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x752cc8 | 80 |
| expr_161 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | store | 0x752cd8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x752cd8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x752cd8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x752cd8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000174, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x752cd8 | 85 |
| expr_171 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x7, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x752cd8 | 86 |
| expr_173 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000224, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x752cd8 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_176 | StmtNode | store | 0x752cdc | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x4b9, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x752cdc | 89 |
| expr_179 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x752cdc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x752cdc | 91 |
| expr_183 | ExprNode | (unique, 0x100002ec, 8) (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | store | 0x752ce4 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002f4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x752ce4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x93aab8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x752ce4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x752ce4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000234, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x752ce4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x752ce8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | return | 0x752cfc | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x752cfc | 99 |
| expr_199 | ExprNode | (unique, 0x100002fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x752c64 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 1 | 0x752c68 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 2 | 0x752c68 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 3 | 0x752c68 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x752c68 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x752c68 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x50, 8)) | (unique, 0xc400, 8) | (unique, 0x10000054, 8), (const, 0x50, 8) | inferred |
| 6 | 0x752c68 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x54, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000064, 8), (const, 0x54, 8) | inferred |
| 7 | 0x752c68 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 8 | 0x752c68 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | inferred |
| 9 | 0x752c68 | (unique, 0x10000254, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x752c68 | (unique, 0x1000025c, 8) = cast((unique, 0xc400, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc400, 8) | inferred |
| 11 | 0x752c6c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x752c6c | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x752c6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x48, 8) | inferred |
| 14 | 0x752c70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x752c70 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x752c70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x6c, 8) | inferred |
| 17 | 0x752c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x752c78 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x752c78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x6f, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000094, 8), (const, 0x6f, 8) | inferred |
| 20 | 0x752c80 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x752c98 | *((unique, 0x100001cc, 8)) = (unique, 0x10000264, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x10000264, 8) | exact |
| 22 | 0x752c98 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 23 | 0x752c98 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x752c98 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 25 | 0x752c98 | (unique, 0x10000264, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000044, 8) | inferred |
| 26 | 0x752c9c | *((unique, 0x100001d4, 8)) = (unique, 0x1000026c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (unique, 0x1000026c, 8) | exact |
| 27 | 0x752c9c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 28 | 0x752c9c | (unique, 0x100000b4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x752c9c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 30 | 0x752c9c | (unique, 0x1000026c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000026c, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x752ca0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 32 | 0x752ca0 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 33 | 0x752ca0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 34 | 0x752ca0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 35 | 0x752ca0 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x4, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | exact |
| 36 | 0x752ca0 | (unique, 0x10000274, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001dc, 8) | inferred |
| 37 | 0x752ca0 | (unique, 0xbc00, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027c, 8) | inferred |
| 38 | 0x752ca8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 39 | 0x752ca8 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 40 | 0x752ca8 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 41 | 0x752ca8 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 42 | 0x752ca8 | (unique, 0x1000028c, 8) = (unique, 0x10000284, 8) + (const, 0x7, 8) | (unique, 0x1000028c, 8) | (unique, 0x10000284, 8), (const, 0x7, 8) | exact |
| 43 | 0x752ca8 | (unique, 0x10000284, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001ec, 8) | inferred |
| 44 | 0x752ca8 | (unique, 0xbc00, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028c, 8) | inferred |
| 45 | 0x752cac | *((unique, 0xcb00, 8)) = (const, 0xff01, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2) | exact |
| 46 | 0x752cac | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 47 | 0x752cac | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 48 | 0x752cac | (unique, 0x100001fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0x100001fc, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 49 | 0x752cac | (unique, 0x1000029c, 8) = (unique, 0x10000294, 8) + (const, 0x5, 8) | (unique, 0x1000029c, 8) | (unique, 0x10000294, 8), (const, 0x5, 8) | exact |
| 50 | 0x752cac | (unique, 0x10000294, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001fc, 8) | inferred |
| 51 | 0x752cac | (unique, 0xcb00, 8) = cast((unique, 0x1000029c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000029c, 8) | inferred |
| 52 | 0x752cb0 | *((unique, 0x100002a4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 2) | exact |
| 53 | 0x752cb0 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 54 | 0x752cb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000104, 8), (const, 0x10, 8) | inferred |
| 55 | 0x752cb0 | (unique, 0x100002a4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbe00, 8) | inferred |
| 56 | 0x752cb4 | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 57 | 0x752cb4 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 58 | 0x752cb4 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 59 | 0x752cb4 | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 60 | 0x752cb4 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 61 | 0x752cb4 | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000012c, 8), (const, 0x10, 8) | inferred |
| 62 | 0x752cb4 | (unique, 0xc400, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x1000011c, 8), (const, 0x8, 8) | inferred |
| 63 | 0x752cb8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x752cb8 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 65 | 0x752cb8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 66 | 0x752cb8 | (unique, 0x10000214, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 67 | 0x752cb8 | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (const, 0x2, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x2, 8) | exact |
| 68 | 0x752cb8 | (unique, 0x100002ac, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000214, 8) | inferred |
| 69 | 0x752cb8 | (unique, 0xbc00, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b4, 8) | inferred |
| 70 | 0x752cbc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 71 | 0x752cbc | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 72 | 0x752cbc | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 73 | 0x752cbc | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (const, 0x2, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x2, 8) | exact |
| 74 | 0x752cbc | (unique, 0x100002bc, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000015c, 8) | inferred |
| 75 | 0x752cbc | (unique, 0xbc00, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c4, 8) | inferred |
| 76 | 0x752cc0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 77 | 0x752cc0 | if ((unique, 0x31600, 1)) goto (ram, 0x752ccc, 1) |  | (ram, 0x752ccc, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x752cc8 | (ram, 0x325aa0, 8)((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 79 | 0x752cc8 | (unique, 0x100002cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100002cc, 8) | (register, 0x40a0, 8) | inferred |
| 80 | 0x752cc8 | (unique, 0x100002d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x752cd8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 82 | 0x752cd8 | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 83 | 0x752cd8 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 84 | 0x752cd8 | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x8, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000174, 8), (const, 0x8, 8) | inferred |
| 85 | 0x752cd8 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x7, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x7, 8) | exact |
| 86 | 0x752cd8 | (unique, 0x100002dc, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000224, 8) | inferred |
| 87 | 0x752cd8 | (unique, 0xbc00, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e4, 8) | inferred |
| 88 | 0x752cdc | *((unique, 0x100002ec, 8)) = (const, 0x4b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (const, 0x4b9, 4) | exact |
| 89 | 0x752cdc | (unique, 0x10000184, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 90 | 0x752cdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x10, 8) | inferred |
| 91 | 0x752cdc | (unique, 0x100002ec, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002ec, 8) | (unique, 0xc000, 8) | inferred |
| 92 | 0x752ce4 | *((unique, 0x10000234, 8)) = (unique, 0x100002f4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002f4, 8) | exact |
| 93 | 0x752ce4 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x93aab8, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x93aab8, 8) | inferred |
| 94 | 0x752ce4 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x752ce4 | (unique, 0x10000234, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 96 | 0x752ce4 | (unique, 0x100002f4, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x100002f4, 8) | (unique, 0x1000004c, 8) | inferred |
| 97 | 0x752ce8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x752cfc | return (unique, 0x100002fc, 8) |  | (const, 0x0, 8), (unique, 0x100002fc, 8) | inferred |
| 99 | 0x752cfc | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x752c48\n0x752cc0"]
    BB1["Block 1\n0x752cc4\n0x752cc8"]
    BB2["Block 2\n0x752ccc\n0x752cfc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x752c48 | 0x752cc0 | 0 | 2 |
| 1 | 0x752cc4 | 0x752cc8 | 1 | 1 |
| 2 | 0x752ccc | 0x752cfc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x752c48\n0x752cc3"]
    BB1["Block 1\n0x752cc4\n0x752ccb"]
    BB2["Block 2\n0x752ccc\n0x752cff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x752c48 | 0x752cc3 | 31 |
| 1 | 0x752cc4 | 0x752ccb | 2 |
| 2 | 0x752ccc | 0x752cff | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerShove * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002ec, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002fc |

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
| `operator_new` | `CTask` | `0x32c460` | `0x752c64` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752c80` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752cc8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b88` | — | — | INDIRECTION | No | Yes |
| `0x8fef00` | — | — | DATA | No | Yes |
| `0x93aac8` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartnerShove`

```mermaid
classDiagram
    class CTaskComplexPartnerShove {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerShove()
        CTaskComplexPartnerShove()
        virtual ~CTaskComplexPartnerShove()
        virtual GetPartnerSequence()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aaa8`
