# Function: `Clone`

> **Qualified Name:** `CTaskComplexPartnerDeal::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7527e0` |
| **Signature** | `CTask * Clone(CTaskComplexPartnerDeal * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPartnerDeal` |
| **Class** | `CTaskComplexPartnerDeal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x7527e0` .. `0x7528a7` |

## Function Metadata

**Comment:**

TaskPartner.h:170
DWARF DIE: 101c6f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexPartnerDeal * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7527e0
 * Qualified namespace: CTaskComplexPartnerDeal
 * Class / struct (namespace): CTaskComplexPartnerDeal
 * Signature: CTask * Clone(CTaskComplexPartnerDeal * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexPartnerDeal * | CTaskComplexPartnerDeal
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 */

/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPartner.h:170
   DWARF DIE: 101c6f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexPartnerDeal * this) */

CTask * __thiscall CTaskComplexPartnerDeal::Clone(CTaskComplexPartnerDeal *this)

{
  bool8 bVar1;
  CTaskComplex *this_00;
  CPed *this_01;
  CTask *pCVar2;
  CTask *pCVar3;
  
  this_00 = CTask::operator_new(0x88);
  pCVar3 = *(CTask **)&(this->super_CTaskComplexPartner).m_targetPos.super_RwV3d.y;
  pCVar2 = *(CTask **)&(this->super_CTaskComplexPartner).m_meetDist;
  this_01 = (this->super_CTaskComplexPartner).m_pPartner;
  bVar1 = (this->super_CTaskComplexPartner).m_isLeader;
                    /* Begin: inline void CTaskComplexPartnerDeal(CTaskComplexPartnerDeal * this,
                       char * idString, CPed * pPartner, bool8 isLeader, float meetDist, CVector
                       targetPos)
                       Begin: inline void CTaskComplexPartner(CTaskComplexPartner * this, char *
                       idString, CPed * pPartner, bool8 isLeader, float meetDist, bool8 fineTune,
                       int32 numLoops, CVector targetPos) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093a800;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(bool8 *)((long)&this_00[4].super_CTask.m_pParent + 4) = bVar1;
  *(undefined2 *)((long)&this_00[4].m_pSubTask + 1) = 1;
  this_00[3].m_pSubTask = pCVar3;
  this_00[3].super_CTask.m_pParent = pCVar2;
  *(undefined4 *)((long)&this_00[4].super_CTask.m_pParent + 5) = 0x1ff01;
  *(undefined1 *)((long)&this_00[5].super_CTask.m_pParent + 2) = 0;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 3));
  }
  *(undefined4 *)&this_00[2].m_pSubTask = 0x4b2;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPartner_0093a890;
  *(undefined2 *)((long)&this_00[4].m_pSubTask + 6) = 0x73;
  *(undefined4 *)((long)&this_00[4].m_pSubTask + 2) = 0x676e6167;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7527fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 1 | `0x752800` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 2 | `0x752800` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 3 | `0x752800` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x752800` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x752800` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x10000054, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x752800` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x10000064, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x752800` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x752800` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x752800` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000001b, 8)` | Type cast without changing bit representation |
| 10 | `0x752800` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 11 | `0x752804` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x752804` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x752804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000074, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x752808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x752808` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x752808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000084, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x752814` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x752830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x1000021c, 8)` | Store value to memory address |
| 19 | `0x752830` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x93a800, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x752830` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x752830` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x752830` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000044, 8)` | Type cast without changing bit representation |
| 23 | `0x752834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000224, 8)` | Store value to memory address |
| 24 | `0x752834` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x752834` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x752834` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x752834` | **CAST** | `(unique, 0x10000224, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 28 | `0x752838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 29 | `0x752838` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x752838` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x752838` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x752838` | **INT_ADD** | `(unique, 0x10000234, 8)` | `(unique, 0x1000022c, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x752838` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 34 | `0x752838` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 35 | `0x752844` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x752844` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x752844` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x2, 8)` | Integer addition |
| 38 | `0x752844` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 39 | `0x752844` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 40 | `0x752848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2)` | Store value to memory address |
| 41 | `0x752848` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x752848` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x752848` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x752848` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 45 | `0x752848` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 46 | `0x75284c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8)` | Store value to memory address |
| 47 | `0x75284c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 48 | `0x75284c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x75284c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75284c` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x75284c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75284c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x752850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4)` | Store value to memory address |
| 54 | `0x752850` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x752850` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x752850` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x752850` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x5, 8)` | Integer addition |
| 58 | `0x752850` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 59 | `0x752850` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 60 | `0x752854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x752854` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x752854` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x752854` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x752854` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x2, 8)` | Integer addition |
| 65 | `0x752854` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 66 | `0x752854` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 67 | `0x752858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x752858` | **CBRANCH** | `` | `(ram, 0x752864, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x752860` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000027c, 8), (unique, 0x10000284, 8)` | Direct function call |
| 70 | `0x752860` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 71 | `0x752860` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 72 | `0x752880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x4b2, 4)` | Store value to memory address |
| 73 | `0x752880` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x752880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x752880` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x752884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 77 | `0x752884` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x93a890, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x752884` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x752884` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x752884` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 81 | `0x752888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2)` | Store value to memory address |
| 82 | `0x752888` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x752888` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x752888` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x6, 8)` | Integer addition |
| 85 | `0x752888` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 86 | `0x752888` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 87 | `0x75288c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4)` | Store value to memory address |
| 88 | `0x752890` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 89 | `0x7528a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ac, 8)` | Return from current function |
| 90 | `0x7528a4` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 274 | 280 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 25 | 308 | 283 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 33 | 60 | 27 |
| pCVar2 | (register, 0x5000, 8) | ? | — | 148 | 157 | 9 |
| this_01 | (register, 0x40a0, 8) | ? | — | 31 | 343 | 312 |
| pCVar3 | (register, 0x5008, 8) | ? | — | 147 | 156 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexPartnerDeal * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 29

## Decompiler AST

Nodes: 186 | Edges: 185

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7527e0 | — |
| block_1 | BlockNode | B1 | 0x75285c | — |
| block_2 | BlockNode | B2 | 0x752864 | — |
| stmt_0 | StmtNode | call | 0x7527fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_2 | StmtNode | load | 0x752800 | 1 |
| expr_3 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_4 | StmtNode | load | 0x752800 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x752800 | 3 |
| expr_7 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x752800 | 4 |
| expr_9 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x752800 | 5 |
| expr_11 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000054, 8), (const, 0x50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x752800 | 6 |
| expr_13 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000064, 8), (const, 0x54, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x752800 | 7 |
| expr_15 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x752800 | 8 |
| expr_17 | ExprNode | (unique, 0x1000001b, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x752800 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000001b, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x752800 | 10 |
| expr_21 | ExprNode | (unique, 0x10000214, 8) (unique, 0xc400, 8) | — | — |
| stmt_22 | StmtNode | load | 0x752804 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x752804 | 12 |
| expr_25 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x752804 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000074, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | load | 0x752808 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x752808 | 15 |
| expr_31 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x752808 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000084, 8), (const, 0x6c, 8) | — | — |
| stmt_34 | StmtNode | call | 0x752814 | 17 |
| expr_35 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x752830 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x752830 | 19 |
| expr_39 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x93a800, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x752830 | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x752830 | 21 |
| expr_43 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x752830 | 22 |
| expr_45 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000044, 8) | — | — |
| stmt_46 | StmtNode | store | 0x752834 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000224, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x752834 | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x752834 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x752834 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x752834 | 27 |
| expr_55 | ExprNode | (unique, 0x10000224, 8) (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x752838 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x752838 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x752838 | 30 |
| expr_61 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x752838 | 31 |
| expr_63 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x752838 | 32 |
| expr_65 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000022c, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x752838 | 33 |
| expr_67 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x752838 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000234, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x752844 | 35 |
| expr_71 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x752844 | 36 |
| expr_73 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x752844 | 37 |
| expr_75 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x752844 | 38 |
| expr_77 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x752844 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000244, 8) | — | — |
| stmt_80 | StmtNode | store | 0x752848 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | — | — |
| stmt_82 | StmtNode | assignment | 0x752848 | 41 |
| expr_83 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x752848 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x10, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x752848 | 43 |
| expr_87 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x752848 | 44 |
| expr_89 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x752848 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000254, 8) | — | — |
| stmt_92 | StmtNode | store | 0x75284c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | — | — |
| stmt_94 | StmtNode | store | 0x75284c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75284c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75284c | 49 |
| expr_99 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75284c | 50 |
| expr_101 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75284c | 51 |
| expr_103 | ExprNode | (unique, 0x10000033, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75284c | 52 |
| expr_105 | ExprNode | (unique, 0xc400, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | store | 0x752850 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x752850 | 54 |
| expr_109 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x752850 | 55 |
| expr_111 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x752850 | 56 |
| expr_113 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x752850 | 57 |
| expr_115 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x5, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x752850 | 58 |
| expr_117 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x752850 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000264, 8) | — | — |
| stmt_120 | StmtNode | store | 0x752854 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x752854 | 61 |
| expr_123 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x752854 | 62 |
| expr_125 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x752854 | 63 |
| expr_127 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x752854 | 64 |
| expr_129 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x2, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x752854 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x752854 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000274, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x752858 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x752858 | 68 |
| expr_137 | ExprNode | None (ram, 0x752864, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | call | 0x752860 | 69 |
| expr_139 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x752860 | 70 |
| expr_141 | ExprNode | (unique, 0x1000027c, 8) (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x752860 | 71 |
| expr_143 | ExprNode | (unique, 0x10000284, 8) (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | store | 0x752880 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x4b2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x752880 | 73 |
| expr_147 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x752880 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x752880 | 75 |
| expr_151 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x752884 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x752884 | 77 |
| expr_155 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x93a890, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x752884 | 78 |
| expr_157 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x752884 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x752884 | 80 |
| expr_161 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_162 | StmtNode | store | 0x752888 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x752888 | 82 |
| expr_165 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x752888 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x752888 | 84 |
| expr_169 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x6, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x752888 | 85 |
| expr_171 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x752888 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_174 | StmtNode | store | 0x75288c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x752890 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | return | 0x7528a4 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ac, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7528a4 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7527fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 1 | 0x752800 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 2 | 0x752800 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 3 | 0x752800 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x752800 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x752800 | (unique, 0xc400, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x50, 8)) | (unique, 0xc400, 8) | (unique, 0x10000054, 8), (const, 0x50, 8) | inferred |
| 6 | 0x752800 | (unique, 0x10000184, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x54, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000064, 8), (const, 0x54, 8) | inferred |
| 7 | 0x752800 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 8 | 0x752800 | (unique, 0x1000001b, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x4, 8)) | (unique, 0x1000001b, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | inferred |
| 9 | 0x752800 | (unique, 0x1000020c, 8) = cast((unique, 0x1000001b, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000001b, 8) | inferred |
| 10 | 0x752800 | (unique, 0x10000214, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000214, 8) | (unique, 0xc400, 8) | inferred |
| 11 | 0x752804 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x752804 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x752804 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000074, 8), (const, 0x48, 8) | inferred |
| 14 | 0x752808 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x752808 | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x752808 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000084, 8), (const, 0x6c, 8) | inferred |
| 17 | 0x752814 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x752830 | *((unique, 0x100001a4, 8)) = (unique, 0x1000021c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x1000021c, 8) | exact |
| 19 | 0x752830 | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x93a800, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x93a800, 8) | inferred |
| 20 | 0x752830 | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x752830 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 22 | 0x752830 | (unique, 0x1000021c, 8) = cast((unique, 0x10000044, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000044, 8) | inferred |
| 23 | 0x752834 | *((unique, 0x100001ac, 8)) = (unique, 0x10000224, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x10000224, 8) | exact |
| 24 | 0x752834 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 25 | 0x752834 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x752834 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 27 | 0x752834 | (unique, 0x10000224, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000224, 8) | (register, 0x40a0, 8) | inferred |
| 28 | 0x752838 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 29 | 0x752838 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 30 | 0x752838 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 31 | 0x752838 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 32 | 0x752838 | (unique, 0x10000234, 8) = (unique, 0x1000022c, 8) + (const, 0x4, 8) | (unique, 0x10000234, 8) | (unique, 0x1000022c, 8), (const, 0x4, 8) | exact |
| 33 | 0x752838 | (unique, 0x1000022c, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001b4, 8) | inferred |
| 34 | 0x752838 | (unique, 0xbc00, 8) = cast((unique, 0x10000234, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000234, 8) | inferred |
| 35 | 0x752844 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 36 | 0x752844 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 37 | 0x752844 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (const, 0x2, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x2, 8) | exact |
| 38 | 0x752844 | (unique, 0x1000023c, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100000cc, 8) | inferred |
| 39 | 0x752844 | (unique, 0x23700, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x23700, 8) | (unique, 0x10000244, 8) | inferred |
| 40 | 0x752848 | *((unique, 0xcb00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 2) | exact |
| 41 | 0x752848 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 42 | 0x752848 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x10, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x10, 8) | inferred |
| 43 | 0x752848 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x1, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x1, 8) | exact |
| 44 | 0x752848 | (unique, 0x1000024c, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0x1000024c, 8) | (unique, 0x100000e4, 8) | inferred |
| 45 | 0x752848 | (unique, 0xcb00, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000254, 8) | inferred |
| 46 | 0x75284c | *((unique, 0x10000033, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000033, 8), (register, 0x5008, 8) | exact |
| 47 | 0x75284c | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 48 | 0x75284c | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 49 | 0x75284c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75284c | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 51 | 0x75284c | (unique, 0x10000033, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0x10000033, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 52 | 0x75284c | (unique, 0xc400, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x752850 | *((unique, 0xcb00, 8)) = (const, 0x1ff01, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1ff01, 4) | exact |
| 54 | 0x752850 | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 55 | 0x752850 | (unique, 0x10000124, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 56 | 0x752850 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 57 | 0x752850 | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (const, 0x5, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x5, 8) | exact |
| 58 | 0x752850 | (unique, 0x1000025c, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001cc, 8) | inferred |
| 59 | 0x752850 | (unique, 0xcb00, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000264, 8) | inferred |
| 60 | 0x752854 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x752854 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x18, 8) | inferred |
| 62 | 0x752854 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 63 | 0x752854 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 64 | 0x752854 | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x2, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x2, 8) | exact |
| 65 | 0x752854 | (unique, 0x1000026c, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001dc, 8) | inferred |
| 66 | 0x752854 | (unique, 0xbc00, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000274, 8) | inferred |
| 67 | 0x752858 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x752858 | if ((unique, 0x31600, 1)) goto (ram, 0x752864, 1) |  | (ram, 0x752864, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x752860 | (ram, 0x325aa0, 8)((unique, 0x1000027c, 8), (unique, 0x10000284, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000027c, 8), (unique, 0x10000284, 8) | inferred |
| 70 | 0x752860 | (unique, 0x1000027c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000027c, 8) | (register, 0x40a0, 8) | inferred |
| 71 | 0x752860 | (unique, 0x10000284, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000284, 8) | (register, 0x4008, 8) | inferred |
| 72 | 0x752880 | *((unique, 0x1000028c, 8)) = (const, 0x4b2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x4b2, 4) | exact |
| 73 | 0x752880 | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 74 | 0x752880 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x10, 8) | inferred |
| 75 | 0x752880 | (unique, 0x1000028c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000028c, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x752884 | *((unique, 0x100001ec, 8)) = (unique, 0x10000294, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8) | exact |
| 77 | 0x752884 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x93a890, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x93a890, 8) | inferred |
| 78 | 0x752884 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x752884 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 80 | 0x752884 | (unique, 0x10000294, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000004c, 8) | inferred |
| 81 | 0x752888 | *((unique, 0xbe00, 8)) = (const, 0x73, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x73, 2) | exact |
| 82 | 0x752888 | (unique, 0x10000164, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 83 | 0x752888 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x10, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x10, 8) | inferred |
| 84 | 0x752888 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x6, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x6, 8) | exact |
| 85 | 0x752888 | (unique, 0x1000029c, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000016c, 8) | inferred |
| 86 | 0x752888 | (unique, 0xbe00, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002a4, 8) | inferred |
| 87 | 0x75288c | *((unique, 0x23700, 8)) = (const, 0x676e6167, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x676e6167, 4) | exact |
| 88 | 0x752890 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x7528a4 | return (unique, 0x100002ac, 8) |  | (const, 0x0, 8), (unique, 0x100002ac, 8) | inferred |
| 90 | 0x7528a4 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x7527e0\n0x752858"]
    BB1["Block 1\n0x75285c\n0x752860"]
    BB2["Block 2\n0x752864\n0x7528a4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7527e0 | 0x752858 | 0 | 2 |
| 1 | 0x75285c | 0x752860 | 1 | 1 |
| 2 | 0x752864 | 0x7528a4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7527e0\n0x75285b"]
    BB1["Block 1\n0x75285c\n0x752863"]
    BB2["Block 2\n0x752864\n0x7528a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7527e0 | 0x75285b | 31 |
| 1 | 0x75285c | 0x752863 | 2 |
| 2 | 0x752864 | 0x7528a7 | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexPartnerDeal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000033, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ac |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7527fc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x752814` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x752860` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883b48` | — | — | INDIRECTION | No | Yes |
| `0x8fee08` | — | — | DATA | No | Yes |
| `0x93a8a0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexPartnerDeal`

```mermaid
classDiagram
    class CTaskComplexPartnerDeal {
        CTaskComplexPartner super_CTaskComplexPartner
        CTaskComplexPartnerDeal()
        CTaskComplexPartnerDeal()
        virtual ~CTaskComplexPartnerDeal()
        virtual CreateFirstSubTask()
        virtual StreamRequiredAnims()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a880`
