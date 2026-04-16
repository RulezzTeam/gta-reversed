# Function: `RestoreCarsForThisImpoundingGarage`

> **Qualified Name:** `CGarage::RestoreCarsForThisImpoundingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8b9c` |
| **Signature** | `bool RestoreCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x4d8b9c` .. `0x4d8cd7` |

## Function Metadata

**Comment:**

garages.cpp:4733
DWARF DIE: 58893a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RestoreCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8b9c
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool RestoreCarsForThisImpoundingGarage(CGarage * this, CStoredCar * aStoredCars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreCar @ 0x4d9b60 | CStoredCar
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: PlaceOnRoadProperly @ 0x32f7f0 | CAutomobile
 * CALLEE: PlaceOnRoadProperly @ 0x32d840 | CBike
 * TYPE: CStoredCar * | CStoredCar
 * TYPE: CGarage * | CGarage
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4733
   DWARF DIE: 58893a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RestoreCarsForThisImpoundingGarage(CGarage * this, CStoredCar *
   aStoredCars) */

bool __thiscall CGarage::RestoreCarsForThisImpoundingGarage(CGarage *this,CStoredCar *aStoredCars)

{
  int iVar1;
  bool bVar2;
  CAutomobile *pCVar3;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 C@[???] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CVector Offset@[???] */
  if ((aStoredCars->ModelIndex != 0) &&
     (pCVar3 = (CAutomobile *)CStoredCar::RestoreCar(aStoredCars), pCVar3 != (CAutomobile *)0x0)) {
    (pCVar3->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(pCVar3->super_CVehicle).m_nVehicleFlags | 0x200000000000);
    CWorld::Add((CEntity *)pCVar3);
                    /* Begin: inline int32 GetVehicleType(CVehicle * this) */
    iVar1 = (pCVar3->super_CVehicle).m_vehicleType;
    if (iVar1 == 9) {
      CBike::PlaceOnRoadProperly((CBike *)pCVar3);
    }
    else if (iVar1 == 0) {
      CAutomobile::PlaceOnRoadProperly(pCVar3);
    }
    aStoredCars->ModelIndex = 0;
  }
  if ((aStoredCars[1].ModelIndex != 0) &&
     (pCVar3 = (CAutomobile *)CStoredCar::RestoreCar(aStoredCars + 1), pCVar3 != (CAutomobile *)0x0)
     ) {
    (pCVar3->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(pCVar3->super_CVehicle).m_nVehicleFlags | 0x200000000000);
    CWorld::Add((CEntity *)pCVar3);
    iVar1 = (pCVar3->super_CVehicle).m_vehicleType;
    if (iVar1 == 0) {
      CAutomobile::PlaceOnRoadProperly(pCVar3);
    }
    else if (iVar1 == 9) {
      CBike::PlaceOnRoadProperly((CBike *)pCVar3);
    }
    aStoredCars[1].ModelIndex = 0;
  }
  if ((aStoredCars[2].ModelIndex != 0) &&
     (pCVar3 = (CAutomobile *)CStoredCar::RestoreCar(aStoredCars + 2), pCVar3 != (CAutomobile *)0x0)
     ) {
    (pCVar3->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(pCVar3->super_CVehicle).m_nVehicleFlags | 0x200000000000);
    CWorld::Add((CEntity *)pCVar3);
    iVar1 = (pCVar3->super_CVehicle).m_vehicleType;
    if (iVar1 == 0) {
      CAutomobile::PlaceOnRoadProperly(pCVar3);
    }
    else if (iVar1 == 9) {
      CBike::PlaceOnRoadProperly((CBike *)pCVar3);
    }
    aStoredCars[2].ModelIndex = 0;
  }
  if ((aStoredCars->ModelIndex == 0) && (aStoredCars[1].ModelIndex == 0)) {
    bVar2 = aStoredCars[2].ModelIndex == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8bac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4d8bac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d8bb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x4d8bb0` | **CBRANCH** | `` | `(ram, 0x4d8c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d8bb8` | **CALL** | `(unique, 0x100001e6, 8)` | `(ram, 0x4d9b60, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x4d8bb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 6 | `0x4d8bc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x4d8bc0` | **CBRANCH** | `` | `(ram, 0x4d8c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4d8bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4d8bc4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d8bc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d8bcc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001ee, 8), (const, 0x200000000000, 8)` | Bitwise OR |
| 12 | `0x4d8bcc` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x4d8bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8)` | Store value to memory address |
| 14 | `0x4d8bd0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d8bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009e, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d8bd0` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 17 | `0x4d8bd4` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100001fe, 8)` | Direct function call |
| 18 | `0x4d8bd4` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x4d8bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x4d8bd8` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d8bd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d8bdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 23 | `0x4d8be0` | **CBRANCH** | `` | `(ram, 0x4d8bf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d8be4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x4d8be4` | **CBRANCH** | `` | `(ram, 0x4d8bfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d8bec` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x4d8bf0` | **BRANCH** | `` | `(ram, 0x4d8bfc, 1)` | Unconditional jump to target address |
| 28 | `0x4d8bf8` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000206, 8)` | Direct function call |
| 29 | `0x4d8bf8` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x4d8bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 31 | `0x4d8bfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d8c00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x4d8c00` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4d8c00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000c6, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d8c04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 36 | `0x4d8c04` | **CBRANCH** | `` | `(ram, 0x4d8c54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4d8c08` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d8c0c` | **CALL** | `(unique, 0x1000020e, 8)` | `(ram, 0x4d9b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 39 | `0x4d8c0c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000020e, 8)` | Type cast without changing bit representation |
| 40 | `0x4d8c14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x4d8c14` | **CBRANCH** | `` | `(ram, 0x4d8c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x4d8c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4d8c18` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d8c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000de, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d8c20` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000216, 8), (const, 0x200000000000, 8)` | Bitwise OR |
| 46 | `0x4d8c20` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 47 | `0x4d8c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021e, 8)` | Store value to memory address |
| 48 | `0x4d8c24` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d8c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d8c24` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 51 | `0x4d8c28` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000226, 8)` | Direct function call |
| 52 | `0x4d8c28` | **CAST** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x4d8c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x4d8c2c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d8c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000fe, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d8c30` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x4d8c30` | **CBRANCH** | `` | `(ram, 0x4d8c48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x4d8c34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 59 | `0x4d8c38` | **CBRANCH** | `` | `(ram, 0x4d8c50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4d8c40` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x1000022e, 8)` | Direct function call |
| 61 | `0x4d8c40` | **CAST** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x4d8c44` | **BRANCH** | `` | `(ram, 0x4d8c50, 1)` | Unconditional jump to target address |
| 63 | `0x4d8c4c` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x4d8c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 65 | `0x4d8c50` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4d8c50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d8c54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 68 | `0x4d8c54` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4d8c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000011e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d8c58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 71 | `0x4d8c58` | **CBRANCH** | `` | `(ram, 0x4d8ca8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4d8c5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x4d8c60` | **CALL** | `(unique, 0x10000236, 8)` | `(ram, 0x4d9b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x4d8c60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 75 | `0x4d8c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x4d8c68` | **CBRANCH** | `` | `(ram, 0x4d8ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4d8c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4d8c6c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d8c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000136, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d8c74` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000023e, 8), (const, 0x200000000000, 8)` | Bitwise OR |
| 81 | `0x4d8c74` | **CAST** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 82 | `0x4d8c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000246, 8)` | Store value to memory address |
| 83 | `0x4d8c78` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d8c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000146, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d8c78` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 86 | `0x4d8c7c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000024e, 8)` | Direct function call |
| 87 | `0x4d8c7c` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 88 | `0x4d8c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x4d8c80` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4d8c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d8c84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x4d8c84` | **CBRANCH** | `` | `(ram, 0x4d8c9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4d8c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 94 | `0x4d8c8c` | **CBRANCH** | `` | `(ram, 0x4d8ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4d8c94` | **CALL** | `` | `(ram, 0x32d840, 8), (unique, 0x10000256, 8)` | Direct function call |
| 96 | `0x4d8c94` | **CAST** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x4d8c98` | **BRANCH** | `` | `(ram, 0x4d8ca4, 1)` | Unconditional jump to target address |
| 98 | `0x4d8ca0` | **CALL** | `` | `(ram, 0x32f7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x4d8ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 100 | `0x4d8ca4` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4d8ca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000166, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d8ca8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x4d8ca8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4d8cac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 105 | `0x4d8cac` | **CBRANCH** | `` | `(ram, 0x4d8cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4d8cb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 107 | `0x4d8cb0` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x4d8cb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d8cb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 110 | `0x4d8cb4` | **CBRANCH** | `` | `(ram, 0x4d8cc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4d8cb8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x4d8cbc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x4d8cc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 114 | `0x4d8cc4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 115 | `0x4d8cc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 116 | `0x4d8cc8` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x4d8cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018e, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d8ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 119 | `0x4d8cd4` | **BRANCH** | `` | `(ram, 0x4d8cbc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aStoredCars | (register, 0x4008, 8) | ? | — | 27 | 678 | 651 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 53 | 13 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 89 | 98 | 9 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 139 | 148 | 9 |
| bVar2 | (register, 0x108, 1) | ? | — | 198 | 641 | 443 |
| bVar2 | (register, 0x4000, 1) | ? | — | 463 | 641 | 178 |
| bVar2 | (register, 0x4000, 1) | ? | — | 639 | 641 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 29 | 693 | 664 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 78 | 698 | 620 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 703 | 575 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aStoredCars | CStoredCar * | 1 |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x4d8cbc | COPY@0x4d8cc4 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 51

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8b9c | — |
| block_1 | BlockNode | B1 | 0x4d8bb4 | — |
| block_2 | BlockNode | B2 | 0x4d8bc4 | — |
| block_3 | BlockNode | B3 | 0x4d8bf4 | — |
| block_4 | BlockNode | B4 | 0x4d8be4 | — |
| block_5 | BlockNode | B5 | 0x4d8be8 | — |
| block_6 | BlockNode | B6 | 0x4d8bfc | — |
| block_7 | BlockNode | B7 | 0x4d8c00 | — |
| block_8 | BlockNode | B8 | 0x4d8c08 | — |
| block_9 | BlockNode | B9 | 0x4d8c18 | — |
| block_10 | BlockNode | B10 | 0x4d8c48 | — |
| block_11 | BlockNode | B11 | 0x4d8c34 | — |
| block_12 | BlockNode | B12 | 0x4d8c3c | — |
| block_13 | BlockNode | B13 | 0x4d8c50 | — |
| block_14 | BlockNode | B14 | 0x4d8c54 | — |
| block_15 | BlockNode | B15 | 0x4d8c5c | — |
| block_16 | BlockNode | B16 | 0x4d8c6c | — |
| block_17 | BlockNode | B17 | 0x4d8c9c | — |
| block_18 | BlockNode | B18 | 0x4d8c88 | — |
| block_19 | BlockNode | B19 | 0x4d8c90 | — |
| block_20 | BlockNode | B20 | 0x4d8ca4 | — |
| block_21 | BlockNode | B21 | 0x4d8ca8 | — |
| block_22 | BlockNode | B22 | 0x4d8cb0 | — |
| block_23 | BlockNode | B23 | 0x4d8cc8 | — |
| block_24 | BlockNode | B24 | 0x4d8cb8 | — |
| block_25 | BlockNode | B25 | 0x4d8cbc | — |
| stmt_0 | StmtNode | load | 0x4d8bac | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8bac | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8bb0 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4d8bb0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4d8c00, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4d8bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x100001e6, 8) (ram, 0x4d9b60, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8bb8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8bc0 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x4d8bc0 | 7 |
| expr_15 | ExprNode | None (ram, 0x4d8c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x4d8bc4 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d8bc4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8bc4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008e, 8), (const, 0x568, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8bcc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x100001ee, 8), (const, 0x200000000000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8bcc | 12 |
| expr_25 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | store | 0x4d8bd0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d8bd0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d8bd0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009e, 8), (const, 0x568, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d8bd0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4040, 8) | — | — |
| stmt_34 | StmtNode | call | 0x4d8bd4 | 17 |
| expr_35 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d8bd4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4d8bd8 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d8bd8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8bd8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x738, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d8bdc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4d8be0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4d8bf4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d8be4 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4d8be4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d8bfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | call | 0x4d8bec | 26 |
| expr_53 | ExprNode | None (ram, 0x32f7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4d8bf0 | 27 |
| expr_55 | ExprNode | None (ram, 0x4d8bfc, 1) | — | — |
| stmt_56 | StmtNode | call | 0x4d8bf8 | 28 |
| expr_57 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x10000206, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8bf8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | store | 0x4d8bfc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8bfc | 31 |
| expr_63 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4d8c00 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8c00 | 33 |
| expr_67 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8c00 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000c6, 8), (const, 0x12, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d8c04 | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_72 | StmtNode | branch | 0x4d8c04 | 36 |
| expr_73 | ExprNode | None (ram, 0x4d8c54, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8c08 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | call | 0x4d8c0c | 38 |
| expr_77 | ExprNode | (unique, 0x1000020e, 8) (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d8c0c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (unique, 0x1000020e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8c14 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x4d8c14 | 41 |
| expr_83 | ExprNode | None (ram, 0x4d8c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4d8c18 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d8c18 | 43 |
| expr_87 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d8c18 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000de, 8), (const, 0x568, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d8c20 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x10000216, 8), (const, 0x200000000000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8c20 | 46 |
| expr_93 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | store | 0x4d8c24 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8c24 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8c24 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d8c24 | 50 |
| expr_101 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | call | 0x4d8c28 | 51 |
| expr_103 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000226, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8c28 | 52 |
| expr_105 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | load | 0x4d8c2c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8c2c | 54 |
| expr_109 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8c2c | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fe, 8), (const, 0x738, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8c30 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x4d8c30 | 57 |
| expr_115 | ExprNode | None (ram, 0x4d8c48, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8c34 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4d8c38 | 59 |
| expr_119 | ExprNode | None (ram, 0x4d8c50, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | call | 0x4d8c40 | 60 |
| expr_121 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d8c40 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4d8c44 | 62 |
| expr_125 | ExprNode | None (ram, 0x4d8c50, 1) | — | — |
| stmt_126 | StmtNode | call | 0x4d8c4c | 63 |
| expr_127 | ExprNode | None (ram, 0x32f7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | store | 0x4d8c50 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d8c50 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d8c50 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010e, 8), (const, 0x12, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4d8c54 | 67 |
| expr_135 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d8c54 | 68 |
| expr_137 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d8c54 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000011e, 8), (const, 0x12, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d8c58 | 70 |
| expr_141 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_142 | StmtNode | branch | 0x4d8c58 | 71 |
| expr_143 | ExprNode | None (ram, 0x4d8ca8, 1), (unique, 0x31500, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d8c5c | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_146 | StmtNode | call | 0x4d8c60 | 73 |
| expr_147 | ExprNode | (unique, 0x10000236, 8) (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d8c60 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000236, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8c68 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x4d8c68 | 76 |
| expr_153 | ExprNode | None (ram, 0x4d8ca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4d8c6c | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d8c6c | 78 |
| expr_157 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d8c6c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000136, 8), (const, 0x568, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d8c74 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x1000023e, 8), (const, 0x200000000000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d8c74 | 81 |
| expr_163 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | store | 0x4d8c78 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000246, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d8c78 | 83 |
| expr_167 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d8c78 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000146, 8), (const, 0x568, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d8c78 | 85 |
| expr_171 | ExprNode | (unique, 0x10000246, 8) (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | call | 0x4d8c7c | 86 |
| expr_173 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d8c7c | 87 |
| expr_175 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4d8c80 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d8c80 | 89 |
| expr_179 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d8c80 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x738, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d8c84 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4d8c84 | 92 |
| expr_185 | ExprNode | None (ram, 0x4d8c9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d8c88 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4d8c8c | 94 |
| expr_189 | ExprNode | None (ram, 0x4d8ca4, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | call | 0x4d8c94 | 95 |
| expr_191 | ExprNode | None (ram, 0x32d840, 8), (unique, 0x10000256, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d8c94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x4d8c98 | 97 |
| expr_195 | ExprNode | None (ram, 0x4d8ca4, 1) | — | — |
| stmt_196 | StmtNode | call | 0x4d8ca0 | 98 |
| expr_197 | ExprNode | None (ram, 0x32f7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | store | 0x4d8ca4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d8ca4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000166, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d8ca4 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000166, 8), (const, 0x12, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4d8ca8 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d8ca8 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d8cac | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x4d8cac | 105 |
| expr_211 | ExprNode | None (ram, 0x4d8cb8, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | load | 0x4d8cb0 | 106 |
| expr_213 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d8cb0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d8cb0 | 108 |
| expr_217 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017e, 8), (const, 0x12, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d8cb4 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x4d8cb4 | 110 |
| expr_221 | ExprNode | None (ram, 0x4d8cc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d8cb8 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d8cbc | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | return | 0x4d8cc4 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d8cc4 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_230 | StmtNode | load | 0x4d8cc8 | 115 |
| expr_231 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d8cc8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d8cc8 | 117 |
| expr_235 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018e, 8), (const, 0x12, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d8ccc | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_238 | StmtNode | branch | 0x4d8cd4 | 119 |
| expr_239 | ExprNode | None (ram, 0x4d8cbc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8bac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4d8bac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 2 | 0x4d8bb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x4d8bb0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8c00, 1) |  | (ram, 0x4d8c00, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4d8bb8 | (unique, 0x100001e6, 8) = (ram, 0x4d9b60, 8)((register, 0x4008, 8)) | (unique, 0x100001e6, 8) | (ram, 0x4d9b60, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x4d8bb8 | (register, 0x4000, 8) = cast((unique, 0x100001e6, 8)) | (register, 0x4000, 8) | (unique, 0x100001e6, 8) | inferred |
| 6 | 0x4d8bc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4d8bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8c00, 1) |  | (ram, 0x4d8c00, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x4d8bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4d8bc4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4d8bc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008e, 8), (const, 0x568, 8) | inferred |
| 11 | 0x4d8bcc | (register, 0x4040, 8) = int_or((unique, 0x100001ee, 8), (const, 0x200000000000, 8)) | (register, 0x4040, 8) | (unique, 0x100001ee, 8), (const, 0x200000000000, 8) | inferred |
| 12 | 0x4d8bcc | (unique, 0x100001ee, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ee, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x4d8bd0 | *((unique, 0xc200, 8)) = (unique, 0x100001f6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001f6, 8) | exact |
| 14 | 0x4d8bd0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4d8bd0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009e, 8), (const, 0x568, 8) | inferred |
| 16 | 0x4d8bd0 | (unique, 0x100001f6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8) | inferred |
| 17 | 0x4d8bd4 | (ram, 0x32b1e0, 8)((unique, 0x100001fe, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100001fe, 8) | inferred |
| 18 | 0x4d8bd4 | (unique, 0x100001fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x4d8bd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x4d8bd8 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4d8bd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x738, 8) | inferred |
| 22 | 0x4d8bdc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 23 | 0x4d8be0 | if ((register, 0x108, 1)) goto (ram, 0x4d8bf4, 1) |  | (ram, 0x4d8bf4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4d8be4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4d8be4 | if ((unique, 0x31300, 1)) goto (ram, 0x4d8bfc, 1) |  | (ram, 0x4d8bfc, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x4d8bec | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x4d8bf0 | branch((ram, 0x4d8bfc, 1)) |  | (ram, 0x4d8bfc, 1) | inferred |
| 28 | 0x4d8bf8 | (ram, 0x32d840, 8)((unique, 0x10000206, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000206, 8) | inferred |
| 29 | 0x4d8bf8 | (unique, 0x10000206, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x4d8bfc | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 31 | 0x4d8bfc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 32 | 0x4d8c00 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x4d8c00 | (unique, 0x100000c6, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100000c6, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 34 | 0x4d8c00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000c6, 8), (const, 0x12, 8) | inferred |
| 35 | 0x4d8c04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 36 | 0x4d8c04 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8c54, 1) |  | (ram, 0x4d8c54, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x4d8c08 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4d8c0c | (unique, 0x1000020e, 8) = (ram, 0x4d9b60, 8)((unique, 0x23700, 8)) | (unique, 0x1000020e, 8) | (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x4d8c0c | (register, 0x4000, 8) = cast((unique, 0x1000020e, 8)) | (register, 0x4000, 8) | (unique, 0x1000020e, 8) | inferred |
| 40 | 0x4d8c14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4d8c14 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8c54, 1) |  | (ram, 0x4d8c54, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x4d8c18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4d8c18 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d8c18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000de, 8), (const, 0x568, 8) | inferred |
| 45 | 0x4d8c20 | (register, 0x4040, 8) = int_or((unique, 0x10000216, 8), (const, 0x200000000000, 8)) | (register, 0x4040, 8) | (unique, 0x10000216, 8), (const, 0x200000000000, 8) | inferred |
| 46 | 0x4d8c20 | (unique, 0x10000216, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000216, 8) | (register, 0x4040, 8) | inferred |
| 47 | 0x4d8c24 | *((unique, 0xc200, 8)) = (unique, 0x1000021e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021e, 8) | exact |
| 48 | 0x4d8c24 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4d8c24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x568, 8) | inferred |
| 50 | 0x4d8c24 | (unique, 0x1000021e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000021e, 8) | (register, 0x4040, 8) | inferred |
| 51 | 0x4d8c28 | (ram, 0x32b1e0, 8)((unique, 0x10000226, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000226, 8) | inferred |
| 52 | 0x4d8c28 | (unique, 0x10000226, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x4d8c2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x4d8c2c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4d8c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fe, 8), (const, 0x738, 8) | inferred |
| 56 | 0x4d8c30 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x4d8c30 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8c48, 1) |  | (ram, 0x4d8c48, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x4d8c34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 59 | 0x4d8c38 | if ((register, 0x108, 1)) goto (ram, 0x4d8c50, 1) |  | (ram, 0x4d8c50, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4d8c40 | (ram, 0x32d840, 8)((unique, 0x1000022e, 8)) |  | (ram, 0x32d840, 8), (unique, 0x1000022e, 8) | inferred |
| 61 | 0x4d8c40 | (unique, 0x1000022e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x4d8c44 | branch((ram, 0x4d8c50, 1)) |  | (ram, 0x4d8c50, 1) | inferred |
| 63 | 0x4d8c4c | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x4d8c50 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 65 | 0x4d8c50 | (unique, 0x1000010e, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000010e, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 66 | 0x4d8c50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010e, 8), (const, 0x12, 8) | inferred |
| 67 | 0x4d8c54 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 68 | 0x4d8c54 | (unique, 0x1000011e, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000011e, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 69 | 0x4d8c54 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000011e, 8), (const, 0x12, 8) | inferred |
| 70 | 0x4d8c58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 71 | 0x4d8c58 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8ca8, 1) |  | (ram, 0x4d8ca8, 1), (unique, 0x31500, 1) | inferred |
| 72 | 0x4d8c5c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 73 | 0x4d8c60 | (unique, 0x10000236, 8) = (ram, 0x4d9b60, 8)((unique, 0x23700, 8)) | (unique, 0x10000236, 8) | (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x4d8c60 | (register, 0x4000, 8) = cast((unique, 0x10000236, 8)) | (register, 0x4000, 8) | (unique, 0x10000236, 8) | inferred |
| 75 | 0x4d8c68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4d8c68 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8ca8, 1) |  | (ram, 0x4d8ca8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x4d8c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4d8c6c | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4d8c6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000136, 8), (const, 0x568, 8) | inferred |
| 80 | 0x4d8c74 | (register, 0x4040, 8) = int_or((unique, 0x1000023e, 8), (const, 0x200000000000, 8)) | (register, 0x4040, 8) | (unique, 0x1000023e, 8), (const, 0x200000000000, 8) | inferred |
| 81 | 0x4d8c74 | (unique, 0x1000023e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x4d8c78 | *((unique, 0xc200, 8)) = (unique, 0x10000246, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000246, 8) | exact |
| 83 | 0x4d8c78 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d8c78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000146, 8), (const, 0x568, 8) | inferred |
| 85 | 0x4d8c78 | (unique, 0x10000246, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000246, 8) | (register, 0x4040, 8) | inferred |
| 86 | 0x4d8c7c | (ram, 0x32b1e0, 8)((unique, 0x1000024e, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000024e, 8) | inferred |
| 87 | 0x4d8c7c | (unique, 0x1000024e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x4d8c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x4d8c80 | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4d8c80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x738, 8) | inferred |
| 91 | 0x4d8c84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4d8c84 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8c9c, 1) |  | (ram, 0x4d8c9c, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x4d8c88 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 94 | 0x4d8c8c | if ((register, 0x108, 1)) goto (ram, 0x4d8ca4, 1) |  | (ram, 0x4d8ca4, 1), (register, 0x108, 1) | inferred |
| 95 | 0x4d8c94 | (ram, 0x32d840, 8)((unique, 0x10000256, 8)) |  | (ram, 0x32d840, 8), (unique, 0x10000256, 8) | inferred |
| 96 | 0x4d8c94 | (unique, 0x10000256, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x4d8c98 | branch((ram, 0x4d8ca4, 1)) |  | (ram, 0x4d8ca4, 1) | inferred |
| 98 | 0x4d8ca0 | (ram, 0x32f7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32f7f0, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x4d8ca4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 100 | 0x4d8ca4 | (unique, 0x10000166, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000166, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 101 | 0x4d8ca4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000166, 8), (const, 0x12, 8) | inferred |
| 102 | 0x4d8ca8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x4d8ca8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 104 | 0x4d8cac | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 105 | 0x4d8cac | if ((unique, 0x31300, 1)) goto (ram, 0x4d8cb8, 1) |  | (ram, 0x4d8cb8, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x4d8cb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 107 | 0x4d8cb0 | (unique, 0x1000017e, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000017e, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 108 | 0x4d8cb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017e, 8), (const, 0x12, 8) | inferred |
| 109 | 0x4d8cb4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 110 | 0x4d8cb4 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8cc8, 1) |  | (ram, 0x4d8cc8, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x4d8cb8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 112 | 0x4d8cbc | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 113 | 0x4d8cc4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 114 | 0x4d8cc4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 115 | 0x4d8cc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 116 | 0x4d8cc8 | (unique, 0x1000018e, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000018e, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 117 | 0x4d8cc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018e, 8), (const, 0x12, 8) | inferred |
| 118 | 0x4d8ccc | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 119 | 0x4d8cd4 | branch((ram, 0x4d8cbc, 1)) |  | (ram, 0x4d8cbc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8b9c\n0x4d8bb0"]
    BB1["Block 1\n0x4d8bb4\n0x4d8bc0"]
    BB2["Block 2\n0x4d8bc4\n0x4d8be0"]
    BB3["Block 3\n0x4d8bf4\n0x4d8bf8"]
    BB4["Block 4\n0x4d8be4\n0x4d8be4"]
    BB5["Block 5\n0x4d8be8\n0x4d8bf0"]
    BB6["Block 6\n0x4d8bfc\n0x4d8bfc"]
    BB7["Block 7\n0x4d8c00\n0x4d8c04"]
    BB8["Block 8\n0x4d8c08\n0x4d8c14"]
    BB9["Block 9\n0x4d8c18\n0x4d8c30"]
    BB10["Block 10\n0x4d8c48\n0x4d8c4c"]
    BB11["Block 11\n0x4d8c34\n0x4d8c38"]
    BB12["Block 12\n0x4d8c3c\n0x4d8c44"]
    BB13["Block 13\n0x4d8c50\n0x4d8c50"]
    BB14["Block 14\n0x4d8c54\n0x4d8c58"]
    BB15["Block 15\n0x4d8c5c\n0x4d8c68"]
    BB16["Block 16\n0x4d8c6c\n0x4d8c84"]
    BB17["Block 17\n0x4d8c9c\n0x4d8ca0"]
    BB18["Block 18\n0x4d8c88\n0x4d8c8c"]
    BB19["Block 19\n0x4d8c90\n0x4d8c98"]
    BB20["Block 20\n0x4d8ca4\n0x4d8ca4"]
    BB21["Block 21\n0x4d8ca8\n0x4d8cac"]
    BB22["Block 22\n0x4d8cb0\n0x4d8cb4"]
    BB23["Block 23\n0x4d8cc8\n0x4d8cd4"]
    BB24["Block 24\n0x4d8cb8\n0x4d8cb8"]
    BB25["Block 25\n0x4d8cbc\n0x4d8cc4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8b9c | 0x4d8bb0 | 0 | 2 |
| 1 | 0x4d8bb4 | 0x4d8bc0 | 1 | 2 |
| 2 | 0x4d8bc4 | 0x4d8be0 | 1 | 2 |
| 3 | 0x4d8bf4 | 0x4d8bf8 | 1 | 1 |
| 4 | 0x4d8be4 | 0x4d8be4 | 1 | 2 |
| 5 | 0x4d8be8 | 0x4d8bf0 | 1 | 1 |
| 6 | 0x4d8bfc | 0x4d8bfc | 3 | 1 |
| 7 | 0x4d8c00 | 0x4d8c04 | 3 | 2 |
| 8 | 0x4d8c08 | 0x4d8c14 | 1 | 2 |
| 9 | 0x4d8c18 | 0x4d8c30 | 1 | 2 |
| 10 | 0x4d8c48 | 0x4d8c4c | 1 | 1 |
| 11 | 0x4d8c34 | 0x4d8c38 | 1 | 2 |
| 12 | 0x4d8c3c | 0x4d8c44 | 1 | 1 |
| 13 | 0x4d8c50 | 0x4d8c50 | 3 | 1 |
| 14 | 0x4d8c54 | 0x4d8c58 | 3 | 2 |
| 15 | 0x4d8c5c | 0x4d8c68 | 1 | 2 |
| 16 | 0x4d8c6c | 0x4d8c84 | 1 | 2 |
| 17 | 0x4d8c9c | 0x4d8ca0 | 1 | 1 |
| 18 | 0x4d8c88 | 0x4d8c8c | 1 | 2 |
| 19 | 0x4d8c90 | 0x4d8c98 | 1 | 1 |
| 20 | 0x4d8ca4 | 0x4d8ca4 | 3 | 1 |
| 21 | 0x4d8ca8 | 0x4d8cac | 3 | 2 |
| 22 | 0x4d8cb0 | 0x4d8cb4 | 1 | 2 |
| 23 | 0x4d8cc8 | 0x4d8cd4 | 1 | 1 |
| 24 | 0x4d8cb8 | 0x4d8cb8 | 2 | 1 |
| 25 | 0x4d8cbc | 0x4d8cc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8b9c\n0x4d8bb3"]
    BB1["Block 1\n0x4d8bb4\n0x4d8bc3"]
    BB2["Block 2\n0x4d8bc4\n0x4d8be3"]
    BB3["Block 3\n0x4d8be4\n0x4d8be7"]
    BB4["Block 4\n0x4d8be8\n0x4d8bf3"]
    BB5["Block 5\n0x4d8bf4\n0x4d8bfb"]
    BB6["Block 6\n0x4d8bfc\n0x4d8bff"]
    BB7["Block 7\n0x4d8c00\n0x4d8c07"]
    BB8["Block 8\n0x4d8c08\n0x4d8c17"]
    BB9["Block 9\n0x4d8c18\n0x4d8c33"]
    BB10["Block 10\n0x4d8c34\n0x4d8c3b"]
    BB11["Block 11\n0x4d8c3c\n0x4d8c47"]
    BB12["Block 12\n0x4d8c48\n0x4d8c4f"]
    BB13["Block 13\n0x4d8c50\n0x4d8c53"]
    BB14["Block 14\n0x4d8c54\n0x4d8c5b"]
    BB15["Block 15\n0x4d8c5c\n0x4d8c6b"]
    BB16["Block 16\n0x4d8c6c\n0x4d8c87"]
    BB17["Block 17\n0x4d8c88\n0x4d8c8f"]
    BB18["Block 18\n0x4d8c90\n0x4d8c9b"]
    BB19["Block 19\n0x4d8c9c\n0x4d8ca3"]
    BB20["Block 20\n0x4d8ca4\n0x4d8ca7"]
    BB21["Block 21\n0x4d8ca8\n0x4d8caf"]
    BB22["Block 22\n0x4d8cb0\n0x4d8cb7"]
    BB23["Block 23\n0x4d8cb8\n0x4d8cbb"]
    BB24["Block 24\n0x4d8cbc\n0x4d8cc7"]
    BB25["Block 25\n0x4d8cc8\n0x4d8cd7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8b9c | 0x4d8bb3 | 6 |
| 1 | 0x4d8bb4 | 0x4d8bc3 | 4 |
| 2 | 0x4d8bc4 | 0x4d8be3 | 8 |
| 3 | 0x4d8be4 | 0x4d8be7 | 1 |
| 4 | 0x4d8be8 | 0x4d8bf3 | 3 |
| 5 | 0x4d8bf4 | 0x4d8bfb | 2 |
| 6 | 0x4d8bfc | 0x4d8bff | 1 |
| 7 | 0x4d8c00 | 0x4d8c07 | 2 |
| 8 | 0x4d8c08 | 0x4d8c17 | 4 |
| 9 | 0x4d8c18 | 0x4d8c33 | 7 |
| 10 | 0x4d8c34 | 0x4d8c3b | 2 |
| 11 | 0x4d8c3c | 0x4d8c47 | 3 |
| 12 | 0x4d8c48 | 0x4d8c4f | 2 |
| 13 | 0x4d8c50 | 0x4d8c53 | 1 |
| 14 | 0x4d8c54 | 0x4d8c5b | 2 |
| 15 | 0x4d8c5c | 0x4d8c6b | 4 |
| 16 | 0x4d8c6c | 0x4d8c87 | 7 |
| 17 | 0x4d8c88 | 0x4d8c8f | 2 |
| 18 | 0x4d8c90 | 0x4d8c9b | 3 |
| 19 | 0x4d8c9c | 0x4d8ca3 | 2 |
| 20 | 0x4d8ca4 | 0x4d8ca7 | 1 |
| 21 | 0x4d8ca8 | 0x4d8caf | 2 |
| 22 | 0x4d8cb0 | 0x4d8cb7 | 2 |
| 23 | 0x4d8cb8 | 0x4d8cbb | 1 |
| 24 | 0x4d8cbc | 0x4d8cc7 | 3 |
| 25 | 0x4d8cc8 | 0x4d8cd7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 21 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aStoredCars | CStoredCar * |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| call_arg | callee: (ram, 0x32d840, 8) |
| call_arg | callee: (ram, 0x32f7f0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RestoreCarsForThisImpoundingGarage["RestoreCarsForThisImpoundingGarage"]
    Update_caller["Update"]
    Update_caller --> RestoreCarsForThisImpoundingGarage
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisImpoundingGarage -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisImpoundingGarage -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisImpoundingGarage -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisImpoundingGarage -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisImpoundingGarage -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisImpoundingGarage -->|"call"| Add_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    RestoreCarsForThisImpoundingGarage -->|"call"| PlaceOnRoadProperly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8bb8` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d8bd4` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4d8bec` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4d8bf8` | No | Yes | PlaceOnRoadProperly |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8c0c` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d8c28` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4d8c40` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4d8c4c` | No | Yes | PlaceOnRoadProperly |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8c60` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d8c7c` | No | Yes | Add |
| `PlaceOnRoadProperly` | `CBike` | `0x32d840` | `0x4d8c94` | No | Yes | PlaceOnRoadProperly |
| `PlaceOnRoadProperly` | `CAutomobile` | `0x32f7f0` | `0x4d8ca0` | No | Yes | PlaceOnRoadProperly |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ff8` | — | — | INDIRECTION | No | Yes |
| `0x8b6098` | — | — | DATA | No | Yes |
| `0x4d58b0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

