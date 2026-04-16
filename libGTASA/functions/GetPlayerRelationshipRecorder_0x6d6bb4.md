# Function: `GetPlayerRelationshipRecorder`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6bb4` |
| **Signature** | `CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)` |
| **Return Type** | `CPlayerRelationshipRecorder *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x6d6bb4` .. `0x6d6c63` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:9
DWARF DIE: e7158f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6bb4
 * Signature: CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:9
   DWARF DIE: e7158f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CPlayerRelationshipRecorder * GetPlayerRelationshipRecorder(void)

{
  if (GetPlayerRelationshipRecorder::pRecorder == (CPlayerRelationshipRecorder *)0x0) {
    GetPlayerRelationshipRecorder::pRecorder = operator_new(0x100);
                    /* Begin: inline void CPlayerRelationshipRecorder(CPlayerRelationshipRecorder *
                       this)
                       Begin: inline void Flush(CPlayerRelationshipRecorder * this) */
    GetPlayerRelationshipRecorder::pRecorder->m_records[0].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[1].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[1].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[2].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[2].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[3].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[3].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[4].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[4].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[5].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[5].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[6].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[6].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[7].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[7].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[8].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[8].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[9].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[9].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[10].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[10].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xb].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xb].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xc].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xc].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xd].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xd].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xe].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xe].m_iType = '\0';
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xf].m_pPed = (CPed *)0x0;
    GetPlayerRelationshipRecorder::pRecorder->m_records[0xf].m_iType = '\0';
  }
  return GetPlayerRelationshipRecorder::pRecorder;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6bc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd9c350, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x6d6bc8` | **CBRANCH** | `` | `(ram, 0x6d6c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6d6bd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x100, 8)` | Direct function call |
| 3 | `0x6d6bd0` | **INDIRECT** | `(ram, 0xd9c350, 8)` | `(ram, 0xd9c350, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6d6bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6d6bd4` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d6bd4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x6d6bd8` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d6bd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000012, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d6bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x6d6bdc` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6d6bdc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d6bdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6d6be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6d6be0` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d6be0` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6d6be0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6d6be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x6d6be4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d6be4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6d6be4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6d6be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x6d6be8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d6be8` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6d6be8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d6bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x6d6bec` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d6bec` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d6bec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x6d6bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x6d6bf0` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6bf0` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d6bf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6d6bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x6d6bf4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6d6bf4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d6bf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x6d6bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x6d6bf8` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d6bf8` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x6d6bf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6d6bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x6d6bfc` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d6bfc` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6d6bfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6d6c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 47 | `0x6d6c00` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d6c00` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6d6c00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d6c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x6d6c04` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6d6c04` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6d6c04` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x6d6c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x6d6c08` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d6c08` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6d6c08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000030a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6d6c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x6d6c0c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6d6c0c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d6c0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6d6c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x6d6c10` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d6c10` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000012a, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6d6c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000322, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6d6c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8)` | Store value to memory address |
| 67 | `0x6d6c14` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d6c14` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6d6c14` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6d6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x6d6c18` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d6c18` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6d6c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d6c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8)` | Store value to memory address |
| 75 | `0x6d6c1c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d6c1c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6d6c1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x6d6c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x6d6c20` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d6c20` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6d6c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6d6c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x6d6c24` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6d6c24` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d6c24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x6d6c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x6d6c28` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d6c28` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x100001a2, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x6d6c28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000036a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6d6c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8)` | Store value to memory address |
| 91 | `0x6d6c2c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d6c2c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6d6c2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6d6c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 95 | `0x6d6c30` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d6c30` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x100001ca, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6d6c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6d6c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8)` | Store value to memory address |
| 99 | `0x6d6c34` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6d6c34` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6d6c34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x6d6c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x6d6c38` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d6c38` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6d6c38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d6c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8)` | Store value to memory address |
| 107 | `0x6d6c3c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6d6c3c` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6d6c3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x6d6c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x6d6c40` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d6c40` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x6d6c40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6d6c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8)` | Store value to memory address |
| 115 | `0x6d6c44` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d6c44` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6d6c44` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6d6c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 119 | `0x6d6c48` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d6c48` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x6d6c48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6d6c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x6d6c4c` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6d6c4c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d6c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x6d6c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x6d6c50` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6d6c50` | **PTRADD** | `(unique, 0x100003e2, 8)` | `(unique, 0x1000026a, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6d6c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6d6c58` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(ram, 0xd9c350, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6d6c60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x6d6c60` | **COPY** | `(ram, 0xd9c350, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6bb4 | — |
| block_1 | BlockNode | B1 | 0x6d6bcc | — |
| block_2 | BlockNode | B2 | 0x6d6c58 | — |
| stmt_0 | StmtNode | assignment | 0x6d6bc8 | 0 |
| expr_1 | ExprNode | (unique, 0x31400, 1) (ram, 0xd9c350, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x6d6bc8 | 1 |
| expr_3 | ExprNode | None (ram, 0x6d6c58, 1), (unique, 0x31400, 1) | — | — |
| stmt_4 | StmtNode | call | 0x6d6bd0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6bd0 | 3 |
| expr_7 | ExprNode | (ram, 0xd9c350, 8) (ram, 0xd9c350, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | store | 0x6d6bd4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d6bd4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6bd4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6d6bd8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6bd8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6bd8 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000012, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6d6bdc | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6bdc | 11 |
| expr_23 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6bdc | 12 |
| expr_25 | ExprNode | (unique, 0x10000032, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6bdc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6d6be0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6be0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d6be0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6be0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000292, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6d6be4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6be4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6be4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d6be4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x6d6be8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d6be8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6be8 | 24 |
| expr_49 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6be8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | store | 0x6d6bec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6bec | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d6bec | 28 |
| expr_57 | ExprNode | (unique, 0x10000082, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d6bec | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | store | 0x6d6bf0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6bf0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6bf0 | 32 |
| expr_65 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6bf0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c2, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6d6bf4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d6bf4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d6bf4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6bf4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | store | 0x6d6bf8 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6bf8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6bf8 | 40 |
| expr_81 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_82 | StmtNode | assignment | 0x6d6bf8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002da, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | store | 0x6d6bfc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6bfc | 43 |
| expr_87 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6bfc | 44 |
| expr_89 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d6bfc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6d6c00 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6c00 | 47 |
| expr_95 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6c00 | 48 |
| expr_97 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6c00 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6d6c04 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6c04 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6d6c04 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d6c04 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6d6c08 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6c08 | 55 |
| expr_111 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d6c08 | 56 |
| expr_113 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6c08 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000030a, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | store | 0x6d6c0c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d6c0c | 59 |
| expr_119 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d6c0c | 60 |
| expr_121 | ExprNode | (unique, 0x10000122, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d6c0c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | store | 0x6d6c10 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6c10 | 63 |
| expr_127 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d6c10 | 64 |
| expr_129 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000012a, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x6d6c10 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000322, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6d6c14 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d6c14 | 67 |
| expr_135 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d6c14 | 68 |
| expr_137 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d6c14 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6d6c18 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d6c18 | 71 |
| expr_143 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d6c18 | 72 |
| expr_145 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000152, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x6d6c18 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x6d6c1c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d6c1c | 75 |
| expr_151 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d6c1c | 76 |
| expr_153 | ExprNode | (unique, 0x10000172, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6d6c1c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6d6c20 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d6c20 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d6c20 | 80 |
| expr_161 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x6d6c20 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000352, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | store | 0x6d6c24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d6c24 | 83 |
| expr_167 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d6c24 | 84 |
| expr_169 | ExprNode | (unique, 0x1000019a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d6c24 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6d6c28 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d6c28 | 87 |
| expr_175 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d6c28 | 88 |
| expr_177 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100001a2, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | assignment | 0x6d6c28 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000036a, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | store | 0x6d6c2c | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d6c2c | 91 |
| expr_183 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d6c2c | 92 |
| expr_185 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d6c2c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6d6c30 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d6c30 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d6c30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000382, 8) (unique, 0x100001ca, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x6d6c30 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000382, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | store | 0x6d6c34 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d6c34 | 99 |
| expr_199 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6d6c34 | 100 |
| expr_201 | ExprNode | (unique, 0x100001ea, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d6c34 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6d6c38 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d6c38 | 103 |
| expr_207 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d6c38 | 104 |
| expr_209 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x6d6c38 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000039a, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6d6c3c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d6c3c | 107 |
| expr_215 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d6c3c | 108 |
| expr_217 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d6c3c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | store | 0x6d6c40 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d6c40 | 111 |
| expr_223 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d6c40 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_226 | StmtNode | assignment | 0x6d6c40 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003b2, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6d6c44 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d6c44 | 115 |
| expr_231 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d6c44 | 116 |
| expr_233 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d6c44 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | store | 0x6d6c48 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d6c48 | 119 |
| expr_239 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d6c48 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_242 | StmtNode | assignment | 0x6d6c48 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ca, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x6d6c4c | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d6c4c | 123 |
| expr_247 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d6c4c | 124 |
| expr_249 | ExprNode | (unique, 0x10000262, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d6c4c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6d6c50 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d6c50 | 127 |
| expr_255 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d6c50 | 128 |
| expr_257 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x1000026a, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_258 | StmtNode | assignment | 0x6d6c50 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e2, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d6c58 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0xd9c350, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | return | 0x6d6c60 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d6c60 | 132 |
| expr_265 | ExprNode | (ram, 0xd9c350, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6bc8 | (unique, 0x31400, 1) = int_equal((ram, 0xd9c350, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xd9c350, 8), (const, 0x0, 8) | inferred |
| 1 | 0x6d6bc8 | if ((unique, 0x31400, 1)) goto (ram, 0x6d6c58, 1) |  | (ram, 0x6d6c58, 1), (unique, 0x31400, 1) | inferred |
| 2 | 0x6d6bd0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x100, 8) | inferred |
| 3 | 0x6d6bd0 | (ram, 0xd9c350, 8) = indirect((ram, 0xd9c350, 8), (const, 0x17, 4)) | (ram, 0xd9c350, 8) | (ram, 0xd9c350, 8), (const, 0x17, 4) | inferred |
| 4 | 0x6d6bd4 | *((unique, 0x1000027a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 8) | exact |
| 5 | 0x6d6bd4 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6d6bd4 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d6bd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 8 | 0x6d6bd8 | (unique, 0x10000012, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d6bd8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000012, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000012, 8), (const, 0x8, 8) | inferred |
| 10 | 0x6d6bdc | *((unique, 0x10000032, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000032, 8), (const, 0x0, 8) | exact |
| 11 | 0x6d6bdc | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6d6bdc | (unique, 0x10000032, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d6bdc | (unique, 0xc200, 8) = ptradd((unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 14 | 0x6d6be0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x6d6be0 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d6be0 | (unique, 0x10000292, 8) = ptradd((unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000003a, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6d6be0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000292, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6d6be4 | *((unique, 0x1000005a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 8) | exact |
| 19 | 0x6d6be4 | (unique, 0x1000004a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d6be4 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6d6be4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004a, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 22 | 0x6d6be8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 23 | 0x6d6be8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d6be8 | (unique, 0x100002aa, 8) = ptradd((unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002aa, 8) | (unique, 0x10000062, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 25 | 0x6d6be8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6d6bec | *((unique, 0x10000082, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000082, 8), (const, 0x0, 8) | exact |
| 27 | 0x6d6bec | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d6bec | (unique, 0x10000082, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6d6bec | (unique, 0xc200, 8) = ptradd((unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 30 | 0x6d6bf0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x6d6bf0 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d6bf0 | (unique, 0x100002c2, 8) = ptradd((unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100002c2, 8) | (unique, 0x1000008a, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6d6bf0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6d6bf4 | *((unique, 0x100000aa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000aa, 8), (const, 0x0, 8) | exact |
| 35 | 0x6d6bf4 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6d6bf4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d6bf4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 38 | 0x6d6bf8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x6d6bf8 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d6bf8 | (unique, 0x100002da, 8) = ptradd((unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002da, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6d6bf8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002da, 8), (const, 0x8, 8) | inferred |
| 42 | 0x6d6bfc | *((unique, 0x100000d2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 8) | exact |
| 43 | 0x6d6bfc | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d6bfc | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6d6bfc | (unique, 0xc200, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 46 | 0x6d6c00 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 47 | 0x6d6c00 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d6c00 | (unique, 0x100002f2, 8) = ptradd((unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100000da, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6d6c00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 50 | 0x6d6c04 | *((unique, 0x100000fa, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (const, 0x0, 8) | exact |
| 51 | 0x6d6c04 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6d6c04 | (unique, 0x100000fa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6d6c04 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ea, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 54 | 0x6d6c08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 55 | 0x6d6c08 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d6c08 | (unique, 0x1000030a, 8) = ptradd((unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000102, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6d6c08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000030a, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6d6c0c | *((unique, 0x10000122, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (const, 0x0, 8) | exact |
| 59 | 0x6d6c0c | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6d6c0c | (unique, 0x10000122, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d6c0c | (unique, 0xc200, 8) = ptradd((unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 62 | 0x6d6c10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x6d6c10 | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d6c10 | (unique, 0x10000322, 8) = ptradd((unique, 0x1000012a, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000012a, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 65 | 0x6d6c10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000322, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6d6c14 | *((unique, 0x1000014a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 8) | exact |
| 67 | 0x6d6c14 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d6c14 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6d6c14 | (unique, 0xc200, 8) = ptradd((unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 70 | 0x6d6c18 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 71 | 0x6d6c18 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d6c18 | (unique, 0x1000033a, 8) = ptradd((unique, 0x10000152, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6d6c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 74 | 0x6d6c1c | *((unique, 0x10000172, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0x0, 8) | exact |
| 75 | 0x6d6c1c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6d6c1c | (unique, 0x10000172, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6d6c1c | (unique, 0xc200, 8) = ptradd((unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 78 | 0x6d6c20 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 79 | 0x6d6c20 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d6c20 | (unique, 0x10000352, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000017a, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6d6c20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000352, 8), (const, 0x8, 8) | inferred |
| 82 | 0x6d6c24 | *((unique, 0x1000019a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 8) | exact |
| 83 | 0x6d6c24 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6d6c24 | (unique, 0x1000019a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d6c24 | (unique, 0xc200, 8) = ptradd((unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018a, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 86 | 0x6d6c28 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 87 | 0x6d6c28 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6d6c28 | (unique, 0x1000036a, 8) = ptradd((unique, 0x100001a2, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100001a2, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 89 | 0x6d6c28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000036a, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6d6c2c | *((unique, 0x100001c2, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 8) | exact |
| 91 | 0x6d6c2c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6d6c2c | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6d6c2c | (unique, 0xc200, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6d6c30 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 95 | 0x6d6c30 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d6c30 | (unique, 0x10000382, 8) = ptradd((unique, 0x100001ca, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (unique, 0x100001ca, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 97 | 0x6d6c30 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 98 | 0x6d6c34 | *((unique, 0x100001ea, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 8) | exact |
| 99 | 0x6d6c34 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6d6c34 | (unique, 0x100001ea, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6d6c34 | (unique, 0xc200, 8) = ptradd((unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 102 | 0x6d6c38 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 103 | 0x6d6c38 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d6c38 | (unique, 0x1000039a, 8) = ptradd((unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0x1000039a, 8) | (unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 105 | 0x6d6c38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039a, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6d6c3c | *((unique, 0x10000212, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 8) | exact |
| 107 | 0x6d6c3c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6d6c3c | (unique, 0x10000212, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6d6c3c | (unique, 0xc200, 8) = ptradd((unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 110 | 0x6d6c40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 111 | 0x6d6c40 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6d6c40 | (unique, 0x100003b2, 8) = ptradd((unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0x100003b2, 8) | (unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 113 | 0x6d6c40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003b2, 8), (const, 0x8, 8) | inferred |
| 114 | 0x6d6c44 | *((unique, 0x1000023a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 8) | exact |
| 115 | 0x6d6c44 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6d6c44 | (unique, 0x1000023a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6d6c44 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 118 | 0x6d6c48 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 119 | 0x6d6c48 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d6c48 | (unique, 0x100003ca, 8) = ptradd((unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000242, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 121 | 0x6d6c48 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ca, 8), (const, 0x8, 8) | inferred |
| 122 | 0x6d6c4c | *((unique, 0x10000262, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 8) | exact |
| 123 | 0x6d6c4c | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6d6c4c | (unique, 0x10000262, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6d6c4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 126 | 0x6d6c50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 127 | 0x6d6c50 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6d6c50 | (unique, 0x100003e2, 8) = ptradd((unique, 0x1000026a, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0x100003e2, 8) | (unique, 0x1000026a, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 129 | 0x6d6c50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6d6c58 | (register, 0x4000, 8) = phi((ram, 0xd9c350, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xd9c350, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x6d6c60 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x6d6c60 | (ram, 0xd9c350, 8) = copy((register, 0x4000, 8)) | (ram, 0xd9c350, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6bb4\n0x6d6bc8"]
    BB1["Block 1\n0x6d6bcc\n0x6d6c54"]
    BB2["Block 2\n0x6d6c58\n0x6d6c60"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6bb4 | 0x6d6bc8 | 0 | 2 |
| 1 | 0x6d6bcc | 0x6d6c54 | 1 | 1 |
| 2 | 0x6d6c58 | 0x6d6c60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6bb4\n0x6d6bcb"]
    BB1["Block 1\n0x6d6bcc\n0x6d6c57"]
    BB2["Block 2\n0x6d6c58\n0x6d6c63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6bb4 | 0x6d6bcb | 6 |
| 1 | 0x6d6bcc | 0x6d6c57 | 35 |
| 2 | 0x6d6c58 | 0x6d6c63 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000032, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000082, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000aa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |

## Call Graph

```mermaid
flowchart LR
    GetPlayerRelationshipRecorder["GetPlayerRelationshipRecorder"]
    GetPlayerRelationshipRecorder_caller["GetPlayerRelationshipRecorder"]
    GetPlayerRelationshipRecorder_caller --> GetPlayerRelationshipRecorder
    operator_new_callee["operator.new"]
    GetPlayerRelationshipRecorder -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlayerRelationshipRecorder` | `—` | `0x32ad10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x6d6bd0` | No | Yes | operator.new |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946738` | — | — | DATA | No | Yes |
| `0x32ad1c` | GetPlayerRelationshipRecorder | — | COMPUTED_CALL | Yes | Yes |
| `0x87e9c8` | — | — | INDIRECTION | No | Yes |
| `0x8e9ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetPlayerRelationshipRecorder | — | WRITE | Yes | Yes |
