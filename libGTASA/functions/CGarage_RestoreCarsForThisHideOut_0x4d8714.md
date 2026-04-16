# Function: `RestoreCarsForThisHideOut`

> **Qualified Name:** `CGarage::RestoreCarsForThisHideOut`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8714` |
| **Signature** | `bool RestoreCarsForThisHideOut(CGarage * this, CStoredCar * aStoredCars)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x4d8714` .. `0x4d87fb` |

## Function Metadata

**Comment:**

garages.cpp:4697
DWARF DIE: 58864a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RestoreCarsForThisHideOut(CGarage * this, CStoredCar * aStoredCars)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8714
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool RestoreCarsForThisHideOut(CGarage * this, CStoredCar * aStoredCars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RestoreCar @ 0x4d9b60 | CStoredCar
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CGarage * | CGarage
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CStoredCar * | CStoredCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4697
   DWARF DIE: 58864a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RestoreCarsForThisHideOut(CGarage * this, CStoredCar *
   aStoredCars) */

bool __thiscall CGarage::RestoreCarsForThisHideOut(CGarage *this,CStoredCar *aStoredCars)

{
  bool bVar1;
  CVehicle *pCVar2;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 C@[???] */
  if ((aStoredCars->ModelIndex != 0) &&
     (pCVar2 = CStoredCar::RestoreCar(aStoredCars), pCVar2 != (CVehicle *)0x0)) {
    pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffffdfffffffffff);
    CWorld::Add((CEntity *)pCVar2);
    aStoredCars->ModelIndex = 0;
  }
  if ((aStoredCars[1].ModelIndex != 0) &&
     (pCVar2 = CStoredCar::RestoreCar(aStoredCars + 1), pCVar2 != (CVehicle *)0x0)) {
    pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffffdfffffffffff);
    CWorld::Add((CEntity *)pCVar2);
    aStoredCars[1].ModelIndex = 0;
  }
  if ((aStoredCars[2].ModelIndex != 0) &&
     (pCVar2 = CStoredCar::RestoreCar(aStoredCars + 2), pCVar2 != (CVehicle *)0x0)) {
    pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffffdfffffffffff);
    CWorld::Add((CEntity *)pCVar2);
    aStoredCars[2].ModelIndex = 0;
  }
  if ((aStoredCars[3].ModelIndex != 0) &&
     (pCVar2 = CStoredCar::RestoreCar(aStoredCars + 3), pCVar2 != (CVehicle *)0x0)) {
    pCVar2->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar2->m_nVehicleFlags & 0xffffdfffffffffff);
    CWorld::Add((CEntity *)pCVar2);
    aStoredCars[3].ModelIndex = 0;
  }
  if (((aStoredCars->ModelIndex == 0) && (aStoredCars[1].ModelIndex == 0)) &&
     (aStoredCars[2].ModelIndex == 0)) {
    bVar1 = aStoredCars[3].ModelIndex == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4d8724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d8728` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x4d8728` | **CBRANCH** | `` | `(ram, 0x4d874c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4d8730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4d9b60, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x4d8734` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x4d8734` | **CBRANCH** | `` | `(ram, 0x4d874c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d8738` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x4d8738` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d873c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000155, 8), (const, 0xffffdfffffffffff, 8)` | Bitwise AND |
| 10 | `0x4d873c` | **CAST** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x4d8740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015d, 8)` | Store value to memory address |
| 12 | `0x4d8740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d8740` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 14 | `0x4d8744` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000165, 8)` | Direct function call |
| 15 | `0x4d8744` | **CAST** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x4d8748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x4d8748` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d874c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x4d874c` | **PTRADD** | `(unique, 0x10000075, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d874c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4d8750` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x4d8750` | **CBRANCH** | `` | `(ram, 0x4d8774, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d8754` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4d8758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4d9b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 25 | `0x4d875c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4d875c` | **CBRANCH** | `` | `(ram, 0x4d8774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4d8760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4d8760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d8764` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000016d, 8), (const, 0xffffdfffffffffff, 8)` | Bitwise AND |
| 30 | `0x4d8764` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 31 | `0x4d8768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8)` | Store value to memory address |
| 32 | `0x4d8768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d8768` | **CAST** | `(unique, 0x10000175, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x4d876c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000017d, 8)` | Direct function call |
| 35 | `0x4d876c` | **CAST** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x4d8770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x4d8770` | **PTRADD** | `(unique, 0x1000009d, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4d8770` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000009d, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4d8774` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 40 | `0x4d8774` | **PTRADD** | `(unique, 0x100000ad, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d8774` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000ad, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d8778` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 43 | `0x4d8778` | **CBRANCH** | `` | `(ram, 0x4d879c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4d877c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d8780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4d9b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x4d8784` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x4d8784` | **CBRANCH** | `` | `(ram, 0x4d879c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4d8788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4d8788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d878c` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000185, 8), (const, 0xffffdfffffffffff, 8)` | Bitwise AND |
| 51 | `0x4d878c` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x4d8790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018d, 8)` | Store value to memory address |
| 53 | `0x4d8790` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d8790` | **CAST** | `(unique, 0x1000018d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 55 | `0x4d8794` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000195, 8)` | Direct function call |
| 56 | `0x4d8794` | **CAST** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 57 | `0x4d8798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x4d8798` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4d8798` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d5, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d879c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x4d879c` | **PTRADD** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4d879c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e5, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d87a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 64 | `0x4d87a0` | **CBRANCH** | `` | `(ram, 0x4d87c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4d87a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4d87a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4d9b60, 8), (unique, 0x23700, 8)` | Direct function call |
| 67 | `0x4d87ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x4d87ac` | **CBRANCH** | `` | `(ram, 0x4d87c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4d87b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4d87b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d87b4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000019d, 8), (const, 0xffffdfffffffffff, 8)` | Bitwise AND |
| 72 | `0x4d87b4` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 73 | `0x4d87b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8)` | Store value to memory address |
| 74 | `0x4d87b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4d87b8` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 76 | `0x4d87bc` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100001ad, 8)` | Direct function call |
| 77 | `0x4d87bc` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x4d87c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x4d87c0` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4d87c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010d, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d87c4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x4d87c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4d87c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 84 | `0x4d87c8` | **CBRANCH** | `` | `(ram, 0x4d87dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4d87cc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x4d87cc` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4d87cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000125, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d87d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 89 | `0x4d87d0` | **CBRANCH** | `` | `(ram, 0x4d87dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d87d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 91 | `0x4d87d4` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4d87d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000135, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d87d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 94 | `0x4d87d8` | **CBRANCH** | `` | `(ram, 0x4d87ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4d87dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x4d87e0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x4d87e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 98 | `0x4d87e8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 99 | `0x4d87ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x4d87ec` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4d87ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000145, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d87f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 103 | `0x4d87f8` | **BRANCH** | `` | `(ram, 0x4d87e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar2 | (register, 0x4000, 8) | ? | — | 24 | 474 | 450 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 51 | 477 | 426 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 78 | 480 | 402 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 105 | 483 | 378 |
| bVar1 | (register, 0x108, 1) | ? | — | 155 | 436 | 281 |
| bVar1 | (register, 0x4000, 1) | ? | — | 335 | 436 | 101 |
| bVar1 | (register, 0x4000, 1) | ? | — | 434 | 436 | 2 |
| aStoredCars | (register, 0x4008, 8) | ? | — | 24 | 470 | 446 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| aStoredCars | CStoredCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x4d87e0 | COPY@0x4d87e8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 42

## Decompiler AST

Nodes: 227 | Edges: 226

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8714 | — |
| block_1 | BlockNode | B1 | 0x4d872c | — |
| block_2 | BlockNode | B2 | 0x4d8738 | — |
| block_3 | BlockNode | B3 | 0x4d874c | — |
| block_4 | BlockNode | B4 | 0x4d8754 | — |
| block_5 | BlockNode | B5 | 0x4d8760 | — |
| block_6 | BlockNode | B6 | 0x4d8774 | — |
| block_7 | BlockNode | B7 | 0x4d877c | — |
| block_8 | BlockNode | B8 | 0x4d8788 | — |
| block_9 | BlockNode | B9 | 0x4d879c | — |
| block_10 | BlockNode | B10 | 0x4d87a4 | — |
| block_11 | BlockNode | B11 | 0x4d87b0 | — |
| block_12 | BlockNode | B12 | 0x4d87c4 | — |
| block_13 | BlockNode | B13 | 0x4d87cc | — |
| block_14 | BlockNode | B14 | 0x4d87d4 | — |
| block_15 | BlockNode | B15 | 0x4d87ec | — |
| block_16 | BlockNode | B16 | 0x4d87dc | — |
| block_17 | BlockNode | B17 | 0x4d87e0 | — |
| stmt_0 | StmtNode | load | 0x4d8724 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d8724 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8728 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x4d8728 | 3 |
| expr_7 | ExprNode | None (ram, 0x4d874c, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | call | 0x4d8730 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x4d9b60, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8734 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x4d8734 | 6 |
| expr_13 | ExprNode | None (ram, 0x4d874c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x4d8738 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8738 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d873c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000155, 8), (const, 0xffffdfffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d873c | 10 |
| expr_21 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | store | 0x4d8740 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8740 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8740 | 13 |
| expr_27 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4d8744 | 14 |
| expr_29 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000165, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d8744 | 15 |
| expr_31 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | store | 0x4d8748 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d8748 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4d874c | 18 |
| expr_37 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d874c | 19 |
| expr_39 | ExprNode | (unique, 0x10000075, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d874c | 20 |
| expr_41 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0x12, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8750 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | branch | 0x4d8750 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d8774, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8754 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_48 | StmtNode | call | 0x4d8758 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d875c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4d875c | 26 |
| expr_53 | ExprNode | None (ram, 0x4d8774, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4d8760 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d8760 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8764 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x1000016d, 8), (const, 0xffffdfffffffffff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d8764 | 30 |
| expr_61 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4d8768 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d8768 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8768 | 33 |
| expr_67 | ExprNode | (unique, 0x10000175, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4d876c | 34 |
| expr_69 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x1000017d, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d876c | 35 |
| expr_71 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | store | 0x4d8770 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8770 | 37 |
| expr_75 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8770 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000009d, 8), (const, 0x12, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4d8774 | 39 |
| expr_79 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8774 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d8774 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000ad, 8), (const, 0x12, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d8778 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | branch | 0x4d8778 | 43 |
| expr_87 | ExprNode | None (ram, 0x4d879c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d877c | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_90 | StmtNode | call | 0x4d8780 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8784 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x4d8784 | 47 |
| expr_95 | ExprNode | None (ram, 0x4d879c, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4d8788 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8788 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d878c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (unique, 0x10000185, 8), (const, 0xffffdfffffffffff, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d878c | 51 |
| expr_103 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | store | 0x4d8790 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018d, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8790 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8790 | 54 |
| expr_109 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4d8794 | 55 |
| expr_111 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x10000195, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8794 | 56 |
| expr_113 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4d8798 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8798 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d8798 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d5, 8), (const, 0x12, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4d879c | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d879c | 61 |
| expr_123 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d879c | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e5, 8), (const, 0x12, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d87a0 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x4d87a0 | 64 |
| expr_129 | ExprNode | None (ram, 0x4d87c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d87a4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4d87a8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d87ac | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x4d87ac | 68 |
| expr_137 | ExprNode | None (ram, 0x4d87c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | load | 0x4d87b0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d87b0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d87b4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (unique, 0x1000019d, 8), (const, 0xffffdfffffffffff, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d87b4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4040, 8) | — | — |
| stmt_146 | StmtNode | store | 0x4d87b8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d87b8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d87b8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | call | 0x4d87bc | 76 |
| expr_153 | ExprNode | None (ram, 0x32b1e0, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d87bc | 77 |
| expr_155 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x4d87c0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d87c0 | 79 |
| expr_159 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d87c0 | 80 |
| expr_161 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010d, 8), (const, 0x12, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4d87c4 | 81 |
| expr_163 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d87c4 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d87c8 | 83 |
| expr_167 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x4d87c8 | 84 |
| expr_169 | ExprNode | None (ram, 0x4d87dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_170 | StmtNode | load | 0x4d87cc | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d87cc | 86 |
| expr_173 | ExprNode | (unique, 0x10000125, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d87cc | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000125, 8), (const, 0x12, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d87d0 | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_178 | StmtNode | branch | 0x4d87d0 | 89 |
| expr_179 | ExprNode | None (ram, 0x4d87dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4d87d4 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d87d4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d87d4 | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000135, 8), (const, 0x12, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d87d8 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_188 | StmtNode | branch | 0x4d87d8 | 94 |
| expr_189 | ExprNode | None (ram, 0x4d87ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d87dc | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d87e0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | return | 0x4d87e8 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d87e8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | load | 0x4d87ec | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d87ec | 100 |
| expr_201 | ExprNode | (unique, 0x10000145, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d87ec | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000145, 8), (const, 0x12, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d87f0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_206 | StmtNode | branch | 0x4d87f8 | 103 |
| expr_207 | ExprNode | None (ram, 0x4d87e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8724 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4d8724 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 2 | 0x4d8728 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x4d8728 | if ((unique, 0x31500, 1)) goto (ram, 0x4d874c, 1) |  | (ram, 0x4d874c, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4d8730 | (register, 0x4000, 8) = (ram, 0x4d9b60, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x4d9b60, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x4d8734 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4d8734 | if ((unique, 0x31600, 1)) goto (ram, 0x4d874c, 1) |  | (ram, 0x4d874c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x4d8738 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x4d8738 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 9 | 0x4d873c | (register, 0x4040, 8) = int_and((unique, 0x10000155, 8), (const, 0xffffdfffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000155, 8), (const, 0xffffdfffffffffff, 8) | inferred |
| 10 | 0x4d873c | (unique, 0x10000155, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x4d8740 | *((unique, 0xc200, 8)) = (unique, 0x1000015d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000015d, 8) | exact |
| 12 | 0x4d8740 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 13 | 0x4d8740 | (unique, 0x1000015d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015d, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x4d8744 | (ram, 0x32b1e0, 8)((unique, 0x10000165, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000165, 8) | inferred |
| 15 | 0x4d8744 | (unique, 0x10000165, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x4d8748 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 17 | 0x4d8748 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 18 | 0x4d874c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x4d874c | (unique, 0x10000075, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000075, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 20 | 0x4d874c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0x12, 8) | inferred |
| 21 | 0x4d8750 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 22 | 0x4d8750 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8774, 1) |  | (ram, 0x4d8774, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x4d8754 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 24 | 0x4d8758 | (register, 0x4000, 8) = (ram, 0x4d9b60, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x4d875c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d875c | if ((unique, 0x31600, 1)) goto (ram, 0x4d8774, 1) |  | (ram, 0x4d8774, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4d8760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4d8760 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 29 | 0x4d8764 | (register, 0x4040, 8) = int_and((unique, 0x1000016d, 8), (const, 0xffffdfffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000016d, 8), (const, 0xffffdfffffffffff, 8) | inferred |
| 30 | 0x4d8764 | (unique, 0x1000016d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000016d, 8) | (register, 0x4040, 8) | inferred |
| 31 | 0x4d8768 | *((unique, 0xc200, 8)) = (unique, 0x10000175, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000175, 8) | exact |
| 32 | 0x4d8768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 33 | 0x4d8768 | (unique, 0x10000175, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000175, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x4d876c | (ram, 0x32b1e0, 8)((unique, 0x1000017d, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x1000017d, 8) | inferred |
| 35 | 0x4d876c | (unique, 0x1000017d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x4d8770 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 37 | 0x4d8770 | (unique, 0x1000009d, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000009d, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 38 | 0x4d8770 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000009d, 8), (const, 0x12, 8) | inferred |
| 39 | 0x4d8774 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 40 | 0x4d8774 | (unique, 0x100000ad, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100000ad, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 41 | 0x4d8774 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000ad, 8), (const, 0x12, 8) | inferred |
| 42 | 0x4d8778 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 43 | 0x4d8778 | if ((unique, 0x31500, 1)) goto (ram, 0x4d879c, 1) |  | (ram, 0x4d879c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x4d877c | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 45 | 0x4d8780 | (register, 0x4000, 8) = (ram, 0x4d9b60, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x4d8784 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4d8784 | if ((unique, 0x31600, 1)) goto (ram, 0x4d879c, 1) |  | (ram, 0x4d879c, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x4d8788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4d8788 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 50 | 0x4d878c | (register, 0x4040, 8) = int_and((unique, 0x10000185, 8), (const, 0xffffdfffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000185, 8), (const, 0xffffdfffffffffff, 8) | inferred |
| 51 | 0x4d878c | (unique, 0x10000185, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x4d8790 | *((unique, 0xc200, 8)) = (unique, 0x1000018d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000018d, 8) | exact |
| 53 | 0x4d8790 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 54 | 0x4d8790 | (unique, 0x1000018d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000018d, 8) | (register, 0x4040, 8) | inferred |
| 55 | 0x4d8794 | (ram, 0x32b1e0, 8)((unique, 0x10000195, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10000195, 8) | inferred |
| 56 | 0x4d8794 | (unique, 0x10000195, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8) | inferred |
| 57 | 0x4d8798 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 58 | 0x4d8798 | (unique, 0x100000d5, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x100000d5, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 59 | 0x4d8798 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d5, 8), (const, 0x12, 8) | inferred |
| 60 | 0x4d879c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x4d879c | (unique, 0x100000e5, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 62 | 0x4d879c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e5, 8), (const, 0x12, 8) | inferred |
| 63 | 0x4d87a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 64 | 0x4d87a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4d87c4, 1) |  | (ram, 0x4d87c4, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x4d87a4 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 66 | 0x4d87a8 | (register, 0x4000, 8) = (ram, 0x4d9b60, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x4d9b60, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x4d87ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4d87ac | if ((unique, 0x31600, 1)) goto (ram, 0x4d87c4, 1) |  | (ram, 0x4d87c4, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x4d87b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4d87b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 71 | 0x4d87b4 | (register, 0x4040, 8) = int_and((unique, 0x1000019d, 8), (const, 0xffffdfffffffffff, 8)) | (register, 0x4040, 8) | (unique, 0x1000019d, 8), (const, 0xffffdfffffffffff, 8) | inferred |
| 72 | 0x4d87b4 | (unique, 0x1000019d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000019d, 8) | (register, 0x4040, 8) | inferred |
| 73 | 0x4d87b8 | *((unique, 0xc200, 8)) = (unique, 0x100001a5, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001a5, 8) | exact |
| 74 | 0x4d87b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 75 | 0x4d87b8 | (unique, 0x100001a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x4d87bc | (ram, 0x32b1e0, 8)((unique, 0x100001ad, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100001ad, 8) | inferred |
| 77 | 0x4d87bc | (unique, 0x100001ad, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ad, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x4d87c0 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 79 | 0x4d87c0 | (unique, 0x1000010d, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x1000010d, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 80 | 0x4d87c0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010d, 8), (const, 0x12, 8) | inferred |
| 81 | 0x4d87c4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x4d87c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 83 | 0x4d87c8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 84 | 0x4d87c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4d87dc, 1) |  | (ram, 0x4d87dc, 1), (unique, 0x31300, 1) | inferred |
| 85 | 0x4d87cc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x4d87cc | (unique, 0x10000125, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000125, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 87 | 0x4d87cc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000125, 8), (const, 0x12, 8) | inferred |
| 88 | 0x4d87d0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 89 | 0x4d87d0 | if ((unique, 0x31300, 1)) goto (ram, 0x4d87dc, 1) |  | (ram, 0x4d87dc, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x4d87d4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 91 | 0x4d87d4 | (unique, 0x10000135, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 92 | 0x4d87d4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000135, 8), (const, 0x12, 8) | inferred |
| 93 | 0x4d87d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 94 | 0x4d87d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d87ec, 1) |  | (ram, 0x4d87ec, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x4d87dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x4d87e0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x108, 1) | inferred |
| 97 | 0x4d87e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 98 | 0x4d87e8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x4d87ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x4d87ec | (unique, 0x10000145, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8)) | (unique, 0x10000145, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x40, 8) | inferred |
| 101 | 0x4d87ec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000145, 8), (const, 0x12, 8) | inferred |
| 102 | 0x4d87f0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 103 | 0x4d87f8 | branch((ram, 0x4d87e0, 1)) |  | (ram, 0x4d87e0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8714\n0x4d8728"]
    BB1["Block 1\n0x4d872c\n0x4d8734"]
    BB2["Block 2\n0x4d8738\n0x4d8748"]
    BB3["Block 3\n0x4d874c\n0x4d8750"]
    BB4["Block 4\n0x4d8754\n0x4d875c"]
    BB5["Block 5\n0x4d8760\n0x4d8770"]
    BB6["Block 6\n0x4d8774\n0x4d8778"]
    BB7["Block 7\n0x4d877c\n0x4d8784"]
    BB8["Block 8\n0x4d8788\n0x4d8798"]
    BB9["Block 9\n0x4d879c\n0x4d87a0"]
    BB10["Block 10\n0x4d87a4\n0x4d87ac"]
    BB11["Block 11\n0x4d87b0\n0x4d87c0"]
    BB12["Block 12\n0x4d87c4\n0x4d87c8"]
    BB13["Block 13\n0x4d87cc\n0x4d87d0"]
    BB14["Block 14\n0x4d87d4\n0x4d87d8"]
    BB15["Block 15\n0x4d87ec\n0x4d87f8"]
    BB16["Block 16\n0x4d87dc\n0x4d87dc"]
    BB17["Block 17\n0x4d87e0\n0x4d87e8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8714 | 0x4d8728 | 0 | 2 |
| 1 | 0x4d872c | 0x4d8734 | 1 | 2 |
| 2 | 0x4d8738 | 0x4d8748 | 1 | 1 |
| 3 | 0x4d874c | 0x4d8750 | 3 | 2 |
| 4 | 0x4d8754 | 0x4d875c | 1 | 2 |
| 5 | 0x4d8760 | 0x4d8770 | 1 | 1 |
| 6 | 0x4d8774 | 0x4d8778 | 3 | 2 |
| 7 | 0x4d877c | 0x4d8784 | 1 | 2 |
| 8 | 0x4d8788 | 0x4d8798 | 1 | 1 |
| 9 | 0x4d879c | 0x4d87a0 | 3 | 2 |
| 10 | 0x4d87a4 | 0x4d87ac | 1 | 2 |
| 11 | 0x4d87b0 | 0x4d87c0 | 1 | 1 |
| 12 | 0x4d87c4 | 0x4d87c8 | 3 | 2 |
| 13 | 0x4d87cc | 0x4d87d0 | 1 | 2 |
| 14 | 0x4d87d4 | 0x4d87d8 | 1 | 2 |
| 15 | 0x4d87ec | 0x4d87f8 | 1 | 1 |
| 16 | 0x4d87dc | 0x4d87dc | 3 | 1 |
| 17 | 0x4d87e0 | 0x4d87e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8714\n0x4d872b"]
    BB1["Block 1\n0x4d872c\n0x4d8737"]
    BB2["Block 2\n0x4d8738\n0x4d874b"]
    BB3["Block 3\n0x4d874c\n0x4d8753"]
    BB4["Block 4\n0x4d8754\n0x4d875f"]
    BB5["Block 5\n0x4d8760\n0x4d8773"]
    BB6["Block 6\n0x4d8774\n0x4d877b"]
    BB7["Block 7\n0x4d877c\n0x4d8787"]
    BB8["Block 8\n0x4d8788\n0x4d879b"]
    BB9["Block 9\n0x4d879c\n0x4d87a3"]
    BB10["Block 10\n0x4d87a4\n0x4d87af"]
    BB11["Block 11\n0x4d87b0\n0x4d87c3"]
    BB12["Block 12\n0x4d87c4\n0x4d87cb"]
    BB13["Block 13\n0x4d87cc\n0x4d87d3"]
    BB14["Block 14\n0x4d87d4\n0x4d87db"]
    BB15["Block 15\n0x4d87dc\n0x4d87df"]
    BB16["Block 16\n0x4d87e0\n0x4d87eb"]
    BB17["Block 17\n0x4d87ec\n0x4d87fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8714 | 0x4d872b | 6 |
| 1 | 0x4d872c | 0x4d8737 | 3 |
| 2 | 0x4d8738 | 0x4d874b | 5 |
| 3 | 0x4d874c | 0x4d8753 | 2 |
| 4 | 0x4d8754 | 0x4d875f | 3 |
| 5 | 0x4d8760 | 0x4d8773 | 5 |
| 6 | 0x4d8774 | 0x4d877b | 2 |
| 7 | 0x4d877c | 0x4d8787 | 3 |
| 8 | 0x4d8788 | 0x4d879b | 5 |
| 9 | 0x4d879c | 0x4d87a3 | 2 |
| 10 | 0x4d87a4 | 0x4d87af | 3 |
| 11 | 0x4d87b0 | 0x4d87c3 | 5 |
| 12 | 0x4d87c4 | 0x4d87cb | 2 |
| 13 | 0x4d87cc | 0x4d87d3 | 2 |
| 14 | 0x4d87d4 | 0x4d87db | 2 |
| 15 | 0x4d87dc | 0x4d87df | 1 |
| 16 | 0x4d87e0 | 0x4d87eb | 3 |
| 17 | 0x4d87ec | 0x4d87fb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | aStoredCars | CStoredCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x4d9b60, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RestoreCarsForThisHideOut["RestoreCarsForThisHideOut"]
    Update_caller["Update"]
    Update_caller --> RestoreCarsForThisHideOut
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisHideOut -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisHideOut -->|"call"| Add_callee
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisHideOut -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisHideOut -->|"call"| Add_callee
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisHideOut -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisHideOut -->|"call"| Add_callee
    RestoreCar_callee["RestoreCar"]
    RestoreCarsForThisHideOut -->|"call"| RestoreCar_callee
    Add_callee["Add"]
    RestoreCarsForThisHideOut -->|"call"| Add_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8730` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d8744` | No | Yes | Add |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8758` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d876c` | No | Yes | Add |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d8780` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d8794` | No | Yes | Add |
| `RestoreCar` | `CStoredCar` | `0x4d9b60` | `0x4d87a8` | No | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x4d87bc` | No | Yes | Add |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fe0` | — | — | INDIRECTION | No | Yes |
| `0x8b6010` | — | — | DATA | No | Yes |
| `0x4d5df8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGarage::RestoreCarsForThisHideOut | CGarage | WRITE | Yes | Yes |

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

