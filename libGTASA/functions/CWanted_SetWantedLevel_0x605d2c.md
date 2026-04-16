# Function: `SetWantedLevel`

> **Qualified Name:** `CWanted::SetWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605d2c` |
| **Signature** | `void SetWantedLevel(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x605d2c` .. `0x605daf` |

## Function Metadata

**Comment:**

Wanted.cpp:428
DWARF DIE: abff09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWantedLevel(CWanted * this, Int32 NewLev)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605d2c
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetWantedLevel(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateWantedLevel @ 0x60556c | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:428
   DWARF DIE: abff09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWantedLevel(CWanted * this, Int32 NewLev) */

void __thiscall CWanted::SetWantedLevel(CWanted *this,Int32 NewLev)

{
  eWantedLevel eVar1;
  
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
  eVar1 = MaximumWantedLevel;
  if (CCheat::m_aCheatsActive[0x49] != '\0') {
    return;
  }
                    /* Begin: inline void ClearQdCrimes(CWanted * this) */
  this->CrimesBeingQd[0].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[1].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[2].CrimeType = CRIME_NONE;
  if (NewLev <= (int)eVar1) {
    eVar1 = NewLev;
  }
  this->CrimesBeingQd[3].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[4].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[5].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[6].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[7].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[8].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[9].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[10].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xb].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xc].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xd].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xe].CrimeType = CRIME_NONE;
  this->CrimesBeingQd[0xf].CrimeType = CRIME_NONE;
  if (eVar1 < (WANTED_LEVEL6|WANTED_LEVEL1)) {
    this->m_nWantedLevel = *(int32 *)(&DAT_00852900 + (long)(int)eVar1 * 4);
  }
  UpdateWantedLevel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605d2c` | **COPY** | `(unique, 0x10000214, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 1 | `0x605d38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x605d38` | **CBRANCH** | `` | `(ram, 0x605d40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x605d3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x605d3c` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 5 | `0x605d3c` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |
| 6 | `0x605d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x605d4c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x605d4c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x605d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x605d4c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x605d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x605d50` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x605d50` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x605d50` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x605d50` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x605d50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x605d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x605d54` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x605d54` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x605d54` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x605d54` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x605d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000044, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x605d5c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4008, 4), (unique, 0x10000220, 4)` | Signed integer less-than-or-equal (<=) |
| 24 | `0x605d5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x605d5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x605d5c` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x10000214, 4)` | Direct copy/assignment of a value |
| 27 | `0x605d5c` | **COPY** | `(unique, 0x1000021c, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 28 | `0x605d5c` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| 29 | `0x605d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x605d64` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x605d64` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x605d64` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x605d64` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x605d64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x605d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x605d68` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x605d68` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x605d68` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x605d68` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x605d68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x605d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x605d6c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x605d6c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x605d6c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x605d6c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x605d6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x605d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x605d70` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x605d70` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x605d70` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x605d70` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x605d70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a4, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x605d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x605d74` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x605d74` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x605d74` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x605d74` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x605d74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x605d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x605d78` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x605d78` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x605d78` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x605d78` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x605d78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x605d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x605d7c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x605d7c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x605d7c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x605d7c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x605d7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x605d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x605d80` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x605d80` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x605d80` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x605d80` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x605d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x605d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x605d84` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x605d84` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x605d84` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x605d84` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x605d84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011c, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x605d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x605d88` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x605d88` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x605d88` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x605d88` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x605d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000134, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x605d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x605d8c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x605d8c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x605d8c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x605d8c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x605d8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x605d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x605d90` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x605d90` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x605d90` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x605d90` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x605d90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x605d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x605d94` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x605d94` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x605d94` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x605d94` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x605d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017c, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x605d98` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 108 | `0x605d98` | **CBRANCH** | `` | `(ram, 0x605dac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x605da4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000224, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x605da4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 111 | `0x605da4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000014, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x605da4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000228, 8)` | Load value from memory address |
| 113 | `0x605da4` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(const, 0x0, 8), (const, 0x852900, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x605da4` | **CAST** | `(unique, 0x10000224, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 115 | `0x605da4` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 116 | `0x605da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 117 | `0x605da8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x605da8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x605da8` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x605dac` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x605dac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 122 | `0x605dac` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x605dac` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 124 | `0x605dac` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x605dac` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x605dac` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |
| 127 | `0x605dac` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| LOAD | Load value from memory address |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewLev | (register, 0x4008, 4) | ? | — | 34 | 271 | 237 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 89 | 273 | 184 |
| eVar1 | (unique, 0x10000214, 4) | ? | — | 269 | 272 | 3 |
| eVar1 | (unique, 0x10000218, 4) | ? | — | 118 | 270 | 152 |
| eVar1 | (unique, 0x1000021c, 4) | ? | — | 118 | 271 | 153 |
| this | (register, 0x4000, 8) | ? | — | 107 | 253 | 146 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewLev | typedef Int32 sdword | 1 |
| this | CWanted * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (unique, 0x3b200, 4) | 0x605d5c | INT_LESS@0x605d98, CAST@0x605da4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 30

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605d2c | — |
| block_1 | BlockNode | B1 | 0x605d40 | — |
| block_2 | BlockNode | B2 | 0x605d5c | — |
| block_3 | BlockNode | B3 | 0x605d5c | — |
| block_4 | BlockNode | B4 | 0x605d9c | — |
| block_5 | BlockNode | B5 | 0x605dac | — |
| block_6 | BlockNode | B6 | 0x605d3c | — |
| stmt_0 | StmtNode | assignment | 0x605d2c | 0 |
| expr_1 | ExprNode | (unique, 0x10000214, 4) (ram, 0x98699c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x605d38 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x605d38 | 2 |
| expr_5 | ExprNode | None (ram, 0x605d40, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | return | 0x605d3c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x605d3c | 4 |
| expr_9 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x605d3c | 5 |
| expr_11 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |
| stmt_12 | StmtNode | store | 0x605d4c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x605d4c | 7 |
| expr_15 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x12, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x605d4c | 8 |
| expr_17 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x12, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x605d4c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x605d4c | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | store | 0x605d50 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x605d50 | 12 |
| expr_25 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x15, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x605d50 | 13 |
| expr_27 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x15, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x605d50 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x605d50 | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x605d50 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | store | 0x605d54 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x605d54 | 18 |
| expr_37 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x605d54 | 19 |
| expr_39 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x18, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x605d54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x605d54 | 21 |
| expr_43 | ExprNode | (unique, 0x10000054, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x605d54 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000044, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x605d5c | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (register, 0x4008, 4), (unique, 0x10000220, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x605d5c | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x605d5c | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x605d5c | 26 |
| expr_53 | ExprNode | (unique, 0x10000218, 4) (unique, 0x10000214, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x605d5c | 27 |
| expr_55 | ExprNode | (unique, 0x1000021c, 4) (register, 0x4008, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x605d5c | 28 |
| expr_57 | ExprNode | (unique, 0x10000220, 4) (unique, 0x10000214, 4) | — | — |
| stmt_58 | StmtNode | store | 0x605d64 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x605d64 | 30 |
| expr_61 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x33, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x605d64 | 31 |
| expr_63 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x33, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x605d64 | 32 |
| expr_65 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x605d64 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x605d64 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | store | 0x605d68 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x605d68 | 36 |
| expr_73 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x36, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x605d68 | 37 |
| expr_75 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x36, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x605d68 | 38 |
| expr_77 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x605d68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000084, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x605d68 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | store | 0x605d6c | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x605d6c | 42 |
| expr_85 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x39, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x605d6c | 43 |
| expr_87 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x39, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x605d6c | 44 |
| expr_89 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x605d6c | 45 |
| expr_91 | ExprNode | (unique, 0x1000009c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x605d6c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x605d70 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x605d70 | 48 |
| expr_97 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x3c, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x605d70 | 49 |
| expr_99 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x3c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x605d70 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x605d70 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x605d70 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a4, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | store | 0x605d74 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x605d74 | 54 |
| expr_109 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x3f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x605d74 | 55 |
| expr_111 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x3f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x605d74 | 56 |
| expr_113 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x605d74 | 57 |
| expr_115 | ExprNode | (unique, 0x100000cc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x605d74 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | store | 0x605d78 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x605d78 | 60 |
| expr_121 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x42, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x605d78 | 61 |
| expr_123 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x42, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x605d78 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x605d78 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x605d78 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d4, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | store | 0x605d7c | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x605d7c | 66 |
| expr_133 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x45, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x605d7c | 67 |
| expr_135 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x45, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x605d7c | 68 |
| expr_137 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x605d7c | 69 |
| expr_139 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x605d7c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | store | 0x605d80 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x605d80 | 72 |
| expr_145 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x48, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x605d80 | 73 |
| expr_147 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x48, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x605d80 | 74 |
| expr_149 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x605d80 | 75 |
| expr_151 | ExprNode | (unique, 0x10000114, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x605d80 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | store | 0x605d84 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x605d84 | 78 |
| expr_157 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x605d84 | 79 |
| expr_159 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x4b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x605d84 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x605d84 | 81 |
| expr_163 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x605d84 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011c, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | store | 0x605d88 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x605d88 | 84 |
| expr_169 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x4e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x605d88 | 85 |
| expr_171 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x4e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x605d88 | 86 |
| expr_173 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x605d88 | 87 |
| expr_175 | ExprNode | (unique, 0x10000144, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x605d88 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000134, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | store | 0x605d8c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x605d8c | 90 |
| expr_181 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x51, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x605d8c | 91 |
| expr_183 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x51, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x605d8c | 92 |
| expr_185 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x605d8c | 93 |
| expr_187 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x605d8c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | store | 0x605d90 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x605d90 | 96 |
| expr_193 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x54, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x605d90 | 97 |
| expr_195 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x54, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x605d90 | 98 |
| expr_197 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x605d90 | 99 |
| expr_199 | ExprNode | (unique, 0x10000174, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x605d90 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | store | 0x605d94 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x605d94 | 102 |
| expr_205 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x57, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x605d94 | 103 |
| expr_207 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x57, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x605d94 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x605d94 | 105 |
| expr_211 | ExprNode | (unique, 0x1000018c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x605d94 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017c, 8), (const, 0xf, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x605d98 | 107 |
| expr_215 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x605d98 | 108 |
| expr_217 | ExprNode | None (ram, 0x605dac, 1), (unique, 0x1d00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x605da4 | 109 |
| expr_219 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000224, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x605da4 | 110 |
| expr_221 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x605da4 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000014, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_224 | StmtNode | load | 0x605da4 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000228, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x605da4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000014, 8) (const, 0x0, 8), (const, 0x852900, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x605da4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000224, 4) (unique, 0x3b200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x605da4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000228, 8) (unique, 0xe300, 8) | — | — |
| stmt_232 | StmtNode | store | 0x605da8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x49a00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x605da8 | 117 |
| expr_235 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6a, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x605da8 | 118 |
| expr_237 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6a, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x605da8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x605dac | 120 |
| expr_241 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | return | 0x605dac | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x605dac | 122 |
| expr_245 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x605dac | 123 |
| expr_247 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x605dac | 124 |
| expr_249 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x605dac | 125 |
| expr_251 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x605dac | 126 |
| expr_253 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x605dac | 127 |
| expr_255 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605d2c | (unique, 0x10000214, 4) = copy((ram, 0x98699c, 4)) | (unique, 0x10000214, 4) | (ram, 0x98699c, 4) | inferred |
| 1 | 0x605d38 | (unique, 0x31500, 1) = int_notequal((ram, 0xa76929, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 2 | 0x605d38 | if ((unique, 0x31500, 1)) goto (ram, 0x605d40, 1) |  | (ram, 0x605d40, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x605d3c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x605d3c | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 5 | 0x605d3c | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |
| 6 | 0x605d4c | *((unique, 0x10000024, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000024, 8), (const, 0x0, 4) | exact |
| 7 | 0x605d4c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x12, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x12, 4) | inferred |
| 8 | 0x605d4c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x12, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x12, 4) | inferred |
| 9 | 0x605d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x605d4c | (unique, 0x10000024, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000024, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x605d50 | *((unique, 0x1000003c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003c, 8), (const, 0x0, 4) | exact |
| 12 | 0x605d50 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x15, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x15, 4) | inferred |
| 13 | 0x605d50 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x15, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x15, 4) | inferred |
| 14 | 0x605d50 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x605d50 | (unique, 0x1000003c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x605d50 | (unique, 0xc000, 8) = ptradd((unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 17 | 0x605d54 | *((unique, 0x10000054, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (const, 0x0, 4) | exact |
| 18 | 0x605d54 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x18, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x18, 4) | inferred |
| 19 | 0x605d54 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x18, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x18, 4) | inferred |
| 20 | 0x605d54 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 21 | 0x605d54 | (unique, 0x10000054, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x605d54 | (unique, 0xc000, 8) = ptradd((unique, 0x10000044, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000044, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 23 | 0x605d5c | (unique, 0x3d00, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x10000220, 4)) | (unique, 0x3d00, 1) | (register, 0x4008, 4), (unique, 0x10000220, 4) | inferred |
| 24 | 0x605d5c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x605d5c | (unique, 0x3b200, 4) = phi((unique, 0x10000218, 4), (unique, 0x1000021c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | inferred |
| 26 | 0x605d5c | (unique, 0x10000218, 4) = copy((unique, 0x10000214, 4)) | (unique, 0x10000218, 4) | (unique, 0x10000214, 4) | inferred |
| 27 | 0x605d5c | (unique, 0x1000021c, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000021c, 4) | (register, 0x4008, 4) | inferred |
| 28 | 0x605d5c | (unique, 0x10000220, 4) = cast((unique, 0x10000214, 4)) | (unique, 0x10000220, 4) | (unique, 0x10000214, 4) | inferred |
| 29 | 0x605d64 | *((unique, 0x1000006c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (const, 0x0, 4) | exact |
| 30 | 0x605d64 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x33, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x33, 4) | inferred |
| 31 | 0x605d64 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x33, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x33, 4) | inferred |
| 32 | 0x605d64 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 33 | 0x605d64 | (unique, 0x1000006c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x605d64 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 35 | 0x605d68 | *((unique, 0x10000084, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000084, 8), (const, 0x0, 4) | exact |
| 36 | 0x605d68 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x36, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x36, 4) | inferred |
| 37 | 0x605d68 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x36, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x36, 4) | inferred |
| 38 | 0x605d68 | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x605d68 | (unique, 0x10000084, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x605d68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000074, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 41 | 0x605d6c | *((unique, 0x1000009c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009c, 8), (const, 0x0, 4) | exact |
| 42 | 0x605d6c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x39, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x39, 4) | inferred |
| 43 | 0x605d6c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x39, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x39, 4) | inferred |
| 44 | 0x605d6c | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x605d6c | (unique, 0x1000009c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x605d6c | (unique, 0xc000, 8) = ptradd((unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008c, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 47 | 0x605d70 | *((unique, 0x100000b4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b4, 8), (const, 0x0, 4) | exact |
| 48 | 0x605d70 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x3c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x3c, 4) | inferred |
| 49 | 0x605d70 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x3c, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x3c, 4) | inferred |
| 50 | 0x605d70 | (unique, 0x100000a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x605d70 | (unique, 0x100000b4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x605d70 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a4, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a4, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 53 | 0x605d74 | *((unique, 0x100000cc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cc, 8), (const, 0x0, 4) | exact |
| 54 | 0x605d74 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x3f, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x3f, 4) | inferred |
| 55 | 0x605d74 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x3f, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x3f, 4) | inferred |
| 56 | 0x605d74 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x605d74 | (unique, 0x100000cc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x605d74 | (unique, 0xc000, 8) = ptradd((unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 59 | 0x605d78 | *((unique, 0x100000e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e4, 8), (const, 0x0, 4) | exact |
| 60 | 0x605d78 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x42, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x42, 4) | inferred |
| 61 | 0x605d78 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x42, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x42, 4) | inferred |
| 62 | 0x605d78 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x605d78 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x605d78 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d4, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 65 | 0x605d7c | *((unique, 0x100000fc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000fc, 8), (const, 0x0, 4) | exact |
| 66 | 0x605d7c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x45, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x45, 4) | inferred |
| 67 | 0x605d7c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x45, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x45, 4) | inferred |
| 68 | 0x605d7c | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x605d7c | (unique, 0x100000fc, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x605d7c | (unique, 0xc000, 8) = ptradd((unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 71 | 0x605d80 | *((unique, 0x10000114, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 4) | exact |
| 72 | 0x605d80 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x48, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x48, 4) | inferred |
| 73 | 0x605d80 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x48, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x48, 4) | inferred |
| 74 | 0x605d80 | (unique, 0x10000104, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x605d80 | (unique, 0x10000114, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x605d80 | (unique, 0xc000, 8) = ptradd((unique, 0x10000104, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 77 | 0x605d84 | *((unique, 0x1000012c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012c, 8), (const, 0x0, 4) | exact |
| 78 | 0x605d84 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x4b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x4b, 4) | inferred |
| 79 | 0x605d84 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x4b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x4b, 4) | inferred |
| 80 | 0x605d84 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 81 | 0x605d84 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x605d84 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011c, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011c, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 83 | 0x605d88 | *((unique, 0x10000144, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (const, 0x0, 4) | exact |
| 84 | 0x605d88 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x4e, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x4e, 4) | inferred |
| 85 | 0x605d88 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x4e, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x4e, 4) | inferred |
| 86 | 0x605d88 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x605d88 | (unique, 0x10000144, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x605d88 | (unique, 0xc000, 8) = ptradd((unique, 0x10000134, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000134, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 89 | 0x605d8c | *((unique, 0x1000015c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015c, 8), (const, 0x0, 4) | exact |
| 90 | 0x605d8c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x51, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x51, 4) | inferred |
| 91 | 0x605d8c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x51, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x51, 4) | inferred |
| 92 | 0x605d8c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x605d8c | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x605d8c | (unique, 0xc000, 8) = ptradd((unique, 0x1000014c, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 95 | 0x605d90 | *((unique, 0x10000174, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 4) | exact |
| 96 | 0x605d90 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x54, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x54, 4) | inferred |
| 97 | 0x605d90 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x54, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x54, 4) | inferred |
| 98 | 0x605d90 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 99 | 0x605d90 | (unique, 0x10000174, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x605d90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000164, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 101 | 0x605d94 | *((unique, 0x1000018c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 4) | exact |
| 102 | 0x605d94 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x57, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x57, 4) | inferred |
| 103 | 0x605d94 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x57, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x57, 4) | inferred |
| 104 | 0x605d94 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 105 | 0x605d94 | (unique, 0x1000018c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x605d94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000017c, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017c, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 107 | 0x605d98 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 108 | 0x605d98 | if ((unique, 0x1d00, 1)) goto (ram, 0x605dac, 1) |  | (ram, 0x605dac, 1), (unique, 0x1d00, 1) | inferred |
| 109 | 0x605da4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000224, 4)) | (unique, 0xb700, 8) | (unique, 0x10000224, 4) | inferred |
| 110 | 0x605da4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 111 | 0x605da4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000014, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000014, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 112 | 0x605da4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000228, 8) | exact |
| 113 | 0x605da4 | (unique, 0x10000014, 8) = ptrsub((const, 0x0, 8), (const, 0x852900, 8)) | (unique, 0x10000014, 8) | (const, 0x0, 8), (const, 0x852900, 8) | inferred |
| 114 | 0x605da4 | (unique, 0x10000224, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000224, 4) | (unique, 0x3b200, 4) | inferred |
| 115 | 0x605da4 | (unique, 0x10000228, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000228, 8) | (unique, 0xe300, 8) | inferred |
| 116 | 0x605da8 | *((unique, 0x10000194, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x49a00, 4) | exact |
| 117 | 0x605da8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6a, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6a, 4) | inferred |
| 118 | 0x605da8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6a, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6a, 4) | inferred |
| 119 | 0x605da8 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x605dac | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x605dac | return  |  | (const, 0x0, 8) | inferred |
| 122 | 0x605dac | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6b, 4) | inferred |
| 123 | 0x605dac | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 124 | 0x605dac | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 125 | 0x605dac | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6b, 4) | inferred |
| 126 | 0x605dac | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |
| 127 | 0x605dac | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x605d2c\n0x605d38"]
    BB1["Block 1\n0x605d40\n0x605d5c"]
    BB2["Block 2\n0x605d5c\n0x605d5c"]
    BB3["Block 3\n0x605d5c\n0x605d98"]
    BB4["Block 4\n0x605d9c\n0x605da8"]
    BB5["Block 5\n0x605dac\n0x605dac"]
    BB6["Block 6\n0x605d3c\n0x605d3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605d2c | 0x605d38 | 0 | 2 |
| 1 | 0x605d40 | 0x605d5c | 1 | 2 |
| 2 | 0x605d5c | 0x605d5c | 1 | 1 |
| 3 | 0x605d5c | 0x605d98 | 2 | 2 |
| 4 | 0x605d9c | 0x605da8 | 1 | 1 |
| 5 | 0x605dac | 0x605dac | 2 | 0 |
| 6 | 0x605d3c | 0x605d3c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x605d2c\n0x605d3b"]
    BB1["Block 1\n0x605d3c\n0x605d3f"]
    BB2["Block 2\n0x605d40\n0x605d9b"]
    BB3["Block 3\n0x605d9c\n0x605dab"]
    BB4["Block 4\n0x605dac\n0x605daf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605d2c | 0x605d3b | 4 |
| 1 | 0x605d3c | 0x605d3f | 1 |
| 2 | 0x605d40 | 0x605d9b | 23 |
| 3 | 0x605d9c | 0x605dab | 4 |
| 4 | 0x605dac | 0x605daf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewLev | typedef Int32 sdword |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000024, 8) |
| global_write | addr: (unique, 0x1000003c, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| global_write | addr: (unique, 0x10000084, 8) |
| global_write | addr: (unique, 0x1000009c, 8) |
| global_write | addr: (unique, 0x100000b4, 8) |
| global_write | addr: (unique, 0x100000cc, 8) |
| global_write | addr: (unique, 0x100000e4, 8) |
| global_write | addr: (unique, 0x100000fc, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000012c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x1000015c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWantedLevel["SetWantedLevel"]
    SetWantedLevel_caller["SetWantedLevel"]
    SetWantedLevel_caller --> SetWantedLevel
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    SetWantedLevel -->|"call"| UpdateWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWantedLevel` | `CWanted` | `0x321fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605dac` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942088` | — | — | DATA | No | Yes |
| `0x321fbc` | CWanted::SetWantedLevel | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879af8` | — | — | INDIRECTION | No | Yes |
| `0x8d4cd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CWanted::SetWantedLevel | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

