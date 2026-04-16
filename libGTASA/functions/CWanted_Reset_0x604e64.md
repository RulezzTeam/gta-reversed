# Function: `Reset`

> **Qualified Name:** `CWanted::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x604e64` |
| **Signature** | `void Reset(CWanted * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x604e64` .. `0x604efb` |

## Function Metadata

**Comment:**

Wanted.cpp:106
DWARF DIE: abeb39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CWanted * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x604e64
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: void Reset(CWanted * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Wanted.cpp:106
   DWARF DIE: abeb39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CWanted * this) */

void __thiscall CWanted::Reset(CWanted *this)

{
                    /* Begin: inline void Initialise(CWanted * this) */
  this->m_TimeOfParole = 0;
  this->m_fMultiplier = 1.0;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: int i@[???] */
  this->m_nCopsInPursuit = '\0';
  this->m_nMaxCopsInPursuit = '\0';
  this->m_nMaxCopCarsInPursuit = '\0';
  this->m_nCopsBeatingSuspect = '\0';
  this->m_nChanceOnRoadBlock = 0;
  this->m_nWantedLevel = 0;
  this->m_nWantedLevelBeforeParole = 0;
  this->m_LastTimeWantedDecreased = 0;
  this->m_LastTimeWantedLevelChanged = 0;
  this->m_bTimeCounting = '\0';
  this->m_bStoredPoliceBackOff = false;
  this->m_WantedLevel = WANTED_CLEAN;
  this->m_WantedLevelBeforeParole = WANTED_CLEAN;
  this->field_0x1e = this->field_0x1e & 0xc0;
  memset(this->m_pCopsInPursuit,0,0x50);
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
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x604e74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x604e74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x604e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x604e7c` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x604e7c` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x604e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 6 | `0x604e80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2b8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x604e84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc0, 1)` | Bitwise AND |
| 8 | `0x604e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x604e90` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x604e90` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x604e90` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x604e90` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x604e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x604e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x604e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x604e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x604e94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x604e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x604e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x604e98` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x604e98` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x604e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x604e98` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x604e98` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x604e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x604e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x604e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x604ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 29 | `0x604ea0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x604ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x604ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x604ea4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x604ea4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x604ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 35 | `0x604ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x604eac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 37 | `0x604eb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x604eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x604eb0` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x604eb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x604eb4` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x604eb4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x604eb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x604eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x604eb8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x604eb8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x604eb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x604ebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x604ebc` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x604ebc` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x604ebc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a1, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x604ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x604ec0` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x604ec0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x604ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b9, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x604ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4)` | Store value to memory address |
| 57 | `0x604ec4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x604ec4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x604ec4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x604ec8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x604ec8` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x604ec8` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x604ec8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x604ecc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x604ecc` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x604ecc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x604ecc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x604ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x604ed0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x604ed0` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x604ed0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x604ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x604ed4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x604ed4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x604ed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x604ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x604ed8` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x604ed8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x604ed8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000149, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x604edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x604edc` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x604edc` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x604edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x604ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x604ee0` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x604ee0` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x604ee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000179, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x604ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 89 | `0x604ee4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x604ee4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x604ee4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x604ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x604ee8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x604ee8` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x604ee8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a9, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x604eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4)` | Store value to memory address |
| 97 | `0x604eec` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x604eec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x604eec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x604ef8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 160 | 247 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWanted * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 34

## Decompiler AST

Nodes: 204 | Edges: 203

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x604e64 | — |
| stmt_0 | StmtNode | load | 0x604e74 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x604e74 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_4 | StmtNode | store | 0x604e7c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x604e7c | 3 |
| expr_7 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x604e7c | 4 |
| expr_9 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_10 | StmtNode | store | 0x604e7c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x604e80 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x2b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x604e84 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc0, 1) | — | — |
| stmt_16 | StmtNode | store | 0x604e90 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x604e90 | 9 |
| expr_19 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x604e90 | 10 |
| expr_21 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x604e90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x604e90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_26 | StmtNode | store | 0x604e90 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x604e90 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | store | 0x604e90 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | store | 0x604e94 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x604e94 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x604e98 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x604e98 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x604e98 | 20 |
| expr_41 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x604e98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_44 | StmtNode | store | 0x604e98 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x604e98 | 23 |
| expr_47 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x604e98 | 24 |
| expr_49 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x604e98 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x604e9c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x604e9c | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | store | 0x604ea0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x604ea0 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_60 | StmtNode | store | 0x604ea4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | store | 0x604ea4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x604ea4 | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x604ea4 | 33 |
| expr_67 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | store | 0x604ea8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x604ea8 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_72 | StmtNode | call | 0x604eac | 36 |
| expr_73 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | store | 0x604eb0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x604eb0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x604eb0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000069, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | store | 0x604eb4 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x604eb4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x604eb4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000081, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x604eb4 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | store | 0x604eb8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x604eb8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x604eb8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000099, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x604eb8 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | store | 0x604ebc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x604ebc | 49 |
| expr_99 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x604ebc | 50 |
| expr_101 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x604ebc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a1, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_104 | StmtNode | store | 0x604ec0 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x604ec0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x604ec0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x604ec0 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b9, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | store | 0x604ec4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x604ec4 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x604ec4 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x604ec4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | store | 0x604ec8 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x604ec8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x604ec8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x604ec8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | store | 0x604ecc | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x604ecc | 65 |
| expr_131 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x604ecc | 66 |
| expr_133 | ExprNode | (unique, 0x10000111, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x604ecc | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x28, 8) | — | — |
| stmt_136 | StmtNode | store | 0x604ed0 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x604ed0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x604ed0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000129, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x604ed0 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | store | 0x604ed4 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x604ed4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x604ed4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000141, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x604ed4 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8), (const, 0x9, 8), (const, 0x28, 8) | — | — |
| stmt_152 | StmtNode | store | 0x604ed8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x604ed8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x604ed8 | 78 |
| expr_157 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x604ed8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000149, 8), (const, 0xa, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | store | 0x604edc | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x604edc | 81 |
| expr_163 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x604edc | 82 |
| expr_165 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x604edc | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0xb, 8), (const, 0x28, 8) | — | — |
| stmt_168 | StmtNode | store | 0x604ee0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x604ee0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x604ee0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000189, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x604ee0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000179, 8), (const, 0xc, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | store | 0x604ee4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x604ee4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x604ee4 | 90 |
| expr_181 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x604ee4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0xd, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | store | 0x604ee8 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x604ee8 | 93 |
| expr_187 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x604ee8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x604ee8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a9, 8), (const, 0xe, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | store | 0x604eec | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x604eec | 97 |
| expr_195 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x604eec | 98 |
| expr_197 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x604eec | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (const, 0xf, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | return | 0x604ef8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x604e74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x604e74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 2 | 0x604e7c | *((unique, 0x10000251, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 4) | exact |
| 3 | 0x604e7c | (unique, 0x10000251, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x604e7c | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 5 | 0x604e7c | *((unique, 0x10000259, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x3f800000, 4) | exact |
| 6 | 0x604e80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2b8, 8) | inferred |
| 7 | 0x604e84 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc0, 1) | inferred |
| 8 | 0x604e90 | *((unique, 0x10000261, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1) | exact |
| 9 | 0x604e90 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x604e90 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 11 | 0x604e90 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 12 | 0x604e90 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 13 | 0x604e90 | *((unique, 0x10000269, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | exact |
| 14 | 0x604e90 | *((unique, 0x10000271, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1) | exact |
| 15 | 0x604e90 | *((unique, 0x10000279, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | exact |
| 16 | 0x604e94 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 17 | 0x604e94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 18 | 0x604e98 | *((unique, 0x10000281, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 4) | exact |
| 19 | 0x604e98 | *((unique, 0x10000291, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 4) | exact |
| 20 | 0x604e98 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x604e98 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 22 | 0x604e98 | *((unique, 0x10000289, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (const, 0x0, 4) | exact |
| 23 | 0x604e98 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x604e98 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 25 | 0x604e98 | *((unique, 0x10000299, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (const, 0x0, 4) | exact |
| 26 | 0x604e9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 27 | 0x604e9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 28 | 0x604ea0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 29 | 0x604ea0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 30 | 0x604ea4 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 31 | 0x604ea4 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 32 | 0x604ea4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 33 | 0x604ea4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x604ea8 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 35 | 0x604ea8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 36 | 0x604eac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x50, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 37 | 0x604eb0 | *((unique, 0x10000069, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000069, 8), (const, 0x0, 4) | exact |
| 38 | 0x604eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x604eb0 | (unique, 0x10000069, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x604eb4 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 41 | 0x604eb4 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 42 | 0x604eb4 | (unique, 0x10000081, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x604eb4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000071, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 44 | 0x604eb8 | *((unique, 0x10000099, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x0, 4) | exact |
| 45 | 0x604eb8 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 46 | 0x604eb8 | (unique, 0x10000099, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x604eb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 48 | 0x604ebc | *((unique, 0x100000b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 4) | exact |
| 49 | 0x604ebc | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x604ebc | (unique, 0x100000b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x604ebc | (unique, 0xc000, 8) = ptradd((unique, 0x100000a1, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a1, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 52 | 0x604ec0 | *((unique, 0x100000c9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x0, 4) | exact |
| 53 | 0x604ec0 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 54 | 0x604ec0 | (unique, 0x100000c9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x604ec0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b9, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b9, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 56 | 0x604ec4 | *((unique, 0x100000e1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000e1, 8), (const, 0x0, 4) | exact |
| 57 | 0x604ec4 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x604ec4 | (unique, 0x100000e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x604ec4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d1, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 60 | 0x604ec8 | *((unique, 0x100000f9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (const, 0x0, 4) | exact |
| 61 | 0x604ec8 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 62 | 0x604ec8 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x604ec8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 64 | 0x604ecc | *((unique, 0x10000111, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (const, 0x0, 4) | exact |
| 65 | 0x604ecc | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 66 | 0x604ecc | (unique, 0x10000111, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x604ecc | (unique, 0xc000, 8) = ptradd((unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000101, 8), (const, 0x7, 8), (const, 0x28, 8) | inferred |
| 68 | 0x604ed0 | *((unique, 0x10000129, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0x0, 4) | exact |
| 69 | 0x604ed0 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x604ed0 | (unique, 0x10000129, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x604ed0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8), (const, 0x8, 8), (const, 0x28, 8) | inferred |
| 72 | 0x604ed4 | *((unique, 0x10000141, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (const, 0x0, 4) | exact |
| 73 | 0x604ed4 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x604ed4 | (unique, 0x10000141, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x604ed4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000131, 8), (const, 0x9, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8), (const, 0x9, 8), (const, 0x28, 8) | inferred |
| 76 | 0x604ed8 | *((unique, 0x10000159, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (const, 0x0, 4) | exact |
| 77 | 0x604ed8 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 78 | 0x604ed8 | (unique, 0x10000159, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x604ed8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000149, 8), (const, 0xa, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000149, 8), (const, 0xa, 8), (const, 0x28, 8) | inferred |
| 80 | 0x604edc | *((unique, 0x10000171, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (const, 0x0, 4) | exact |
| 81 | 0x604edc | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 82 | 0x604edc | (unique, 0x10000171, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x604edc | (unique, 0xc000, 8) = ptradd((unique, 0x10000161, 8), (const, 0xb, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0xb, 8), (const, 0x28, 8) | inferred |
| 84 | 0x604ee0 | *((unique, 0x10000189, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (const, 0x0, 4) | exact |
| 85 | 0x604ee0 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 86 | 0x604ee0 | (unique, 0x10000189, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x604ee0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000179, 8), (const, 0xc, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000179, 8), (const, 0xc, 8), (const, 0x28, 8) | inferred |
| 88 | 0x604ee4 | *((unique, 0x100001a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (const, 0x0, 4) | exact |
| 89 | 0x604ee4 | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x604ee4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x604ee4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000191, 8), (const, 0xd, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0xd, 8), (const, 0x28, 8) | inferred |
| 92 | 0x604ee8 | *((unique, 0x100001b9, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (const, 0x0, 4) | exact |
| 93 | 0x604ee8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x604ee8 | (unique, 0x100001b9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x604ee8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a9, 8), (const, 0xe, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a9, 8), (const, 0xe, 8), (const, 0x28, 8) | inferred |
| 96 | 0x604eec | *((unique, 0x100001d1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 4) | exact |
| 97 | 0x604eec | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 98 | 0x604eec | (unique, 0x100001d1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x604eec | (unique, 0xc000, 8) = ptradd((unique, 0x100001c1, 8), (const, 0xf, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (const, 0xf, 8), (const, 0x28, 8) | inferred |
| 100 | 0x604ef8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604e64\n0x604ef8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x604e64 | 0x604ef8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x604e64\n0x604efb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x604e64 | 0x604efb | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x10000069, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| global_write | addr: (unique, 0x100000e1, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0x10000189, 8) |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    memset_callee["memset"]
    Reset -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CWanted` | `0x326c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x604eac` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9446d0` | — | — | DATA | No | Yes |
| `0x326c4c` | CWanted::Reset | CWanted | COMPUTED_CALL | Yes | Yes |
| `0x879aa8` | — | — | INDIRECTION | No | Yes |
| `0x8d4b50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWanted::Reset | CWanted | WRITE | Yes | Yes |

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

