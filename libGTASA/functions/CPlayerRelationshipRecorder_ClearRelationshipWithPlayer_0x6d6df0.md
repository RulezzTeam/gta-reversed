# Function: `ClearRelationshipWithPlayer`

> **Qualified Name:** `CPlayerRelationshipRecorder::ClearRelationshipWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6df0` |
| **Signature** | `void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x6d6df0` .. `0x6d6f7b` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:39
DWARF DIE: e7357d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6df0
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: CPlayerRelationshipRecord * | CPlayerRelationshipRecord
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:39
   DWARF DIE: e7357d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ClearRelationshipWithPlayer(CPlayerRelationshipRecorder * this,
   CPed * pPed) */

void __thiscall
CPlayerRelationshipRecorder::ClearRelationshipWithPlayer
          (CPlayerRelationshipRecorder *this,CPed *pPed)

{
  CPlayerRelationshipRecord *pCVar1;
  long lVar2;
  
                    /* Unresolved local var: int i@[???] */
  if (this->m_records[0].m_pPed == pPed) {
    lVar2 = 0;
    pCVar1 = this->m_records;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[1].m_pPed)->m_pPed == pPed) {
    lVar2 = 1;
    pCVar1 = this->m_records + 1;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[2].m_pPed)->m_pPed == pPed) {
    lVar2 = 2;
    pCVar1 = this->m_records + 2;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[3].m_pPed)->m_pPed == pPed) {
    lVar2 = 3;
    pCVar1 = this->m_records + 3;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[4].m_pPed)->m_pPed == pPed) {
    lVar2 = 4;
    pCVar1 = this->m_records + 4;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[5].m_pPed)->m_pPed == pPed) {
    lVar2 = 5;
    pCVar1 = this->m_records + 5;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[6].m_pPed)->m_pPed == pPed) {
    lVar2 = 6;
    pCVar1 = this->m_records + 6;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[7].m_pPed)->m_pPed == pPed) {
    lVar2 = 7;
    pCVar1 = this->m_records + 7;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[8].m_pPed)->m_pPed == pPed) {
    lVar2 = 8;
    pCVar1 = this->m_records + 8;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[9].m_pPed)->m_pPed == pPed) {
    lVar2 = 9;
    pCVar1 = this->m_records + 9;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[10].m_pPed)->m_pPed == pPed) {
    lVar2 = 10;
    pCVar1 = this->m_records + 10;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[0xb].m_pPed)->m_pPed == pPed) {
    lVar2 = 0xb;
    pCVar1 = this->m_records + 0xb;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[0xc].m_pPed)->m_pPed == pPed) {
    lVar2 = 0xc;
    pCVar1 = this->m_records + 0xc;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[0xd].m_pPed)->m_pPed == pPed) {
    lVar2 = 0xd;
    pCVar1 = this->m_records + 0xd;
  }
  else if (((CPlayerRelationshipRecord *)&this->m_records[0xe].m_pPed)->m_pPed == pPed) {
    lVar2 = 0xe;
    pCVar1 = this->m_records + 0xe;
  }
  else {
    if (((CPlayerRelationshipRecord *)&this->m_records[0xf].m_pPed)->m_pPed != pPed) {
      return;
    }
    lVar2 = 0xf;
    pCVar1 = this->m_records + 0xf;
  }
  ((CPlayerRelationshipRecord *)&pCVar1->m_pPed)->m_pPed = (CPed *)0x0;
  this->m_records[lVar2].m_iType = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6df0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000210, 8)` | Load value from memory address |
| 1 | `0x6d6df0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6df0` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x10000080, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d6df4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6d6df8` | **CBRANCH** | `` | `(ram, 0x6d6ef4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d6e00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 6 | `0x6d6e00` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6e00` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6e00` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d6e00` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d6e00` | **CAST** | `(unique, 0x10000098, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 11 | `0x6d6e04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 12 | `0x6d6e08` | **CBRANCH** | `` | `(ram, 0x6d6f00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x6d6e10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 14 | `0x6d6e10` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d6e10` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6d6e10` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d6e10` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6d6e10` | **CAST** | `(unique, 0x100000b0, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 19 | `0x6d6e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 20 | `0x6d6e18` | **CBRANCH** | `` | `(ram, 0x6d6f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d6e20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000238, 8)` | Load value from memory address |
| 22 | `0x6d6e20` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d6e20` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6d6e20` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d6e20` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6d6e20` | **CAST** | `(unique, 0x100000c8, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 27 | `0x6d6e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6d6e28` | **CBRANCH** | `` | `(ram, 0x6d6f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d6e30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 30 | `0x6d6e30` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d6e30` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6e30` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6d6e30` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6d6e30` | **CAST** | `(unique, 0x100000e0, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 35 | `0x6d6e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 36 | `0x6d6e38` | **CBRANCH** | `` | `(ram, 0x6d6f18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x6d6e40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000258, 8)` | Load value from memory address |
| 38 | `0x6d6e40` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6d6e40` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6d6e40` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6d6e40` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6d6e40` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 43 | `0x6d6e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 44 | `0x6d6e48` | **CBRANCH** | `` | `(ram, 0x6d6f20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6d6e50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 46 | `0x6d6e50` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d6e50` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6d6e50` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d6e50` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x6d6e50` | **CAST** | `(unique, 0x10000110, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 51 | `0x6d6e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 52 | `0x6d6e58` | **CBRANCH** | `` | `(ram, 0x6d6f28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d6e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000278, 8)` | Load value from memory address |
| 54 | `0x6d6e60` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d6e60` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d6e60` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6d6e60` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6d6e60` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 59 | `0x6d6e64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 60 | `0x6d6e68` | **CBRANCH** | `` | `(ram, 0x6d6f30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6d6e70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 62 | `0x6d6e70` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d6e70` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6d6e70` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d6e70` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6d6e70` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 67 | `0x6d6e74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 68 | `0x6d6e78` | **CBRANCH** | `` | `(ram, 0x6d6f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6d6e80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000298, 8)` | Load value from memory address |
| 70 | `0x6d6e80` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6d6e80` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6d6e80` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d6e80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000148, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x6d6e80` | **CAST** | `(unique, 0x10000158, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 75 | `0x6d6e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 76 | `0x6d6e88` | **CBRANCH** | `` | `(ram, 0x6d6f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6d6e90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a8, 8)` | Load value from memory address |
| 78 | `0x6d6e90` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d6e90` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d6e90` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6d6e90` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000160, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x6d6e90` | **CAST** | `(unique, 0x10000170, 8)` | `(unique, 0x100003f0, 8)` | Type cast without changing bit representation |
| 83 | `0x6d6e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 84 | `0x6d6e98` | **CBRANCH** | `` | `(ram, 0x6d6f48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6d6ea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b8, 8)` | Load value from memory address |
| 86 | `0x6d6ea0` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6d6ea0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6d6ea0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d6ea0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000178, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6d6ea0` | **CAST** | `(unique, 0x10000188, 8)` | `(unique, 0x100003f8, 8)` | Type cast without changing bit representation |
| 91 | `0x6d6ea4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 92 | `0x6d6ea8` | **CBRANCH** | `` | `(ram, 0x6d6f50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6d6eb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 94 | `0x6d6eb0` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6d6eb0` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6d6eb0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6d6eb0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000190, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6d6eb0` | **CAST** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000400, 8)` | Type cast without changing bit representation |
| 99 | `0x6d6eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 100 | `0x6d6eb8` | **CBRANCH** | `` | `(ram, 0x6d6f58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6d6ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 102 | `0x6d6ec0` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6d6ec0` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6d6ec0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6d6ec0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001a8, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6d6ec0` | **CAST** | `(unique, 0x100001b8, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 107 | `0x6d6ec4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 108 | `0x6d6ec8` | **CBRANCH** | `` | `(ram, 0x6d6f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6d6ed0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 110 | `0x6d6ed0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6d6ed0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6d6ed0` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6d6ed0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001c0, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x6d6ed0` | **CAST** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000410, 8)` | Type cast without changing bit representation |
| 115 | `0x6d6ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 116 | `0x6d6ed8` | **CBRANCH** | `` | `(ram, 0x6d6f68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6d6ee0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 118 | `0x6d6ee0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6d6ee0` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d6ee0` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6d6ee0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100001d8, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6d6ee0` | **CAST** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000418, 8)` | Type cast without changing bit representation |
| 123 | `0x6d6ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 124 | `0x6d6ee8` | **CBRANCH** | `` | `(ram, 0x6d6f78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6d6eec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 126 | `0x6d6ef0` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 127 | `0x6d6ef0` | **COPY** | `(unique, 0x10000320, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 128 | `0x6d6ef4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 129 | `0x6d6efc` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 130 | `0x6d6efc` | **COPY** | `(unique, 0x10000398, 8)` | `(unique, 0x100003a0, 8)` | Direct copy/assignment of a value |
| 131 | `0x6d6efc` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x6d6f00` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 133 | `0x6d6f04` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 134 | `0x6d6f04` | **COPY** | `(unique, 0x10000390, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 135 | `0x6d6f08` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 136 | `0x6d6f0c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 137 | `0x6d6f0c` | **COPY** | `(unique, 0x10000388, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 138 | `0x6d6f10` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 139 | `0x6d6f14` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 140 | `0x6d6f14` | **COPY** | `(unique, 0x10000380, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 141 | `0x6d6f18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 142 | `0x6d6f1c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 143 | `0x6d6f1c` | **COPY** | `(unique, 0x10000378, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 144 | `0x6d6f20` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 145 | `0x6d6f24` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 146 | `0x6d6f24` | **COPY** | `(unique, 0x10000370, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 147 | `0x6d6f28` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 148 | `0x6d6f2c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 149 | `0x6d6f2c` | **COPY** | `(unique, 0x10000368, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 150 | `0x6d6f30` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 151 | `0x6d6f34` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 152 | `0x6d6f34` | **COPY** | `(unique, 0x10000360, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 153 | `0x6d6f38` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 154 | `0x6d6f3c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 155 | `0x6d6f3c` | **COPY** | `(unique, 0x10000358, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 156 | `0x6d6f40` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 157 | `0x6d6f44` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 158 | `0x6d6f44` | **COPY** | `(unique, 0x10000350, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 159 | `0x6d6f48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 160 | `0x6d6f4c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 161 | `0x6d6f4c` | **COPY** | `(unique, 0x10000348, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 162 | `0x6d6f50` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 163 | `0x6d6f54` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 164 | `0x6d6f54` | **COPY** | `(unique, 0x10000340, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 165 | `0x6d6f58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 166 | `0x6d6f5c` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 167 | `0x6d6f5c` | **COPY** | `(unique, 0x10000338, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x6d6f60` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 169 | `0x6d6f64` | **BRANCH** | `` | `(ram, 0x6d6f6c, 1)` | Unconditional jump to target address |
| 170 | `0x6d6f64` | **COPY** | `(unique, 0x10000330, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 171 | `0x6d6f68` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 172 | `0x6d6f68` | **COPY** | `(unique, 0x10000328, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 173 | `0x6d6f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 8)` | Store value to memory address |
| 174 | `0x6d6f6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000320, 8), (unique, 0x10000328, 8), (unique, 0x10000330...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6d6f6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6d6f6c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6d6f6c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6d6f6c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 179 | `0x6d6f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x6d6f74` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6d6f74` | **PTRADD** | `(unique, 0x10000310, 8)` | `(unique, 0x10000200, 8), (register, 0x4048, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x6d6f74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000310, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6d6f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x6d6f78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 323 | 423 | 100 |
| pCVar1 | (unique, 0x10000320, 8) | ? | — | 303 | 407 | 104 |
| pCVar1 | (unique, 0x10000328, 8) | ? | — | 303 | 408 | 105 |
| pCVar1 | (unique, 0x10000330, 8) | ? | — | 303 | 409 | 106 |
| pCVar1 | (unique, 0x10000338, 8) | ? | — | 303 | 410 | 107 |
| pCVar1 | (unique, 0x10000340, 8) | ? | — | 303 | 411 | 108 |
| pCVar1 | (unique, 0x10000348, 8) | ? | — | 303 | 412 | 109 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 303 | 413 | 110 |
| pCVar1 | (unique, 0x10000358, 8) | ? | — | 303 | 414 | 111 |
| pCVar1 | (unique, 0x10000360, 8) | ? | — | 303 | 415 | 112 |
| pCVar1 | (unique, 0x10000368, 8) | ? | — | 303 | 416 | 113 |
| pCVar1 | (unique, 0x10000370, 8) | ? | — | 303 | 417 | 114 |
| pCVar1 | (unique, 0x10000378, 8) | ? | — | 303 | 418 | 115 |
| pCVar1 | (unique, 0x10000380, 8) | ? | — | 303 | 419 | 116 |
| pCVar1 | (unique, 0x10000388, 8) | ? | — | 303 | 420 | 117 |
| pCVar1 | (unique, 0x10000390, 8) | ? | — | 303 | 421 | 118 |
| pCVar1 | (unique, 0x10000398, 8) | ? | — | 303 | 422 | 119 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 303 | 369 | 66 |
| lVar2 | (register, 0x4048, 8) | ? | — | 304 | 405 | 101 |
| lVar2 | (register, 0x4048, 8) | ? | — | 210 | 304 | 94 |
| lVar2 | (register, 0x4048, 8) | ? | — | 231 | 304 | 73 |
| lVar2 | (register, 0x4048, 8) | ? | — | 232 | 304 | 72 |
| lVar2 | (register, 0x4048, 8) | ? | — | 236 | 304 | 68 |
| lVar2 | (register, 0x4048, 8) | ? | — | 238 | 304 | 66 |
| lVar2 | (register, 0x4048, 8) | ? | — | 240 | 304 | 64 |
| lVar2 | (register, 0x4048, 8) | ? | — | 242 | 304 | 62 |
| lVar2 | (register, 0x4048, 8) | ? | — | 244 | 304 | 60 |
| lVar2 | (register, 0x4048, 8) | ? | — | 248 | 304 | 56 |
| lVar2 | (register, 0x4048, 8) | ? | — | 252 | 304 | 52 |
| lVar2 | (register, 0x4048, 8) | ? | — | 254 | 304 | 50 |
| lVar2 | (register, 0x4048, 8) | ? | — | 256 | 304 | 48 |
| lVar2 | (register, 0x4048, 8) | ? | — | 260 | 304 | 44 |
| lVar2 | (register, 0x4048, 8) | ? | — | 262 | 304 | 42 |
| lVar2 | (register, 0x4048, 8) | ? | — | 264 | 304 | 40 |
| lVar2 | (register, 0x4048, 8) | ? | — | 266 | 304 | 38 |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 201 | 195 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerRelationshipRecorder * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (register, 0x4040, 8) | 0x6d6f6c | PTRSUB@0x6d6f6c |
| lVar2 | (register, 0x4048, 8) | 0x6d6f6c | PTRADD@0x6d6f74 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 102

## Decompiler AST

Nodes: 405 | Edges: 404

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6df0 | — |
| block_1 | BlockNode | B1 | 0x6d6ef4 | — |
| block_2 | BlockNode | B2 | 0x6d6dfc | — |
| block_3 | BlockNode | B3 | 0x6d6f00 | — |
| block_4 | BlockNode | B4 | 0x6d6e0c | — |
| block_5 | BlockNode | B5 | 0x6d6f08 | — |
| block_6 | BlockNode | B6 | 0x6d6e1c | — |
| block_7 | BlockNode | B7 | 0x6d6f10 | — |
| block_8 | BlockNode | B8 | 0x6d6e2c | — |
| block_9 | BlockNode | B9 | 0x6d6f18 | — |
| block_10 | BlockNode | B10 | 0x6d6e3c | — |
| block_11 | BlockNode | B11 | 0x6d6f20 | — |
| block_12 | BlockNode | B12 | 0x6d6e4c | — |
| block_13 | BlockNode | B13 | 0x6d6f28 | — |
| block_14 | BlockNode | B14 | 0x6d6e5c | — |
| block_15 | BlockNode | B15 | 0x6d6f30 | — |
| block_16 | BlockNode | B16 | 0x6d6e6c | — |
| block_17 | BlockNode | B17 | 0x6d6f38 | — |
| block_18 | BlockNode | B18 | 0x6d6e7c | — |
| block_19 | BlockNode | B19 | 0x6d6f40 | — |
| block_20 | BlockNode | B20 | 0x6d6e8c | — |
| block_21 | BlockNode | B21 | 0x6d6f48 | — |
| block_22 | BlockNode | B22 | 0x6d6e9c | — |
| block_23 | BlockNode | B23 | 0x6d6f50 | — |
| block_24 | BlockNode | B24 | 0x6d6eac | — |
| block_25 | BlockNode | B25 | 0x6d6f58 | — |
| block_26 | BlockNode | B26 | 0x6d6ebc | — |
| block_27 | BlockNode | B27 | 0x6d6f60 | — |
| block_28 | BlockNode | B28 | 0x6d6ecc | — |
| block_29 | BlockNode | B29 | 0x6d6f68 | — |
| block_30 | BlockNode | B30 | 0x6d6edc | — |
| block_31 | BlockNode | B31 | 0x6d6f78 | — |
| block_32 | BlockNode | B32 | 0x6d6eec | — |
| block_33 | BlockNode | B33 | 0x6d6f6c | — |
| stmt_0 | StmtNode | load | 0x6d6df0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000210, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6df0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6df0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000210, 8) (unique, 0x10000080, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6df4 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d6df8 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d6ef4, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d6e00 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6e00 | 6 |
| expr_13 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6e00 | 7 |
| expr_15 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6e00 | 8 |
| expr_17 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6e00 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d6e00 | 10 |
| expr_21 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d6e04 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6d6e08 | 12 |
| expr_25 | ExprNode | None (ram, 0x6d6f00, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6d6e10 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6e10 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6e10 | 15 |
| expr_31 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d6e10 | 16 |
| expr_33 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d6e10 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6e10 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6e14 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6d6e18 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d6f08, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d6e20 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000238, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d6e20 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d6e20 | 23 |
| expr_47 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6e20 | 24 |
| expr_49 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6e20 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d6e20 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c8, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6e24 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d6e28 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d6f10, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6d6e30 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d6e30 | 30 |
| expr_61 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6e30 | 31 |
| expr_63 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6e30 | 32 |
| expr_65 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6e30 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d6e30 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e0, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d6e34 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6d6e38 | 36 |
| expr_73 | ExprNode | None (ram, 0x6d6f18, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x6d6e40 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000258, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d6e40 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6e40 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d6e40 | 40 |
| expr_81 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d6e40 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d6e40 | 42 |
| expr_85 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6e44 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6d6e48 | 44 |
| expr_89 | ExprNode | None (ram, 0x6d6f20, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6d6e50 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d6e50 | 46 |
| expr_93 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6d6e50 | 47 |
| expr_95 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6e50 | 48 |
| expr_97 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6e50 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d6e50 | 50 |
| expr_101 | ExprNode | (unique, 0x10000110, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6e54 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6d6e58 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d6f28, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6d6e60 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000278, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d6e60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6e60 | 55 |
| expr_111 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d6e60 | 56 |
| expr_113 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d6e60 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d6e60 | 58 |
| expr_117 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d6e64 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6d6e68 | 60 |
| expr_121 | ExprNode | None (ram, 0x6d6f30, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6d6e70 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d6e70 | 62 |
| expr_125 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d6e70 | 63 |
| expr_127 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d6e70 | 64 |
| expr_129 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d6e70 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d6e70 | 66 |
| expr_133 | ExprNode | (unique, 0x10000140, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d6e74 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6d6e78 | 68 |
| expr_137 | ExprNode | None (ram, 0x6d6f38, 1), (register, 0x108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x6d6e80 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000298, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d6e80 | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d6e80 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d6e80 | 72 |
| expr_145 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d6e80 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x10000148, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d6e80 | 74 |
| expr_149 | ExprNode | (unique, 0x10000158, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d6e84 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6d6e88 | 76 |
| expr_153 | ExprNode | None (ram, 0x6d6f40, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6d6e90 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002a8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d6e90 | 78 |
| expr_157 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d6e90 | 79 |
| expr_159 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d6e90 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d6e90 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x10000160, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d6e90 | 82 |
| expr_165 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100003f0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d6e94 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6d6e98 | 84 |
| expr_169 | ExprNode | None (ram, 0x6d6f48, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6d6ea0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d6ea0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d6ea0 | 87 |
| expr_175 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d6ea0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d6ea0 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (unique, 0x10000178, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d6ea0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100003f8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d6ea4 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6d6ea8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6d6f50, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6d6eb0 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d6eb0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d6eb0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000400, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d6eb0 | 96 |
| expr_193 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d6eb0 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x10000190, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d6eb0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000400, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d6eb4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6d6eb8 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d6f58, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6d6ec0 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d6ec0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d6ec0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000408, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d6ec0 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d6ec0 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a8, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6d6ec0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b8, 8) (unique, 0x10000408, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d6ec4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6d6ec8 | 108 |
| expr_217 | ExprNode | None (ram, 0x6d6f60, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | load | 0x6d6ed0 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6d6ed0 | 110 |
| expr_221 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d6ed0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000410, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6d6ed0 | 112 |
| expr_225 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d6ed0 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (unique, 0x100001c0, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6d6ed0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000410, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d6ed4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6d6ed8 | 116 |
| expr_233 | ExprNode | None (ram, 0x6d6f68, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x6d6ee0 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6d6ee0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d6ee0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000418, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d6ee0 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d6ee0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d8, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6d6ee0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000418, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d6ee4 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6d6ee8 | 124 |
| expr_249 | ExprNode | None (ram, 0x6d6f78, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d6eec | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0xf, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6d6ef0 | 126 |
| expr_253 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d6ef0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000320, 8) (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d6ef4 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x6d6efc | 129 |
| expr_259 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d6efc | 130 |
| expr_261 | ExprNode | (unique, 0x10000398, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d6efc | 131 |
| expr_263 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d6f00 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6d6f04 | 133 |
| expr_267 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d6f04 | 134 |
| expr_269 | ExprNode | (unique, 0x10000390, 8) (register, 0x4040, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6d6f08 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x2, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x6d6f0c | 136 |
| expr_273 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d6f0c | 137 |
| expr_275 | ExprNode | (unique, 0x10000388, 8) (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d6f10 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x3, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6d6f14 | 139 |
| expr_279 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d6f14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000380, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d6f18 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6d6f1c | 142 |
| expr_285 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6d6f1c | 143 |
| expr_287 | ExprNode | (unique, 0x10000378, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6d6f20 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x5, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x6d6f24 | 145 |
| expr_291 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6d6f24 | 146 |
| expr_293 | ExprNode | (unique, 0x10000370, 8) (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6d6f28 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x6, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x6d6f2c | 148 |
| expr_297 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6d6f2c | 149 |
| expr_299 | ExprNode | (unique, 0x10000368, 8) (register, 0x4040, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6d6f30 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (const, 0x7, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x6d6f34 | 151 |
| expr_303 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6d6f34 | 152 |
| expr_305 | ExprNode | (unique, 0x10000360, 8) (register, 0x4040, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6d6f38 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x6d6f3c | 154 |
| expr_309 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6d6f3c | 155 |
| expr_311 | ExprNode | (unique, 0x10000358, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6d6f40 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (const, 0x9, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6d6f44 | 157 |
| expr_315 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6d6f44 | 158 |
| expr_317 | ExprNode | (unique, 0x10000350, 8) (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6d6f48 | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (const, 0xa, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x6d6f4c | 160 |
| expr_321 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6d6f4c | 161 |
| expr_323 | ExprNode | (unique, 0x10000348, 8) (register, 0x4040, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6d6f50 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0xb, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x6d6f54 | 163 |
| expr_327 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x6d6f54 | 164 |
| expr_329 | ExprNode | (unique, 0x10000340, 8) (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6d6f58 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0xc, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x6d6f5c | 166 |
| expr_333 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6d6f5c | 167 |
| expr_335 | ExprNode | (unique, 0x10000338, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6d6f60 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0xd, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x6d6f64 | 169 |
| expr_339 | ExprNode | None (ram, 0x6d6f6c, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6d6f64 | 170 |
| expr_341 | ExprNode | (unique, 0x10000330, 8) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6d6f68 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0xe, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6d6f68 | 172 |
| expr_345 | ExprNode | (unique, 0x10000328, 8) (register, 0x4040, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6d6f6c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6d6f6c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x10000320, 8), (unique, 0x10000328, 8), (uniq... | — | — |
| stmt_350 | StmtNode | assignment | 0x6d6f6c | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x6d6f6c | 176 |
| expr_353 | ExprNode | (unique, 0x10000420, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6d6f6c | 177 |
| expr_355 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6d6f6c | 178 |
| expr_357 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000420, 8) | — | — |
| stmt_358 | StmtNode | store | 0x6d6f74 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6d6f74 | 180 |
| expr_361 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6d6f74 | 181 |
| expr_363 | ExprNode | (unique, 0x10000310, 8) (unique, 0x10000200, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_364 | StmtNode | assignment | 0x6d6f74 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000310, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | return | 0x6d6f78 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | return | 0x6d6f78 | 184 |
| expr_369 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6df0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000210, 8) | exact |
| 1 | 0x6d6df0 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6df0 | (unique, 0x10000210, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (unique, 0x10000080, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d6df4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6d6df8 | if ((register, 0x108, 1)) goto (ram, 0x6d6ef4, 1) |  | (ram, 0x6d6ef4, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d6e00 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 6 | 0x6d6e00 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d6e00 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d6e00 | (unique, 0x10000218, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d6e00 | (register, 0x4040, 8) = ptradd((unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000088, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6d6e00 | (unique, 0x10000098, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0x10000098, 8) | (unique, 0x100003a8, 8) | inferred |
| 11 | 0x6d6e04 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x6d6e08 | if ((register, 0x108, 1)) goto (ram, 0x6d6f00, 1) |  | (ram, 0x6d6f00, 1), (register, 0x108, 1) | inferred |
| 13 | 0x6d6e10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 14 | 0x6d6e10 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6d6e10 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6d6e10 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6d6e10 | (register, 0x4040, 8) = ptradd((unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000a0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 18 | 0x6d6e10 | (unique, 0x100000b0, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100003b0, 8) | inferred |
| 19 | 0x6d6e14 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x6d6e18 | if ((register, 0x108, 1)) goto (ram, 0x6d6f08, 1) |  | (ram, 0x6d6f08, 1), (register, 0x108, 1) | inferred |
| 21 | 0x6d6e20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000238, 8) | exact |
| 22 | 0x6d6e20 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6d6e20 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6d6e20 | (unique, 0x10000238, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d6e20 | (register, 0x4040, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000b8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x6d6e20 | (unique, 0x100000c8, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x100000c8, 8) | (unique, 0x100003b8, 8) | inferred |
| 27 | 0x6d6e24 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6d6e28 | if ((register, 0x108, 1)) goto (ram, 0x6d6f10, 1) |  | (ram, 0x6d6f10, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6d6e30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 30 | 0x6d6e30 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d6e30 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d6e30 | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6d6e30 | (register, 0x4040, 8) = ptradd((unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000d0, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 34 | 0x6d6e30 | (unique, 0x100000e0, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x100000e0, 8) | (unique, 0x100003c0, 8) | inferred |
| 35 | 0x6d6e34 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x6d6e38 | if ((register, 0x108, 1)) goto (ram, 0x6d6f18, 1) |  | (ram, 0x6d6f18, 1), (register, 0x108, 1) | inferred |
| 37 | 0x6d6e40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000258, 8) | exact |
| 38 | 0x6d6e40 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6d6e40 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6d6e40 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6d6e40 | (register, 0x4040, 8) = ptradd((unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100000e8, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 42 | 0x6d6e40 | (unique, 0x100000f8, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x100000f8, 8) | (unique, 0x100003c8, 8) | inferred |
| 43 | 0x6d6e44 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x6d6e48 | if ((register, 0x108, 1)) goto (ram, 0x6d6f20, 1) |  | (ram, 0x6d6f20, 1), (register, 0x108, 1) | inferred |
| 45 | 0x6d6e50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 46 | 0x6d6e50 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6d6e50 | (unique, 0x100003d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6d6e50 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d6e50 | (register, 0x4040, 8) = ptradd((unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000100, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6d6e50 | (unique, 0x10000110, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0x10000110, 8) | (unique, 0x100003d0, 8) | inferred |
| 51 | 0x6d6e54 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6d6e58 | if ((register, 0x108, 1)) goto (ram, 0x6d6f28, 1) |  | (ram, 0x6d6f28, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6d6e60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000278, 8) | exact |
| 54 | 0x6d6e60 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d6e60 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d6e60 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6d6e60 | (register, 0x4040, 8) = ptradd((unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000118, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 58 | 0x6d6e60 | (unique, 0x10000128, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x10000128, 8) | (unique, 0x100003d8, 8) | inferred |
| 59 | 0x6d6e64 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x6d6e68 | if ((register, 0x108, 1)) goto (ram, 0x6d6f30, 1) |  | (ram, 0x6d6f30, 1), (register, 0x108, 1) | inferred |
| 61 | 0x6d6e70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 62 | 0x6d6e70 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6d6e70 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x6d6e70 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6d6e70 | (register, 0x4040, 8) = ptradd((unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000130, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 66 | 0x6d6e70 | (unique, 0x10000140, 8) = cast((unique, 0x100003e0, 8)) | (unique, 0x10000140, 8) | (unique, 0x100003e0, 8) | inferred |
| 67 | 0x6d6e74 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x6d6e78 | if ((register, 0x108, 1)) goto (ram, 0x6d6f38, 1) |  | (ram, 0x6d6f38, 1), (register, 0x108, 1) | inferred |
| 69 | 0x6d6e80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000298, 8) | exact |
| 70 | 0x6d6e80 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6d6e80 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6d6e80 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d6e80 | (register, 0x4040, 8) = ptradd((unique, 0x10000148, 8), (const, 0x9, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000148, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 74 | 0x6d6e80 | (unique, 0x10000158, 8) = cast((unique, 0x100003e8, 8)) | (unique, 0x10000158, 8) | (unique, 0x100003e8, 8) | inferred |
| 75 | 0x6d6e84 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x6d6e88 | if ((register, 0x108, 1)) goto (ram, 0x6d6f40, 1) |  | (ram, 0x6d6f40, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6d6e90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a8, 8) | exact |
| 78 | 0x6d6e90 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6d6e90 | (unique, 0x100003f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d6e90 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d6e90 | (register, 0x4040, 8) = ptradd((unique, 0x10000160, 8), (const, 0xa, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000160, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 82 | 0x6d6e90 | (unique, 0x10000170, 8) = cast((unique, 0x100003f0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100003f0, 8) | inferred |
| 83 | 0x6d6e94 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x6d6e98 | if ((register, 0x108, 1)) goto (ram, 0x6d6f48, 1) |  | (ram, 0x6d6f48, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6d6ea0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b8, 8) | exact |
| 86 | 0x6d6ea0 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6d6ea0 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6d6ea0 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 89 | 0x6d6ea0 | (register, 0x4040, 8) = ptradd((unique, 0x10000178, 8), (const, 0xb, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000178, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 90 | 0x6d6ea0 | (unique, 0x10000188, 8) = cast((unique, 0x100003f8, 8)) | (unique, 0x10000188, 8) | (unique, 0x100003f8, 8) | inferred |
| 91 | 0x6d6ea4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x6d6ea8 | if ((register, 0x108, 1)) goto (ram, 0x6d6f50, 1) |  | (ram, 0x6d6f50, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6d6eb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 94 | 0x6d6eb0 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6d6eb0 | (unique, 0x10000400, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6d6eb0 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6d6eb0 | (register, 0x4040, 8) = ptradd((unique, 0x10000190, 8), (const, 0xc, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000190, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6d6eb0 | (unique, 0x100001a0, 8) = cast((unique, 0x10000400, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000400, 8) | inferred |
| 99 | 0x6d6eb4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x6d6eb8 | if ((register, 0x108, 1)) goto (ram, 0x6d6f58, 1) |  | (ram, 0x6d6f58, 1), (register, 0x108, 1) | inferred |
| 101 | 0x6d6ec0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 102 | 0x6d6ec0 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6d6ec0 | (unique, 0x10000408, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6d6ec0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6d6ec0 | (register, 0x4040, 8) = ptradd((unique, 0x100001a8, 8), (const, 0xd, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001a8, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6d6ec0 | (unique, 0x100001b8, 8) = cast((unique, 0x10000408, 8)) | (unique, 0x100001b8, 8) | (unique, 0x10000408, 8) | inferred |
| 107 | 0x6d6ec4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 108 | 0x6d6ec8 | if ((register, 0x108, 1)) goto (ram, 0x6d6f60, 1) |  | (ram, 0x6d6f60, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6d6ed0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 110 | 0x6d6ed0 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6d6ed0 | (unique, 0x10000410, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6d6ed0 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6d6ed0 | (register, 0x4040, 8) = ptradd((unique, 0x100001c0, 8), (const, 0xe, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001c0, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 114 | 0x6d6ed0 | (unique, 0x100001d0, 8) = cast((unique, 0x10000410, 8)) | (unique, 0x100001d0, 8) | (unique, 0x10000410, 8) | inferred |
| 115 | 0x6d6ed4 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x6d6ed8 | if ((register, 0x108, 1)) goto (ram, 0x6d6f68, 1) |  | (ram, 0x6d6f68, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6d6ee0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 118 | 0x6d6ee0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6d6ee0 | (unique, 0x10000418, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6d6ee0 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6d6ee0 | (register, 0x4040, 8) = ptradd((unique, 0x100001d8, 8), (const, 0xf, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100001d8, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 122 | 0x6d6ee0 | (unique, 0x100001e8, 8) = cast((unique, 0x10000418, 8)) | (unique, 0x100001e8, 8) | (unique, 0x10000418, 8) | inferred |
| 123 | 0x6d6ee4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x6d6ee8 | if ((register, 0x108, 1)) goto (ram, 0x6d6f78, 1) |  | (ram, 0x6d6f78, 1), (register, 0x108, 1) | inferred |
| 125 | 0x6d6eec | (register, 0x4048, 8) = copy((const, 0xf, 8)) | (register, 0x4048, 8) | (const, 0xf, 8) | inferred |
| 126 | 0x6d6ef0 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 127 | 0x6d6ef0 | (unique, 0x10000320, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000320, 8) | (register, 0x4040, 8) | inferred |
| 128 | 0x6d6ef4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 129 | 0x6d6efc | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 130 | 0x6d6efc | (unique, 0x10000398, 8) = copy((unique, 0x100003a0, 8)) | (unique, 0x10000398, 8) | (unique, 0x100003a0, 8) | inferred |
| 131 | 0x6d6efc | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x6d6f00 | (register, 0x4048, 8) = copy((const, 0x1, 8)) | (register, 0x4048, 8) | (const, 0x1, 8) | inferred |
| 133 | 0x6d6f04 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 134 | 0x6d6f04 | (unique, 0x10000390, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000390, 8) | (register, 0x4040, 8) | inferred |
| 135 | 0x6d6f08 | (register, 0x4048, 8) = copy((const, 0x2, 8)) | (register, 0x4048, 8) | (const, 0x2, 8) | inferred |
| 136 | 0x6d6f0c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 137 | 0x6d6f0c | (unique, 0x10000388, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000388, 8) | (register, 0x4040, 8) | inferred |
| 138 | 0x6d6f10 | (register, 0x4048, 8) = copy((const, 0x3, 8)) | (register, 0x4048, 8) | (const, 0x3, 8) | inferred |
| 139 | 0x6d6f14 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 140 | 0x6d6f14 | (unique, 0x10000380, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000380, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x6d6f18 | (register, 0x4048, 8) = copy((const, 0x4, 8)) | (register, 0x4048, 8) | (const, 0x4, 8) | inferred |
| 142 | 0x6d6f1c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 143 | 0x6d6f1c | (unique, 0x10000378, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000378, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x6d6f20 | (register, 0x4048, 8) = copy((const, 0x5, 8)) | (register, 0x4048, 8) | (const, 0x5, 8) | inferred |
| 145 | 0x6d6f24 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 146 | 0x6d6f24 | (unique, 0x10000370, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000370, 8) | (register, 0x4040, 8) | inferred |
| 147 | 0x6d6f28 | (register, 0x4048, 8) = copy((const, 0x6, 8)) | (register, 0x4048, 8) | (const, 0x6, 8) | inferred |
| 148 | 0x6d6f2c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 149 | 0x6d6f2c | (unique, 0x10000368, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000368, 8) | (register, 0x4040, 8) | inferred |
| 150 | 0x6d6f30 | (register, 0x4048, 8) = copy((const, 0x7, 8)) | (register, 0x4048, 8) | (const, 0x7, 8) | inferred |
| 151 | 0x6d6f34 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 152 | 0x6d6f34 | (unique, 0x10000360, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000360, 8) | (register, 0x4040, 8) | inferred |
| 153 | 0x6d6f38 | (register, 0x4048, 8) = copy((const, 0x8, 8)) | (register, 0x4048, 8) | (const, 0x8, 8) | inferred |
| 154 | 0x6d6f3c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 155 | 0x6d6f3c | (unique, 0x10000358, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000358, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x6d6f40 | (register, 0x4048, 8) = copy((const, 0x9, 8)) | (register, 0x4048, 8) | (const, 0x9, 8) | inferred |
| 157 | 0x6d6f44 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 158 | 0x6d6f44 | (unique, 0x10000350, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000350, 8) | (register, 0x4040, 8) | inferred |
| 159 | 0x6d6f48 | (register, 0x4048, 8) = copy((const, 0xa, 8)) | (register, 0x4048, 8) | (const, 0xa, 8) | inferred |
| 160 | 0x6d6f4c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 161 | 0x6d6f4c | (unique, 0x10000348, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000348, 8) | (register, 0x4040, 8) | inferred |
| 162 | 0x6d6f50 | (register, 0x4048, 8) = copy((const, 0xb, 8)) | (register, 0x4048, 8) | (const, 0xb, 8) | inferred |
| 163 | 0x6d6f54 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 164 | 0x6d6f54 | (unique, 0x10000340, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000340, 8) | (register, 0x4040, 8) | inferred |
| 165 | 0x6d6f58 | (register, 0x4048, 8) = copy((const, 0xc, 8)) | (register, 0x4048, 8) | (const, 0xc, 8) | inferred |
| 166 | 0x6d6f5c | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 167 | 0x6d6f5c | (unique, 0x10000338, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000338, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x6d6f60 | (register, 0x4048, 8) = copy((const, 0xd, 8)) | (register, 0x4048, 8) | (const, 0xd, 8) | inferred |
| 169 | 0x6d6f64 | branch((ram, 0x6d6f6c, 1)) |  | (ram, 0x6d6f6c, 1) | inferred |
| 170 | 0x6d6f64 | (unique, 0x10000330, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000330, 8) | (register, 0x4040, 8) | inferred |
| 171 | 0x6d6f68 | (register, 0x4048, 8) = copy((const, 0xe, 8)) | (register, 0x4048, 8) | (const, 0xe, 8) | inferred |
| 172 | 0x6d6f68 | (unique, 0x10000328, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000328, 8) | (register, 0x4040, 8) | inferred |
| 173 | 0x6d6f6c | *((unique, 0x10000308, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000308, 8), (const, 0x0, 8) | exact |
| 174 | 0x6d6f6c | (register, 0x4040, 8) = phi((unique, 0x10000320, 8), (unique, 0x10000328, 8), (unique, 0x10000330, 8), (unique, 0x10000338, 8), (unique, 0x10000340, 8), (unique, 0x10000348, 8), (unique, 0x10000350, 8), (unique, 0x10000358, 8), (unique, 0x10000360, 8), (unique, 0x10000368, 8), (unique, 0x10000370, 8), (unique, 0x10000378, 8), (unique, 0x10000380, 8), (unique, 0x10000388, 8), (unique, 0x10000390, 8), (unique, 0x10000398, 8)) | (register, 0x4040, 8) | (unique, 0x10000320, 8), (unique, 0x10000328, 8), (unique, 0x100003... | inferred |
| 175 | 0x6d6f6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 176 | 0x6d6f6c | (unique, 0x10000420, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6d6f6c | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6d6f6c | (unique, 0x100001f0, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x100001f0, 8) | (unique, 0x10000420, 8) | inferred |
| 179 | 0x6d6f74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 180 | 0x6d6f74 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6d6f74 | (unique, 0x10000310, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000310, 8) | (unique, 0x10000200, 8), (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 182 | 0x6d6f74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000310, 8), (const, 0x8, 8) | inferred |
| 183 | 0x6d6f78 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x6d6f78 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6df0\n0x6d6df8"]
    BB1["Block 1\n0x6d6ef4\n0x6d6efc"]
    BB2["Block 2\n0x6d6dfc\n0x6d6e08"]
    BB3["Block 3\n0x6d6f00\n0x6d6f04"]
    BB4["Block 4\n0x6d6e0c\n0x6d6e18"]
    BB5["Block 5\n0x6d6f08\n0x6d6f0c"]
    BB6["Block 6\n0x6d6e1c\n0x6d6e28"]
    BB7["Block 7\n0x6d6f10\n0x6d6f14"]
    BB8["Block 8\n0x6d6e2c\n0x6d6e38"]
    BB9["Block 9\n0x6d6f18\n0x6d6f1c"]
    BB10["Block 10\n0x6d6e3c\n0x6d6e48"]
    BB11["Block 11\n0x6d6f20\n0x6d6f24"]
    BB12["Block 12\n0x6d6e4c\n0x6d6e58"]
    BB13["Block 13\n0x6d6f28\n0x6d6f2c"]
    BB14["Block 14\n0x6d6e5c\n0x6d6e68"]
    BB15["Block 15\n0x6d6f30\n0x6d6f34"]
    BB16["Block 16\n0x6d6e6c\n0x6d6e78"]
    BB17["Block 17\n0x6d6f38\n0x6d6f3c"]
    BB18["Block 18\n0x6d6e7c\n0x6d6e88"]
    BB19["Block 19\n0x6d6f40\n0x6d6f44"]
    BB20["Block 20\n0x6d6e8c\n0x6d6e98"]
    BB21["Block 21\n0x6d6f48\n0x6d6f4c"]
    BB22["Block 22\n0x6d6e9c\n0x6d6ea8"]
    BB23["Block 23\n0x6d6f50\n0x6d6f54"]
    BB24["Block 24\n0x6d6eac\n0x6d6eb8"]
    BB25["Block 25\n0x6d6f58\n0x6d6f5c"]
    BB26["Block 26\n0x6d6ebc\n0x6d6ec8"]
    BB27["Block 27\n0x6d6f60\n0x6d6f64"]
    BB28["Block 28\n0x6d6ecc\n0x6d6ed8"]
    BB29["Block 29\n0x6d6f68\n0x6d6f68"]
    BB30["Block 30\n0x6d6edc\n0x6d6ee8"]
    BB31["Block 31\n0x6d6f78\n0x6d6f78"]
    BB32["Block 32\n0x6d6eec\n0x6d6ef0"]
    BB33["Block 33\n0x6d6f6c\n0x6d6f78"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB33
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB33
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB33
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB33
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB33
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB33
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB33
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB33
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB33
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB33
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6df0 | 0x6d6df8 | 0 | 2 |
| 1 | 0x6d6ef4 | 0x6d6efc | 1 | 1 |
| 2 | 0x6d6dfc | 0x6d6e08 | 1 | 2 |
| 3 | 0x6d6f00 | 0x6d6f04 | 1 | 1 |
| 4 | 0x6d6e0c | 0x6d6e18 | 1 | 2 |
| 5 | 0x6d6f08 | 0x6d6f0c | 1 | 1 |
| 6 | 0x6d6e1c | 0x6d6e28 | 1 | 2 |
| 7 | 0x6d6f10 | 0x6d6f14 | 1 | 1 |
| 8 | 0x6d6e2c | 0x6d6e38 | 1 | 2 |
| 9 | 0x6d6f18 | 0x6d6f1c | 1 | 1 |
| 10 | 0x6d6e3c | 0x6d6e48 | 1 | 2 |
| 11 | 0x6d6f20 | 0x6d6f24 | 1 | 1 |
| 12 | 0x6d6e4c | 0x6d6e58 | 1 | 2 |
| 13 | 0x6d6f28 | 0x6d6f2c | 1 | 1 |
| 14 | 0x6d6e5c | 0x6d6e68 | 1 | 2 |
| 15 | 0x6d6f30 | 0x6d6f34 | 1 | 1 |
| 16 | 0x6d6e6c | 0x6d6e78 | 1 | 2 |
| 17 | 0x6d6f38 | 0x6d6f3c | 1 | 1 |
| 18 | 0x6d6e7c | 0x6d6e88 | 1 | 2 |
| 19 | 0x6d6f40 | 0x6d6f44 | 1 | 1 |
| 20 | 0x6d6e8c | 0x6d6e98 | 1 | 2 |
| 21 | 0x6d6f48 | 0x6d6f4c | 1 | 1 |
| 22 | 0x6d6e9c | 0x6d6ea8 | 1 | 2 |
| 23 | 0x6d6f50 | 0x6d6f54 | 1 | 1 |
| 24 | 0x6d6eac | 0x6d6eb8 | 1 | 2 |
| 25 | 0x6d6f58 | 0x6d6f5c | 1 | 1 |
| 26 | 0x6d6ebc | 0x6d6ec8 | 1 | 2 |
| 27 | 0x6d6f60 | 0x6d6f64 | 1 | 1 |
| 28 | 0x6d6ecc | 0x6d6ed8 | 1 | 2 |
| 29 | 0x6d6f68 | 0x6d6f68 | 1 | 1 |
| 30 | 0x6d6edc | 0x6d6ee8 | 1 | 2 |
| 31 | 0x6d6f78 | 0x6d6f78 | 1 | 0 |
| 32 | 0x6d6eec | 0x6d6ef0 | 1 | 1 |
| 33 | 0x6d6f6c | 0x6d6f78 | 16 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6df0\n0x6d6dfb"]
    BB1["Block 1\n0x6d6dfc\n0x6d6e0b"]
    BB2["Block 2\n0x6d6e0c\n0x6d6e1b"]
    BB3["Block 3\n0x6d6e1c\n0x6d6e2b"]
    BB4["Block 4\n0x6d6e2c\n0x6d6e3b"]
    BB5["Block 5\n0x6d6e3c\n0x6d6e4b"]
    BB6["Block 6\n0x6d6e4c\n0x6d6e5b"]
    BB7["Block 7\n0x6d6e5c\n0x6d6e6b"]
    BB8["Block 8\n0x6d6e6c\n0x6d6e7b"]
    BB9["Block 9\n0x6d6e7c\n0x6d6e8b"]
    BB10["Block 10\n0x6d6e8c\n0x6d6e9b"]
    BB11["Block 11\n0x6d6e9c\n0x6d6eab"]
    BB12["Block 12\n0x6d6eac\n0x6d6ebb"]
    BB13["Block 13\n0x6d6ebc\n0x6d6ecb"]
    BB14["Block 14\n0x6d6ecc\n0x6d6edb"]
    BB15["Block 15\n0x6d6edc\n0x6d6eeb"]
    BB16["Block 16\n0x6d6eec\n0x6d6ef3"]
    BB17["Block 17\n0x6d6ef4\n0x6d6eff"]
    BB18["Block 18\n0x6d6f00\n0x6d6f07"]
    BB19["Block 19\n0x6d6f08\n0x6d6f0f"]
    BB20["Block 20\n0x6d6f10\n0x6d6f17"]
    BB21["Block 21\n0x6d6f18\n0x6d6f1f"]
    BB22["Block 22\n0x6d6f20\n0x6d6f27"]
    BB23["Block 23\n0x6d6f28\n0x6d6f2f"]
    BB24["Block 24\n0x6d6f30\n0x6d6f37"]
    BB25["Block 25\n0x6d6f38\n0x6d6f3f"]
    BB26["Block 26\n0x6d6f40\n0x6d6f47"]
    BB27["Block 27\n0x6d6f48\n0x6d6f4f"]
    BB28["Block 28\n0x6d6f50\n0x6d6f57"]
    BB29["Block 29\n0x6d6f58\n0x6d6f5f"]
    BB30["Block 30\n0x6d6f60\n0x6d6f67"]
    BB31["Block 31\n0x6d6f68\n0x6d6f6b"]
    BB32["Block 32\n0x6d6f6c\n0x6d6f77"]
    BB33["Block 33\n0x6d6f78\n0x6d6f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB21
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB22
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB23
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB24
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB26
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB32
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"UNCONDITIONAL JUMP"| BB32
    BB19 -->|"UNCONDITIONAL JUMP"| BB32
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"UNCONDITIONAL JUMP"| BB32
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"UNCONDITIONAL JUMP"| BB32
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"UNCONDITIONAL JUMP"| BB32
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6df0 | 0x6d6dfb | 3 |
| 1 | 0x6d6dfc | 0x6d6e0b | 4 |
| 2 | 0x6d6e0c | 0x6d6e1b | 4 |
| 3 | 0x6d6e1c | 0x6d6e2b | 4 |
| 4 | 0x6d6e2c | 0x6d6e3b | 4 |
| 5 | 0x6d6e3c | 0x6d6e4b | 4 |
| 6 | 0x6d6e4c | 0x6d6e5b | 4 |
| 7 | 0x6d6e5c | 0x6d6e6b | 4 |
| 8 | 0x6d6e6c | 0x6d6e7b | 4 |
| 9 | 0x6d6e7c | 0x6d6e8b | 4 |
| 10 | 0x6d6e8c | 0x6d6e9b | 4 |
| 11 | 0x6d6e9c | 0x6d6eab | 4 |
| 12 | 0x6d6eac | 0x6d6ebb | 4 |
| 13 | 0x6d6ebc | 0x6d6ecb | 4 |
| 14 | 0x6d6ecc | 0x6d6edb | 4 |
| 15 | 0x6d6edc | 0x6d6eeb | 4 |
| 16 | 0x6d6eec | 0x6d6ef3 | 2 |
| 17 | 0x6d6ef4 | 0x6d6eff | 3 |
| 18 | 0x6d6f00 | 0x6d6f07 | 2 |
| 19 | 0x6d6f08 | 0x6d6f0f | 2 |
| 20 | 0x6d6f10 | 0x6d6f17 | 2 |
| 21 | 0x6d6f18 | 0x6d6f1f | 2 |
| 22 | 0x6d6f20 | 0x6d6f27 | 2 |
| 23 | 0x6d6f28 | 0x6d6f2f | 2 |
| 24 | 0x6d6f30 | 0x6d6f37 | 2 |
| 25 | 0x6d6f38 | 0x6d6f3f | 2 |
| 26 | 0x6d6f40 | 0x6d6f47 | 2 |
| 27 | 0x6d6f48 | 0x6d6f4f | 2 |
| 28 | 0x6d6f50 | 0x6d6f57 | 2 |
| 29 | 0x6d6f58 | 0x6d6f5f | 2 |
| 30 | 0x6d6f60 | 0x6d6f67 | 2 |
| 31 | 0x6d6f68 | 0x6d6f6b | 1 |
| 32 | 0x6d6f6c | 0x6d6f77 | 3 |
| 33 | 0x6d6f78 | 0x6d6f7b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerRelationshipRecorder * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000308, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearRelationshipWithPlayer["ClearRelationshipWithPlayer"]
    ClearRelationshipWithPlayer_caller["ClearRelationshipWithPlayer"]
    ClearRelationshipWithPlayer_caller --> ClearRelationshipWithPlayer
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearRelationshipWithPlayer` | `CPlayerRelationshipRecorder` | `0x31e2e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940220` | — | — | DATA | No | Yes |
| `0x31e2ec` | CPlayerRelationshipRecorder::ClearRelationshipWithPlayer | CPlayerRelationshipRecorder | COMPUTED_CALL | Yes | Yes |
| `0x87e9e8` | — | — | INDIRECTION | No | Yes |
| `0x8ea060` | — | — | DATA | No | Yes |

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

