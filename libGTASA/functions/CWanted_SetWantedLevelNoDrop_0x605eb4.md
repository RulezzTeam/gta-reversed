# Function: `SetWantedLevelNoDrop`

> **Qualified Name:** `CWanted::SetWantedLevelNoDrop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605eb4` |
| **Signature** | `void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x605eb4` .. `0x605fff` |

## Function Metadata

**Comment:**

Wanted.cpp:502
DWARF DIE: ac0063
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605eb4
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateWantedLevel @ 0x60556c | CWanted
 * TYPE: eWantedLevel | eWantedLevel
 * TYPE: CWanted * | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:502
   DWARF DIE: ac0063
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetWantedLevelNoDrop(CWanted * this, Int32 NewLev) */

void __thiscall CWanted::SetWantedLevelNoDrop(CWanted *this,Int32 NewLev)

{
  eWantedLevel eVar1;
  eWantedLevel eVar2;
  eWantedLevel eVar3;
  
  eVar1 = MaximumWantedLevel;
                    /* Begin: inline void SetWantedLevel(CWanted * this, Int32 NewLev)
                       Begin: inline bool8 IsCheatActive(uint32 ch) */
  eVar3 = this->m_WantedLevel;
  eVar2 = this->m_WantedLevelBeforeParole;
  if (((int)eVar3 < (int)eVar2) && (CCheat::m_aCheatsActive[0x49] == '\0')) {
                    /* Begin: inline void ClearQdCrimes(CWanted * this) */
    this->CrimesBeingQd[0].CrimeType = CRIME_NONE;
    this->CrimesBeingQd[1].CrimeType = CRIME_NONE;
    this->CrimesBeingQd[2].CrimeType = CRIME_NONE;
    if ((int)eVar2 <= (int)eVar1) {
      eVar1 = eVar2;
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
    eVar3 = this->m_WantedLevel;
  }
  eVar1 = MaximumWantedLevel;
  if (((int)eVar3 < NewLev) && (CCheat::m_aCheatsActive[0x49] == '\0')) {
                    /* Begin: inline void SetWantedLevel(CWanted * this, Int32 NewLev) */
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605eb4` | **COPY** | `(unique, 0x1000044a, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 1 | `0x605ecc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x605ecc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x605ecc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x605ecc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x605ee0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000462, 4), (unique, 0x10000466, 4)` | Signed integer less-than (<) |
| 6 | `0x605ee0` | **CBRANCH** | `` | `(ram, 0x605f64, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x605ee0` | **CAST** | `(unique, 0x10000462, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 8 | `0x605ee0` | **CAST** | `(unique, 0x10000466, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 9 | `0x605ee4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x605ee4` | **CBRANCH** | `` | `(ram, 0x605f64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x605ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x605ef4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x605ef4` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x605ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x605ef4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x605ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x605ef8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x605ef8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x605ef8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x605ef8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x605ef8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x605efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x605efc` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x605efc` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x605efc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x605efc` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x605efc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000007a, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x605f04` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x1000046a, 4), (unique, 0x1000046e, 4)` | Signed integer less-than-or-equal (<=) |
| 29 | `0x605f04` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x605f04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000045a, 4), (unique, 0x1000045e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x605f04` | **COPY** | `(unique, 0x1000045a, 4)` | `(unique, 0x1000044a, 4)` | Direct copy/assignment of a value |
| 32 | `0x605f04` | **COPY** | `(unique, 0x1000045e, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 33 | `0x605f04` | **CAST** | `(unique, 0x1000046a, 4)` | `(unique, 0x48000, 4)` | Type cast without changing bit representation |
| 34 | `0x605f04` | **CAST** | `(unique, 0x1000046e, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| 35 | `0x605f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x605f0c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x605f0c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x605f0c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x605f0c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x605f0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x605f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x605f10` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x605f10` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x605f10` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x605f10` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x605f10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000aa, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x605f14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x605f14` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x605f14` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x605f14` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x605f14` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x605f14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x605f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x605f18` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x605f18` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x605f18` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x605f18` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x605f18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000da, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x605f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x605f1c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x605f1c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x605f1c` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x605f1c` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x605f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x605f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x605f20` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x605f20` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x605f20` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x605f20` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x605f20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x605f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x605f24` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x605f24` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x605f24` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x605f24` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x605f24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000122, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x605f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x605f28` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x605f28` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x605f28` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x605f28` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x605f28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x605f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4)` | Store value to memory address |
| 84 | `0x605f2c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x605f2c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x605f2c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x605f2c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x605f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x605f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x605f30` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x605f30` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x605f30` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x605f30` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x605f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x605f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x605f34` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x605f34` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x605f34` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x605f34` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x605f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x605f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x605f38` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x605f38` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x605f38` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x605f38` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x605f38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x605f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x605f3c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x605f3c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x605f3c` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x605f3c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x605f3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b2, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x605f40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 114 | `0x605f40` | **CBRANCH** | `` | `(ram, 0x605f54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x605f4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000472, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x605f4c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 117 | `0x605f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x605f4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000476, 8)` | Load value from memory address |
| 119 | `0x605f4c` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x852900, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x605f4c` | **CAST** | `(unique, 0x10000472, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 121 | `0x605f4c` | **CAST** | `(unique, 0x10000476, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 122 | `0x605f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 123 | `0x605f50` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x605f50` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x605f50` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x605f54` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x605f54` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x605f58` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 129 | `0x605f58` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x605f58` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x605f5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x605f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x605f64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x605f64` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x605f64` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x605f64` | **COPY** | `(unique, 0x1000044e, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 137 | `0x605f68` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000047e, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 138 | `0x605f68` | **CBRANCH** | `` | `(ram, 0x605ff0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 139 | `0x605f68` | **CAST** | `(unique, 0x1000047e, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 140 | `0x605f6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x605f6c` | **CBRANCH** | `` | `(ram, 0x605ff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x605f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4)` | Store value to memory address |
| 143 | `0x605f7c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x605f7c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x605f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x605f7c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x605f80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x605f80` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x605f80` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x605f80` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x605f80` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x605f80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x605f84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x605f84` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x605f84` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x605f84` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x605f84` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x605f84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x605f8c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4008, 4), (unique, 0x10000482, 4)` | Signed integer less-than-or-equal (<=) |
| 160 | `0x605f8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x605f8c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000452, 4), (unique, 0x10000456, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x605f8c` | **COPY** | `(unique, 0x10000452, 4)` | `(unique, 0x1000044e, 4)` | Direct copy/assignment of a value |
| 163 | `0x605f8c` | **COPY** | `(unique, 0x10000456, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 164 | `0x605f8c` | **CAST** | `(unique, 0x10000482, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| 165 | `0x605f94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4)` | Store value to memory address |
| 166 | `0x605f94` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x605f94` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x605f94` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x605f94` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x605f94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x605f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x605f98` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x605f98` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x605f98` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x605f98` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x605f98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x605f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x605f9c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x605f9c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x605f9c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x605f9c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x605f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x605fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x605fa0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x605fa0` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x605fa0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x605fa0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x605fa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x605fa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x605fa4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x605fa4` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x605fa4` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x605fa4` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x605fa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x605fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x605fa8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x605fa8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x605fa8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x605fa8` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x605fa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000292, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x605fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x605fac` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x605fac` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x605fac` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x605fac` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x605fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002aa, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x605fb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x605fb0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x605fb0` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x605fb0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x605fb0` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x605fb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002c2, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x605fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 214 | `0x605fb4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x605fb4` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x605fb4` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x605fb4` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x605fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x605fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x605fb8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x605fb8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x605fb8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x605fb8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x605fb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002f2, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x605fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4)` | Store value to memory address |
| 226 | `0x605fbc` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x605fbc` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x605fbc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x605fbc` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x605fbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000030a, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x605fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x605fc0` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x605fc0` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x605fc0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x605fc0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x605fc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000322, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x605fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 4)` | Store value to memory address |
| 238 | `0x605fc4` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x605fc4` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x605fc4` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x605fc4` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x605fc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000033a, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x605fc8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 244 | `0x605fc8` | **CBRANCH** | `` | `(ram, 0x605fdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x605fd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000486, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x605fd4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 247 | `0x605fd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x605fd4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8)` | Load value from memory address |
| 249 | `0x605fd4` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x852900, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x605fd4` | **CAST** | `(unique, 0x10000486, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 251 | `0x605fd4` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 252 | `0x605fd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 253 | `0x605fd8` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x605fd8` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x605fd8` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x605fdc` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x605fdc` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x605fec` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 259 | `0x605fec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 260 | `0x605fec` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x605fec` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 262 | `0x605fec` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x605fec` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |
| 264 | `0x605ffc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 265 | `0x605ffc` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 266 | `0x605ffc` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| eVar2 | (unique, 0x48000, 4) | ? | — | 28 | 711 | 683 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 130 | 713 | 583 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 249 | 717 | 468 |
| eVar1 | (unique, 0x1000044a, 4) | ? | — | 703 | 712 | 9 |
| eVar1 | (unique, 0x1000044e, 4) | ? | — | 704 | 716 | 12 |
| eVar1 | (unique, 0x10000452, 4) | ? | — | 337 | 705 | 368 |
| eVar1 | (unique, 0x10000456, 4) | ? | — | 337 | 706 | 369 |
| eVar1 | (unique, 0x1000045a, 4) | ? | — | 338 | 707 | 369 |
| eVar1 | (unique, 0x1000045e, 4) | ? | — | 338 | 708 | 370 |
| this | (register, 0x4000, 8) | ? | — | 150 | 672 | 522 |
| NewLev | (register, 0x4008, 4) | ? | — | 166 | 706 | 540 |
| eVar3 | (unique, 0x47c00, 4) | ? | — | 25 | 709 | 684 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 152 | 445 | 293 |
| eVar3 | (register, 0x4048, 4) | ? | — | 445 | 715 | 270 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |
| NewLev | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (unique, 0x3b200, 4) | 0x605f04 | INT_LESS@0x605f40, CAST@0x605f4c |
| eVar1 | (unique, 0x3b200, 4) | 0x605f8c | INT_LESS@0x605fc8, CAST@0x605fd4 |
| eVar3 | (register, 0x4048, 4) | 0x605f64 | CAST@0x605f68 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 74

## Decompiler AST

Nodes: 550 | Edges: 549

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605eb4 | — |
| block_1 | BlockNode | B1 | 0x605ee4 | — |
| block_2 | BlockNode | B2 | 0x605ee8 | — |
| block_3 | BlockNode | B3 | 0x605f04 | — |
| block_4 | BlockNode | B4 | 0x605f04 | — |
| block_5 | BlockNode | B5 | 0x605f44 | — |
| block_6 | BlockNode | B6 | 0x605f54 | — |
| block_7 | BlockNode | B7 | 0x605f64 | — |
| block_8 | BlockNode | B8 | 0x605f6c | — |
| block_9 | BlockNode | B9 | 0x605ff0 | — |
| block_10 | BlockNode | B10 | 0x605f70 | — |
| block_11 | BlockNode | B11 | 0x605f8c | — |
| block_12 | BlockNode | B12 | 0x605f8c | — |
| block_13 | BlockNode | B13 | 0x605fcc | — |
| block_14 | BlockNode | B14 | 0x605fdc | — |
| stmt_0 | StmtNode | assignment | 0x605eb4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000044a, 4) (ram, 0x98699c, 4) | — | — |
| stmt_2 | StmtNode | load | 0x605ecc | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x605ecc | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x605ecc | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x605ecc | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x605ee0 | 5 |
| expr_11 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000462, 4), (unique, 0x10000466, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x605ee0 | 6 |
| expr_13 | ExprNode | None (ram, 0x605f64, 1), (unique, 0x2200, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x605ee0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000462, 4) (unique, 0x47c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x605ee0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000466, 4) (unique, 0x48000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x605ee4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x605ee4 | 10 |
| expr_21 | ExprNode | None (ram, 0x605f64, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | store | 0x605ef4 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x605ef4 | 12 |
| expr_25 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x605ef4 | 13 |
| expr_27 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x605ef4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x605ef4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x605ef8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x605ef8 | 17 |
| expr_35 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x605ef8 | 18 |
| expr_37 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x605ef8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x605ef8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000072, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x605ef8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | store | 0x605efc | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x605efc | 23 |
| expr_47 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x41, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x605efc | 24 |
| expr_49 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x41, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x605efc | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x605efc | 26 |
| expr_53 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x605efc | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000007a, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x605f04 | 28 |
| expr_57 | ExprNode | (unique, 0x3d00, 1) (unique, 0x1000046a, 4), (unique, 0x1000046e, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x605f04 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x605f04 | 30 |
| expr_61 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000045a, 4), (unique, 0x1000045e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x605f04 | 31 |
| expr_63 | ExprNode | (unique, 0x1000045a, 4) (unique, 0x1000044a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x605f04 | 32 |
| expr_65 | ExprNode | (unique, 0x1000045e, 4) (unique, 0x48000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x605f04 | 33 |
| expr_67 | ExprNode | (unique, 0x1000046a, 4) (unique, 0x48000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x605f04 | 34 |
| expr_69 | ExprNode | (unique, 0x1000046e, 4) (unique, 0x1000044a, 4) | — | — |
| stmt_70 | StmtNode | store | 0x605f0c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x605f0c | 36 |
| expr_73 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x5c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x605f0c | 37 |
| expr_75 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x605f0c | 38 |
| expr_77 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x605f0c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x605f0c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | store | 0x605f10 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x605f10 | 42 |
| expr_85 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x5f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x605f10 | 43 |
| expr_87 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x5f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x605f10 | 44 |
| expr_89 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x605f10 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x605f10 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000aa, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_94 | StmtNode | store | 0x605f14 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x605f14 | 48 |
| expr_97 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x62, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x605f14 | 49 |
| expr_99 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x605f14 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x605f14 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x605f14 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | store | 0x605f18 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x605f18 | 54 |
| expr_109 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x65, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x605f18 | 55 |
| expr_111 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x605f18 | 56 |
| expr_113 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x605f18 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ea, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x605f18 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000da, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | store | 0x605f1c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x605f1c | 60 |
| expr_121 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x68, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x605f1c | 61 |
| expr_123 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x68, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x605f1c | 62 |
| expr_125 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x605f1c | 63 |
| expr_127 | ExprNode | (unique, 0x10000102, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x605f1c | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | store | 0x605f20 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x605f20 | 66 |
| expr_133 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x605f20 | 67 |
| expr_135 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x605f20 | 68 |
| expr_137 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x605f20 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x605f20 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | store | 0x605f24 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x605f24 | 72 |
| expr_145 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x605f24 | 73 |
| expr_147 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x605f24 | 74 |
| expr_149 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x605f24 | 75 |
| expr_151 | ExprNode | (unique, 0x10000132, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x605f24 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000122, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_154 | StmtNode | store | 0x605f28 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x605f28 | 78 |
| expr_157 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x71, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x605f28 | 79 |
| expr_159 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x71, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x605f28 | 80 |
| expr_161 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x605f28 | 81 |
| expr_163 | ExprNode | (unique, 0x1000014a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x605f28 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | store | 0x605f2c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x605f2c | 84 |
| expr_169 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x74, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x605f2c | 85 |
| expr_171 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x74, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x605f2c | 86 |
| expr_173 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x605f2c | 87 |
| expr_175 | ExprNode | (unique, 0x10000162, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x605f2c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_178 | StmtNode | store | 0x605f30 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x605f30 | 90 |
| expr_181 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x77, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x605f30 | 91 |
| expr_183 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x77, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x605f30 | 92 |
| expr_185 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x605f30 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x605f30 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | store | 0x605f34 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x605f34 | 96 |
| expr_193 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x7a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x605f34 | 97 |
| expr_195 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x7a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x605f34 | 98 |
| expr_197 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x605f34 | 99 |
| expr_199 | ExprNode | (unique, 0x10000192, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x605f34 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | store | 0x605f38 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x605f38 | 102 |
| expr_205 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x7d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x605f38 | 103 |
| expr_207 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x7d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x605f38 | 104 |
| expr_209 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x605f38 | 105 |
| expr_211 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x605f38 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_214 | StmtNode | store | 0x605f3c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x605f3c | 108 |
| expr_217 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x80, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x605f3c | 109 |
| expr_219 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x80, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x605f3c | 110 |
| expr_221 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x605f3c | 111 |
| expr_223 | ExprNode | (unique, 0x100001c2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x605f3c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b2, 8), (const, 0xf, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x605f40 | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x605f40 | 114 |
| expr_229 | ExprNode | None (ram, 0x605f54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x605f4c | 115 |
| expr_231 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000472, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x605f4c | 116 |
| expr_233 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x605f4c | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_236 | StmtNode | load | 0x605f4c | 118 |
| expr_237 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000476, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x605f4c | 119 |
| expr_239 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x852900, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x605f4c | 120 |
| expr_241 | ExprNode | (unique, 0x10000472, 4) (unique, 0x3b200, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x605f4c | 121 |
| expr_243 | ExprNode | (unique, 0x10000476, 8) (unique, 0xe300, 8) | — | — |
| stmt_244 | StmtNode | store | 0x605f50 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x49a00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x605f50 | 123 |
| expr_247 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x93, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x605f50 | 124 |
| expr_249 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x93, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x605f50 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x605f54 | 126 |
| expr_253 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x605f54 | 127 |
| expr_255 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_256 | StmtNode | call | 0x605f58 | 128 |
| expr_257 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x605f58 | 129 |
| expr_259 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x96, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x605f58 | 130 |
| expr_261 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x96, 4) | — | — |
| stmt_262 | StmtNode | load | 0x605f5c | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x605f5c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x605f64 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x605f64 | 134 |
| expr_269 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x605f64 | 135 |
| expr_271 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x605f64 | 136 |
| expr_273 | ExprNode | (unique, 0x1000044e, 4) (ram, 0x98699c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x605f68 | 137 |
| expr_275 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000047e, 4), (register, 0x4008, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x605f68 | 138 |
| expr_277 | ExprNode | None (ram, 0x605ff0, 1), (unique, 0x2200, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x605f68 | 139 |
| expr_279 | ExprNode | (unique, 0x1000047e, 4) (register, 0x4048, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x605f6c | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x605f6c | 141 |
| expr_283 | ExprNode | None (ram, 0x605ff0, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | store | 0x605f7c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x605f7c | 143 |
| expr_287 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xb2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x605f7c | 144 |
| expr_289 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xb2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x605f7c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x605f7c | 146 |
| expr_293 | ExprNode | (unique, 0x100001e2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | store | 0x605f80 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x605f80 | 148 |
| expr_297 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xb5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x605f80 | 149 |
| expr_299 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xb5, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x605f80 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x605f80 | 151 |
| expr_303 | ExprNode | (unique, 0x100001fa, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x605f80 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_306 | StmtNode | store | 0x605f84 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x605f84 | 154 |
| expr_309 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xb8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x605f84 | 155 |
| expr_311 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xb8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x605f84 | 156 |
| expr_313 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x605f84 | 157 |
| expr_315 | ExprNode | (unique, 0x10000212, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x605f84 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x605f8c | 159 |
| expr_319 | ExprNode | (unique, 0x3d00, 1) (register, 0x4008, 4), (unique, 0x10000482, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x605f8c | 160 |
| expr_321 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x605f8c | 161 |
| expr_323 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000452, 4), (unique, 0x10000456, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x605f8c | 162 |
| expr_325 | ExprNode | (unique, 0x10000452, 4) (unique, 0x1000044e, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x605f8c | 163 |
| expr_327 | ExprNode | (unique, 0x10000456, 4) (register, 0x4008, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x605f8c | 164 |
| expr_329 | ExprNode | (unique, 0x10000482, 4) (unique, 0x1000044e, 4) | — | — |
| stmt_330 | StmtNode | store | 0x605f94 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x605f94 | 166 |
| expr_333 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xd3, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x605f94 | 167 |
| expr_335 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xd3, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x605f94 | 168 |
| expr_337 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x605f94 | 169 |
| expr_339 | ExprNode | (unique, 0x1000022a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x605f94 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_342 | StmtNode | store | 0x605f98 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x605f98 | 172 |
| expr_345 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xd6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x605f98 | 173 |
| expr_347 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xd6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x605f98 | 174 |
| expr_349 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x605f98 | 175 |
| expr_351 | ExprNode | (unique, 0x10000242, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x605f98 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | store | 0x605f9c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x605f9c | 178 |
| expr_357 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xd9, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x605f9c | 179 |
| expr_359 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xd9, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x605f9c | 180 |
| expr_361 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x605f9c | 181 |
| expr_363 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x605f9c | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | store | 0x605fa0 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x605fa0 | 184 |
| expr_369 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xdc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x605fa0 | 185 |
| expr_371 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xdc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x605fa0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x605fa0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000272, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x605fa0 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | store | 0x605fa4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x605fa4 | 190 |
| expr_381 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xdf, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x605fa4 | 191 |
| expr_383 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xdf, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x605fa4 | 192 |
| expr_385 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x605fa4 | 193 |
| expr_387 | ExprNode | (unique, 0x1000028a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x605fa4 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_390 | StmtNode | store | 0x605fa8 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x605fa8 | 196 |
| expr_393 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xe2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x605fa8 | 197 |
| expr_395 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xe2, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x605fa8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x605fa8 | 199 |
| expr_399 | ExprNode | (unique, 0x100002a2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x605fa8 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000292, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | store | 0x605fac | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x605fac | 202 |
| expr_405 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xe5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x605fac | 203 |
| expr_407 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xe5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x605fac | 204 |
| expr_409 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x605fac | 205 |
| expr_411 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x605fac | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002aa, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_414 | StmtNode | store | 0x605fb0 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x605fb0 | 208 |
| expr_417 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xe8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x605fb0 | 209 |
| expr_419 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xe8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x605fb0 | 210 |
| expr_421 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x605fb0 | 211 |
| expr_423 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x605fb0 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c2, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_426 | StmtNode | store | 0x605fb4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x605fb4 | 214 |
| expr_429 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xeb, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x605fb4 | 215 |
| expr_431 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xeb, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x605fb4 | 216 |
| expr_433 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x605fb4 | 217 |
| expr_435 | ExprNode | (unique, 0x100002ea, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x605fb4 | 218 |
| expr_437 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | store | 0x605fb8 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x605fb8 | 220 |
| expr_441 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xee, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x605fb8 | 221 |
| expr_443 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xee, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x605fb8 | 222 |
| expr_445 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x605fb8 | 223 |
| expr_447 | ExprNode | (unique, 0x10000302, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x605fb8 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f2, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_450 | StmtNode | store | 0x605fbc | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x605fbc | 226 |
| expr_453 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xf1, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x605fbc | 227 |
| expr_455 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xf1, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x605fbc | 228 |
| expr_457 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x605fbc | 229 |
| expr_459 | ExprNode | (unique, 0x1000031a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x605fbc | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030a, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_462 | StmtNode | store | 0x605fc0 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x605fc0 | 232 |
| expr_465 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xf4, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x605fc0 | 233 |
| expr_467 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xf4, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x605fc0 | 234 |
| expr_469 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x605fc0 | 235 |
| expr_471 | ExprNode | (unique, 0x10000332, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x605fc0 | 236 |
| expr_473 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000322, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_474 | StmtNode | store | 0x605fc4 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x605fc4 | 238 |
| expr_477 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xf7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x605fc4 | 239 |
| expr_479 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xf7, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x605fc4 | 240 |
| expr_481 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x605fc4 | 241 |
| expr_483 | ExprNode | (unique, 0x1000034a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605eb4 | (unique, 0x1000044a, 4) = copy((ram, 0x98699c, 4)) | (unique, 0x1000044a, 4) | (ram, 0x98699c, 4) | inferred |
| 1 | 0x605ecc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x605ecc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x605ecc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 4 | 0x605ecc | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 5 | 0x605ee0 | (unique, 0x2200, 1) = int_sless((unique, 0x10000462, 4), (unique, 0x10000466, 4)) | (unique, 0x2200, 1) | (unique, 0x10000462, 4), (unique, 0x10000466, 4) | inferred |
| 6 | 0x605ee0 | if ((unique, 0x2200, 1)) goto (ram, 0x605f64, 1) |  | (ram, 0x605f64, 1), (unique, 0x2200, 1) | inferred |
| 7 | 0x605ee0 | (unique, 0x10000462, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000462, 4) | (unique, 0x47c00, 4) | inferred |
| 8 | 0x605ee0 | (unique, 0x10000466, 4) = cast((unique, 0x48000, 4)) | (unique, 0x10000466, 4) | (unique, 0x48000, 4) | inferred |
| 9 | 0x605ee4 | (unique, 0x31300, 1) = int_equal((ram, 0xa76929, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 10 | 0x605ee4 | if ((unique, 0x31300, 1)) goto (ram, 0x605f64, 1) |  | (ram, 0x605f64, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x605ef4 | *((unique, 0x1000005a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000005a, 8), (const, 0x0, 4) | exact |
| 12 | 0x605ef4 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x3b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x605ef4 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x3b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x3b, 4) | inferred |
| 14 | 0x605ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x605ef4 | (unique, 0x1000005a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x605ef8 | *((unique, 0x10000072, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 4) | exact |
| 17 | 0x605ef8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x3e, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x605ef8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x3e, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x3e, 4) | inferred |
| 19 | 0x605ef8 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 20 | 0x605ef8 | (unique, 0x10000072, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x605ef8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000062, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 22 | 0x605efc | *((unique, 0x1000008a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000008a, 8), (const, 0x0, 4) | exact |
| 23 | 0x605efc | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x41, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x41, 4) | inferred |
| 24 | 0x605efc | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x41, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x41, 4) | inferred |
| 25 | 0x605efc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 26 | 0x605efc | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x605efc | (unique, 0xc000, 8) = ptradd((unique, 0x1000007a, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000007a, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 28 | 0x605f04 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x1000046a, 4), (unique, 0x1000046e, 4)) | (unique, 0x3d00, 1) | (unique, 0x1000046a, 4), (unique, 0x1000046e, 4) | inferred |
| 29 | 0x605f04 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 30 | 0x605f04 | (unique, 0x3b200, 4) = phi((unique, 0x1000045a, 4), (unique, 0x1000045e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000045a, 4), (unique, 0x1000045e, 4) | inferred |
| 31 | 0x605f04 | (unique, 0x1000045a, 4) = copy((unique, 0x1000044a, 4)) | (unique, 0x1000045a, 4) | (unique, 0x1000044a, 4) | inferred |
| 32 | 0x605f04 | (unique, 0x1000045e, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000045e, 4) | (unique, 0x48000, 4) | inferred |
| 33 | 0x605f04 | (unique, 0x1000046a, 4) = cast((unique, 0x48000, 4)) | (unique, 0x1000046a, 4) | (unique, 0x48000, 4) | inferred |
| 34 | 0x605f04 | (unique, 0x1000046e, 4) = cast((unique, 0x1000044a, 4)) | (unique, 0x1000046e, 4) | (unique, 0x1000044a, 4) | inferred |
| 35 | 0x605f0c | *((unique, 0x100000a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a2, 8), (const, 0x0, 4) | exact |
| 36 | 0x605f0c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x5c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x5c, 4) | inferred |
| 37 | 0x605f0c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x5c, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x5c, 4) | inferred |
| 38 | 0x605f0c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x605f0c | (unique, 0x100000a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x605f0c | (unique, 0xc000, 8) = ptradd((unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 41 | 0x605f10 | *((unique, 0x100000ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ba, 8), (const, 0x0, 4) | exact |
| 42 | 0x605f10 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x5f, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x5f, 4) | inferred |
| 43 | 0x605f10 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x5f, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x5f, 4) | inferred |
| 44 | 0x605f10 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 45 | 0x605f10 | (unique, 0x100000ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x605f10 | (unique, 0xc000, 8) = ptradd((unique, 0x100000aa, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000aa, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 47 | 0x605f14 | *((unique, 0x100000d2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d2, 8), (const, 0x0, 4) | exact |
| 48 | 0x605f14 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x62, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x62, 4) | inferred |
| 49 | 0x605f14 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x62, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x62, 4) | inferred |
| 50 | 0x605f14 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x605f14 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x605f14 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c2, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 53 | 0x605f18 | *((unique, 0x100000ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ea, 8), (const, 0x0, 4) | exact |
| 54 | 0x605f18 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x65, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x65, 4) | inferred |
| 55 | 0x605f18 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x65, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x65, 4) | inferred |
| 56 | 0x605f18 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 57 | 0x605f18 | (unique, 0x100000ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x605f18 | (unique, 0xc000, 8) = ptradd((unique, 0x100000da, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000da, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 59 | 0x605f1c | *((unique, 0x10000102, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000102, 8), (const, 0x0, 4) | exact |
| 60 | 0x605f1c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x68, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x68, 4) | inferred |
| 61 | 0x605f1c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x68, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x68, 4) | inferred |
| 62 | 0x605f1c | (unique, 0x100000f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 63 | 0x605f1c | (unique, 0x10000102, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x605f1c | (unique, 0xc000, 8) = ptradd((unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f2, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 65 | 0x605f20 | *((unique, 0x1000011a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 4) | exact |
| 66 | 0x605f20 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6b, 4) | inferred |
| 67 | 0x605f20 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6b, 4) | inferred |
| 68 | 0x605f20 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x605f20 | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x605f20 | (unique, 0xc000, 8) = ptradd((unique, 0x1000010a, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 71 | 0x605f24 | *((unique, 0x10000132, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000132, 8), (const, 0x0, 4) | exact |
| 72 | 0x605f24 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6e, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6e, 4) | inferred |
| 73 | 0x605f24 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6e, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6e, 4) | inferred |
| 74 | 0x605f24 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x605f24 | (unique, 0x10000132, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x605f24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000122, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000122, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 77 | 0x605f28 | *((unique, 0x1000014a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000014a, 8), (const, 0x0, 4) | exact |
| 78 | 0x605f28 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x71, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x71, 4) | inferred |
| 79 | 0x605f28 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x71, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x71, 4) | inferred |
| 80 | 0x605f28 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 81 | 0x605f28 | (unique, 0x1000014a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x605f28 | (unique, 0xc000, 8) = ptradd((unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 83 | 0x605f2c | *((unique, 0x10000162, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000162, 8), (const, 0x0, 4) | exact |
| 84 | 0x605f2c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x74, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x74, 4) | inferred |
| 85 | 0x605f2c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x74, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x74, 4) | inferred |
| 86 | 0x605f2c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 87 | 0x605f2c | (unique, 0x10000162, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x605f2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000152, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 89 | 0x605f30 | *((unique, 0x1000017a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (const, 0x0, 4) | exact |
| 90 | 0x605f30 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x77, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x77, 4) | inferred |
| 91 | 0x605f30 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x77, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x77, 4) | inferred |
| 92 | 0x605f30 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 93 | 0x605f30 | (unique, 0x1000017a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x605f30 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016a, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 95 | 0x605f34 | *((unique, 0x10000192, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000192, 8), (const, 0x0, 4) | exact |
| 96 | 0x605f34 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x7a, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x7a, 4) | inferred |
| 97 | 0x605f34 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x7a, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x7a, 4) | inferred |
| 98 | 0x605f34 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 99 | 0x605f34 | (unique, 0x10000192, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x605f34 | (unique, 0xc000, 8) = ptradd((unique, 0x10000182, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 101 | 0x605f38 | *((unique, 0x100001aa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 4) | exact |
| 102 | 0x605f38 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x7d, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x7d, 4) | inferred |
| 103 | 0x605f38 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x7d, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x7d, 4) | inferred |
| 104 | 0x605f38 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 105 | 0x605f38 | (unique, 0x100001aa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x605f38 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019a, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 107 | 0x605f3c | *((unique, 0x100001c2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 4) | exact |
| 108 | 0x605f3c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x80, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x80, 4) | inferred |
| 109 | 0x605f3c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x80, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x80, 4) | inferred |
| 110 | 0x605f3c | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x605f3c | (unique, 0x100001c2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x605f3c | (unique, 0xc000, 8) = ptradd((unique, 0x100001b2, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b2, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 113 | 0x605f40 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 114 | 0x605f40 | if ((unique, 0x1d00, 1)) goto (ram, 0x605f54, 1) |  | (ram, 0x605f54, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x605f4c | (unique, 0xb700, 8) = int_sext((unique, 0x10000472, 4)) | (unique, 0xb700, 8) | (unique, 0x10000472, 4) | inferred |
| 116 | 0x605f4c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 117 | 0x605f4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 118 | 0x605f4c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000476, 8) | exact |
| 119 | 0x605f4c | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x852900, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x852900, 8) | inferred |
| 120 | 0x605f4c | (unique, 0x10000472, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000472, 4) | (unique, 0x3b200, 4) | inferred |
| 121 | 0x605f4c | (unique, 0x10000476, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000476, 8) | (unique, 0xe300, 8) | inferred |
| 122 | 0x605f50 | *((unique, 0x100001ca, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (unique, 0x49a00, 4) | exact |
| 123 | 0x605f50 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x93, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x93, 4) | inferred |
| 124 | 0x605f50 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x93, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x93, 4) | inferred |
| 125 | 0x605f50 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x605f54 | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 127 | 0x605f54 | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 128 | 0x605f58 | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x605f58 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x96, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x96, 4) | inferred |
| 130 | 0x605f58 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x96, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x96, 4) | inferred |
| 131 | 0x605f5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x605f5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 133 | 0x605f64 | (register, 0x4048, 4) = phi((unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4)) | (register, 0x4048, 4) | (unique, 0x47c00, 4), (unique, 0x47c00, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x605f64 | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 135 | 0x605f64 | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 136 | 0x605f64 | (unique, 0x1000044e, 4) = copy((ram, 0x98699c, 4)) | (unique, 0x1000044e, 4) | (ram, 0x98699c, 4) | inferred |
| 137 | 0x605f68 | (unique, 0x2200, 1) = int_sless((unique, 0x1000047e, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x1000047e, 4), (register, 0x4008, 4) | inferred |
| 138 | 0x605f68 | if ((unique, 0x2200, 1)) goto (ram, 0x605ff0, 1) |  | (ram, 0x605ff0, 1), (unique, 0x2200, 1) | inferred |
| 139 | 0x605f68 | (unique, 0x1000047e, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000047e, 4) | (register, 0x4048, 4) | inferred |
| 140 | 0x605f6c | (unique, 0x31300, 1) = int_equal((ram, 0xa76929, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 141 | 0x605f6c | if ((unique, 0x31300, 1)) goto (ram, 0x605ff0, 1) |  | (ram, 0x605ff0, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x605f7c | *((unique, 0x100001e2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 4) | exact |
| 143 | 0x605f7c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xb2, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xb2, 4) | inferred |
| 144 | 0x605f7c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xb2, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xb2, 4) | inferred |
| 145 | 0x605f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 146 | 0x605f7c | (unique, 0x100001e2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x605f80 | *((unique, 0x100001fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 4) | exact |
| 148 | 0x605f80 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xb5, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xb5, 4) | inferred |
| 149 | 0x605f80 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xb5, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xb5, 4) | inferred |
| 150 | 0x605f80 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 151 | 0x605f80 | (unique, 0x100001fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x605f80 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 153 | 0x605f84 | *((unique, 0x10000212, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4) | exact |
| 154 | 0x605f84 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xb8, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xb8, 4) | inferred |
| 155 | 0x605f84 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xb8, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xb8, 4) | inferred |
| 156 | 0x605f84 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 157 | 0x605f84 | (unique, 0x10000212, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x605f84 | (unique, 0xc000, 8) = ptradd((unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 159 | 0x605f8c | (unique, 0x3d00, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x10000482, 4)) | (unique, 0x3d00, 1) | (register, 0x4008, 4), (unique, 0x10000482, 4) | inferred |
| 160 | 0x605f8c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 161 | 0x605f8c | (unique, 0x3b200, 4) = phi((unique, 0x10000452, 4), (unique, 0x10000456, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000452, 4), (unique, 0x10000456, 4) | inferred |
| 162 | 0x605f8c | (unique, 0x10000452, 4) = copy((unique, 0x1000044e, 4)) | (unique, 0x10000452, 4) | (unique, 0x1000044e, 4) | inferred |
| 163 | 0x605f8c | (unique, 0x10000456, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000456, 4) | (register, 0x4008, 4) | inferred |
| 164 | 0x605f8c | (unique, 0x10000482, 4) = cast((unique, 0x1000044e, 4)) | (unique, 0x10000482, 4) | (unique, 0x1000044e, 4) | inferred |
| 165 | 0x605f94 | *((unique, 0x1000022a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 4) | exact |
| 166 | 0x605f94 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xd3, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xd3, 4) | inferred |
| 167 | 0x605f94 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xd3, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xd3, 4) | inferred |
| 168 | 0x605f94 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 169 | 0x605f94 | (unique, 0x1000022a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x605f94 | (unique, 0xc000, 8) = ptradd((unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 171 | 0x605f98 | *((unique, 0x10000242, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 4) | exact |
| 172 | 0x605f98 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xd6, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xd6, 4) | inferred |
| 173 | 0x605f98 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xd6, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xd6, 4) | inferred |
| 174 | 0x605f98 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 175 | 0x605f98 | (unique, 0x10000242, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x605f98 | (unique, 0xc000, 8) = ptradd((unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 177 | 0x605f9c | *((unique, 0x1000025a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 4) | exact |
| 178 | 0x605f9c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xd9, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xd9, 4) | inferred |
| 179 | 0x605f9c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xd9, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xd9, 4) | inferred |
| 180 | 0x605f9c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 181 | 0x605f9c | (unique, 0x1000025a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x605f9c | (unique, 0xc000, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 183 | 0x605fa0 | *((unique, 0x10000272, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 4) | exact |
| 184 | 0x605fa0 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xdc, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xdc, 4) | inferred |
| 185 | 0x605fa0 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xdc, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xdc, 4) | inferred |
| 186 | 0x605fa0 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 187 | 0x605fa0 | (unique, 0x10000272, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x605fa0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 189 | 0x605fa4 | *((unique, 0x1000028a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 4) | exact |
| 190 | 0x605fa4 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xdf, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xdf, 4) | inferred |
| 191 | 0x605fa4 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xdf, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xdf, 4) | inferred |
| 192 | 0x605fa4 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 193 | 0x605fa4 | (unique, 0x1000028a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x605fa4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 195 | 0x605fa8 | *((unique, 0x100002a2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 4) | exact |
| 196 | 0x605fa8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xe2, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xe2, 4) | inferred |
| 197 | 0x605fa8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xe2, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xe2, 4) | inferred |
| 198 | 0x605fa8 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 199 | 0x605fa8 | (unique, 0x100002a2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x605fa8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000292, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000292, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 201 | 0x605fac | *((unique, 0x100002ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 4) | exact |
| 202 | 0x605fac | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xe5, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xe5, 4) | inferred |
| 203 | 0x605fac | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xe5, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xe5, 4) | inferred |
| 204 | 0x605fac | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 205 | 0x605fac | (unique, 0x100002ba, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x605fac | (unique, 0xc000, 8) = ptradd((unique, 0x100002aa, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002aa, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 207 | 0x605fb0 | *((unique, 0x100002d2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 4) | exact |
| 208 | 0x605fb0 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xe8, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xe8, 4) | inferred |
| 209 | 0x605fb0 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xe8, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xe8, 4) | inferred |
| 210 | 0x605fb0 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 211 | 0x605fb0 | (unique, 0x100002d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x605fb0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002c2, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c2, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 213 | 0x605fb4 | *((unique, 0x100002ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 4) | exact |
| 214 | 0x605fb4 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xeb, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xeb, 4) | inferred |
| 215 | 0x605fb4 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xeb, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xeb, 4) | inferred |
| 216 | 0x605fb4 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 217 | 0x605fb4 | (unique, 0x100002ea, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x605fb4 | (unique, 0xc000, 8) = ptradd((unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002da, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 219 | 0x605fb8 | *((unique, 0x10000302, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 4) | exact |
| 220 | 0x605fb8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xee, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xee, 4) | inferred |
| 221 | 0x605fb8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xee, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xee, 4) | inferred |
| 222 | 0x605fb8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 223 | 0x605fb8 | (unique, 0x10000302, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 224 | 0x605fb8 | (unique, 0xc000, 8) = ptradd((unique, 0x100002f2, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f2, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 225 | 0x605fbc | *((unique, 0x1000031a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 4) | exact |
| 226 | 0x605fbc | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xf1, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xf1, 4) | inferred |
| 227 | 0x605fbc | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xf1, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xf1, 4) | inferred |
| 228 | 0x605fbc | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 229 | 0x605fbc | (unique, 0x1000031a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x605fbc | (unique, 0xc000, 8) = ptradd((unique, 0x1000030a, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030a, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 231 | 0x605fc0 | *((unique, 0x10000332, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 4) | exact |
| 232 | 0x605fc0 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xf4, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xf4, 4) | inferred |
| 233 | 0x605fc0 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xf4, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xf4, 4) | inferred |
| 234 | 0x605fc0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 235 | 0x605fc0 | (unique, 0x10000332, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x605fc0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000322, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000322, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 237 | 0x605fc4 | *((unique, 0x1000034a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 4) | exact |
| 238 | 0x605fc4 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xf7, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xf7, 4) | inferred |
| 239 | 0x605fc4 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xf7, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xf7, 4) | inferred |
| 240 | 0x605fc4 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 241 | 0x605fc4 | (unique, 0x1000034a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x605fc4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000033a, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000033a, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 243 | 0x605fc8 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 244 | 0x605fc8 | if ((unique, 0x1d00, 1)) goto (ram, 0x605fdc, 1) |  | (ram, 0x605fdc, 1), (unique, 0x1d00, 1) | inferred |
| 245 | 0x605fd4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000486, 4)) | (unique, 0xb700, 8) | (unique, 0x10000486, 4) | inferred |
| 246 | 0x605fd4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 247 | 0x605fd4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003a, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 248 | 0x605fd4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000048a, 8) | exact |
| 249 | 0x605fd4 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x852900, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x852900, 8) | inferred |
| 250 | 0x605fd4 | (unique, 0x10000486, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000486, 4) | (unique, 0x3b200, 4) | inferred |
| 251 | 0x605fd4 | (unique, 0x1000048a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000048a, 8) | (unique, 0xe300, 8) | inferred |
| 252 | 0x605fd8 | *((unique, 0x10000352, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (unique, 0x49a00, 4) | exact |
| 253 | 0x605fd8 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x10a, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x10a, 4) | inferred |
| 254 | 0x605fd8 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x10a, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x10a, 4) | inferred |
| 255 | 0x605fd8 | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 256 | 0x605fdc | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 257 | 0x605fdc | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 258 | 0x605fec | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x605fec | return  |  | (const, 0x0, 8) | inferred |
| 260 | 0x605fec | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x11b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x11b, 4) | inferred |
| 261 | 0x605fec | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 262 | 0x605fec | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x11b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x11b, 4) | inferred |
| 263 | 0x605fec | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |
| 264 | 0x605ffc | return  |  | (const, 0x0, 8) | inferred |
| 265 | 0x605ffc | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 266 | 0x605ffc | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x605eb4\n0x605ee0"]
    BB1["Block 1\n0x605ee4\n0x605ee4"]
    BB2["Block 2\n0x605ee8\n0x605f04"]
    BB3["Block 3\n0x605f04\n0x605f04"]
    BB4["Block 4\n0x605f04\n0x605f40"]
    BB5["Block 5\n0x605f44\n0x605f50"]
    BB6["Block 6\n0x605f54\n0x605f60"]
    BB7["Block 7\n0x605f64\n0x605f68"]
    BB8["Block 8\n0x605f6c\n0x605f6c"]
    BB9["Block 9\n0x605ff0\n0x605ffc"]
    BB10["Block 10\n0x605f70\n0x605f8c"]
    BB11["Block 11\n0x605f8c\n0x605f8c"]
    BB12["Block 12\n0x605f8c\n0x605fc8"]
    BB13["Block 13\n0x605fcc\n0x605fd8"]
    BB14["Block 14\n0x605fdc\n0x605fec"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605eb4 | 0x605ee0 | 0 | 2 |
| 1 | 0x605ee4 | 0x605ee4 | 1 | 2 |
| 2 | 0x605ee8 | 0x605f04 | 1 | 2 |
| 3 | 0x605f04 | 0x605f04 | 1 | 1 |
| 4 | 0x605f04 | 0x605f40 | 2 | 2 |
| 5 | 0x605f44 | 0x605f50 | 1 | 1 |
| 6 | 0x605f54 | 0x605f60 | 2 | 1 |
| 7 | 0x605f64 | 0x605f68 | 3 | 2 |
| 8 | 0x605f6c | 0x605f6c | 1 | 2 |
| 9 | 0x605ff0 | 0x605ffc | 2 | 0 |
| 10 | 0x605f70 | 0x605f8c | 1 | 2 |
| 11 | 0x605f8c | 0x605f8c | 1 | 1 |
| 12 | 0x605f8c | 0x605fc8 | 2 | 2 |
| 13 | 0x605fcc | 0x605fd8 | 1 | 1 |
| 14 | 0x605fdc | 0x605fec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x605eb4\n0x605ee3"]
    BB1["Block 1\n0x605ee4\n0x605ee7"]
    BB2["Block 2\n0x605ee8\n0x605f43"]
    BB3["Block 3\n0x605f44\n0x605f53"]
    BB4["Block 4\n0x605f54\n0x605f63"]
    BB5["Block 5\n0x605f64\n0x605f6b"]
    BB6["Block 6\n0x605f6c\n0x605f6f"]
    BB7["Block 7\n0x605f70\n0x605fcb"]
    BB8["Block 8\n0x605fcc\n0x605fdb"]
    BB9["Block 9\n0x605fdc\n0x605fef"]
    BB10["Block 10\n0x605ff0\n0x605fff"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605eb4 | 0x605ee3 | 12 |
| 1 | 0x605ee4 | 0x605ee7 | 1 |
| 2 | 0x605ee8 | 0x605f43 | 23 |
| 3 | 0x605f44 | 0x605f53 | 4 |
| 4 | 0x605f54 | 0x605f63 | 4 |
| 5 | 0x605f64 | 0x605f6b | 2 |
| 6 | 0x605f6c | 0x605f6f | 1 |
| 7 | 0x605f70 | 0x605fcb | 23 |
| 8 | 0x605fcc | 0x605fdb | 4 |
| 9 | 0x605fdc | 0x605fef | 5 |
| 10 | 0x605ff0 | 0x605fff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |
| 4 | 6 |
| 7 | 8 |
| 7 | 9 |
| 8 | 10 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |
| parameter | NewLev | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000005a, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x1000008a, 8) |
| global_write | addr: (unique, 0x100000a2, 8) |
| global_write | addr: (unique, 0x100000ba, 8) |
| global_write | addr: (unique, 0x100000d2, 8) |
| global_write | addr: (unique, 0x100000ea, 8) |
| global_write | addr: (unique, 0x10000102, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000132, 8) |
| global_write | addr: (unique, 0x1000014a, 8) |
| global_write | addr: (unique, 0x10000162, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0x10000192, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002ba, 8) |
| global_write | addr: (unique, 0x100002d2, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |

## Call Graph

```mermaid
flowchart LR
    SetWantedLevelNoDrop["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop_caller["SetWantedLevelNoDrop"]
    SetWantedLevelNoDrop_caller --> SetWantedLevelNoDrop
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    SetWantedLevelNoDrop -->|"call"| UpdateWantedLevel_callee
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    SetWantedLevelNoDrop -->|"call"| UpdateWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWantedLevelNoDrop` | `CWanted` | `0x319c50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605f58` | No | No |  |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605fec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ded8` | — | — | DATA | No | Yes |
| `0x319c5c` | CWanted::SetWantedLevelNoDrop | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b10` | — | — | INDIRECTION | No | Yes |
| `0x8d4d20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CWanted::SetWantedLevelNoDrop | CWanted | WRITE | Yes | Yes |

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

