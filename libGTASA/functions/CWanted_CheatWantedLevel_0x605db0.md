# Function: `CheatWantedLevel`

> **Qualified Name:** `CWanted::CheatWantedLevel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x605db0` |
| **Signature** | `void CheatWantedLevel(CWanted * this, Int32 NewLev)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x605db0` .. `0x605e83` |

## Function Metadata

**Comment:**

Wanted.cpp:493
DWARF DIE: abff9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CheatWantedLevel(CWanted * this, Int32 NewLev)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x605db0
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void CheatWantedLevel(CWanted * this, Int32 NewLev)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateWantedLevel @ 0x60556c | CWanted
 * TYPE: CWanted * | CWanted
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: eWantedLevel | eWantedLevel
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:493
   DWARF DIE: abff9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CheatWantedLevel(CWanted * this, Int32 NewLev) */

void __thiscall CWanted::CheatWantedLevel(CWanted *this,Int32 NewLev)

{
  eWantedLevel eVar1;
  
  if (((int)MaximumWantedLevel < NewLev) && ((uint)NewLev < 7)) {
                    /* Begin: inline void SetMaximumWantedLevel(Int32 NewMaxLev) */
    nMaximumWantedLevel = *(int32 *)(&DAT_008528e0 + (long)NewLev * 4);
    MaximumWantedLevel = NewLev;
  }
                    /* Begin: inline void SetWantedLevel(CWanted * this, Int32 NewLev)
                       Begin: inline bool8 IsCheatActive(uint32 ch) */
  if (CCheat::m_aCheatsActive[0x49] == '\0') {
    eVar1 = MaximumWantedLevel;
    if (NewLev <= (int)MaximumWantedLevel) {
      eVar1 = NewLev;
    }
                    /* Begin: inline void ClearQdCrimes(CWanted * this) */
    this->CrimesBeingQd[0].CrimeType = CRIME_NONE;
    this->CrimesBeingQd[1].CrimeType = CRIME_NONE;
    this->CrimesBeingQd[2].CrimeType = CRIME_NONE;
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
  }
  UpdateWantedLevel(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x605dd0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000023b, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 1 | `0x605dd0` | **CBRANCH** | `` | `(ram, 0x605dfc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x605dd0` | **CAST** | `(unique, 0x1000023b, 4)` | `(ram, 0x98699c, 4)` | Type cast without changing bit representation |
| 3 | `0x605dd8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000023f, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 4 | `0x605dd8` | **CBRANCH** | `` | `(ram, 0x605dfc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x605dd8` | **CAST** | `(unique, 0x1000023f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 6 | `0x605dec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x605dec` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 8 | `0x605dec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x605dec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 10 | `0x605dec` | **PTRSUB** | `(unique, 0x10000027, 8)` | `(const, 0x0, 8), (const, 0x8528e0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x605dec` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 12 | `0x605df8` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x605dfc` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4), (unique, 0x10000237, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x605dfc` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x605e08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76929, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x605e08` | **CBRANCH** | `` | `(ram, 0x605e74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x605e10` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4008, 4), (unique, 0x1000024b, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x605e10` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x605e10` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000233, 4), (unique, 0x1000022f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x605e10` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 21 | `0x605e10` | **COPY** | `(unique, 0x10000233, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 22 | `0x605e10` | **CAST** | `(unique, 0x1000024b, 4)` | `(ram, 0x98699c, 4)` | Type cast without changing bit representation |
| 23 | `0x605e18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x605e18` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x605e18` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x605e18` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x605e18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x605e18` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x605e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x605e1c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x605e1c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x605e1c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x605e1c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x605e1c` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x605e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x605e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x605e20` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x605e20` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x605e20` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x605e20` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x605e20` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x605e20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x605e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x605e24` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x605e24` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x605e24` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x605e24` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x605e24` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x605e24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x605e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x605e28` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x605e28` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x605e28` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x605e28` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x605e28` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x605e28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000008f, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x605e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x605e2c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x605e2c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x605e2c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x605e2c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x605e2c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x605e2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a7, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x605e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x605e30` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x605e30` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x605e30` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x605e30` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x605e30` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x605e30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000bf, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x605e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x605e34` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x605e34` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x605e34` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x605e34` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x605e34` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x605e34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d7, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x605e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x605e38` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x605e38` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x605e38` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x605e38` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x605e38` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x605e38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x605e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4)` | Store value to memory address |
| 86 | `0x605e3c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x605e3c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x605e3c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x605e3c` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x605e3c` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x605e3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000107, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x605e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x605e40` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x605e40` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x605e40` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x605e40` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x605e40` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x605e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x605e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x605e44` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x605e44` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x605e44` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x605e44` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x605e44` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x605e44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000137, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x605e48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x605e48` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x605e48` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x605e48` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x605e48` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x605e48` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x605e48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x605e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4)` | Store value to memory address |
| 114 | `0x605e4c` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x605e4c` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x605e4c` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x605e4c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x605e4c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x605e4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x605e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x605e50` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x605e50` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x605e50` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x605e50` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x605e50` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x605e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x605e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x605e54` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x605e54` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x605e54` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x605e54` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x605e54` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x605e54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000197, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x605e58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x3b200, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 135 | `0x605e58` | **CBRANCH** | `` | `(ram, 0x605e6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x605e64` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000024f, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x605e64` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 138 | `0x605e64` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x605e64` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 140 | `0x605e64` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0x852900, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x605e64` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 142 | `0x605e64` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 143 | `0x605e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 144 | `0x605e68` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x605e68` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x605e68` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x605e68` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x605e6c` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x605e6c` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x605e6c` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x605e70` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 152 | `0x605e70` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x605e70` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x605e70` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x605e74` | **MULTIEQUAL** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (ram, 0x98699c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x605e74` | **MULTIEQUAL** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (ram, 0x9869a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x605e74` | **MULTIEQUAL** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (ram, 0xa76929, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x605e80` | **CALL** | `` | `(ram, 0x60556c, 8), (register, 0x4000, 8)` | Direct function call |
| 159 | `0x605e80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x605e80` | **INDIRECT** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x605e80` | **COPY** | `(ram, 0x98699c, 4)` | `(ram, 0x98699c, 4)` | Direct copy/assignment of a value |
| 162 | `0x605e80` | **INDIRECT** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x605e80` | **COPY** | `(ram, 0x9869a0, 4)` | `(ram, 0x9869a0, 4)` | Direct copy/assignment of a value |
| 164 | `0x605e80` | **INDIRECT** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x605e80` | **COPY** | `(ram, 0xa76929, 1)` | `(ram, 0xa76929, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 170 | 447 | 277 |
| NewLev | (register, 0x4008, 4) | ? | — | 32 | 467 | 435 |
| eVar1 | (unique, 0x3b200, 4) | ? | — | 150 | 470 | 320 |
| eVar1 | (unique, 0x1000022f, 4) | ? | — | 219 | 463 | 244 |
| eVar1 | (unique, 0x10000233, 4) | ? | — | 219 | 464 | 245 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |
| NewLev | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (unique, 0x3b200, 4) | 0x605e10 | INT_LESS@0x605e58, CAST@0x605e64 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 32

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x605db0 | — |
| block_1 | BlockNode | B1 | 0x605dd4 | — |
| block_2 | BlockNode | B2 | 0x605ddc | — |
| block_3 | BlockNode | B3 | 0x605dfc | — |
| block_4 | BlockNode | B4 | 0x605e0c | — |
| block_5 | BlockNode | B5 | 0x605e10 | — |
| block_6 | BlockNode | B6 | 0x605e10 | — |
| block_7 | BlockNode | B7 | 0x605e5c | — |
| block_8 | BlockNode | B8 | 0x605e6c | — |
| block_9 | BlockNode | B9 | 0x605e74 | — |
| stmt_0 | StmtNode | assignment | 0x605dd0 | 0 |
| expr_1 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000023b, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x605dd0 | 1 |
| expr_3 | ExprNode | None (ram, 0x605dfc, 1), (unique, 0x2200, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x605dd0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000023b, 4) (ram, 0x98699c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x605dd8 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000023f, 4), (const, 0x7, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x605dd8 | 4 |
| expr_9 | ExprNode | None (ram, 0x605dfc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x605dd8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000023f, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x605dec | 6 |
| expr_13 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x605dec | 7 |
| expr_15 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x605dec | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_18 | StmtNode | load | 0x605dec | 9 |
| expr_19 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x605dec | 10 |
| expr_21 | ExprNode | (unique, 0x10000027, 8) (const, 0x0, 8), (const, 0x8528e0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x605dec | 11 |
| expr_23 | ExprNode | (unique, 0x10000243, 8) (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x605df8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000237, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x605dfc | 13 |
| expr_27 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4), (unique, 0x1000023... | — | — |
| stmt_28 | StmtNode | assignment | 0x605dfc | 14 |
| expr_29 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x605e08 | 15 |
| expr_31 | ExprNode | (unique, 0x31300, 1) (ram, 0xa76929, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x605e08 | 16 |
| expr_33 | ExprNode | None (ram, 0x605e74, 1), (unique, 0x31300, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x605e10 | 17 |
| expr_35 | ExprNode | (unique, 0x3d00, 1) (register, 0x4008, 4), (unique, 0x1000024b, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x605e10 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x605e10 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000233, 4), (unique, 0x1000022f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x605e10 | 20 |
| expr_41 | ExprNode | (unique, 0x1000022f, 4) (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x605e10 | 21 |
| expr_43 | ExprNode | (unique, 0x10000233, 4) (ram, 0x98699c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x605e10 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024b, 4) (ram, 0x98699c, 4) | — | — |
| stmt_46 | StmtNode | store | 0x605e18 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x605e18 | 24 |
| expr_49 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x605e18 | 25 |
| expr_51 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x605e18 | 26 |
| expr_53 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x605e18 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x605e18 | 28 |
| expr_57 | ExprNode | (unique, 0x1000003f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | store | 0x605e1c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x605e1c | 30 |
| expr_61 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x605e1c | 31 |
| expr_63 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x6a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x605e1c | 32 |
| expr_65 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x605e1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x605e1c | 34 |
| expr_69 | ExprNode | (unique, 0x10000057, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x605e1c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | store | 0x605e20 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x605e20 | 37 |
| expr_75 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x605e20 | 38 |
| expr_77 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x6d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x605e20 | 39 |
| expr_79 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x6d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x605e20 | 40 |
| expr_81 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x605e20 | 41 |
| expr_83 | ExprNode | (unique, 0x1000006f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x605e20 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | store | 0x605e24 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x605e24 | 44 |
| expr_89 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x70, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x605e24 | 45 |
| expr_91 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x70, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x605e24 | 46 |
| expr_93 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x70, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x605e24 | 47 |
| expr_95 | ExprNode | (unique, 0x10000077, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x605e24 | 48 |
| expr_97 | ExprNode | (unique, 0x10000087, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x605e24 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | store | 0x605e28 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x605e28 | 51 |
| expr_103 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x73, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x605e28 | 52 |
| expr_105 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x73, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x605e28 | 53 |
| expr_107 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x73, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x605e28 | 54 |
| expr_109 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x605e28 | 55 |
| expr_111 | ExprNode | (unique, 0x1000009f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x605e28 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000008f, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_114 | StmtNode | store | 0x605e2c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x605e2c | 58 |
| expr_117 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x76, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x605e2c | 59 |
| expr_119 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x76, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x605e2c | 60 |
| expr_121 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x605e2c | 61 |
| expr_123 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x605e2c | 62 |
| expr_125 | ExprNode | (unique, 0x100000b7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x605e2c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a7, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | store | 0x605e30 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x605e30 | 65 |
| expr_131 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x605e30 | 66 |
| expr_133 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x79, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x605e30 | 67 |
| expr_135 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x79, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x605e30 | 68 |
| expr_137 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x605e30 | 69 |
| expr_139 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x605e30 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bf, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | store | 0x605e34 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x605e34 | 72 |
| expr_145 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x7c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x605e34 | 73 |
| expr_147 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x7c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x605e34 | 74 |
| expr_149 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x7c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x605e34 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x605e34 | 76 |
| expr_153 | ExprNode | (unique, 0x100000e7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x605e34 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d7, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | store | 0x605e38 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x605e38 | 79 |
| expr_159 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x7f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x605e38 | 80 |
| expr_161 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x7f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x605e38 | 81 |
| expr_163 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x7f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x605e38 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x605e38 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x605e38 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ef, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_170 | StmtNode | store | 0x605e3c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x605e3c | 86 |
| expr_173 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x82, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x605e3c | 87 |
| expr_175 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x82, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x605e3c | 88 |
| expr_177 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x82, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x605e3c | 89 |
| expr_179 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x605e3c | 90 |
| expr_181 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x605e3c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000107, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x605e40 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x605e40 | 93 |
| expr_187 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x85, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x605e40 | 94 |
| expr_189 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x85, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x605e40 | 95 |
| expr_191 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x85, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x605e40 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x605e40 | 97 |
| expr_195 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x605e40 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | store | 0x605e44 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x605e44 | 100 |
| expr_201 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x88, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x605e44 | 101 |
| expr_203 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x88, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x605e44 | 102 |
| expr_205 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x88, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x605e44 | 103 |
| expr_207 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x605e44 | 104 |
| expr_209 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x605e44 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000137, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | store | 0x605e48 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x605e48 | 107 |
| expr_215 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x8b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x605e48 | 108 |
| expr_217 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x8b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x605e48 | 109 |
| expr_219 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x8b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x605e48 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x605e48 | 111 |
| expr_223 | ExprNode | (unique, 0x1000015f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x605e48 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | store | 0x605e4c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x605e4c | 114 |
| expr_229 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x8e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x605e4c | 115 |
| expr_231 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x8e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x605e4c | 116 |
| expr_233 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x8e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x605e4c | 117 |
| expr_235 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x605e4c | 118 |
| expr_237 | ExprNode | (unique, 0x10000177, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x605e4c | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | store | 0x605e50 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x605e50 | 121 |
| expr_243 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x91, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x605e50 | 122 |
| expr_245 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x91, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x605e50 | 123 |
| expr_247 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x91, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x605e50 | 124 |
| expr_249 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x605e50 | 125 |
| expr_251 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x605e50 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_254 | StmtNode | store | 0x605e54 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x605e54 | 128 |
| expr_257 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0x94, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x605e54 | 129 |
| expr_259 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0x94, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x605e54 | 130 |
| expr_261 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0x94, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x605e54 | 131 |
| expr_263 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x605e54 | 132 |
| expr_265 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x605e54 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000197, 8), (const, 0xf, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x605e58 | 134 |
| expr_269 | ExprNode | (unique, 0x1d00, 1) (unique, 0x3b200, 4), (const, 0x7, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x605e58 | 135 |
| expr_271 | ExprNode | None (ram, 0x605e6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x605e64 | 136 |
| expr_273 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000024f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x605e64 | 137 |
| expr_275 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x605e64 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002f, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_278 | StmtNode | load | 0x605e64 | 139 |
| expr_279 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x605e64 | 140 |
| expr_281 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0x852900, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x605e64 | 141 |
| expr_283 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x605e64 | 142 |
| expr_285 | ExprNode | (unique, 0x10000253, 8) (unique, 0xe300, 8) | — | — |
| stmt_286 | StmtNode | store | 0x605e68 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x49a00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x605e68 | 144 |
| expr_289 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xa7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x605e68 | 145 |
| expr_291 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xa7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x605e68 | 146 |
| expr_293 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xa7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x605e68 | 147 |
| expr_295 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x605e6c | 148 |
| expr_297 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x605e6c | 149 |
| expr_299 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x605e6c | 150 |
| expr_301 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_302 | StmtNode | call | 0x605e70 | 151 |
| expr_303 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x605e70 | 152 |
| expr_305 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xaa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x605e70 | 153 |
| expr_307 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xaa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x605e70 | 154 |
| expr_309 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xaa, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x605e74 | 155 |
| expr_311 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (ram, 0x98699c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x605e74 | 156 |
| expr_313 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x605e74 | 157 |
| expr_315 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (ram, 0xa76929, 1) | — | — |
| stmt_316 | StmtNode | call | 0x605e80 | 158 |
| expr_317 | ExprNode | None (ram, 0x60556c, 8), (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | return | 0x605e80 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x605e80 | 160 |
| expr_321 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4), (const, 0xb5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x605e80 | 161 |
| expr_323 | ExprNode | (ram, 0x98699c, 4) (ram, 0x98699c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x605e80 | 162 |
| expr_325 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4), (const, 0xb5, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x605e80 | 163 |
| expr_327 | ExprNode | (ram, 0x9869a0, 4) (ram, 0x9869a0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x605e80 | 164 |
| expr_329 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1), (const, 0xb5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x605e80 | 165 |
| expr_331 | ExprNode | (ram, 0xa76929, 1) (ram, 0xa76929, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x605dd0 | (unique, 0x2200, 1) = int_sless((unique, 0x1000023b, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (unique, 0x1000023b, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x605dd0 | if ((unique, 0x2200, 1)) goto (ram, 0x605dfc, 1) |  | (ram, 0x605dfc, 1), (unique, 0x2200, 1) | inferred |
| 2 | 0x605dd0 | (unique, 0x1000023b, 4) = cast((ram, 0x98699c, 4)) | (unique, 0x1000023b, 4) | (ram, 0x98699c, 4) | inferred |
| 3 | 0x605dd8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000023f, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000023f, 4), (const, 0x7, 4) | inferred |
| 4 | 0x605dd8 | if ((unique, 0x1d00, 1)) goto (ram, 0x605dfc, 1) |  | (ram, 0x605dfc, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x605dd8 | (unique, 0x1000023f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000023f, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x605dec | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x605dec | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 8 | 0x605dec | (unique, 0xe300, 8) = ptradd((unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000027, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 9 | 0x605dec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 10 | 0x605dec | (unique, 0x10000027, 8) = ptrsub((const, 0x0, 8), (const, 0x8528e0, 8)) | (unique, 0x10000027, 8) | (const, 0x0, 8), (const, 0x8528e0, 8) | inferred |
| 11 | 0x605dec | (unique, 0x10000243, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000243, 8) | (unique, 0xe300, 8) | inferred |
| 12 | 0x605df8 | (unique, 0x10000237, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000237, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x605dfc | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4), (unique, 0x10000237, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4), (unique, 0x10000237, 4) | inferred |
| 14 | 0x605dfc | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (unique, 0x49a00, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4), (unique, 0x49a00, 4) | inferred |
| 15 | 0x605e08 | (unique, 0x31300, 1) = int_equal((ram, 0xa76929, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76929, 1), (const, 0x0, 1) | inferred |
| 16 | 0x605e08 | if ((unique, 0x31300, 1)) goto (ram, 0x605e74, 1) |  | (ram, 0x605e74, 1), (unique, 0x31300, 1) | inferred |
| 17 | 0x605e10 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4008, 4), (unique, 0x1000024b, 4)) | (unique, 0x3d00, 1) | (register, 0x4008, 4), (unique, 0x1000024b, 4) | inferred |
| 18 | 0x605e10 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 19 | 0x605e10 | (unique, 0x3b200, 4) = phi((unique, 0x10000233, 4), (unique, 0x1000022f, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000233, 4), (unique, 0x1000022f, 4) | inferred |
| 20 | 0x605e10 | (unique, 0x1000022f, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000022f, 4) | (register, 0x4008, 4) | inferred |
| 21 | 0x605e10 | (unique, 0x10000233, 4) = copy((ram, 0x98699c, 4)) | (unique, 0x10000233, 4) | (ram, 0x98699c, 4) | inferred |
| 22 | 0x605e10 | (unique, 0x1000024b, 4) = cast((ram, 0x98699c, 4)) | (unique, 0x1000024b, 4) | (ram, 0x98699c, 4) | inferred |
| 23 | 0x605e18 | *((unique, 0x1000003f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 4) | exact |
| 24 | 0x605e18 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x67, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x67, 4) | inferred |
| 25 | 0x605e18 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x67, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x67, 4) | inferred |
| 26 | 0x605e18 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x67, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x67, 4) | inferred |
| 27 | 0x605e18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 28 | 0x605e18 | (unique, 0x1000003f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x605e1c | *((unique, 0x10000057, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000057, 8), (const, 0x0, 4) | exact |
| 30 | 0x605e1c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6a, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6a, 4) | inferred |
| 31 | 0x605e1c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x6a, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x6a, 4) | inferred |
| 32 | 0x605e1c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6a, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6a, 4) | inferred |
| 33 | 0x605e1c | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 34 | 0x605e1c | (unique, 0x10000057, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x605e1c | (unique, 0xc000, 8) = ptradd((unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 36 | 0x605e20 | *((unique, 0x1000006f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000006f, 8), (const, 0x0, 4) | exact |
| 37 | 0x605e20 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x6d, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x605e20 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x6d, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x6d, 4) | inferred |
| 39 | 0x605e20 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x6d, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x6d, 4) | inferred |
| 40 | 0x605e20 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 41 | 0x605e20 | (unique, 0x1000006f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x605e20 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 43 | 0x605e24 | *((unique, 0x10000087, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000087, 8), (const, 0x0, 4) | exact |
| 44 | 0x605e24 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x70, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x70, 4) | inferred |
| 45 | 0x605e24 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x70, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x70, 4) | inferred |
| 46 | 0x605e24 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x70, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x70, 4) | inferred |
| 47 | 0x605e24 | (unique, 0x10000077, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000077, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 48 | 0x605e24 | (unique, 0x10000087, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x605e24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 50 | 0x605e28 | *((unique, 0x1000009f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009f, 8), (const, 0x0, 4) | exact |
| 51 | 0x605e28 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x73, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x73, 4) | inferred |
| 52 | 0x605e28 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x73, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x73, 4) | inferred |
| 53 | 0x605e28 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x73, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x73, 4) | inferred |
| 54 | 0x605e28 | (unique, 0x1000008f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000008f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x605e28 | (unique, 0x1000009f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x605e28 | (unique, 0xc000, 8) = ptradd((unique, 0x1000008f, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000008f, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 57 | 0x605e2c | *((unique, 0x100000b7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (const, 0x0, 4) | exact |
| 58 | 0x605e2c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x76, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x76, 4) | inferred |
| 59 | 0x605e2c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x76, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x76, 4) | inferred |
| 60 | 0x605e2c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x76, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x76, 4) | inferred |
| 61 | 0x605e2c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 62 | 0x605e2c | (unique, 0x100000b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x605e2c | (unique, 0xc000, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a7, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 64 | 0x605e30 | *((unique, 0x100000cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000cf, 8), (const, 0x0, 4) | exact |
| 65 | 0x605e30 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x79, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x79, 4) | inferred |
| 66 | 0x605e30 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x79, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x79, 4) | inferred |
| 67 | 0x605e30 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x79, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x79, 4) | inferred |
| 68 | 0x605e30 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 69 | 0x605e30 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x605e30 | (unique, 0xc000, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bf, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 71 | 0x605e34 | *((unique, 0x100000e7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e7, 8), (const, 0x0, 4) | exact |
| 72 | 0x605e34 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x7c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x7c, 4) | inferred |
| 73 | 0x605e34 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x7c, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x7c, 4) | inferred |
| 74 | 0x605e34 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x7c, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x7c, 4) | inferred |
| 75 | 0x605e34 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 76 | 0x605e34 | (unique, 0x100000e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x605e34 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d7, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d7, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 78 | 0x605e38 | *((unique, 0x100000ff, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (const, 0x0, 4) | exact |
| 79 | 0x605e38 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x7f, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x7f, 4) | inferred |
| 80 | 0x605e38 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x7f, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x7f, 4) | inferred |
| 81 | 0x605e38 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x7f, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x7f, 4) | inferred |
| 82 | 0x605e38 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 83 | 0x605e38 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x605e38 | (unique, 0xc000, 8) = ptradd((unique, 0x100000ef, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 85 | 0x605e3c | *((unique, 0x10000117, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0x0, 4) | exact |
| 86 | 0x605e3c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x82, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x82, 4) | inferred |
| 87 | 0x605e3c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x82, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x82, 4) | inferred |
| 88 | 0x605e3c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x82, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x82, 4) | inferred |
| 89 | 0x605e3c | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x605e3c | (unique, 0x10000117, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x605e3c | (unique, 0xc000, 8) = ptradd((unique, 0x10000107, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000107, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 92 | 0x605e40 | *((unique, 0x1000012f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (const, 0x0, 4) | exact |
| 93 | 0x605e40 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x85, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x85, 4) | inferred |
| 94 | 0x605e40 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x85, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x85, 4) | inferred |
| 95 | 0x605e40 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x85, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x85, 4) | inferred |
| 96 | 0x605e40 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 97 | 0x605e40 | (unique, 0x1000012f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x605e40 | (unique, 0xc000, 8) = ptradd((unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 99 | 0x605e44 | *((unique, 0x10000147, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 4) | exact |
| 100 | 0x605e44 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x88, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x88, 4) | inferred |
| 101 | 0x605e44 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x88, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x88, 4) | inferred |
| 102 | 0x605e44 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x88, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x88, 4) | inferred |
| 103 | 0x605e44 | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 104 | 0x605e44 | (unique, 0x10000147, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x605e44 | (unique, 0xc000, 8) = ptradd((unique, 0x10000137, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000137, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 106 | 0x605e48 | *((unique, 0x1000015f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000015f, 8), (const, 0x0, 4) | exact |
| 107 | 0x605e48 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x8b, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x8b, 4) | inferred |
| 108 | 0x605e48 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x8b, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x8b, 4) | inferred |
| 109 | 0x605e48 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x8b, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x8b, 4) | inferred |
| 110 | 0x605e48 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 111 | 0x605e48 | (unique, 0x1000015f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x605e48 | (unique, 0xc000, 8) = ptradd((unique, 0x1000014f, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 113 | 0x605e4c | *((unique, 0x10000177, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000177, 8), (const, 0x0, 4) | exact |
| 114 | 0x605e4c | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x8e, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x8e, 4) | inferred |
| 115 | 0x605e4c | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x8e, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x8e, 4) | inferred |
| 116 | 0x605e4c | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x8e, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x8e, 4) | inferred |
| 117 | 0x605e4c | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 118 | 0x605e4c | (unique, 0x10000177, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 119 | 0x605e4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000167, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 120 | 0x605e50 | *((unique, 0x1000018f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 4) | exact |
| 121 | 0x605e50 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x91, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x91, 4) | inferred |
| 122 | 0x605e50 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x91, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x91, 4) | inferred |
| 123 | 0x605e50 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x91, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x91, 4) | inferred |
| 124 | 0x605e50 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 125 | 0x605e50 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x605e50 | (unique, 0xc000, 8) = ptradd((unique, 0x1000017f, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 127 | 0x605e54 | *((unique, 0x100001a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (const, 0x0, 4) | exact |
| 128 | 0x605e54 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0x94, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0x94, 4) | inferred |
| 129 | 0x605e54 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0x94, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0x94, 4) | inferred |
| 130 | 0x605e54 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0x94, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0x94, 4) | inferred |
| 131 | 0x605e54 | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 132 | 0x605e54 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x605e54 | (unique, 0xc000, 8) = ptradd((unique, 0x10000197, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000197, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 134 | 0x605e58 | (unique, 0x1d00, 1) = int_less((unique, 0x3b200, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x3b200, 4), (const, 0x7, 4) | inferred |
| 135 | 0x605e58 | if ((unique, 0x1d00, 1)) goto (ram, 0x605e6c, 1) |  | (ram, 0x605e6c, 1), (unique, 0x1d00, 1) | inferred |
| 136 | 0x605e64 | (unique, 0xb700, 8) = int_sext((unique, 0x1000024f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000024f, 4) | inferred |
| 137 | 0x605e64 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 138 | 0x605e64 | (unique, 0xe300, 8) = ptradd((unique, 0x1000002f, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002f, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 139 | 0x605e64 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 140 | 0x605e64 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0x852900, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0x852900, 8) | inferred |
| 141 | 0x605e64 | (unique, 0x1000024f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000024f, 4) | (unique, 0x3b200, 4) | inferred |
| 142 | 0x605e64 | (unique, 0x10000253, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000253, 8) | (unique, 0xe300, 8) | inferred |
| 143 | 0x605e68 | *((unique, 0x100001af, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001af, 8), (unique, 0x49a00, 4) | exact |
| 144 | 0x605e68 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xa7, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xa7, 4) | inferred |
| 145 | 0x605e68 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xa7, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xa7, 4) | inferred |
| 146 | 0x605e68 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xa7, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xa7, 4) | inferred |
| 147 | 0x605e68 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x605e6c | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 149 | 0x605e6c | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 150 | 0x605e6c | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 151 | 0x605e70 | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x605e70 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xaa, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xaa, 4) | inferred |
| 153 | 0x605e70 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xaa, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xaa, 4) | inferred |
| 154 | 0x605e70 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xaa, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xaa, 4) | inferred |
| 155 | 0x605e74 | (ram, 0x98699c, 4) = phi((ram, 0x98699c, 4), (ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (ram, 0x98699c, 4) | inferred |
| 156 | 0x605e74 | (ram, 0x9869a0, 4) = phi((ram, 0x9869a0, 4), (ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (ram, 0x9869a0, 4) | inferred |
| 157 | 0x605e74 | (ram, 0xa76929, 1) = phi((ram, 0xa76929, 1), (ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (ram, 0xa76929, 1) | inferred |
| 158 | 0x605e80 | (ram, 0x60556c, 8)((register, 0x4000, 8)) |  | (ram, 0x60556c, 8), (register, 0x4000, 8) | inferred |
| 159 | 0x605e80 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x605e80 | (ram, 0x98699c, 4) = indirect((ram, 0x98699c, 4), (const, 0xb5, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4), (const, 0xb5, 4) | inferred |
| 161 | 0x605e80 | (ram, 0x98699c, 4) = copy((ram, 0x98699c, 4)) | (ram, 0x98699c, 4) | (ram, 0x98699c, 4) | inferred |
| 162 | 0x605e80 | (ram, 0x9869a0, 4) = indirect((ram, 0x9869a0, 4), (const, 0xb5, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4), (const, 0xb5, 4) | inferred |
| 163 | 0x605e80 | (ram, 0x9869a0, 4) = copy((ram, 0x9869a0, 4)) | (ram, 0x9869a0, 4) | (ram, 0x9869a0, 4) | inferred |
| 164 | 0x605e80 | (ram, 0xa76929, 1) = indirect((ram, 0xa76929, 1), (const, 0xb5, 4)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1), (const, 0xb5, 4) | inferred |
| 165 | 0x605e80 | (ram, 0xa76929, 1) = copy((ram, 0xa76929, 1)) | (ram, 0xa76929, 1) | (ram, 0xa76929, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x605db0\n0x605dd0"]
    BB1["Block 1\n0x605dd4\n0x605dd8"]
    BB2["Block 2\n0x605ddc\n0x605df8"]
    BB3["Block 3\n0x605dfc\n0x605e08"]
    BB4["Block 4\n0x605e0c\n0x605e10"]
    BB5["Block 5\n0x605e10\n0x605e10"]
    BB6["Block 6\n0x605e10\n0x605e58"]
    BB7["Block 7\n0x605e5c\n0x605e68"]
    BB8["Block 8\n0x605e6c\n0x605e70"]
    BB9["Block 9\n0x605e74\n0x605e80"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x605db0 | 0x605dd0 | 0 | 2 |
| 1 | 0x605dd4 | 0x605dd8 | 1 | 2 |
| 2 | 0x605ddc | 0x605df8 | 1 | 1 |
| 3 | 0x605dfc | 0x605e08 | 3 | 2 |
| 4 | 0x605e0c | 0x605e10 | 1 | 2 |
| 5 | 0x605e10 | 0x605e10 | 1 | 1 |
| 6 | 0x605e10 | 0x605e58 | 2 | 2 |
| 7 | 0x605e5c | 0x605e68 | 1 | 1 |
| 8 | 0x605e6c | 0x605e70 | 2 | 1 |
| 9 | 0x605e74 | 0x605e80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x605db0\n0x605dd3"]
    BB1["Block 1\n0x605dd4\n0x605ddb"]
    BB2["Block 2\n0x605ddc\n0x605dfb"]
    BB3["Block 3\n0x605dfc\n0x605e0b"]
    BB4["Block 4\n0x605e0c\n0x605e5b"]
    BB5["Block 5\n0x605e5c\n0x605e6b"]
    BB6["Block 6\n0x605e6c\n0x605e73"]
    BB7["Block 7\n0x605e74\n0x605e83"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x605db0 | 0x605dd3 | 9 |
| 1 | 0x605dd4 | 0x605ddb | 2 |
| 2 | 0x605ddc | 0x605dfb | 8 |
| 3 | 0x605dfc | 0x605e0b | 4 |
| 4 | 0x605e0c | 0x605e5b | 20 |
| 5 | 0x605e5c | 0x605e6b | 4 |
| 6 | 0x605e6c | 0x605e73 | 2 |
| 7 | 0x605e74 | 0x605e83 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 6 | 7 |
| 6 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |
| parameter | NewLev | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003f, 8) |
| global_write | addr: (unique, 0x10000057, 8) |
| global_write | addr: (unique, 0x1000006f, 8) |
| global_write | addr: (unique, 0x10000087, 8) |
| global_write | addr: (unique, 0x1000009f, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0x100000cf, 8) |
| global_write | addr: (unique, 0x100000e7, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0x1000015f, 8) |
| global_write | addr: (unique, 0x10000177, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x100001af, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| call_arg | callee: (ram, 0x60556c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CheatWantedLevel["CheatWantedLevel"]
    CheatWantedLevel_caller["CheatWantedLevel"]
    CheatWantedLevel_caller --> CheatWantedLevel
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    CheatWantedLevel -->|"call"| UpdateWantedLevel_callee
    UpdateWantedLevel_callee["UpdateWantedLevel"]
    CheatWantedLevel -->|"call"| UpdateWantedLevel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheatWantedLevel` | `CWanted` | `0x321100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605e70` | No | No |  |
| `UpdateWantedLevel` | `CWanted` | `0x60556c` | `0x605e80` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941930` | — | — | DATA | No | Yes |
| `0x32110c` | CWanted::CheatWantedLevel | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879b00` | — | — | INDIRECTION | No | Yes |
| `0x8d4ce8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWanted::CheatWantedLevel | CWanted | WRITE | Yes | Yes |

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

