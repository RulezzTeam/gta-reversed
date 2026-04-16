# Function: `CanBeDeleted`

> **Qualified Name:** `CVehicle::CanBeDeleted`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a67f8` |
| **Signature** | `Bool8 CanBeDeleted(CVehicle * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x7a67f8` .. `0x7a6993` |

## Function Metadata

**Comment:**

Vehicle.cpp:1331
DWARF DIE: 11bc507
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 CanBeDeleted(CVehicle * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a67f8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: Bool8 CanBeDeleted(CVehicle * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:1331
   DWARF DIE: 11bc507
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 CanBeDeleted(CVehicle * this) */

Bool8 __thiscall CVehicle::CanBeDeleted(CVehicle *this)

{
  CPed *pCVar1;
  
                    /* Unresolved local var: UInt16 passenger_loop@[???] */
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
                    /* Begin: inline int32 GetPedState(CPed * this) */
  if ((((((((this->m_nNumGettingIn == '\0') && (this->m_nGettingOutFlags == '\0')) &&
          ((pCVar1 = this->pDriver, pCVar1 == (CPed *)0x0 ||
           ((pCVar1->CharCreatedBy != '\x02' &&
            ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))) &&
         ((pCVar1 = this->pPassengers[0], pCVar1 == (CPed *)0x0 ||
          ((pCVar1->CharCreatedBy != '\x02' &&
           ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))) &&
        (((pCVar1 = this->pPassengers[1], pCVar1 == (CPed *)0x0 ||
          ((pCVar1->CharCreatedBy != '\x02' &&
           ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))) &&
         ((pCVar1 = this->pPassengers[2], pCVar1 == (CPed *)0x0 ||
          ((pCVar1->CharCreatedBy != '\x02' &&
           ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))))) &&
       ((((pCVar1 = this->pPassengers[3], pCVar1 == (CPed *)0x0 ||
          ((pCVar1->CharCreatedBy != '\x02' &&
           ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))) &&
         ((pCVar1 = this->pPassengers[4], pCVar1 == (CPed *)0x0 ||
          ((pCVar1->CharCreatedBy != '\x02' &&
           ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))) &&
        ((pCVar1 = this->pPassengers[5], pCVar1 == (CPed *)0x0 ||
         ((pCVar1->CharCreatedBy != '\x02' &&
          ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))))) &&
      ((pCVar1 = this->pPassengers[6], pCVar1 == (CPed *)0x0 ||
       ((pCVar1->CharCreatedBy != '\x02' &&
        ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))))) &&
     ((((pCVar1 = this->pPassengers[7], pCVar1 == (CPed *)0x0 ||
        ((pCVar1->CharCreatedBy != '\x02' &&
         ((pCVar1->m_nPedState == PED_DEAD || (pCVar1->m_nPedState == PED_DRIVING)))))) &&
       (this->VehicleCreatedBy != '\x02')) && (this->VehicleCreatedBy != '\x04')))) {
    return '\x01';
  }
  return '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a67f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7a67f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5e9, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a67fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3 | `0x7a67fc` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a6800` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x7a6800` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5eb, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a6804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x7a6804` | **CBRANCH** | `` | `(ram, 0x7a6810, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7a680c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x7a680c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x7a6810` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x7a6810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7a6814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7a6814` | **CBRANCH** | `` | `(ram, 0x7a6838, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a6818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x7a6818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7a681c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 17 | `0x7a6820` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a6824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7a6824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a6828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 21 | `0x7a682c` | **CBRANCH** | `` | `(ram, 0x7a6838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7a6830` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 23 | `0x7a6834` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7a6838` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7a6838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7a683c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x7a683c` | **CBRANCH** | `` | `(ram, 0x7a6860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a6840` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x7a6840` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a6844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 31 | `0x7a6848` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7a684c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x7a684c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7a6850` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 35 | `0x7a6854` | **CBRANCH** | `` | `(ram, 0x7a6860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7a6858` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 37 | `0x7a685c` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7a6860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x7a6860` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7a6860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7a6864` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x7a6864` | **CBRANCH** | `` | `(ram, 0x7a6888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a6868` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x7a6868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a686c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 46 | `0x7a6870` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a6874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x7a6874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a6878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 50 | `0x7a687c` | **CBRANCH** | `` | `(ram, 0x7a6888, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7a6880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 52 | `0x7a6884` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a6888` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x7a6888` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a6888` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7a688c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x7a688c` | **CBRANCH** | `` | `(ram, 0x7a68b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7a6890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x7a6890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7a6894` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 61 | `0x7a6898` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7a689c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x7a689c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a68a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 65 | `0x7a68a4` | **CBRANCH** | `` | `(ram, 0x7a68b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x7a68a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 67 | `0x7a68ac` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7a68b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x7a68b0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7a68b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7a68b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x7a68b4` | **CBRANCH** | `` | `(ram, 0x7a68d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7a68b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x7a68b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7a68bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 76 | `0x7a68c0` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7a68c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x7a68c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a68c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 80 | `0x7a68cc` | **CBRANCH** | `` | `(ram, 0x7a68d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7a68d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 82 | `0x7a68d4` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a68d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7a68d8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a68d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7a68dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x7a68dc` | **CBRANCH** | `` | `(ram, 0x7a6900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a68e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 89 | `0x7a68e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a68e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 91 | `0x7a68e8` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7a68ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x7a68ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7a68f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 95 | `0x7a68f4` | **CBRANCH** | `` | `(ram, 0x7a6900, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7a68f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 97 | `0x7a68fc` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7a6900` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x7a6900` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7a6900` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7a6904` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 102 | `0x7a6904` | **CBRANCH** | `` | `(ram, 0x7a6928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x7a6908` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 104 | `0x7a6908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a690c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 106 | `0x7a6910` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7a6914` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x7a6914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7a6918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 110 | `0x7a691c` | **CBRANCH** | `` | `(ram, 0x7a6928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7a6920` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 112 | `0x7a6924` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7a6928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x7a6928` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7a6928` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x7a692c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 117 | `0x7a692c` | **CBRANCH** | `` | `(ram, 0x7a6950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7a6930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x7a6930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7a6934` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 121 | `0x7a6938` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7a693c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x7a693c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7a6940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 125 | `0x7a6944` | **CBRANCH** | `` | `(ram, 0x7a6950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7a6948` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 127 | `0x7a694c` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7a6950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x7a6950` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7a6950` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7a6954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 132 | `0x7a6954` | **CBRANCH** | `` | `(ram, 0x7a6978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7a6958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x7a6958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7a695c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 136 | `0x7a6960` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7a6964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x7a6964` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7a6968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 140 | `0x7a696c` | **CBRANCH** | `` | `(ram, 0x7a6978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x7a6970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 142 | `0x7a6974` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7a6978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x7a6978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7a697c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 146 | `0x7a6980` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7a6984` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 148 | `0x7a6988` | **CBRANCH** | `` | `(ram, 0x7a6808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7a6990` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x7a6990` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 763 | 799 | 36 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 15 | 767 | 752 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 59 | 770 | 711 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 103 | 774 | 671 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 147 | 778 | 631 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 191 | 782 | 591 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 235 | 786 | 551 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 279 | 790 | 511 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 323 | 794 | 471 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 367 | 798 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 48

## Decompiler AST

Nodes: 345 | Edges: 344

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a67f8 | — |
| block_1 | BlockNode | B1 | 0x7a6800 | — |
| block_2 | BlockNode | B2 | 0x7a6810 | — |
| block_3 | BlockNode | B3 | 0x7a6818 | — |
| block_4 | BlockNode | B4 | 0x7a6824 | — |
| block_5 | BlockNode | B5 | 0x7a6830 | — |
| block_6 | BlockNode | B6 | 0x7a6838 | — |
| block_7 | BlockNode | B7 | 0x7a6840 | — |
| block_8 | BlockNode | B8 | 0x7a684c | — |
| block_9 | BlockNode | B9 | 0x7a6858 | — |
| block_10 | BlockNode | B10 | 0x7a6860 | — |
| block_11 | BlockNode | B11 | 0x7a6868 | — |
| block_12 | BlockNode | B12 | 0x7a6874 | — |
| block_13 | BlockNode | B13 | 0x7a6880 | — |
| block_14 | BlockNode | B14 | 0x7a6888 | — |
| block_15 | BlockNode | B15 | 0x7a6890 | — |
| block_16 | BlockNode | B16 | 0x7a689c | — |
| block_17 | BlockNode | B17 | 0x7a68a8 | — |
| block_18 | BlockNode | B18 | 0x7a68b0 | — |
| block_19 | BlockNode | B19 | 0x7a68b8 | — |
| block_20 | BlockNode | B20 | 0x7a68c4 | — |
| block_21 | BlockNode | B21 | 0x7a68d0 | — |
| block_22 | BlockNode | B22 | 0x7a68d8 | — |
| block_23 | BlockNode | B23 | 0x7a68e0 | — |
| block_24 | BlockNode | B24 | 0x7a68ec | — |
| block_25 | BlockNode | B25 | 0x7a68f8 | — |
| block_26 | BlockNode | B26 | 0x7a6900 | — |
| block_27 | BlockNode | B27 | 0x7a6908 | — |
| block_28 | BlockNode | B28 | 0x7a6914 | — |
| block_29 | BlockNode | B29 | 0x7a6920 | — |
| block_30 | BlockNode | B30 | 0x7a6928 | — |
| block_31 | BlockNode | B31 | 0x7a6930 | — |
| block_32 | BlockNode | B32 | 0x7a693c | — |
| block_33 | BlockNode | B33 | 0x7a6948 | — |
| block_34 | BlockNode | B34 | 0x7a6950 | — |
| block_35 | BlockNode | B35 | 0x7a6958 | — |
| block_36 | BlockNode | B36 | 0x7a6964 | — |
| block_37 | BlockNode | B37 | 0x7a6970 | — |
| block_38 | BlockNode | B38 | 0x7a6978 | — |
| block_39 | BlockNode | B39 | 0x7a6984 | — |
| block_40 | BlockNode | B40 | 0x7a698c | — |
| block_41 | BlockNode | B41 | 0x7a6808 | — |
| stmt_0 | StmtNode | load | 0x7a67f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a67f8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5e9, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a67fc | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x7a67fc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a6808, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a6800 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a6800 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5eb, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a6804 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x7a6804 | 7 |
| expr_15 | ExprNode | None (ram, 0x7a6810, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x7a680c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a680c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7a6810 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7a6810 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a6814 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7a6814 | 13 |
| expr_27 | ExprNode | None (ram, 0x7a6838, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7a6818 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7a6818 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7a681c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7a6820 | 17 |
| expr_35 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7a6824 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a6824 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a6828 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7a682c | 21 |
| expr_43 | ExprNode | None (ram, 0x7a6838, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a6830 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7a6834 | 23 |
| expr_47 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7a6838 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a6838 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a683c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7a683c | 27 |
| expr_55 | ExprNode | None (ram, 0x7a6860, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7a6840 | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a6840 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a6844 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7a6848 | 31 |
| expr_63 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7a684c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a684c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a6850 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7a6854 | 35 |
| expr_71 | ExprNode | None (ram, 0x7a6860, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a6858 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7a685c | 37 |
| expr_75 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7a6860 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7a6860 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a6860 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c9, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a6864 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7a6864 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a6888, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7a6868 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a6868 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a686c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x7a6870 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7a6874 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a6874 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a6878 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7a687c | 50 |
| expr_101 | ExprNode | None (ram, 0x7a6888, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a6880 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a6884 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x7a6888 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a6888 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a6888 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a688c | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x7a688c | 57 |
| expr_115 | ExprNode | None (ram, 0x7a68b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x7a6890 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a6890 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a6894 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x7a6898 | 61 |
| expr_123 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7a689c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a689c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7a68a0 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x7a68a4 | 65 |
| expr_131 | ExprNode | None (ram, 0x7a68b0, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a68a8 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7a68ac | 67 |
| expr_135 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x7a68b0 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a68b0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7a68b0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7a68b4 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7a68b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x7a68d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7a68b8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a68b8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a68bc | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x7a68c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7a68c4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a68c4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a68c8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7a68cc | 80 |
| expr_161 | ExprNode | None (ram, 0x7a68d8, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a68d0 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x7a68d4 | 82 |
| expr_165 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x7a68d8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a68d8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a68d8 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a68dc | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7a68dc | 87 |
| expr_175 | ExprNode | None (ram, 0x7a6900, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7a68e0 | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a68e0 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a68e4 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x7a68e8 | 91 |
| expr_183 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7a68ec | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a68ec | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7a68f0 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x7a68f4 | 95 |
| expr_191 | ExprNode | None (ram, 0x7a6900, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a68f8 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7a68fc | 97 |
| expr_195 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7a6900 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7a6900 | 99 |
| expr_199 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7a6900 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7a6904 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x7a6904 | 102 |
| expr_205 | ExprNode | None (ram, 0x7a6928, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x7a6908 | 103 |
| expr_207 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7a6908 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7a690c | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x7a6910 | 106 |
| expr_213 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x7a6914 | 107 |
| expr_215 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7a6914 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7a6918 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x7a691c | 110 |
| expr_221 | ExprNode | None (ram, 0x7a6928, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7a6920 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7a6924 | 112 |
| expr_225 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | load | 0x7a6928 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7a6928 | 114 |
| expr_229 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7a6928 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7a692c | 116 |
| expr_233 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | branch | 0x7a692c | 117 |
| expr_235 | ExprNode | None (ram, 0x7a6950, 1), (unique, 0x31600, 1) | — | — |
| stmt_236 | StmtNode | load | 0x7a6930 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7a6930 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7a6934 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x7a6938 | 121 |
| expr_243 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x7a693c | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7a693c | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7a6940 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7a6944 | 125 |
| expr_251 | ExprNode | None (ram, 0x7a6950, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7a6948 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x7a694c | 127 |
| expr_255 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x7a6950 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7a6950 | 129 |
| expr_259 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7a6950 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7a6954 | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7a6954 | 132 |
| expr_265 | ExprNode | None (ram, 0x7a6978, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x7a6958 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7a6958 | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7a695c | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x7a6960 | 136 |
| expr_273 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x7a6964 | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7a6964 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7a6968 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x7a696c | 140 |
| expr_281 | ExprNode | None (ram, 0x7a6978, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7a6970 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x32, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7a6974 | 142 |
| expr_285 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | load | 0x7a6978 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7a6978 | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x610, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7a697c | 145 |
| expr_291 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x7a6980 | 146 |
| expr_293 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7a6984 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x7a6988 | 148 |
| expr_297 | ExprNode | None (ram, 0x7a6808, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | return | 0x7a6990 | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7a6990 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a67f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7a67f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5e9, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5e9, 8) | inferred |
| 2 | 0x7a67fc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x7a67fc | if ((unique, 0x31300, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x7a6800 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x7a6800 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5eb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5eb, 8) | inferred |
| 6 | 0x7a6804 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x7a6804 | if ((unique, 0x31500, 1)) goto (ram, 0x7a6810, 1) |  | (ram, 0x7a6810, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x7a680c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x7a680c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x7a6810 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x7a6810 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 12 | 0x7a6814 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7a6814 | if ((unique, 0x31600, 1)) goto (ram, 0x7a6838, 1) |  | (ram, 0x7a6838, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7a6818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x7a6818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 16 | 0x7a681c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 17 | 0x7a6820 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 18 | 0x7a6824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7a6824 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 20 | 0x7a6828 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 21 | 0x7a682c | if ((register, 0x108, 1)) goto (ram, 0x7a6838, 1) |  | (ram, 0x7a6838, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7a6830 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 23 | 0x7a6834 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7a6838 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7a6838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 26 | 0x7a683c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7a683c | if ((unique, 0x31600, 1)) goto (ram, 0x7a6860, 1) |  | (ram, 0x7a6860, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x7a6840 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x7a6840 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 30 | 0x7a6844 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 31 | 0x7a6848 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 32 | 0x7a684c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x7a684c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 34 | 0x7a6850 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 35 | 0x7a6854 | if ((register, 0x108, 1)) goto (ram, 0x7a6860, 1) |  | (ram, 0x7a6860, 1), (register, 0x108, 1) | inferred |
| 36 | 0x7a6858 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 37 | 0x7a685c | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 38 | 0x7a6860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x7a6860 | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 40 | 0x7a6860 | (unique, 0xc200, 8) = ptradd((unique, 0x100000c9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 41 | 0x7a6864 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a6864 | if ((unique, 0x31600, 1)) goto (ram, 0x7a6888, 1) |  | (ram, 0x7a6888, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7a6868 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x7a6868 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 45 | 0x7a686c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 46 | 0x7a6870 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7a6874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x7a6874 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 49 | 0x7a6878 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 50 | 0x7a687c | if ((register, 0x108, 1)) goto (ram, 0x7a6888, 1) |  | (ram, 0x7a6888, 1), (register, 0x108, 1) | inferred |
| 51 | 0x7a6880 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 52 | 0x7a6884 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7a6888 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x7a6888 | (unique, 0x100000e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000e9, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 55 | 0x7a6888 | (unique, 0xc200, 8) = ptradd((unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e9, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7a688c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x7a688c | if ((unique, 0x31600, 1)) goto (ram, 0x7a68b0, 1) |  | (ram, 0x7a68b0, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x7a6890 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x7a6890 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 60 | 0x7a6894 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 61 | 0x7a6898 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7a689c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x7a689c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 64 | 0x7a68a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 65 | 0x7a68a4 | if ((register, 0x108, 1)) goto (ram, 0x7a68b0, 1) |  | (ram, 0x7a68b0, 1), (register, 0x108, 1) | inferred |
| 66 | 0x7a68a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 67 | 0x7a68ac | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7a68b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x7a68b0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 70 | 0x7a68b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000109, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7a68b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7a68b4 | if ((unique, 0x31600, 1)) goto (ram, 0x7a68d8, 1) |  | (ram, 0x7a68d8, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x7a68b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x7a68b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 75 | 0x7a68bc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 76 | 0x7a68c0 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 77 | 0x7a68c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x7a68c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 79 | 0x7a68c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 80 | 0x7a68cc | if ((register, 0x108, 1)) goto (ram, 0x7a68d8, 1) |  | (ram, 0x7a68d8, 1), (register, 0x108, 1) | inferred |
| 81 | 0x7a68d0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 82 | 0x7a68d4 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7a68d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7a68d8 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 85 | 0x7a68d8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000129, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7a68dc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7a68dc | if ((unique, 0x31600, 1)) goto (ram, 0x7a6900, 1) |  | (ram, 0x7a6900, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x7a68e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 89 | 0x7a68e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 90 | 0x7a68e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 91 | 0x7a68e8 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 92 | 0x7a68ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x7a68ec | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 94 | 0x7a68f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 95 | 0x7a68f4 | if ((register, 0x108, 1)) goto (ram, 0x7a6900, 1) |  | (ram, 0x7a6900, 1), (register, 0x108, 1) | inferred |
| 96 | 0x7a68f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 97 | 0x7a68fc | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 98 | 0x7a6900 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x7a6900 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 100 | 0x7a6900 | (unique, 0xc200, 8) = ptradd((unique, 0x10000149, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 101 | 0x7a6904 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7a6904 | if ((unique, 0x31600, 1)) goto (ram, 0x7a6928, 1) |  | (ram, 0x7a6928, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x7a6908 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 104 | 0x7a6908 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 105 | 0x7a690c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 106 | 0x7a6910 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 107 | 0x7a6914 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x7a6914 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 109 | 0x7a6918 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 110 | 0x7a691c | if ((register, 0x108, 1)) goto (ram, 0x7a6928, 1) |  | (ram, 0x7a6928, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7a6920 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 112 | 0x7a6924 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 113 | 0x7a6928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x7a6928 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 115 | 0x7a6928 | (unique, 0xc200, 8) = ptradd((unique, 0x10000169, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 116 | 0x7a692c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 117 | 0x7a692c | if ((unique, 0x31600, 1)) goto (ram, 0x7a6950, 1) |  | (ram, 0x7a6950, 1), (unique, 0x31600, 1) | inferred |
| 118 | 0x7a6930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x7a6930 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 120 | 0x7a6934 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 121 | 0x7a6938 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 122 | 0x7a693c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x7a693c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 124 | 0x7a6940 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 125 | 0x7a6944 | if ((register, 0x108, 1)) goto (ram, 0x7a6950, 1) |  | (ram, 0x7a6950, 1), (register, 0x108, 1) | inferred |
| 126 | 0x7a6948 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 127 | 0x7a694c | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 128 | 0x7a6950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x7a6950 | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 130 | 0x7a6950 | (unique, 0xc200, 8) = ptradd((unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7a6954 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7a6954 | if ((unique, 0x31600, 1)) goto (ram, 0x7a6978, 1) |  | (ram, 0x7a6978, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x7a6958 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x7a6958 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 135 | 0x7a695c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 136 | 0x7a6960 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 137 | 0x7a6964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x7a6964 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 139 | 0x7a6968 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 140 | 0x7a696c | if ((register, 0x108, 1)) goto (ram, 0x7a6978, 1) |  | (ram, 0x7a6978, 1), (register, 0x108, 1) | inferred |
| 141 | 0x7a6970 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x32, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x32, 4) | inferred |
| 142 | 0x7a6974 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 143 | 0x7a6978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x7a6978 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x610, 8) | inferred |
| 145 | 0x7a697c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 146 | 0x7a6980 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 147 | 0x7a6984 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 148 | 0x7a6988 | if ((register, 0x108, 1)) goto (ram, 0x7a6808, 1) |  | (ram, 0x7a6808, 1), (register, 0x108, 1) | inferred |
| 149 | 0x7a6990 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x7a6990 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x7a67f8\n0x7a67fc"]
    BB1["Block 1\n0x7a6800\n0x7a6804"]
    BB2["Block 2\n0x7a6810\n0x7a6814"]
    BB3["Block 3\n0x7a6818\n0x7a6820"]
    BB4["Block 4\n0x7a6824\n0x7a682c"]
    BB5["Block 5\n0x7a6830\n0x7a6834"]
    BB6["Block 6\n0x7a6838\n0x7a683c"]
    BB7["Block 7\n0x7a6840\n0x7a6848"]
    BB8["Block 8\n0x7a684c\n0x7a6854"]
    BB9["Block 9\n0x7a6858\n0x7a685c"]
    BB10["Block 10\n0x7a6860\n0x7a6864"]
    BB11["Block 11\n0x7a6868\n0x7a6870"]
    BB12["Block 12\n0x7a6874\n0x7a687c"]
    BB13["Block 13\n0x7a6880\n0x7a6884"]
    BB14["Block 14\n0x7a6888\n0x7a688c"]
    BB15["Block 15\n0x7a6890\n0x7a6898"]
    BB16["Block 16\n0x7a689c\n0x7a68a4"]
    BB17["Block 17\n0x7a68a8\n0x7a68ac"]
    BB18["Block 18\n0x7a68b0\n0x7a68b4"]
    BB19["Block 19\n0x7a68b8\n0x7a68c0"]
    BB20["Block 20\n0x7a68c4\n0x7a68cc"]
    BB21["Block 21\n0x7a68d0\n0x7a68d4"]
    BB22["Block 22\n0x7a68d8\n0x7a68dc"]
    BB23["Block 23\n0x7a68e0\n0x7a68e8"]
    BB24["Block 24\n0x7a68ec\n0x7a68f4"]
    BB25["Block 25\n0x7a68f8\n0x7a68fc"]
    BB26["Block 26\n0x7a6900\n0x7a6904"]
    BB27["Block 27\n0x7a6908\n0x7a6910"]
    BB28["Block 28\n0x7a6914\n0x7a691c"]
    BB29["Block 29\n0x7a6920\n0x7a6924"]
    BB30["Block 30\n0x7a6928\n0x7a692c"]
    BB31["Block 31\n0x7a6930\n0x7a6938"]
    BB32["Block 32\n0x7a693c\n0x7a6944"]
    BB33["Block 33\n0x7a6948\n0x7a694c"]
    BB34["Block 34\n0x7a6950\n0x7a6954"]
    BB35["Block 35\n0x7a6958\n0x7a6960"]
    BB36["Block 36\n0x7a6964\n0x7a696c"]
    BB37["Block 37\n0x7a6970\n0x7a6974"]
    BB38["Block 38\n0x7a6978\n0x7a6980"]
    BB39["Block 39\n0x7a6984\n0x7a6988"]
    BB40["Block 40\n0x7a698c\n0x7a6990"]
    BB41["Block 41\n0x7a6808\n0x7a680c"]
    BB0 -->|"branch false"| BB41
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB41
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB41
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB41
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB41
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB41
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB41
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB41
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB41
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB41
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB41
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB41
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB41
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB34
    BB31 -->|"branch false"| BB41
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a67f8 | 0x7a67fc | 0 | 2 |
| 1 | 0x7a6800 | 0x7a6804 | 1 | 2 |
| 2 | 0x7a6810 | 0x7a6814 | 1 | 2 |
| 3 | 0x7a6818 | 0x7a6820 | 1 | 2 |
| 4 | 0x7a6824 | 0x7a682c | 1 | 2 |
| 5 | 0x7a6830 | 0x7a6834 | 1 | 2 |
| 6 | 0x7a6838 | 0x7a683c | 3 | 2 |
| 7 | 0x7a6840 | 0x7a6848 | 1 | 2 |
| 8 | 0x7a684c | 0x7a6854 | 1 | 2 |
| 9 | 0x7a6858 | 0x7a685c | 1 | 2 |
| 10 | 0x7a6860 | 0x7a6864 | 3 | 2 |
| 11 | 0x7a6868 | 0x7a6870 | 1 | 2 |
| 12 | 0x7a6874 | 0x7a687c | 1 | 2 |
| 13 | 0x7a6880 | 0x7a6884 | 1 | 2 |
| 14 | 0x7a6888 | 0x7a688c | 3 | 2 |
| 15 | 0x7a6890 | 0x7a6898 | 1 | 2 |
| 16 | 0x7a689c | 0x7a68a4 | 1 | 2 |
| 17 | 0x7a68a8 | 0x7a68ac | 1 | 2 |
| 18 | 0x7a68b0 | 0x7a68b4 | 3 | 2 |
| 19 | 0x7a68b8 | 0x7a68c0 | 1 | 2 |
| 20 | 0x7a68c4 | 0x7a68cc | 1 | 2 |
| 21 | 0x7a68d0 | 0x7a68d4 | 1 | 2 |
| 22 | 0x7a68d8 | 0x7a68dc | 3 | 2 |
| 23 | 0x7a68e0 | 0x7a68e8 | 1 | 2 |
| 24 | 0x7a68ec | 0x7a68f4 | 1 | 2 |
| 25 | 0x7a68f8 | 0x7a68fc | 1 | 2 |
| 26 | 0x7a6900 | 0x7a6904 | 3 | 2 |
| 27 | 0x7a6908 | 0x7a6910 | 1 | 2 |
| 28 | 0x7a6914 | 0x7a691c | 1 | 2 |
| 29 | 0x7a6920 | 0x7a6924 | 1 | 2 |
| 30 | 0x7a6928 | 0x7a692c | 3 | 2 |
| 31 | 0x7a6930 | 0x7a6938 | 1 | 2 |
| 32 | 0x7a693c | 0x7a6944 | 1 | 2 |
| 33 | 0x7a6948 | 0x7a694c | 1 | 2 |
| 34 | 0x7a6950 | 0x7a6954 | 3 | 2 |
| 35 | 0x7a6958 | 0x7a6960 | 1 | 2 |
| 36 | 0x7a6964 | 0x7a696c | 1 | 2 |
| 37 | 0x7a6970 | 0x7a6974 | 1 | 2 |
| 38 | 0x7a6978 | 0x7a6980 | 3 | 2 |
| 39 | 0x7a6984 | 0x7a6988 | 1 | 2 |
| 40 | 0x7a698c | 0x7a6990 | 1 | 0 |
| 41 | 0x7a6808 | 0x7a680c | 22 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x7a67f8\n0x7a67ff"]
    BB1["Block 1\n0x7a6800\n0x7a6807"]
    BB2["Block 2\n0x7a6808\n0x7a680f"]
    BB3["Block 3\n0x7a6810\n0x7a6817"]
    BB4["Block 4\n0x7a6818\n0x7a6823"]
    BB5["Block 5\n0x7a6824\n0x7a682f"]
    BB6["Block 6\n0x7a6830\n0x7a6837"]
    BB7["Block 7\n0x7a6838\n0x7a683f"]
    BB8["Block 8\n0x7a6840\n0x7a684b"]
    BB9["Block 9\n0x7a684c\n0x7a6857"]
    BB10["Block 10\n0x7a6858\n0x7a685f"]
    BB11["Block 11\n0x7a6860\n0x7a6867"]
    BB12["Block 12\n0x7a6868\n0x7a6873"]
    BB13["Block 13\n0x7a6874\n0x7a687f"]
    BB14["Block 14\n0x7a6880\n0x7a6887"]
    BB15["Block 15\n0x7a6888\n0x7a688f"]
    BB16["Block 16\n0x7a6890\n0x7a689b"]
    BB17["Block 17\n0x7a689c\n0x7a68a7"]
    BB18["Block 18\n0x7a68a8\n0x7a68af"]
    BB19["Block 19\n0x7a68b0\n0x7a68b7"]
    BB20["Block 20\n0x7a68b8\n0x7a68c3"]
    BB21["Block 21\n0x7a68c4\n0x7a68cf"]
    BB22["Block 22\n0x7a68d0\n0x7a68d7"]
    BB23["Block 23\n0x7a68d8\n0x7a68df"]
    BB24["Block 24\n0x7a68e0\n0x7a68eb"]
    BB25["Block 25\n0x7a68ec\n0x7a68f7"]
    BB26["Block 26\n0x7a68f8\n0x7a68ff"]
    BB27["Block 27\n0x7a6900\n0x7a6907"]
    BB28["Block 28\n0x7a6908\n0x7a6913"]
    BB29["Block 29\n0x7a6914\n0x7a691f"]
    BB30["Block 30\n0x7a6920\n0x7a6927"]
    BB31["Block 31\n0x7a6928\n0x7a692f"]
    BB32["Block 32\n0x7a6930\n0x7a693b"]
    BB33["Block 33\n0x7a693c\n0x7a6947"]
    BB34["Block 34\n0x7a6948\n0x7a694f"]
    BB35["Block 35\n0x7a6950\n0x7a6957"]
    BB36["Block 36\n0x7a6958\n0x7a6963"]
    BB37["Block 37\n0x7a6964\n0x7a696f"]
    BB38["Block 38\n0x7a6970\n0x7a6977"]
    BB39["Block 39\n0x7a6978\n0x7a6983"]
    BB40["Block 40\n0x7a6984\n0x7a698b"]
    BB41["Block 41\n0x7a698c\n0x7a6993"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB2
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB2
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB2
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB2
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB2
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB2
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB2
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB2
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB2
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB2
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB2
    BB40 -->|"FALL THROUGH"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a67f8 | 0x7a67ff | 2 |
| 1 | 0x7a6800 | 0x7a6807 | 2 |
| 2 | 0x7a6808 | 0x7a680f | 2 |
| 3 | 0x7a6810 | 0x7a6817 | 2 |
| 4 | 0x7a6818 | 0x7a6823 | 3 |
| 5 | 0x7a6824 | 0x7a682f | 3 |
| 6 | 0x7a6830 | 0x7a6837 | 2 |
| 7 | 0x7a6838 | 0x7a683f | 2 |
| 8 | 0x7a6840 | 0x7a684b | 3 |
| 9 | 0x7a684c | 0x7a6857 | 3 |
| 10 | 0x7a6858 | 0x7a685f | 2 |
| 11 | 0x7a6860 | 0x7a6867 | 2 |
| 12 | 0x7a6868 | 0x7a6873 | 3 |
| 13 | 0x7a6874 | 0x7a687f | 3 |
| 14 | 0x7a6880 | 0x7a6887 | 2 |
| 15 | 0x7a6888 | 0x7a688f | 2 |
| 16 | 0x7a6890 | 0x7a689b | 3 |
| 17 | 0x7a689c | 0x7a68a7 | 3 |
| 18 | 0x7a68a8 | 0x7a68af | 2 |
| 19 | 0x7a68b0 | 0x7a68b7 | 2 |
| 20 | 0x7a68b8 | 0x7a68c3 | 3 |
| 21 | 0x7a68c4 | 0x7a68cf | 3 |
| 22 | 0x7a68d0 | 0x7a68d7 | 2 |
| 23 | 0x7a68d8 | 0x7a68df | 2 |
| 24 | 0x7a68e0 | 0x7a68eb | 3 |
| 25 | 0x7a68ec | 0x7a68f7 | 3 |
| 26 | 0x7a68f8 | 0x7a68ff | 2 |
| 27 | 0x7a6900 | 0x7a6907 | 2 |
| 28 | 0x7a6908 | 0x7a6913 | 3 |
| 29 | 0x7a6914 | 0x7a691f | 3 |
| 30 | 0x7a6920 | 0x7a6927 | 2 |
| 31 | 0x7a6928 | 0x7a692f | 2 |
| 32 | 0x7a6930 | 0x7a693b | 3 |
| 33 | 0x7a693c | 0x7a6947 | 3 |
| 34 | 0x7a6948 | 0x7a694f | 2 |
| 35 | 0x7a6950 | 0x7a6957 | 2 |
| 36 | 0x7a6958 | 0x7a6963 | 3 |
| 37 | 0x7a6964 | 0x7a696f | 3 |
| 38 | 0x7a6970 | 0x7a6977 | 2 |
| 39 | 0x7a6978 | 0x7a6983 | 3 |
| 40 | 0x7a6984 | 0x7a698b | 2 |
| 41 | 0x7a698c | 0x7a6993 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 22 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 30 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 38 | 39 |
| 39 | 40 |
| 0 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanBeDeleted["CanBeDeleted"]
    CanBeDeleted_caller["CanBeDeleted"]
    CanBeDeleted_caller --> CanBeDeleted
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947708` | — | — | DATA | No | Yes |
| `0x32ccbc` | CVehicle::CanBeDeleted | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x885830` | — | — | INDIRECTION | No | Yes |
| `0x906938` | — | — | DATA | No | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
