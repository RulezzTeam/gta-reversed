# Function: `SetupPassenger`

> **Qualified Name:** `CVehicle::SetupPassenger`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a85d4` |
| **Signature** | `CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating, bool bMustBeMale, bool bCriminal)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x7a85d4` .. `0x7a873f` |

## Function Metadata

**Comment:**

Vehicle.cpp:2655
DWARF DIE: 11c1a76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating, bool bMustBeMale, bool bCriminal)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7a85d4
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating, bool bMustBeMale, bool bCriminal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddPedInCar @ 0x31d820 | CPopulation
 * CALLEE: RemovePassenger @ 0x7a813c | CVehicle
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: short | short
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:2655
   DWARF DIE: 11c1a76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CPed * SetupPassenger(CVehicle * this, int32 seat_num, Int32 CarRating,
   bool bMustBeMale, bool bCriminal) */

CPed * __thiscall
CVehicle::SetupPassenger
          (CVehicle *this,int32 seat_num,Int32 CarRating,bool bMustBeMale,bool bCriminal)

{
  uint uVar1;
  short sVar2;
  CPed *pPed;
  CPed *pCVar3;
  ulong uVar4;
  
                    /* Unresolved local var: bool bIsTaxi@[???]
                       Unresolved local var: bool bIsLimo@[???]
                       Unresolved local var: CPed * pNewPassenger@[???] */
  if (this->pPassengers[seat_num] != (CPed *)0x0) {
    return this->pPassengers[seat_num];
  }
  sVar2 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((sVar2 == 0x1b6) || (sVar2 == 0x1a4)) {
    if (seat_num != 0) goto LAB_007a8618;
  }
  else if ((seat_num != 0) || (sVar2 != 0x199)) {
LAB_007a8618:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int iModelIndex@[???] */
    pPed = CPopulation::AddPedInCar(this,false,CarRating,seat_num,bMustBeMale,bCriminal);
    uVar1 = pPed->m_nPedType;
    sVar2 = (pPed->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((uVar1 < 0x14) && ((1 << (ulong)(uVar1 & 0x1f) & 0xc0040U) != 0)) {
      return pPed;
    }
    if (uVar1 - 7 < 10) {
      return pPed;
    }
    if ((CarRating - 0xeU < 10) && (uVar1 == 0x14)) {
      return pPed;
    }
    if ((this->pDriver != (CPed *)0x0) &&
       ((this->pDriver->super_CPhysical).super_CEntity.m_nModelIndex == sVar2)) {
      RemovePassenger(this,pPed);
      CPopulation::RemovePed(pPed);
      return (CPed *)0x0;
    }
                    /* Begin: lexical_block_0_2
                       Unresolved local var: int k@[???] */
    if (0 < seat_num) {
      uVar4 = 0;
      do {
                    /* Begin: lexical_block_0_2_0
                       Unresolved local var: CPed * pk@[???] */
        pCVar3 = this->pPassengers[uVar4];
        if ((((pCVar3 != pPed) && (pPed != (CPed *)0x0)) && (pCVar3 != (CPed *)0x0)) &&
           ((pCVar3->super_CPhysical).super_CEntity.m_nModelIndex == sVar2)) {
          RemovePassenger(this,pPed);
          CPopulation::RemovePed(pPed);
          pPed = (CPed *)0x0;
        }
        uVar4 = uVar4 + 1;
      } while ((uint)seat_num != uVar4);
      return pPed;
    }
    return pPed;
  }
  RemovePassenger(this,(CPed *)0x0);
  return (CPed *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a85f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7a85f4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7a85f4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7a85f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x7a85fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7a85fc` | **CBRANCH** | `` | `(ram, 0x7a86cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7a8600` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 7 | `0x7a8600` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7a8600` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7a8600` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000118, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7a8604` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b6, 2)` | Integer equality comparison (==) |
| 11 | `0x7a8608` | **CBRANCH** | `` | `(ram, 0x7a8614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7a860c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1a4, 2)` | Integer equality comparison (==) |
| 13 | `0x7a8610` | **CBRANCH** | `` | `(ram, 0x7a86b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7a8614` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x7a8614` | **CBRANCH** | `` | `(ram, 0x7a86bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7a8634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x0, 1), (register...` | Direct function call |
| 17 | `0x7a863c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7a863c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7a8640` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 20 | `0x7a8640` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7a8640` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7a8640` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000128, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7a8648` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 24 | `0x7a8648` | **CBRANCH** | `` | `(ram, 0x7a8664, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7a8654` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 26 | `0x7a8654` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x7a8654` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 28 | `0x7a865c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc0040, 4)` | Bitwise AND |
| 29 | `0x7a8660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x7a8660` | **CBRANCH** | `` | `(ram, 0x7a86cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7a8664` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 32 | `0x7a8668` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 33 | `0x7a866c` | **CBRANCH** | `` | `(ram, 0x7a86cc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7a8670` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xe, 4)` | Integer subtraction |
| 35 | `0x7a8678` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 36 | `0x7a8678` | **CBRANCH** | `` | `(ram, 0x7a8684, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7a867c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 38 | `0x7a8680` | **CBRANCH** | `` | `(ram, 0x7a86cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7a8684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7a8684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7a8688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x7a8688` | **CBRANCH** | `` | `(ram, 0x7a86e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a868c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 44 | `0x7a868c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7a868c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a868c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000138, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7a8690` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 48 | `0x7a8694` | **CBRANCH** | `` | `(ram, 0x7a86e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7a86a0` | **CALL** | `` | `(ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x7a86a8` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x7a86b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x7a86b0` | **CBRANCH** | `` | `(ram, 0x7a8618, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7a86b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x199, 2)` | Integer inequality comparison (!=) |
| 54 | `0x7a86b8` | **CBRANCH** | `` | `(ram, 0x7a8618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a86c4` | **CALL** | `` | `(ram, 0x7a813c, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 56 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 57 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 58 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 60 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 61 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 62 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 63 | `0x7a86cc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 65 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 66 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 67 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 68 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 69 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 70 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x7a86e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x7a86e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 73 | `0x7a86e8` | **CBRANCH** | `` | `(ram, 0x7a86cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7a86ec` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x7a86f0` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10000185, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x7a86f0` | **CAST** | `(unique, 0x10000185, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 77 | `0x7a86f4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7a86f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7a86f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7a86f8` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7a86f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7a86fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7a8700` | **CBRANCH** | `` | `(ram, 0x7a8730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7a8704` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x7a8704` | **CBRANCH** | `` | `(ram, 0x7a8730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7a8708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x7a8708` | **CBRANCH** | `` | `(ram, 0x7a8730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7a870c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 89 | `0x7a870c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7a870c` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7a870c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000150, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7a8710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 93 | `0x7a8714` | **CBRANCH** | `` | `(ram, 0x7a8730, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7a8720` | **CALL** | `` | `(ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 95 | `0x7a8728` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x40a0, 8)` | Direct function call |
| 96 | `0x7a872c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x7a8730` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x7a8730` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7a8734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 100 | `0x7a8738` | **CBRANCH** | `` | `(ram, 0x7a86f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 84 | 851 | 767 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 232 | 853 | 621 |
| pPed | (register, 0x4000, 8) | ? | — | 84 | 885 | 801 |
| pPed | (register, 0x40a0, 8) | ? | — | 687 | 873 | 186 |
| pPed | (register, 0x40a0, 8) | ? | — | 237 | 688 | 451 |
| pPed | (register, 0x40a0, 8) | ? | — | 268 | 687 | 419 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 46 | 299 | 253 |
| sVar2 | (unique, 0x4a500, 2) | ? | — | 90 | 254 | 164 |
| seat_num | (register, 0x4008, 4) | ? | — | 30 | 897 | 867 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 87 | 152 | 65 |
| bMustBeMale | (register, 0x4018, 1) | ? | — | 84 | 84 | 0 |
| CarRating | (register, 0x4010, 4) | ? | — | 84 | 132 | 48 |
| bCriminal | (register, 0x4020, 1) | ? | — | 84 | 84 | 0 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 272 | 702 | 430 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 272 | 865 | 593 |
| uVar4 | (register, 0x40b0, 8) | ? | — | 221 | 702 | 481 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVehicle * | 1 |
| seat_num | typedef int32 sdword | 1 |
| bMustBeMale | bool | 1 |
| CarRating | typedef Int32 sdword | 1 |
| bCriminal | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CVehicle * | (register, 0x4000, 8) |
| pPed | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPed | (register, 0x40a0, 8) | 0x7a8730 | MULTIEQUAL@0x7a86f4, COPY@0x7a86cc |
| pPed | (register, 0x40a0, 8) | 0x7a86f4 | INT_NOTEQUAL@0x7a86fc, INT_NOTEQUAL@0x7a8704, CALL@0x7a8720, CALL@0x7a8728, MULTIEQUAL@... |
| uVar4 | (register, 0x40b0, 8) | 0x7a86f4 | PTRADD@0x7a86f8, INT_ADD@0x7a8730 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 66

## Decompiler AST

Nodes: 232 | Edges: 231

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7a85d4 | — |
| block_1 | BlockNode | B1 | 0x7a86cc | — |
| block_2 | BlockNode | B2 | 0x7a8600 | — |
| block_3 | BlockNode | B3 | 0x7a860c | — |
| block_4 | BlockNode | B4 | 0x7a8614 | — |
| block_5 | BlockNode | B5 | 0x7a86b0 | — |
| block_6 | BlockNode | B6 | 0x7a86b4 | — |
| block_7 | BlockNode | B7 | 0x7a8618 | — |
| block_8 | BlockNode | B8 | 0x7a864c | — |
| block_9 | BlockNode | B9 | 0x7a86cc | — |
| block_10 | BlockNode | B10 | 0x7a8664 | — |
| block_11 | BlockNode | B11 | 0x7a86cc | — |
| block_12 | BlockNode | B12 | 0x7a8670 | — |
| block_13 | BlockNode | B13 | 0x7a867c | — |
| block_14 | BlockNode | B14 | 0x7a86cc | — |
| block_15 | BlockNode | B15 | 0x7a8684 | — |
| block_16 | BlockNode | B16 | 0x7a868c | — |
| block_17 | BlockNode | B17 | 0x7a86e4 | — |
| block_18 | BlockNode | B18 | 0x7a86cc | — |
| block_19 | BlockNode | B19 | 0x7a86ec | — |
| block_20 | BlockNode | B20 | 0x7a86f4 | — |
| block_21 | BlockNode | B21 | 0x7a8704 | — |
| block_22 | BlockNode | B22 | 0x7a8708 | — |
| block_23 | BlockNode | B23 | 0x7a870c | — |
| block_24 | BlockNode | B24 | 0x7a8718 | — |
| block_25 | BlockNode | B25 | 0x7a8730 | — |
| block_26 | BlockNode | B26 | 0x7a86cc | — |
| block_27 | BlockNode | B27 | 0x7a8698 | — |
| block_28 | BlockNode | B28 | 0x7a86bc | — |
| stmt_0 | StmtNode | assignment | 0x7a85f0 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7a85f4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7a85f4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7a85f4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x7a85fc | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7a85fc | 5 |
| expr_11 | ExprNode | None (ram, 0x7a86cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7a8600 | 6 |
| expr_13 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7a8600 | 7 |
| expr_15 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7a8600 | 8 |
| expr_17 | ExprNode | (unique, 0x10000118, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7a8600 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000118, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7a8604 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b6, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7a8608 | 11 |
| expr_23 | ExprNode | None (ram, 0x7a8614, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7a860c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1a4, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x7a8610 | 13 |
| expr_27 | ExprNode | None (ram, 0x7a86b0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7a8614 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7a8614 | 15 |
| expr_31 | ExprNode | None (ram, 0x7a86bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7a8634 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_34 | StmtNode | load | 0x7a863c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7a863c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_38 | StmtNode | load | 0x7a8640 | 19 |
| expr_39 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7a8640 | 20 |
| expr_41 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7a8640 | 21 |
| expr_43 | ExprNode | (unique, 0x10000128, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7a8640 | 22 |
| expr_45 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000128, 8), (const, 0x32, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7a8648 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7a8648 | 24 |
| expr_49 | ExprNode | None (ram, 0x7a8664, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7a8654 | 25 |
| expr_51 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7a8654 | 26 |
| expr_53 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7a8654 | 27 |
| expr_55 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7a865c | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc0040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7a8660 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7a8660 | 30 |
| expr_61 | ExprNode | None (ram, 0x7a86cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7a8664 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7a8668 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7a866c | 33 |
| expr_67 | ExprNode | None (ram, 0x7a86cc, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7a8670 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0xe, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7a8678 | 35 |
| expr_71 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7a8678 | 36 |
| expr_73 | ExprNode | None (ram, 0x7a8684, 1), (unique, 0x1d00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7a867c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x14, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x7a8680 | 38 |
| expr_77 | ExprNode | None (ram, 0x7a86cc, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7a8684 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7a8684 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7a8688 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x7a8688 | 42 |
| expr_85 | ExprNode | None (ram, 0x7a86e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x7a868c | 43 |
| expr_87 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7a868c | 44 |
| expr_89 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7a868c | 45 |
| expr_91 | ExprNode | (unique, 0x10000138, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7a868c | 46 |
| expr_93 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000138, 8), (const, 0x32, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7a8690 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x7a8694 | 48 |
| expr_97 | ExprNode | None (ram, 0x7a86e4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | call | 0x7a86a0 | 49 |
| expr_99 | ExprNode | None (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | call | 0x7a86a8 | 50 |
| expr_101 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7a86b0 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7a86b0 | 52 |
| expr_105 | ExprNode | None (ram, 0x7a8618, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7a86b4 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x199, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x7a86b8 | 54 |
| expr_109 | ExprNode | None (ram, 0x7a8618, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | call | 0x7a86c4 | 55 |
| expr_111 | ExprNode | None (ram, 0x7a813c, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7a86cc | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7a86cc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7a86cc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7a86cc | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7a86cc | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7a86cc | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7a86cc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7a86cc | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | return | 0x7a86e0 | 64 |
| expr_129 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x7a86e0 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | return | 0x7a86e0 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | return | 0x7a86e0 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | return | 0x7a86e0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | return | 0x7a86e0 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7a86e0 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7a86e0 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7a86e8 | 72 |
| expr_145 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7a86e8 | 73 |
| expr_147 | ExprNode | None (ram, 0x7a86cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7a86ec | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7a86f0 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000185, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7a86f0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000185, 4) (register, 0x4008, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7a86f4 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7a86f4 | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7a86f8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7a86f8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7a86f8 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x7a86fc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7a8700 | 83 |
| expr_167 | ExprNode | None (ram, 0x7a8730, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7a8704 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x7a8704 | 85 |
| expr_171 | ExprNode | None (ram, 0x7a8730, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7a8708 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x7a8708 | 87 |
| expr_175 | ExprNode | None (ram, 0x7a8730, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x7a870c | 88 |
| expr_177 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7a870c | 89 |
| expr_179 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7a870c | 90 |
| expr_181 | ExprNode | (unique, 0x10000150, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7a870c | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000150, 8), (const, 0x32, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7a8710 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_186 | StmtNode | branch | 0x7a8714 | 93 |
| expr_187 | ExprNode | None (ram, 0x7a8730, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | call | 0x7a8720 | 94 |
| expr_189 | ExprNode | None (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_190 | StmtNode | call | 0x7a8728 | 95 |
| expr_191 | ExprNode | None (ram, 0x321190, 8), (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7a872c | 96 |
| expr_193 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7a8730 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7a8730 | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x7a8734 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x7a8738 | 100 |
| expr_201 | ExprNode | None (ram, 0x7a86f4, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7a85f0 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7a85f4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7a85f4 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 3 | 0x7a85f4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7a85fc | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7a85fc | if ((unique, 0x31400, 1)) goto (ram, 0x7a86cc, 1) |  | (ram, 0x7a86cc, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x7a8600 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 7 | 0x7a8600 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7a8600 | (unique, 0x10000118, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7a8600 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000118, 8), (const, 0x32, 8) | inferred |
| 10 | 0x7a8604 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b6, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b6, 2) | inferred |
| 11 | 0x7a8608 | if ((register, 0x108, 1)) goto (ram, 0x7a8614, 1) |  | (ram, 0x7a8614, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7a860c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1a4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1a4, 2) | inferred |
| 13 | 0x7a8610 | if ((register, 0x108, 1)) goto (ram, 0x7a86b0, 1) |  | (ram, 0x7a86b0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7a8614 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 15 | 0x7a8614 | if ((unique, 0x31500, 1)) goto (ram, 0x7a86bc, 1) |  | (ram, 0x7a86bc, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7a8634 | (register, 0x4000, 8) = (ram, 0x31d820, 8)((register, 0x4000, 8), (const, 0x0, 1), (register, 0x4010, 4), (register, 0x4008, 4), (register, 0x4018, 1), (register, 0x4020, 1)) | (register, 0x4000, 8) | (ram, 0x31d820, 8), (register, 0x4000, 8), (const, 0x0, 1), (regist... | inferred |
| 17 | 0x7a863c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7a863c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 19 | 0x7a8640 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 20 | 0x7a8640 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7a8640 | (unique, 0x10000128, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7a8640 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000128, 8), (const, 0x32, 8) | inferred |
| 23 | 0x7a8648 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x14, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 24 | 0x7a8648 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8664, 1) |  | (ram, 0x7a8664, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x7a8654 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 26 | 0x7a8654 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 27 | 0x7a8654 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 28 | 0x7a865c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc0040, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc0040, 4) | inferred |
| 29 | 0x7a8660 | (unique, 0x31300, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 30 | 0x7a8660 | if ((unique, 0x31300, 1)) goto (ram, 0x7a86cc, 1) |  | (ram, 0x7a86cc, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x7a8664 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 32 | 0x7a8668 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 33 | 0x7a866c | if ((register, 0x105, 1)) goto (ram, 0x7a86cc, 1) |  | (ram, 0x7a86cc, 1), (register, 0x105, 1) | inferred |
| 34 | 0x7a8670 | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0xe, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0xe, 4) | exact |
| 35 | 0x7a8678 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 36 | 0x7a8678 | if ((unique, 0x1d00, 1)) goto (ram, 0x7a8684, 1) |  | (ram, 0x7a8684, 1), (unique, 0x1d00, 1) | inferred |
| 37 | 0x7a867c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x14, 4) | inferred |
| 38 | 0x7a8680 | if ((register, 0x108, 1)) goto (ram, 0x7a86cc, 1) |  | (ram, 0x7a86cc, 1), (register, 0x108, 1) | inferred |
| 39 | 0x7a8684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7a8684 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 41 | 0x7a8688 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7a8688 | if ((unique, 0x31600, 1)) goto (ram, 0x7a86e4, 1) |  | (ram, 0x7a86e4, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x7a868c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 44 | 0x7a868c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7a868c | (unique, 0x10000138, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7a868c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000138, 8), (const, 0x32, 8) | inferred |
| 47 | 0x7a8690 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 48 | 0x7a8694 | if ((register, 0x108, 1)) goto (ram, 0x7a86e4, 1) |  | (ram, 0x7a86e4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x7a86a0 | (ram, 0x7a813c, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x7a86a8 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x7a86b0 | (unique, 0x31300, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 52 | 0x7a86b0 | if ((unique, 0x31300, 1)) goto (ram, 0x7a8618, 1) |  | (ram, 0x7a8618, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x7a86b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x199, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x199, 2) | inferred |
| 54 | 0x7a86b8 | if ((register, 0x108, 1)) goto (ram, 0x7a8618, 1) |  | (ram, 0x7a8618, 1), (register, 0x108, 1) | inferred |
| 55 | 0x7a86c4 | (ram, 0x7a813c, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (ram, 0x7a813c, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7a86cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 57 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 58 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x7a86cc | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 63 | 0x7a86cc | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 66 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7a86e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x7a86e8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 73 | 0x7a86e8 | if ((unique, 0x2400, 1)) goto (ram, 0x7a86cc, 1) |  | (ram, 0x7a86cc, 1), (unique, 0x2400, 1) | inferred |
| 74 | 0x7a86ec | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x7a86f0 | (register, 0x40a8, 8) = int_zext((unique, 0x10000185, 4)) | (register, 0x40a8, 8) | (unique, 0x10000185, 4) | inferred |
| 76 | 0x7a86f0 | (unique, 0x10000185, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000185, 4) | (register, 0x4008, 4) | inferred |
| 77 | 0x7a86f4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 78 | 0x7a86f4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x7a86f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7a86f8 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 81 | 0x7a86f8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7a86fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 83 | 0x7a8700 | if ((register, 0x108, 1)) goto (ram, 0x7a8730, 1) |  | (ram, 0x7a8730, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7a8704 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7a8704 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8730, 1) |  | (ram, 0x7a8730, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x7a8708 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7a8708 | if ((unique, 0x31600, 1)) goto (ram, 0x7a8730, 1) |  | (ram, 0x7a8730, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x7a870c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 89 | 0x7a870c | (unique, 0x100000fd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7a870c | (unique, 0x10000150, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7a870c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000150, 8), (const, 0x32, 8) | inferred |
| 92 | 0x7a8710 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 93 | 0x7a8714 | if ((register, 0x108, 1)) goto (ram, 0x7a8730, 1) |  | (ram, 0x7a8730, 1), (register, 0x108, 1) | inferred |
| 94 | 0x7a8720 | (ram, 0x7a813c, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x7a813c, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 95 | 0x7a8728 | (ram, 0x321190, 8)((register, 0x40a0, 8)) |  | (ram, 0x321190, 8), (register, 0x40a0, 8) | inferred |
| 96 | 0x7a872c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x7a8730 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 98 | 0x7a8730 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 99 | 0x7a8734 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 100 | 0x7a8738 | if ((register, 0x108, 1)) goto (ram, 0x7a86f4, 1) |  | (ram, 0x7a86f4, 1), (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7a85d4\n0x7a85fc"]
    BB1["Block 1\n0x7a86cc\n0x7a86e0"]
    BB2["Block 2\n0x7a8600\n0x7a8608"]
    BB3["Block 3\n0x7a860c\n0x7a8610"]
    BB4["Block 4\n0x7a8614\n0x7a8614"]
    BB5["Block 5\n0x7a86b0\n0x7a86b0"]
    BB6["Block 6\n0x7a86b4\n0x7a86b8"]
    BB7["Block 7\n0x7a8618\n0x7a8648"]
    BB8["Block 8\n0x7a864c\n0x7a8660"]
    BB9["Block 9\n0x7a86cc\n0x7a86e0"]
    BB10["Block 10\n0x7a8664\n0x7a866c"]
    BB11["Block 11\n0x7a86cc\n0x7a86e0"]
    BB12["Block 12\n0x7a8670\n0x7a8678"]
    BB13["Block 13\n0x7a867c\n0x7a8680"]
    BB14["Block 14\n0x7a86cc\n0x7a86e0"]
    BB15["Block 15\n0x7a8684\n0x7a8688"]
    BB16["Block 16\n0x7a868c\n0x7a8694"]
    BB17["Block 17\n0x7a86e4\n0x7a86e8"]
    BB18["Block 18\n0x7a86cc\n0x7a86e0"]
    BB19["Block 19\n0x7a86ec\n0x7a86f0"]
    BB20["Block 20\n0x7a86f4\n0x7a8700"]
    BB21["Block 21\n0x7a8704\n0x7a8704"]
    BB22["Block 22\n0x7a8708\n0x7a8708"]
    BB23["Block 23\n0x7a870c\n0x7a8714"]
    BB24["Block 24\n0x7a8718\n0x7a872c"]
    BB25["Block 25\n0x7a8730\n0x7a8738"]
    BB26["Block 26\n0x7a86cc\n0x7a86e0"]
    BB27["Block 27\n0x7a8698\n0x7a86e0"]
    BB28["Block 28\n0x7a86bc\n0x7a86e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB28
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB28
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB26
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a85d4 | 0x7a85fc | 0 | 2 |
| 1 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 2 | 0x7a8600 | 0x7a8608 | 1 | 2 |
| 3 | 0x7a860c | 0x7a8610 | 1 | 2 |
| 4 | 0x7a8614 | 0x7a8614 | 2 | 2 |
| 5 | 0x7a86b0 | 0x7a86b0 | 1 | 2 |
| 6 | 0x7a86b4 | 0x7a86b8 | 1 | 2 |
| 7 | 0x7a8618 | 0x7a8648 | 3 | 2 |
| 8 | 0x7a864c | 0x7a8660 | 1 | 2 |
| 9 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 10 | 0x7a8664 | 0x7a866c | 2 | 2 |
| 11 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 12 | 0x7a8670 | 0x7a8678 | 1 | 2 |
| 13 | 0x7a867c | 0x7a8680 | 1 | 2 |
| 14 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 15 | 0x7a8684 | 0x7a8688 | 2 | 2 |
| 16 | 0x7a868c | 0x7a8694 | 1 | 2 |
| 17 | 0x7a86e4 | 0x7a86e8 | 2 | 2 |
| 18 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 19 | 0x7a86ec | 0x7a86f0 | 1 | 1 |
| 20 | 0x7a86f4 | 0x7a8700 | 2 | 2 |
| 21 | 0x7a8704 | 0x7a8704 | 1 | 2 |
| 22 | 0x7a8708 | 0x7a8708 | 1 | 2 |
| 23 | 0x7a870c | 0x7a8714 | 1 | 2 |
| 24 | 0x7a8718 | 0x7a872c | 1 | 1 |
| 25 | 0x7a8730 | 0x7a8738 | 5 | 2 |
| 26 | 0x7a86cc | 0x7a86e0 | 1 | 0 |
| 27 | 0x7a8698 | 0x7a86e0 | 1 | 0 |
| 28 | 0x7a86bc | 0x7a86e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x7a85d4\n0x7a85ff"]
    BB1["Block 1\n0x7a8600\n0x7a860b"]
    BB2["Block 2\n0x7a860c\n0x7a8613"]
    BB3["Block 3\n0x7a8614\n0x7a8617"]
    BB4["Block 4\n0x7a8618\n0x7a864b"]
    BB5["Block 5\n0x7a864c\n0x7a8663"]
    BB6["Block 6\n0x7a8664\n0x7a866f"]
    BB7["Block 7\n0x7a8670\n0x7a867b"]
    BB8["Block 8\n0x7a867c\n0x7a8683"]
    BB9["Block 9\n0x7a8684\n0x7a868b"]
    BB10["Block 10\n0x7a868c\n0x7a8697"]
    BB11["Block 11\n0x7a8698\n0x7a86af"]
    BB12["Block 12\n0x7a86b0\n0x7a86b3"]
    BB13["Block 13\n0x7a86b4\n0x7a86bb"]
    BB14["Block 14\n0x7a86bc\n0x7a86c7"]
    BB15["Block 15\n0x7a86c8\n0x7a86cb"]
    BB16["Block 16\n0x7a86cc\n0x7a86e3"]
    BB17["Block 17\n0x7a86e4\n0x7a86eb"]
    BB18["Block 18\n0x7a86ec\n0x7a86f3"]
    BB19["Block 19\n0x7a86f4\n0x7a8703"]
    BB20["Block 20\n0x7a8704\n0x7a8707"]
    BB21["Block 21\n0x7a8708\n0x7a870b"]
    BB22["Block 22\n0x7a870c\n0x7a8717"]
    BB23["Block 23\n0x7a8718\n0x7a872f"]
    BB24["Block 24\n0x7a8730\n0x7a873b"]
    BB25["Block 25\n0x7a873c\n0x7a873f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB19
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7a85d4 | 0x7a85ff | 11 |
| 1 | 0x7a8600 | 0x7a860b | 3 |
| 2 | 0x7a860c | 0x7a8613 | 2 |
| 3 | 0x7a8614 | 0x7a8617 | 1 |
| 4 | 0x7a8618 | 0x7a864b | 13 |
| 5 | 0x7a864c | 0x7a8663 | 6 |
| 6 | 0x7a8664 | 0x7a866f | 3 |
| 7 | 0x7a8670 | 0x7a867b | 3 |
| 8 | 0x7a867c | 0x7a8683 | 2 |
| 9 | 0x7a8684 | 0x7a868b | 2 |
| 10 | 0x7a868c | 0x7a8697 | 3 |
| 11 | 0x7a8698 | 0x7a86af | 6 |
| 12 | 0x7a86b0 | 0x7a86b3 | 1 |
| 13 | 0x7a86b4 | 0x7a86bb | 2 |
| 14 | 0x7a86bc | 0x7a86c7 | 3 |
| 15 | 0x7a86c8 | 0x7a86cb | 1 |
| 16 | 0x7a86cc | 0x7a86e3 | 6 |
| 17 | 0x7a86e4 | 0x7a86eb | 2 |
| 18 | 0x7a86ec | 0x7a86f3 | 2 |
| 19 | 0x7a86f4 | 0x7a8703 | 4 |
| 20 | 0x7a8704 | 0x7a8707 | 1 |
| 21 | 0x7a8708 | 0x7a870b | 1 |
| 22 | 0x7a870c | 0x7a8717 | 3 |
| 23 | 0x7a8718 | 0x7a872f | 6 |
| 24 | 0x7a8730 | 0x7a873b | 3 |
| 25 | 0x7a873c | 0x7a873f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 10 |
| 10 | 12 |
| 12 | 13 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 0 | 26 |
| 16 | 27 |
| 2 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVehicle * |
| parameter | seat_num | typedef int32 sdword |
| parameter | bMustBeMale | bool |
| parameter | CarRating | typedef Int32 sdword |
| parameter | bCriminal | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d820, 8) |
| call_arg | callee: (ram, 0x7a813c, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x7a813c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x7a813c, 8) |
| call_arg | callee: (ram, 0x321190, 8) |

## Call Graph

```mermaid
flowchart LR
    SetupPassenger["SetupPassenger"]
    SetupPassenger_caller["SetupPassenger"]
    SetupPassenger_caller --> SetupPassenger
    AddPedInCar_callee["AddPedInCar"]
    SetupPassenger -->|"call"| AddPedInCar_callee
    RemovePassenger_callee["RemovePassenger"]
    SetupPassenger -->|"call"| RemovePassenger_callee
    RemovePed_callee["RemovePed"]
    SetupPassenger -->|"call"| RemovePed_callee
    RemovePassenger_callee["RemovePassenger"]
    SetupPassenger -->|"call"| RemovePassenger_callee
    RemovePassenger_callee["RemovePassenger"]
    SetupPassenger -->|"call"| RemovePassenger_callee
    RemovePed_callee["RemovePed"]
    SetupPassenger -->|"call"| RemovePed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupPassenger` | `CVehicle` | `0x32dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddPedInCar` | `CPopulation` | `0x31d820` | `0x7a8634` | No | Yes | AddPedInCar |
| `RemovePassenger` | `CVehicle` | `0x7a813c` | `0x7a86a0` | No | No |  |
| `RemovePed` | `CPopulation` | `0x321190` | `0x7a86a8` | No | Yes | RemovePed |
| `RemovePassenger` | `CVehicle` | `0x7a813c` | `0x7a86c4` | No | No |  |
| `RemovePassenger` | `CVehicle` | `0x7a813c` | `0x7a8720` | No | No |  |
| `RemovePed` | `CPopulation` | `0x321190` | `0x7a8728` | No | Yes | RemovePed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ed8` | — | — | DATA | No | Yes |
| `0x32dc5c` | CVehicle::SetupPassenger | CVehicle | COMPUTED_CALL | Yes | Yes |
| `0x8858b0` | — | — | INDIRECTION | No | Yes |
| `0x906b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CVehicle::SetupPassenger | CVehicle | WRITE | Yes | Yes |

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
