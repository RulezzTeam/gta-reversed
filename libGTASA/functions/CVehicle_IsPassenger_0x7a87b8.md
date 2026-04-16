# Function: `IsPassenger`

> **Qualified Name:** `CVehicle::IsPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a87b8` |
| **Signature** | `bool IsPassenger(CVehicle * this, int iModelIndex)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x7a87b8` .. `0x7a8867` |

## Function Metadata

**Comment:**

Vehicle.cpp:2744
DWARF DIE: 11c1c0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsPassenger(CVehicle * this, int iModelIndex)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a87b8
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: bool IsPassenger(CVehicle * this, int iModelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2744
   DWARF DIE: 11c1c0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsPassenger(CVehicle * this, int iModelIndex) */

bool __thiscall CVehicle::IsPassenger(CVehicle *this,int iModelIndex)

{
                    /* Unresolved local var: int i@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
  if (((((((this->pPassengers[0] == (CPed *)0x0) ||
          ((this->pPassengers[0]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)) &&
         ((this->pPassengers[1] == (CPed *)0x0 ||
          ((this->pPassengers[1]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))) &&
        ((this->pPassengers[2] == (CPed *)0x0 ||
         ((this->pPassengers[2]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))) &&
       ((this->pPassengers[3] == (CPed *)0x0 ||
        ((this->pPassengers[3]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))) &&
      ((((this->pPassengers[4] == (CPed *)0x0 ||
         ((this->pPassengers[4]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)) &&
        ((this->pPassengers[5] == (CPed *)0x0 ||
         ((this->pPassengers[5]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))) &&
       ((this->pPassengers[6] == (CPed *)0x0 ||
        ((this->pPassengers[6]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))))) &&
     ((this->pPassengers[7] == (CPed *)0x0 ||
      ((this->pPassengers[7]->super_CPhysical).super_CEntity.m_nModelIndex != iModelIndex)))) {
    return false;
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a87b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7a87b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7a87bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x7a87bc` | **CBRANCH** | `` | `(ram, 0x7a87cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7a87c0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 5 | `0x7a87c0` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7a87c0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000002f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7a87c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a87c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7a87c4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x7a87c8` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7a87cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x7a87cc` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7a87cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7a87d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7a87d0` | **CBRANCH** | `` | `(ram, 0x7a87e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a87d4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 17 | `0x7a87d4` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7a87d4` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a87d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000137, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7a87d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 21 | `0x7a87d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x7a87dc` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7a87e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7a87e0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7a87e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x7a87e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x7a87e4` | **CBRANCH** | `` | `(ram, 0x7a87f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7a87e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 29 | `0x7a87e8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7a87e8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7a87e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000014f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7a87ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 33 | `0x7a87ec` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7a87f0` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7a87f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x7a87f4` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7a87f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7a87f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x7a87f8` | **CBRANCH** | `` | `(ram, 0x7a8808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7a87fc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x7a87fc` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7a87fc` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7a87fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000167, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7a8800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 45 | `0x7a8800` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7a8804` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7a8808` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x7a8808` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7a8808` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7a880c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x7a880c` | **CBRANCH** | `` | `(ram, 0x7a881c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7a8810` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 53 | `0x7a8810` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7a8810` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7a8810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a8814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 57 | `0x7a8814` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x7a8818` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7a881c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x7a881c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7a881c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7a8820` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x7a8820` | **CBRANCH** | `` | `(ram, 0x7a8830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7a8824` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x7a8824` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7a8824` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7a8824` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000197, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7a8828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 69 | `0x7a8828` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x7a882c` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7a8830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x7a8830` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7a8830` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7a8834` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x7a8834` | **CBRANCH** | `` | `(ram, 0x7a8844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7a8838` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x7a8838` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7a8838` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7a8838` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001af, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7a883c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 81 | `0x7a883c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x7a8840` | **CBRANCH** | `` | `(ram, 0x7a8858, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7a8844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x7a8844` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7a8844` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7a8848` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x7a8848` | **CBRANCH** | `` | `(ram, 0x7a8860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a884c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x7a884c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a884c` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a884c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001c7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a8850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 93 | `0x7a8850` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7a8854` | **CBRANCH** | `` | `(ram, 0x7a8860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x7a885c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 96 | `0x7a885c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x7a8864` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x7a8864` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iModelIndex | (register, 0x4008, 4) | ? | — | 11 | 130 | 119 |
| this | (register, 0x4000, 8) | ? | — | 325 | 352 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iModelIndex | int | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 16

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a87b8 | — |
| block_1 | BlockNode | B1 | 0x7a87c0 | — |
| block_2 | BlockNode | B2 | 0x7a87cc | — |
| block_3 | BlockNode | B3 | 0x7a87d4 | — |
| block_4 | BlockNode | B4 | 0x7a87e0 | — |
| block_5 | BlockNode | B5 | 0x7a87e8 | — |
| block_6 | BlockNode | B6 | 0x7a87f4 | — |
| block_7 | BlockNode | B7 | 0x7a87fc | — |
| block_8 | BlockNode | B8 | 0x7a8808 | — |
| block_9 | BlockNode | B9 | 0x7a8810 | — |
| block_10 | BlockNode | B10 | 0x7a881c | — |
| block_11 | BlockNode | B11 | 0x7a8824 | — |
| block_12 | BlockNode | B12 | 0x7a8830 | — |
| block_13 | BlockNode | B13 | 0x7a8838 | — |
| block_14 | BlockNode | B14 | 0x7a8844 | — |
| block_15 | BlockNode | B15 | 0x7a884c | — |
| block_16 | BlockNode | B16 | 0x7a8860 | — |
| block_17 | BlockNode | B17 | 0x7a8858 | — |
| stmt_0 | StmtNode | load | 0x7a87b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7a87b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a87bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7a87bc | 3 |
| expr_7 | ExprNode | None (ram, 0x7a87cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x7a87c0 | 4 |
| expr_9 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7a87c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000002f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7a87c0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000002f, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a87c0 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011f, 8), (const, 0x32, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a87c4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a87c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x7a87c8 | 10 |
| expr_21 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | load | 0x7a87cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a87cc | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7a87cc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a87d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7a87d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a87e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7a87d4 | 16 |
| expr_33 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7a87d4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a87d4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7a87d4 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000137, 8), (const, 0x32, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a87d8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a87d8 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x7a87dc | 22 |
| expr_45 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7a87e0 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7a87e0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a87e0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a87e4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7a87e4 | 27 |
| expr_55 | ExprNode | None (ram, 0x7a87f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x7a87e8 | 28 |
| expr_57 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a87e8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7a87e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a87e8 | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000014f, 8), (const, 0x32, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a87ec | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7a87ec | 33 |
| expr_67 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x7a87f0 | 34 |
| expr_69 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7a87f4 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7a87f4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a87f4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7a87f8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7a87f8 | 39 |
| expr_79 | ExprNode | None (ram, 0x7a8808, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x7a87fc | 40 |
| expr_81 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a87fc | 41 |
| expr_83 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7a87fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7a87fc | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000167, 8), (const, 0x32, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a8800 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a8800 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_92 | StmtNode | branch | 0x7a8804 | 46 |
| expr_93 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x7a8808 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7a8808 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7a8808 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7a880c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7a880c | 51 |
| expr_103 | ExprNode | None (ram, 0x7a881c, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x7a8810 | 52 |
| expr_105 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a8810 | 53 |
| expr_107 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7a8810 | 54 |
| expr_109 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7a8810 | 55 |
| expr_111 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017f, 8), (const, 0x32, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a8814 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a8814 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_116 | StmtNode | branch | 0x7a8818 | 58 |
| expr_117 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7a881c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a881c | 60 |
| expr_121 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a881c | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a8820 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7a8820 | 63 |
| expr_127 | ExprNode | None (ram, 0x7a8830, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7a8824 | 64 |
| expr_129 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7a8824 | 65 |
| expr_131 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7a8824 | 66 |
| expr_133 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7a8824 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000197, 8), (const, 0x32, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7a8828 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7a8828 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x7a882c | 70 |
| expr_141 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x7a8830 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a8830 | 72 |
| expr_145 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7a8830 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a8834 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7a8834 | 75 |
| expr_151 | ExprNode | None (ram, 0x7a8844, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7a8838 | 76 |
| expr_153 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a8838 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a8838 | 78 |
| expr_157 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7a8838 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001af, 8), (const, 0x32, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a883c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a883c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_164 | StmtNode | branch | 0x7a8840 | 82 |
| expr_165 | ExprNode | None (ram, 0x7a8858, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | load | 0x7a8844 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8844 | 84 |
| expr_169 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7a8844 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8848 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7a8848 | 87 |
| expr_175 | ExprNode | None (ram, 0x7a8860, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7a884c | 88 |
| expr_177 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a884c | 89 |
| expr_179 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a884c | 90 |
| expr_181 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a884c | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001c7, 8), (const, 0x32, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a8850 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7a8850 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x7a8854 | 94 |
| expr_189 | ExprNode | None (ram, 0x7a8860, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | return | 0x7a885c | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a885c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | return | 0x7a8864 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8864 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a87b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7a87b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 2 | 0x7a87bc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7a87bc | if ((unique, 0x31600, 1)) goto (ram, 0x7a87cc, 1) |  | (ram, 0x7a87cc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7a87c0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 5 | 0x7a87c0 | (unique, 0x1000002f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000002f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7a87c0 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000002f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000002f, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7a87c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011f, 8), (const, 0x32, 8) | inferred |
| 8 | 0x7a87c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 9 | 0x7a87c4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 10 | 0x7a87c8 | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7a87cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x7a87cc | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 13 | 0x7a87cc | (unique, 0xc200, 8) = ptradd((unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003f, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7a87d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7a87d0 | if ((unique, 0x31600, 1)) goto (ram, 0x7a87e0, 1) |  | (ram, 0x7a87e0, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7a87d4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 17 | 0x7a87d4 | (unique, 0x1000004f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7a87d4 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7a87d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000137, 8), (const, 0x32, 8) | inferred |
| 20 | 0x7a87d8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x7a87d8 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 22 | 0x7a87dc | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 23 | 0x7a87e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7a87e0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000005f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 25 | 0x7a87e0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005f, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 26 | 0x7a87e4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7a87e4 | if ((unique, 0x31600, 1)) goto (ram, 0x7a87f4, 1) |  | (ram, 0x7a87f4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x7a87e8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 29 | 0x7a87e8 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7a87e8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7a87e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000014f, 8), (const, 0x32, 8) | inferred |
| 32 | 0x7a87ec | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 33 | 0x7a87ec | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 34 | 0x7a87f0 | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 35 | 0x7a87f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x7a87f4 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 37 | 0x7a87f4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 38 | 0x7a87f8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7a87f8 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8808, 1) |  | (ram, 0x7a8808, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x7a87fc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x7a87fc | (unique, 0x1000008f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a87fc | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7a87fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000167, 8), (const, 0x32, 8) | inferred |
| 44 | 0x7a8800 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 45 | 0x7a8800 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 46 | 0x7a8804 | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 47 | 0x7a8808 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x7a8808 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 49 | 0x7a8808 | (unique, 0xc200, 8) = ptradd((unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7a880c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7a880c | if ((unique, 0x31600, 1)) goto (ram, 0x7a881c, 1) |  | (ram, 0x7a881c, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x7a8810 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 53 | 0x7a8810 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7a8810 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7a8810 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017f, 8), (const, 0x32, 8) | inferred |
| 56 | 0x7a8814 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 57 | 0x7a8814 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 58 | 0x7a8818 | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 59 | 0x7a881c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x7a881c | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 61 | 0x7a881c | (unique, 0xc200, 8) = ptradd((unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bf, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 62 | 0x7a8820 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7a8820 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8830, 1) |  | (ram, 0x7a8830, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7a8824 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x7a8824 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7a8824 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7a8824 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000197, 8), (const, 0x32, 8) | inferred |
| 68 | 0x7a8828 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 69 | 0x7a8828 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 70 | 0x7a882c | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 71 | 0x7a8830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x7a8830 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 73 | 0x7a8830 | (unique, 0xc200, 8) = ptradd((unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7a8834 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7a8834 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8844, 1) |  | (ram, 0x7a8844, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x7a8838 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x7a8838 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7a8838 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7a8838 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001af, 8), (const, 0x32, 8) | inferred |
| 80 | 0x7a883c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 81 | 0x7a883c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 82 | 0x7a8840 | if ((register, 0x108, 1)) goto (ram, 0x7a8858, 1) |  | (ram, 0x7a8858, 1), (register, 0x108, 1) | inferred |
| 83 | 0x7a8844 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x7a8844 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 85 | 0x7a8844 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 86 | 0x7a8848 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7a8848 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8860, 1) |  | (ram, 0x7a8860, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x7a884c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x7a884c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7a884c | (unique, 0x100001c7, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a884c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001c7, 8), (const, 0x32, 8) | inferred |
| 92 | 0x7a8850 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 93 | 0x7a8850 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 94 | 0x7a8854 | if ((register, 0x108, 1)) goto (ram, 0x7a8860, 1) |  | (ram, 0x7a8860, 1), (register, 0x108, 1) | inferred |
| 95 | 0x7a885c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 96 | 0x7a885c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x7a8864 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x7a8864 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7a87b8\n0x7a87bc"]
    BB1["Block 1\n0x7a87c0\n0x7a87c8"]
    BB2["Block 2\n0x7a87cc\n0x7a87d0"]
    BB3["Block 3\n0x7a87d4\n0x7a87dc"]
    BB4["Block 4\n0x7a87e0\n0x7a87e4"]
    BB5["Block 5\n0x7a87e8\n0x7a87f0"]
    BB6["Block 6\n0x7a87f4\n0x7a87f8"]
    BB7["Block 7\n0x7a87fc\n0x7a8804"]
    BB8["Block 8\n0x7a8808\n0x7a880c"]
    BB9["Block 9\n0x7a8810\n0x7a8818"]
    BB10["Block 10\n0x7a881c\n0x7a8820"]
    BB11["Block 11\n0x7a8824\n0x7a882c"]
    BB12["Block 12\n0x7a8830\n0x7a8834"]
    BB13["Block 13\n0x7a8838\n0x7a8840"]
    BB14["Block 14\n0x7a8844\n0x7a8848"]
    BB15["Block 15\n0x7a884c\n0x7a8854"]
    BB16["Block 16\n0x7a8860\n0x7a8864"]
    BB17["Block 17\n0x7a8858\n0x7a885c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a87b8 | 0x7a87bc | 0 | 2 |
| 1 | 0x7a87c0 | 0x7a87c8 | 1 | 2 |
| 2 | 0x7a87cc | 0x7a87d0 | 2 | 2 |
| 3 | 0x7a87d4 | 0x7a87dc | 1 | 2 |
| 4 | 0x7a87e0 | 0x7a87e4 | 2 | 2 |
| 5 | 0x7a87e8 | 0x7a87f0 | 1 | 2 |
| 6 | 0x7a87f4 | 0x7a87f8 | 2 | 2 |
| 7 | 0x7a87fc | 0x7a8804 | 1 | 2 |
| 8 | 0x7a8808 | 0x7a880c | 2 | 2 |
| 9 | 0x7a8810 | 0x7a8818 | 1 | 2 |
| 10 | 0x7a881c | 0x7a8820 | 2 | 2 |
| 11 | 0x7a8824 | 0x7a882c | 1 | 2 |
| 12 | 0x7a8830 | 0x7a8834 | 2 | 2 |
| 13 | 0x7a8838 | 0x7a8840 | 1 | 2 |
| 14 | 0x7a8844 | 0x7a8848 | 2 | 2 |
| 15 | 0x7a884c | 0x7a8854 | 1 | 2 |
| 16 | 0x7a8860 | 0x7a8864 | 2 | 0 |
| 17 | 0x7a8858 | 0x7a885c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7a87b8\n0x7a87bf"]
    BB1["Block 1\n0x7a87c0\n0x7a87cb"]
    BB2["Block 2\n0x7a87cc\n0x7a87d3"]
    BB3["Block 3\n0x7a87d4\n0x7a87df"]
    BB4["Block 4\n0x7a87e0\n0x7a87e7"]
    BB5["Block 5\n0x7a87e8\n0x7a87f3"]
    BB6["Block 6\n0x7a87f4\n0x7a87fb"]
    BB7["Block 7\n0x7a87fc\n0x7a8807"]
    BB8["Block 8\n0x7a8808\n0x7a880f"]
    BB9["Block 9\n0x7a8810\n0x7a881b"]
    BB10["Block 10\n0x7a881c\n0x7a8823"]
    BB11["Block 11\n0x7a8824\n0x7a882f"]
    BB12["Block 12\n0x7a8830\n0x7a8837"]
    BB13["Block 13\n0x7a8838\n0x7a8843"]
    BB14["Block 14\n0x7a8844\n0x7a884b"]
    BB15["Block 15\n0x7a884c\n0x7a8857"]
    BB16["Block 16\n0x7a8858\n0x7a885f"]
    BB17["Block 17\n0x7a8860\n0x7a8867"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a87b8 | 0x7a87bf | 2 |
| 1 | 0x7a87c0 | 0x7a87cb | 3 |
| 2 | 0x7a87cc | 0x7a87d3 | 2 |
| 3 | 0x7a87d4 | 0x7a87df | 3 |
| 4 | 0x7a87e0 | 0x7a87e7 | 2 |
| 5 | 0x7a87e8 | 0x7a87f3 | 3 |
| 6 | 0x7a87f4 | 0x7a87fb | 2 |
| 7 | 0x7a87fc | 0x7a8807 | 3 |
| 8 | 0x7a8808 | 0x7a880f | 2 |
| 9 | 0x7a8810 | 0x7a881b | 3 |
| 10 | 0x7a881c | 0x7a8823 | 2 |
| 11 | 0x7a8824 | 0x7a882f | 3 |
| 12 | 0x7a8830 | 0x7a8837 | 2 |
| 13 | 0x7a8838 | 0x7a8843 | 3 |
| 14 | 0x7a8844 | 0x7a884b | 2 |
| 15 | 0x7a884c | 0x7a8857 | 3 |
| 16 | 0x7a8858 | 0x7a885f | 2 |
| 17 | 0x7a8860 | 0x7a8867 | 2 |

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
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iModelIndex | int |
| parameter | this | CVehicle * |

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
| `0x8858c0` | — | — | INDIRECTION | No | Yes |
| `0x906bb8` | — | — | DATA | No | Yes |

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
