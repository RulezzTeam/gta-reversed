# Function: `GetRelationshipWithPlayer`

> **Qualified Name:** `CPlayerRelationshipRecorder::GetRelationshipWithPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d6f90` |
| **Signature** | `uint8 GetRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)` |
| **Return Type** | `typedef uint8 uchar` |
| **Namespace** | `CPlayerRelationshipRecorder` |
| **Class** | `CPlayerRelationshipRecorder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x6d6f90` .. `0x6d70df` |

## Function Metadata

**Comment:**

PlayerRelationships.cpp:64
DWARF DIE: e735de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint8 GetRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d6f90
 * Qualified namespace: CPlayerRelationshipRecorder
 * Class / struct (namespace): CPlayerRelationshipRecorder
 * Signature: uint8 GetRelationshipWithPlayer(CPlayerRelationshipRecorder * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlayerRelationshipRecorder * | CPlayerRelationshipRecorder
 * TYPE: long | long
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerRelationships.cpp:64
   DWARF DIE: e735de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint8 GetRelationshipWithPlayer(CPlayerRelationshipRecorder * this,
   CPed * pPed) */

uint8 __thiscall
CPlayerRelationshipRecorder::GetRelationshipWithPlayer(CPlayerRelationshipRecorder *this,CPed *pPed)

{
  long lVar1;
  
                    /* Unresolved local var: uint8 iType@[???]
                       Unresolved local var: int i@[???] */
  if (this->m_records[0].m_pPed == pPed) {
    lVar1 = 0;
  }
  else if (this->m_records[1].m_pPed == pPed) {
    lVar1 = 1;
  }
  else if (this->m_records[2].m_pPed == pPed) {
    lVar1 = 2;
  }
  else if (this->m_records[3].m_pPed == pPed) {
    lVar1 = 3;
  }
  else if (this->m_records[4].m_pPed == pPed) {
    lVar1 = 4;
  }
  else if (this->m_records[5].m_pPed == pPed) {
    lVar1 = 5;
  }
  else if (this->m_records[6].m_pPed == pPed) {
    lVar1 = 6;
  }
  else if (this->m_records[7].m_pPed == pPed) {
    lVar1 = 7;
  }
  else if (this->m_records[8].m_pPed == pPed) {
    lVar1 = 8;
  }
  else if (this->m_records[9].m_pPed == pPed) {
    lVar1 = 9;
  }
  else if (this->m_records[10].m_pPed == pPed) {
    lVar1 = 10;
  }
  else if (this->m_records[0xb].m_pPed == pPed) {
    lVar1 = 0xb;
  }
  else if (this->m_records[0xc].m_pPed == pPed) {
    lVar1 = 0xc;
  }
  else if (this->m_records[0xd].m_pPed == pPed) {
    lVar1 = 0xd;
  }
  else if (this->m_records[0xe].m_pPed == pPed) {
    lVar1 = 0xe;
  }
  else {
    if (this->m_records[0xf].m_pPed != pPed) {
      return '\0';
    }
    lVar1 = 0xf;
  }
  return this->m_records[lVar1].m_iType;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d6f90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 1 | `0x6d6f90` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d6f90` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d6f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 4 | `0x6d6f98` | **CBRANCH** | `` | `(ram, 0x6d7058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d6f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 6 | `0x6d6f9c` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d6f9c` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d6f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d6fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 10 | `0x6d6fa4` | **CBRANCH** | `` | `(ram, 0x6d7060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6d6fa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 12 | `0x6d6fa8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6d6fa8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6d6fa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6d6fac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 16 | `0x6d6fb0` | **CBRANCH** | `` | `(ram, 0x6d7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d6fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 18 | `0x6d6fb4` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d6fb4` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d6fb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6d6fb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 22 | `0x6d6fbc` | **CBRANCH** | `` | `(ram, 0x6d7070, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6d6fc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 24 | `0x6d6fc0` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6d6fc0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6d6fc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6d6fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 28 | `0x6d6fc8` | **CBRANCH** | `` | `(ram, 0x6d7078, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d6fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 30 | `0x6d6fcc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6d6fcc` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d6fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6d6fd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 34 | `0x6d6fd4` | **CBRANCH** | `` | `(ram, 0x6d7080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6d6fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 36 | `0x6d6fd8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6d6fd8` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6d6fd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6d6fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 40 | `0x6d6fe0` | **CBRANCH** | `` | `(ram, 0x6d7088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x6d6fe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 42 | `0x6d6fe4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6d6fe4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6d6fe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6d6fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 46 | `0x6d6fec` | **CBRANCH** | `` | `(ram, 0x6d7090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6d6ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 48 | `0x6d6ff0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d6ff0` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6d6ff0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6d6ff4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 52 | `0x6d6ff8` | **CBRANCH** | `` | `(ram, 0x6d7098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d6ffc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 54 | `0x6d6ffc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6d6ffc` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6d6ffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6d7000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 58 | `0x6d7004` | **CBRANCH** | `` | `(ram, 0x6d70a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6d7008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 60 | `0x6d7008` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d7008` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6d7008` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x6d700c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 64 | `0x6d7010` | **CBRANCH** | `` | `(ram, 0x6d70a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6d7014` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 66 | `0x6d7014` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6d7014` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6d7014` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000179, 8), (const, 0xb, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6d7018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 70 | `0x6d701c` | **CBRANCH** | `` | `(ram, 0x6d70b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x6d7020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 72 | `0x6d7020` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6d7020` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6d7020` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000191, 8), (const, 0xc, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x6d7024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 76 | `0x6d7028` | **CBRANCH** | `` | `(ram, 0x6d70b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x6d702c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 78 | `0x6d702c` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6d702c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d702c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a9, 8), (const, 0xd, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6d7030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 82 | `0x6d7034` | **CBRANCH** | `` | `(ram, 0x6d70c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6d7038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 84 | `0x6d7038` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6d7038` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6d7038` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0xe, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6d703c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 88 | `0x6d7040` | **CBRANCH** | `` | `(ram, 0x6d70c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6d7044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8)` | Load value from memory address |
| 90 | `0x6d7044` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6d7044` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6d7044` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x6d7048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6d704c` | **CBRANCH** | `` | `(ram, 0x6d70d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6d7054` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x6d7054` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 97 | `0x6d7058` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 98 | `0x6d705c` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 99 | `0x6d7060` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 100 | `0x6d7064` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 101 | `0x6d7068` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 102 | `0x6d706c` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 103 | `0x6d7070` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 104 | `0x6d7074` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 105 | `0x6d7078` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 106 | `0x6d707c` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 107 | `0x6d7080` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 108 | `0x6d7084` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 109 | `0x6d7088` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 110 | `0x6d708c` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 111 | `0x6d7090` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 112 | `0x6d7094` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 113 | `0x6d7098` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 114 | `0x6d709c` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 115 | `0x6d70a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 116 | `0x6d70a4` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 117 | `0x6d70a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 118 | `0x6d70ac` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 119 | `0x6d70b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 120 | `0x6d70b4` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 121 | `0x6d70b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 122 | `0x6d70bc` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 123 | `0x6d70c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 124 | `0x6d70c4` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 125 | `0x6d70c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 126 | `0x6d70cc` | **BRANCH** | `` | `(ram, 0x6d70d4, 1)` | Unconditional jump to target address |
| 127 | `0x6d70d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 128 | `0x6d70d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x6d70d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x6d70d8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6d70d8` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x100001f9, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6d70d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000289, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6d70dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x6d70dc` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 286 | 333 | 47 |
| lVar1 | (register, 0x4040, 8) | ? | — | 266 | 351 | 85 |
| lVar1 | (register, 0x4040, 8) | ? | — | 198 | 266 | 68 |
| lVar1 | (register, 0x4040, 8) | ? | — | 214 | 266 | 52 |
| lVar1 | (register, 0x4040, 8) | ? | — | 216 | 266 | 50 |
| lVar1 | (register, 0x4040, 8) | ? | — | 220 | 266 | 46 |
| lVar1 | (register, 0x4040, 8) | ? | — | 222 | 266 | 44 |
| lVar1 | (register, 0x4040, 8) | ? | — | 224 | 266 | 42 |
| lVar1 | (register, 0x4040, 8) | ? | — | 226 | 266 | 40 |
| lVar1 | (register, 0x4040, 8) | ? | — | 228 | 266 | 38 |
| lVar1 | (register, 0x4040, 8) | ? | — | 232 | 266 | 34 |
| lVar1 | (register, 0x4040, 8) | ? | — | 236 | 266 | 30 |
| lVar1 | (register, 0x4040, 8) | ? | — | 238 | 266 | 28 |
| lVar1 | (register, 0x4040, 8) | ? | — | 240 | 266 | 26 |
| lVar1 | (register, 0x4040, 8) | ? | — | 244 | 266 | 22 |
| lVar1 | (register, 0x4040, 8) | ? | — | 246 | 266 | 20 |
| lVar1 | (register, 0x4040, 8) | ? | — | 248 | 266 | 18 |
| lVar1 | (register, 0x4040, 8) | ? | — | 250 | 266 | 16 |
| pPed | (register, 0x4008, 8) | ? | — | 6 | 186 | 180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerRelationshipRecorder * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | 0x6d70d4 | PTRADD@0x6d70d8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 67

## Decompiler AST

Nodes: 305 | Edges: 304

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d6f90 | — |
| block_1 | BlockNode | B1 | 0x6d7058 | — |
| block_2 | BlockNode | B2 | 0x6d6f9c | — |
| block_3 | BlockNode | B3 | 0x6d7060 | — |
| block_4 | BlockNode | B4 | 0x6d6fa8 | — |
| block_5 | BlockNode | B5 | 0x6d7068 | — |
| block_6 | BlockNode | B6 | 0x6d6fb4 | — |
| block_7 | BlockNode | B7 | 0x6d7070 | — |
| block_8 | BlockNode | B8 | 0x6d6fc0 | — |
| block_9 | BlockNode | B9 | 0x6d7078 | — |
| block_10 | BlockNode | B10 | 0x6d6fcc | — |
| block_11 | BlockNode | B11 | 0x6d7080 | — |
| block_12 | BlockNode | B12 | 0x6d6fd8 | — |
| block_13 | BlockNode | B13 | 0x6d7088 | — |
| block_14 | BlockNode | B14 | 0x6d6fe4 | — |
| block_15 | BlockNode | B15 | 0x6d7090 | — |
| block_16 | BlockNode | B16 | 0x6d6ff0 | — |
| block_17 | BlockNode | B17 | 0x6d7098 | — |
| block_18 | BlockNode | B18 | 0x6d6ffc | — |
| block_19 | BlockNode | B19 | 0x6d70a0 | — |
| block_20 | BlockNode | B20 | 0x6d7008 | — |
| block_21 | BlockNode | B21 | 0x6d70a8 | — |
| block_22 | BlockNode | B22 | 0x6d7014 | — |
| block_23 | BlockNode | B23 | 0x6d70b0 | — |
| block_24 | BlockNode | B24 | 0x6d7020 | — |
| block_25 | BlockNode | B25 | 0x6d70b8 | — |
| block_26 | BlockNode | B26 | 0x6d702c | — |
| block_27 | BlockNode | B27 | 0x6d70c0 | — |
| block_28 | BlockNode | B28 | 0x6d7038 | — |
| block_29 | BlockNode | B29 | 0x6d70c8 | — |
| block_30 | BlockNode | B30 | 0x6d7044 | — |
| block_31 | BlockNode | B31 | 0x6d70d0 | — |
| block_32 | BlockNode | B32 | 0x6d70d4 | — |
| block_33 | BlockNode | B33 | 0x6d7050 | — |
| stmt_0 | StmtNode | load | 0x6d6f90 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d6f90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d6f90 | 2 |
| expr_5 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d6f94 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6d6f98 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d7058, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d6f9c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d6f9c | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d6f9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d6f9c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d6fa0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6d6fa4 | 10 |
| expr_21 | ExprNode | None (ram, 0x6d7060, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6d6fa8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d6fa8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d6fa8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d6fa8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d6fac | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6d6fb0 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d7068, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6d6fb4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d6fb4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d6fb4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d6fb4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d6fb8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6d6fbc | 22 |
| expr_45 | ExprNode | None (ram, 0x6d7070, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x6d6fc0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d6fc0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d6fc0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d6fc0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d6fc4 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d6fc8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d7078, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6d6fcc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d6fcc | 30 |
| expr_61 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d6fcc | 31 |
| expr_63 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6d6fcc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d6fd0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x6d6fd4 | 34 |
| expr_69 | ExprNode | None (ram, 0x6d7080, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x6d6fd8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d6fd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d6fd8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d6fd8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d6fdc | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6d6fe0 | 40 |
| expr_81 | ExprNode | None (ram, 0x6d7088, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | load | 0x6d6fe4 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d6fe4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d6fe4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d6fe4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d6fe8 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x6d6fec | 46 |
| expr_93 | ExprNode | None (ram, 0x6d7090, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6d6ff0 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d6ff0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6d6ff0 | 49 |
| expr_99 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d6ff0 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (const, 0x8, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d6ff4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6d6ff8 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d7098, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6d6ffc | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6d6ffc | 54 |
| expr_109 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6d6ffc | 55 |
| expr_111 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d6ffc | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d7000 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x6d7004 | 58 |
| expr_117 | ExprNode | None (ram, 0x6d70a0, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6d7008 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d7008 | 60 |
| expr_121 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6d7008 | 61 |
| expr_123 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d7008 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6d700c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x6d7010 | 64 |
| expr_129 | ExprNode | None (ram, 0x6d70a8, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | load | 0x6d7014 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d7014 | 66 |
| expr_133 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d7014 | 67 |
| expr_135 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d7014 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000179, 8), (const, 0xb, 8), (const, 0x10, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6d7018 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x6d701c | 70 |
| expr_141 | ExprNode | None (ram, 0x6d70b0, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x6d7020 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d7020 | 72 |
| expr_145 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d7020 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d7020 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000191, 8), (const, 0xc, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d7024 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x6d7028 | 76 |
| expr_153 | ExprNode | None (ram, 0x6d70b8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x6d702c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6d702c | 78 |
| expr_157 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d702c | 79 |
| expr_159 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d702c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a9, 8), (const, 0xd, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6d7030 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6d7034 | 82 |
| expr_165 | ExprNode | None (ram, 0x6d70c0, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6d7038 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d7038 | 84 |
| expr_169 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d7038 | 85 |
| expr_171 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d7038 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0xe, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6d703c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x6d7040 | 88 |
| expr_177 | ExprNode | None (ram, 0x6d70c8, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6d7044 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e9, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6d7044 | 90 |
| expr_181 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d7044 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d7044 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d7048 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6d704c | 94 |
| expr_189 | ExprNode | None (ram, 0x6d70d0, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x6d7054 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d7054 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d7058 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x6d705c | 98 |
| expr_197 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6d7060 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x6d7064 | 100 |
| expr_201 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d7068 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6d706c | 102 |
| expr_205 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d7070 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6d7074 | 104 |
| expr_209 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d7078 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6d707c | 106 |
| expr_213 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d7080 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x6d7084 | 108 |
| expr_217 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6d7088 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6d708c | 110 |
| expr_221 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6d7090 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6d7094 | 112 |
| expr_225 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6d7098 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x6d709c | 114 |
| expr_229 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6d70a0 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x6d70a4 | 116 |
| expr_233 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6d70a8 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6d70ac | 118 |
| expr_237 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d70b0 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x6d70b4 | 120 |
| expr_241 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6d70b8 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6d70bc | 122 |
| expr_245 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d70c0 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x6d70c4 | 124 |
| expr_249 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d70c8 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6d70cc | 126 |
| expr_253 | ExprNode | None (ram, 0x6d70d4, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x6d70d0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0xf, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d70d4 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_258 | StmtNode | load | 0x6d70d8 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d70d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d70d8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100001f9, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x6d70d8 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000289, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | return | 0x6d70dc | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d70dc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (unique, 0x4a100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d6f90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 1 | 0x6d6f90 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6d6f90 | (unique, 0x10000209, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d6f94 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 4 | 0x6d6f98 | if ((register, 0x108, 1)) goto (ram, 0x6d7058, 1) |  | (ram, 0x6d7058, 1), (register, 0x108, 1) | inferred |
| 5 | 0x6d6f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 6 | 0x6d6f9c | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6d6f9c | (unique, 0x10000099, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d6f9c | (unique, 0xc200, 8) = ptradd((unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6d6fa0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6d6fa4 | if ((register, 0x108, 1)) goto (ram, 0x6d7060, 1) |  | (ram, 0x6d7060, 1), (register, 0x108, 1) | inferred |
| 11 | 0x6d6fa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 12 | 0x6d6fa8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6d6fa8 | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6d6fa8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 15 | 0x6d6fac | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x6d6fb0 | if ((register, 0x108, 1)) goto (ram, 0x6d7068, 1) |  | (ram, 0x6d7068, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6d6fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 18 | 0x6d6fb4 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6d6fb4 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d6fb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 21 | 0x6d6fb8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x6d6fbc | if ((register, 0x108, 1)) goto (ram, 0x6d7070, 1) |  | (ram, 0x6d7070, 1), (register, 0x108, 1) | inferred |
| 23 | 0x6d6fc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 24 | 0x6d6fc0 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6d6fc0 | (unique, 0x100000e1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6d6fc0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d1, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6d6fc4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6d6fc8 | if ((register, 0x108, 1)) goto (ram, 0x6d7078, 1) |  | (ram, 0x6d7078, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6d6fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 30 | 0x6d6fcc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6d6fcc | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6d6fcc | (unique, 0xc200, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 33 | 0x6d6fd0 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 34 | 0x6d6fd4 | if ((register, 0x108, 1)) goto (ram, 0x6d7080, 1) |  | (ram, 0x6d7080, 1), (register, 0x108, 1) | inferred |
| 35 | 0x6d6fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 36 | 0x6d6fd8 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6d6fd8 | (unique, 0x10000111, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6d6fd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000101, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6d6fdc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 40 | 0x6d6fe0 | if ((register, 0x108, 1)) goto (ram, 0x6d7088, 1) |  | (ram, 0x6d7088, 1), (register, 0x108, 1) | inferred |
| 41 | 0x6d6fe4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 42 | 0x6d6fe4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6d6fe4 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6d6fe4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000119, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 45 | 0x6d6fe8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 46 | 0x6d6fec | if ((register, 0x108, 1)) goto (ram, 0x6d7090, 1) |  | (ram, 0x6d7090, 1), (register, 0x108, 1) | inferred |
| 47 | 0x6d6ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 48 | 0x6d6ff0 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6d6ff0 | (unique, 0x10000141, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6d6ff0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (const, 0x8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (const, 0x8, 8), (const, 0x10, 8) | inferred |
| 51 | 0x6d6ff4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 52 | 0x6d6ff8 | if ((register, 0x108, 1)) goto (ram, 0x6d7098, 1) |  | (ram, 0x6d7098, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6d6ffc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 54 | 0x6d6ffc | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6d6ffc | (unique, 0x10000159, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6d6ffc | (unique, 0xc200, 8) = ptradd((unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x9, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6d7000 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x6d7004 | if ((register, 0x108, 1)) goto (ram, 0x6d70a0, 1) |  | (ram, 0x6d70a0, 1), (register, 0x108, 1) | inferred |
| 59 | 0x6d7008 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 60 | 0x6d7008 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6d7008 | (unique, 0x10000171, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6d7008 | (unique, 0xc200, 8) = ptradd((unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0xa, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6d700c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 64 | 0x6d7010 | if ((register, 0x108, 1)) goto (ram, 0x6d70a8, 1) |  | (ram, 0x6d70a8, 1), (register, 0x108, 1) | inferred |
| 65 | 0x6d7014 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 66 | 0x6d7014 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6d7014 | (unique, 0x10000189, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6d7014 | (unique, 0xc200, 8) = ptradd((unique, 0x10000179, 8), (const, 0xb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000179, 8), (const, 0xb, 8), (const, 0x10, 8) | inferred |
| 69 | 0x6d7018 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 70 | 0x6d701c | if ((register, 0x108, 1)) goto (ram, 0x6d70b0, 1) |  | (ram, 0x6d70b0, 1), (register, 0x108, 1) | inferred |
| 71 | 0x6d7020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 72 | 0x6d7020 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6d7020 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6d7020 | (unique, 0xc200, 8) = ptradd((unique, 0x10000191, 8), (const, 0xc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000191, 8), (const, 0xc, 8), (const, 0x10, 8) | inferred |
| 75 | 0x6d7024 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 76 | 0x6d7028 | if ((register, 0x108, 1)) goto (ram, 0x6d70b8, 1) |  | (ram, 0x6d70b8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x6d702c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 78 | 0x6d702c | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6d702c | (unique, 0x100001b9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6d702c | (unique, 0xc200, 8) = ptradd((unique, 0x100001a9, 8), (const, 0xd, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a9, 8), (const, 0xd, 8), (const, 0x10, 8) | inferred |
| 81 | 0x6d7030 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x6d7034 | if ((register, 0x108, 1)) goto (ram, 0x6d70c0, 1) |  | (ram, 0x6d70c0, 1), (register, 0x108, 1) | inferred |
| 83 | 0x6d7038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 84 | 0x6d7038 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6d7038 | (unique, 0x100001d1, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6d7038 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c1, 8), (const, 0xe, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0xe, 8), (const, 0x10, 8) | inferred |
| 87 | 0x6d703c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 88 | 0x6d7040 | if ((register, 0x108, 1)) goto (ram, 0x6d70c8, 1) |  | (ram, 0x6d70c8, 1), (register, 0x108, 1) | inferred |
| 89 | 0x6d7044 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e9, 8) | exact |
| 90 | 0x6d7044 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6d7044 | (unique, 0x100001e9, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6d7044 | (unique, 0xc200, 8) = ptradd((unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d9, 8), (const, 0xf, 8), (const, 0x10, 8) | inferred |
| 93 | 0x6d7048 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 94 | 0x6d704c | if ((register, 0x108, 1)) goto (ram, 0x6d70d0, 1) |  | (ram, 0x6d70d0, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6d7054 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x6d7054 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 97 | 0x6d7058 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 98 | 0x6d705c | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 99 | 0x6d7060 | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 100 | 0x6d7064 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 101 | 0x6d7068 | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 102 | 0x6d706c | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 103 | 0x6d7070 | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 104 | 0x6d7074 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 105 | 0x6d7078 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 106 | 0x6d707c | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 107 | 0x6d7080 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 108 | 0x6d7084 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 109 | 0x6d7088 | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 110 | 0x6d708c | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 111 | 0x6d7090 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 112 | 0x6d7094 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 113 | 0x6d7098 | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 114 | 0x6d709c | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 115 | 0x6d70a0 | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 116 | 0x6d70a4 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 117 | 0x6d70a8 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 118 | 0x6d70ac | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 119 | 0x6d70b0 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 120 | 0x6d70b4 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 121 | 0x6d70b8 | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 122 | 0x6d70bc | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 123 | 0x6d70c0 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 124 | 0x6d70c4 | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 125 | 0x6d70c8 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 126 | 0x6d70cc | branch((ram, 0x6d70d4, 1)) |  | (ram, 0x6d70d4, 1) | inferred |
| 127 | 0x6d70d0 | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 128 | 0x6d70d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 129 | 0x6d70d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x6d70d8 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6d70d8 | (unique, 0x10000289, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (unique, 0x100001f9, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 132 | 0x6d70d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000289, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6d70dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x6d70dc | (register, 0x4000, 1) = copy((unique, 0x4a100, 1)) | (register, 0x4000, 1) | (unique, 0x4a100, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6f90\n0x6d6f98"]
    BB1["Block 1\n0x6d7058\n0x6d705c"]
    BB2["Block 2\n0x6d6f9c\n0x6d6fa4"]
    BB3["Block 3\n0x6d7060\n0x6d7064"]
    BB4["Block 4\n0x6d6fa8\n0x6d6fb0"]
    BB5["Block 5\n0x6d7068\n0x6d706c"]
    BB6["Block 6\n0x6d6fb4\n0x6d6fbc"]
    BB7["Block 7\n0x6d7070\n0x6d7074"]
    BB8["Block 8\n0x6d6fc0\n0x6d6fc8"]
    BB9["Block 9\n0x6d7078\n0x6d707c"]
    BB10["Block 10\n0x6d6fcc\n0x6d6fd4"]
    BB11["Block 11\n0x6d7080\n0x6d7084"]
    BB12["Block 12\n0x6d6fd8\n0x6d6fe0"]
    BB13["Block 13\n0x6d7088\n0x6d708c"]
    BB14["Block 14\n0x6d6fe4\n0x6d6fec"]
    BB15["Block 15\n0x6d7090\n0x6d7094"]
    BB16["Block 16\n0x6d6ff0\n0x6d6ff8"]
    BB17["Block 17\n0x6d7098\n0x6d709c"]
    BB18["Block 18\n0x6d6ffc\n0x6d7004"]
    BB19["Block 19\n0x6d70a0\n0x6d70a4"]
    BB20["Block 20\n0x6d7008\n0x6d7010"]
    BB21["Block 21\n0x6d70a8\n0x6d70ac"]
    BB22["Block 22\n0x6d7014\n0x6d701c"]
    BB23["Block 23\n0x6d70b0\n0x6d70b4"]
    BB24["Block 24\n0x6d7020\n0x6d7028"]
    BB25["Block 25\n0x6d70b8\n0x6d70bc"]
    BB26["Block 26\n0x6d702c\n0x6d7034"]
    BB27["Block 27\n0x6d70c0\n0x6d70c4"]
    BB28["Block 28\n0x6d7038\n0x6d7040"]
    BB29["Block 29\n0x6d70c8\n0x6d70cc"]
    BB30["Block 30\n0x6d7044\n0x6d704c"]
    BB31["Block 31\n0x6d70d0\n0x6d70d0"]
    BB32["Block 32\n0x6d70d4\n0x6d70dc"]
    BB33["Block 33\n0x6d7050\n0x6d7054"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB32
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB32
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB32
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB32
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB32
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d6f90 | 0x6d6f98 | 0 | 2 |
| 1 | 0x6d7058 | 0x6d705c | 1 | 1 |
| 2 | 0x6d6f9c | 0x6d6fa4 | 1 | 2 |
| 3 | 0x6d7060 | 0x6d7064 | 1 | 1 |
| 4 | 0x6d6fa8 | 0x6d6fb0 | 1 | 2 |
| 5 | 0x6d7068 | 0x6d706c | 1 | 1 |
| 6 | 0x6d6fb4 | 0x6d6fbc | 1 | 2 |
| 7 | 0x6d7070 | 0x6d7074 | 1 | 1 |
| 8 | 0x6d6fc0 | 0x6d6fc8 | 1 | 2 |
| 9 | 0x6d7078 | 0x6d707c | 1 | 1 |
| 10 | 0x6d6fcc | 0x6d6fd4 | 1 | 2 |
| 11 | 0x6d7080 | 0x6d7084 | 1 | 1 |
| 12 | 0x6d6fd8 | 0x6d6fe0 | 1 | 2 |
| 13 | 0x6d7088 | 0x6d708c | 1 | 1 |
| 14 | 0x6d6fe4 | 0x6d6fec | 1 | 2 |
| 15 | 0x6d7090 | 0x6d7094 | 1 | 1 |
| 16 | 0x6d6ff0 | 0x6d6ff8 | 1 | 2 |
| 17 | 0x6d7098 | 0x6d709c | 1 | 1 |
| 18 | 0x6d6ffc | 0x6d7004 | 1 | 2 |
| 19 | 0x6d70a0 | 0x6d70a4 | 1 | 1 |
| 20 | 0x6d7008 | 0x6d7010 | 1 | 2 |
| 21 | 0x6d70a8 | 0x6d70ac | 1 | 1 |
| 22 | 0x6d7014 | 0x6d701c | 1 | 2 |
| 23 | 0x6d70b0 | 0x6d70b4 | 1 | 1 |
| 24 | 0x6d7020 | 0x6d7028 | 1 | 2 |
| 25 | 0x6d70b8 | 0x6d70bc | 1 | 1 |
| 26 | 0x6d702c | 0x6d7034 | 1 | 2 |
| 27 | 0x6d70c0 | 0x6d70c4 | 1 | 1 |
| 28 | 0x6d7038 | 0x6d7040 | 1 | 2 |
| 29 | 0x6d70c8 | 0x6d70cc | 1 | 1 |
| 30 | 0x6d7044 | 0x6d704c | 1 | 2 |
| 31 | 0x6d70d0 | 0x6d70d0 | 1 | 1 |
| 32 | 0x6d70d4 | 0x6d70dc | 16 | 0 |
| 33 | 0x6d7050 | 0x6d7054 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x6d6f90\n0x6d6f9b"]
    BB1["Block 1\n0x6d6f9c\n0x6d6fa7"]
    BB2["Block 2\n0x6d6fa8\n0x6d6fb3"]
    BB3["Block 3\n0x6d6fb4\n0x6d6fbf"]
    BB4["Block 4\n0x6d6fc0\n0x6d6fcb"]
    BB5["Block 5\n0x6d6fcc\n0x6d6fd7"]
    BB6["Block 6\n0x6d6fd8\n0x6d6fe3"]
    BB7["Block 7\n0x6d6fe4\n0x6d6fef"]
    BB8["Block 8\n0x6d6ff0\n0x6d6ffb"]
    BB9["Block 9\n0x6d6ffc\n0x6d7007"]
    BB10["Block 10\n0x6d7008\n0x6d7013"]
    BB11["Block 11\n0x6d7014\n0x6d701f"]
    BB12["Block 12\n0x6d7020\n0x6d702b"]
    BB13["Block 13\n0x6d702c\n0x6d7037"]
    BB14["Block 14\n0x6d7038\n0x6d7043"]
    BB15["Block 15\n0x6d7044\n0x6d704f"]
    BB16["Block 16\n0x6d7050\n0x6d7057"]
    BB17["Block 17\n0x6d7058\n0x6d705f"]
    BB18["Block 18\n0x6d7060\n0x6d7067"]
    BB19["Block 19\n0x6d7068\n0x6d706f"]
    BB20["Block 20\n0x6d7070\n0x6d7077"]
    BB21["Block 21\n0x6d7078\n0x6d707f"]
    BB22["Block 22\n0x6d7080\n0x6d7087"]
    BB23["Block 23\n0x6d7088\n0x6d708f"]
    BB24["Block 24\n0x6d7090\n0x6d7097"]
    BB25["Block 25\n0x6d7098\n0x6d709f"]
    BB26["Block 26\n0x6d70a0\n0x6d70a7"]
    BB27["Block 27\n0x6d70a8\n0x6d70af"]
    BB28["Block 28\n0x6d70b0\n0x6d70b7"]
    BB29["Block 29\n0x6d70b8\n0x6d70bf"]
    BB30["Block 30\n0x6d70c0\n0x6d70c7"]
    BB31["Block 31\n0x6d70c8\n0x6d70cf"]
    BB32["Block 32\n0x6d70d0\n0x6d70d3"]
    BB33["Block 33\n0x6d70d4\n0x6d70df"]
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
    BB15 -->|"CONDITIONAL JUMP"| BB32
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB33
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"UNCONDITIONAL JUMP"| BB33
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"UNCONDITIONAL JUMP"| BB33
    BB22 -->|"UNCONDITIONAL JUMP"| BB33
    BB23 -->|"UNCONDITIONAL JUMP"| BB33
    BB24 -->|"UNCONDITIONAL JUMP"| BB33
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"UNCONDITIONAL JUMP"| BB33
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"UNCONDITIONAL JUMP"| BB33
    BB31 -->|"UNCONDITIONAL JUMP"| BB33
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d6f90 | 0x6d6f9b | 3 |
| 1 | 0x6d6f9c | 0x6d6fa7 | 3 |
| 2 | 0x6d6fa8 | 0x6d6fb3 | 3 |
| 3 | 0x6d6fb4 | 0x6d6fbf | 3 |
| 4 | 0x6d6fc0 | 0x6d6fcb | 3 |
| 5 | 0x6d6fcc | 0x6d6fd7 | 3 |
| 6 | 0x6d6fd8 | 0x6d6fe3 | 3 |
| 7 | 0x6d6fe4 | 0x6d6fef | 3 |
| 8 | 0x6d6ff0 | 0x6d6ffb | 3 |
| 9 | 0x6d6ffc | 0x6d7007 | 3 |
| 10 | 0x6d7008 | 0x6d7013 | 3 |
| 11 | 0x6d7014 | 0x6d701f | 3 |
| 12 | 0x6d7020 | 0x6d702b | 3 |
| 13 | 0x6d702c | 0x6d7037 | 3 |
| 14 | 0x6d7038 | 0x6d7043 | 3 |
| 15 | 0x6d7044 | 0x6d704f | 3 |
| 16 | 0x6d7050 | 0x6d7057 | 2 |
| 17 | 0x6d7058 | 0x6d705f | 2 |
| 18 | 0x6d7060 | 0x6d7067 | 2 |
| 19 | 0x6d7068 | 0x6d706f | 2 |
| 20 | 0x6d7070 | 0x6d7077 | 2 |
| 21 | 0x6d7078 | 0x6d707f | 2 |
| 22 | 0x6d7080 | 0x6d7087 | 2 |
| 23 | 0x6d7088 | 0x6d708f | 2 |
| 24 | 0x6d7090 | 0x6d7097 | 2 |
| 25 | 0x6d7098 | 0x6d709f | 2 |
| 26 | 0x6d70a0 | 0x6d70a7 | 2 |
| 27 | 0x6d70a8 | 0x6d70af | 2 |
| 28 | 0x6d70b0 | 0x6d70b7 | 2 |
| 29 | 0x6d70b8 | 0x6d70bf | 2 |
| 30 | 0x6d70c0 | 0x6d70c7 | 2 |
| 31 | 0x6d70c8 | 0x6d70cf | 2 |
| 32 | 0x6d70d0 | 0x6d70d3 | 1 |
| 33 | 0x6d70d4 | 0x6d70df | 3 |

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
| 0 | 32 |
| 30 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerRelationshipRecorder * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87e9f8` | — | — | INDIRECTION | No | Yes |
| `0x8ea090` | — | — | DATA | No | Yes |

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

