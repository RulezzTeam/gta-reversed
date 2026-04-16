# Function: `~CPlayerRelationshipRecorder`

> **Qualified Name:** `CPlayerRelationshipRecorder::~CPlayerRelationshipRecorder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6d6c` |
| **Signature** | `void ~CPlayerRelationshipRecorder(CPlayerRelationshipRecorder * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x6d6d6c` .. `0x6d6def` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:24
DWARF DIE: e73539
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ~CPlayerRelationshipRecorder(CPlayerRelationshipRecorder * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6d6c
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void ~CPlayerRelationshipRecorder(CPlayerRelationshipRecorder * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:24
   DWARF DIE: e73539
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ~CPlayerRelationshipRecorder(CPlayerRelationshipRecorder * this)
    */

void __thiscall
CPlayerRelationshipRecorder::~CPlayerRelationshipRecorder(CPlayerRelationshipRecorder *this)

{
                    /* Begin: inline void Flush(CPlayerRelationshipRecorder * this) */
  this->m_records[0].m_pPed = (CPed *)0x0;
  this->m_records[0].m_iType = '\0';
  this->m_records[1].m_pPed = (CPed *)0x0;
  this->m_records[1].m_iType = '\0';
  this->m_records[2].m_pPed = (CPed *)0x0;
  this->m_records[2].m_iType = '\0';
  this->m_records[3].m_pPed = (CPed *)0x0;
  this->m_records[3].m_iType = '\0';
  this->m_records[4].m_pPed = (CPed *)0x0;
  this->m_records[4].m_iType = '\0';
  this->m_records[5].m_pPed = (CPed *)0x0;
  this->m_records[5].m_iType = '\0';
  this->m_records[6].m_pPed = (CPed *)0x0;
  this->m_records[6].m_iType = '\0';
  this->m_records[7].m_pPed = (CPed *)0x0;
  this->m_records[7].m_iType = '\0';
  this->m_records[8].m_pPed = (CPed *)0x0;
  this->m_records[8].m_iType = '\0';
  this->m_records[9].m_pPed = (CPed *)0x0;
  this->m_records[9].m_iType = '\0';
  this->m_records[10].m_pPed = (CPed *)0x0;
  this->m_records[10].m_iType = '\0';
  this->m_records[0xb].m_pPed = (CPed *)0x0;
  this->m_records[0xb].m_iType = '\0';
  this->m_records[0xc].m_pPed = (CPed *)0x0;
  this->m_records[0xc].m_iType = '\0';
  this->m_records[0xd].m_pPed = (CPed *)0x0;
  this->m_records[0xd].m_iType = '\0';
  this->m_records[0xe].m_pPed = (CPed *)0x0;
  this->m_records[0xe].m_iType = '\0';
  this->m_records[0xf].m_pPed = (CPed *)0x0;
  this->m_records[0xf].m_iType = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x6d6d6c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6d6c` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d6d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4 | `0x6d6d70` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6d6d70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d6d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x6d6d74` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6d74` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d6d74` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d6d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x6d6d78` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6d78` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6d6d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d6d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x6d6d7c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d6d7c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d6d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d6d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x6d6d80` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d6d80` | **PTRADD** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6d6d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6d6d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8)` | Store value to memory address |
| 23 | `0x6d6d84` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d6d84` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d6d84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d6d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x6d6d88` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d6d88` | **PTRADD** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x6d6d88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6d6d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x6d6d8c` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6d8c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d6d8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d6d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x6d6d90` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d6d90` | **PTRADD** | `(unique, 0x100002d0, 8)` | `(unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6d6d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d6d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x6d6d94` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d6d94` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d6d94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d6d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 43 | `0x6d6d98` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d6d98` | **PTRADD** | `(unique, 0x100002e8, 8)` | `(unique, 0x100000d0, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6d6d98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6d6d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8)` | Store value to memory address |
| 47 | `0x6d6d9c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d6d9c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d6d9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d6da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x6d6da0` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d6da0` | **PTRADD** | `(unique, 0x10000300, 8)` | `(unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6d6da0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6d6da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x6d6da4` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d6da4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d6da4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d6da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x6d6da8` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d6da8` | **PTRADD** | `(unique, 0x10000318, 8)` | `(unique, 0x10000120, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6d6da8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d6dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x6d6dac` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d6dac` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d6dac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d6db0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x6d6db0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d6db0` | **PTRADD** | `(unique, 0x10000330, 8)` | `(unique, 0x10000148, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d6db0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6d6db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8)` | Store value to memory address |
| 71 | `0x6d6db4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d6db4` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d6db4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6d6db8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x6d6db8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d6db8` | **PTRADD** | `(unique, 0x10000348, 8)` | `(unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x6d6db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6d6dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x6d6dbc` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d6dbc` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d6dbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d6dc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x6d6dc0` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d6dc0` | **PTRADD** | `(unique, 0x10000360, 8)` | `(unique, 0x10000198, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6d6dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d6dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 87 | `0x6d6dc4` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d6dc4` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d6dc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d6dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x6d6dc8` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d6dc8` | **PTRADD** | `(unique, 0x10000378, 8)` | `(unique, 0x100001c0, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6d6dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000378, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6d6dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x6d6dcc` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d6dcc` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d6dcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6d6dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x6d6dd0` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d6dd0` | **PTRADD** | `(unique, 0x10000390, 8)` | `(unique, 0x100001e8, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6d6dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000390, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6d6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8)` | Store value to memory address |
| 103 | `0x6d6dd4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d6dd4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d6dd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d6dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x6d6dd8` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d6dd8` | **PTRADD** | `(unique, 0x100003a8, 8)` | `(unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x6d6dd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6d6ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8)` | Store value to memory address |
| 111 | `0x6d6ddc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d6ddc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d6ddc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d6de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x6d6de0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d6de0` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000238, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x6d6de0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6d6de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8)` | Store value to memory address |
| 119 | `0x6d6de4` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d6de4` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d6de4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d6de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x6d6de8` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d6de8` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000260, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6d6de8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6d6dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 130 | 206 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerRelationshipRecorder * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 32

## Decompiler AST

Nodes: 256 | Edges: 255

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6d6c | — |
| stmt_0 | StmtNode | store | 0x6d6d6c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6d6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6d6c | 2 |
| expr_5 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x6d6d70 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6d6d70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d6d70 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6d6d74 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6d74 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6d74 | 8 |
| expr_17 | ExprNode | (unique, 0x10000028, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6d74 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6d6d78 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6d78 | 11 |
| expr_23 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6d78 | 12 |
| expr_25 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6d78 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000288, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6d6d7c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6d7c | 15 |
| expr_31 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d6d7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6d7c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6d6d80 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6d80 | 19 |
| expr_39 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6d80 | 20 |
| expr_41 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x6d6d80 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6d6d84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d6d84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6d84 | 24 |
| expr_49 | ExprNode | (unique, 0x10000078, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6d84 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6d6d88 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6d88 | 27 |
| expr_55 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d6d88 | 28 |
| expr_57 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x6d6d88 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002b8, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6d6d8c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6d8c | 31 |
| expr_63 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6d8c | 32 |
| expr_65 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6d8c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d6d90 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d6d90 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d6d90 | 36 |
| expr_73 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6d90 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002d0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6d6d94 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6d94 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6d94 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d6d94 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6d6d98 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6d98 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6d98 | 44 |
| expr_89 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100000d0, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_90 | StmtNode | assignment | 0x6d6d98 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6d6d9c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6d9c | 47 |
| expr_95 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6d9c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6d9c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6d6da0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6da0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d6da0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_106 | StmtNode | assignment | 0x6d6da0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000300, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6d6da4 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6da4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d6da4 | 56 |
| expr_113 | ExprNode | (unique, 0x10000118, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6da4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6d6da8 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d6da8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6da8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000120, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6da8 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d6dac | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6dac | 63 |
| expr_127 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d6dac | 64 |
| expr_129 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d6dac | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6d6db0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d6db0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d6db0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000148, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x6d6db0 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6d6db4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d6db4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d6db4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000168, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d6db4 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6d6db8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d6db8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d6db8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x6d6db8 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000348, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6d6dbc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d6dbc | 79 |
| expr_159 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d6dbc | 80 |
| expr_161 | ExprNode | (unique, 0x10000190, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d6dbc | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6d6dc0 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d6dc0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d6dc0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000360, 8) (unique, 0x10000198, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | assignment | 0x6d6dc0 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000360, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6d6dc4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d6dc4 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d6dc4 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b8, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d6dc4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6d6dc8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d6dc8 | 91 |
| expr_183 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d6dc8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100001c0, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x6d6dc8 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000378, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6d6dcc | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d6dcc | 95 |
| expr_191 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d6dcc | 96 |
| expr_193 | ExprNode | (unique, 0x100001e0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d6dcc | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6d6dd0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d6dd0 | 99 |
| expr_199 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d6dd0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100001e8, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x6d6dd0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000390, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6d6dd4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d6dd4 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d6dd4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000208, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d6dd4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6d6dd8 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d6dd8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d6dd8 | 108 |
| expr_217 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x6d6dd8 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003a8, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6d6ddc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d6ddc | 111 |
| expr_223 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d6ddc | 112 |
| expr_225 | ExprNode | (unique, 0x10000230, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d6ddc | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6d6de0 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d6de0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d6de0 | 116 |
| expr_233 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x10000238, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x6d6de0 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6d6de4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d6de4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d6de4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000258, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d6de4 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6d6de8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d6de8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d6de8 | 124 |
| expr_249 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000260, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_250 | StmtNode | assignment | 0x6d6de8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d8, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | return | 0x6d6dec | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6d6c | *((unique, 0x10000270, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000270, 8), (const, 0x0, 8) | exact |
| 1 | 0x6d6d6c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6d6c | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d6d70 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 4 | 0x6d6d70 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6d6d70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6d6d74 | *((unique, 0x10000028, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000028, 8), (const, 0x0, 8) | exact |
| 7 | 0x6d6d74 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d6d74 | (unique, 0x10000028, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d6d74 | (unique, 0xc200, 8) = ptradd((unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6d6d78 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 11 | 0x6d6d78 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d6d78 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000030, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x6d6d78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 14 | 0x6d6d7c | *((unique, 0x10000050, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 8) | exact |
| 15 | 0x6d6d7c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d6d7c | (unique, 0x10000050, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d6d7c | (unique, 0xc200, 8) = ptradd((unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000040, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6d6d80 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x6d6d80 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d6d80 | (unique, 0x100002a0, 8) = ptradd((unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000058, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6d6d80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6d6d84 | *((unique, 0x10000078, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000078, 8), (const, 0x0, 8) | exact |
| 23 | 0x6d6d84 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d6d84 | (unique, 0x10000078, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d6d84 | (unique, 0xc200, 8) = ptradd((unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000068, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6d6d88 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x6d6d88 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d6d88 | (unique, 0x100002b8, 8) = ptradd((unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000080, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 29 | 0x6d6d88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b8, 8), (const, 0x8, 8) | inferred |
| 30 | 0x6d6d8c | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 31 | 0x6d6d8c | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d6d8c | (unique, 0x100000a0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d6d8c | (unique, 0xc200, 8) = ptradd((unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6d6d90 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 35 | 0x6d6d90 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d6d90 | (unique, 0x100002d0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100000a8, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 37 | 0x6d6d90 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002d0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x6d6d94 | *((unique, 0x100000c8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (const, 0x0, 8) | exact |
| 39 | 0x6d6d94 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d6d94 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d6d94 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d6d98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 43 | 0x6d6d98 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d6d98 | (unique, 0x100002e8, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100000d0, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6d6d98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6d6d9c | *((unique, 0x100000f0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 8) | exact |
| 47 | 0x6d6d9c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d6d9c | (unique, 0x100000f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d6d9c | (unique, 0xc200, 8) = ptradd((unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e0, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6d6da0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 51 | 0x6d6da0 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d6da0 | (unique, 0x10000300, 8) = ptradd((unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000300, 8) | (unique, 0x100000f8, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6d6da0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6d6da4 | *((unique, 0x10000118, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000118, 8), (const, 0x0, 8) | exact |
| 55 | 0x6d6da4 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d6da4 | (unique, 0x10000118, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d6da4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6d6da8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 59 | 0x6d6da8 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d6da8 | (unique, 0x10000318, 8) = ptradd((unique, 0x10000120, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000120, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 61 | 0x6d6da8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6d6dac | *((unique, 0x10000140, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 8) | exact |
| 63 | 0x6d6dac | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d6dac | (unique, 0x10000140, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d6dac | (unique, 0xc200, 8) = ptradd((unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6d6db0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 67 | 0x6d6db0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d6db0 | (unique, 0x10000330, 8) = ptradd((unique, 0x10000148, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000148, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6d6db0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6d6db4 | *((unique, 0x10000168, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0x0, 8) | exact |
| 71 | 0x6d6db4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d6db4 | (unique, 0x10000168, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d6db4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000158, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6d6db8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 75 | 0x6d6db8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d6db8 | (unique, 0x10000348, 8) = ptradd((unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000170, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 77 | 0x6d6db8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000348, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6d6dbc | *((unique, 0x10000190, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (const, 0x0, 8) | exact |
| 79 | 0x6d6dbc | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d6dbc | (unique, 0x10000190, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d6dbc | (unique, 0xc200, 8) = ptradd((unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6d6dc0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 83 | 0x6d6dc0 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6d6dc0 | (unique, 0x10000360, 8) = ptradd((unique, 0x10000198, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x10000360, 8) | (unique, 0x10000198, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6d6dc0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000360, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6d6dc4 | *((unique, 0x100001b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b8, 8), (const, 0x0, 8) | exact |
| 87 | 0x6d6dc4 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6d6dc4 | (unique, 0x100001b8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d6dc4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6d6dc8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 91 | 0x6d6dc8 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6d6dc8 | (unique, 0x10000378, 8) = ptradd((unique, 0x100001c0, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000378, 8) | (unique, 0x100001c0, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6d6dc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000378, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6d6dcc | *((unique, 0x100001e0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (const, 0x0, 8) | exact |
| 95 | 0x6d6dcc | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d6dcc | (unique, 0x100001e0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d6dcc | (unique, 0xc200, 8) = ptradd((unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d0, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6d6dd0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 99 | 0x6d6dd0 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6d6dd0 | (unique, 0x10000390, 8) = ptradd((unique, 0x100001e8, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x10000390, 8) | (unique, 0x100001e8, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 101 | 0x6d6dd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000390, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6d6dd4 | *((unique, 0x10000208, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000208, 8), (const, 0x0, 8) | exact |
| 103 | 0x6d6dd4 | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d6dd4 | (unique, 0x10000208, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d6dd4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6d6dd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 107 | 0x6d6dd8 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d6dd8 | (unique, 0x100003a8, 8) = ptradd((unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x100003a8, 8) | (unique, 0x10000210, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6d6dd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a8, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6d6ddc | *((unique, 0x10000230, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000230, 8), (const, 0x0, 8) | exact |
| 111 | 0x6d6ddc | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6d6ddc | (unique, 0x10000230, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d6ddc | (unique, 0xc200, 8) = ptradd((unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000220, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 114 | 0x6d6de0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 115 | 0x6d6de0 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d6de0 | (unique, 0x100003c0, 8) = ptradd((unique, 0x10000238, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100003c0, 8) | (unique, 0x10000238, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 117 | 0x6d6de0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6d6de4 | *((unique, 0x10000258, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000258, 8), (const, 0x0, 8) | exact |
| 119 | 0x6d6de4 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d6de4 | (unique, 0x10000258, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d6de4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 122 | 0x6d6de8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 123 | 0x6d6de8 | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6d6de8 | (unique, 0x100003d8, 8) = ptradd((unique, 0x10000260, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000260, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 125 | 0x6d6de8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d8, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6d6dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6d6c\n0x6d6dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6d6c | 0x6d6dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6d6c\n0x6d6def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6d6c | 0x6d6def | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerRelationshipRecorder * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000270, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000028, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000078, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000118, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001b8, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000208, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000230, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e9e0` | — | — | INDIRECTION | No | Yes |
| `0x8ea048` | — | — | DATA | No | Yes |

## Class Context: `CPlayerRelationshipRecorder`

```mermaid
classDiagram
    class CPlayerRelationshipRecorder {
        CPlayerRelationshipRecord[16] m_records
        ClearRelationshipWithPlayer()
        RecordRelationshipWithPlayer()
        CPlayerRelationshipRecorder()
        Flush()
        ~CPlayerRelationshipRecorder()
    }
    note "No inheritance relations found"
```

