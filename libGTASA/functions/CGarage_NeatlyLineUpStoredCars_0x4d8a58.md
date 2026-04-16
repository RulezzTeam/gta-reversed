# Function: `NeatlyLineUpStoredCars`

> **Qualified Name:** `CGarage::NeatlyLineUpStoredCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8a58` |
| **Signature** | `void NeatlyLineUpStoredCars(CGarage * this, CStoredCar * aStoredCars)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x4d8a58` .. `0x4d8b9b` |

## Function Metadata

**Comment:**

garages.cpp:4659
DWARF DIE: 588812
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void NeatlyLineUpStoredCars(CGarage * this, CStoredCar * aStoredCars)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8a58
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void NeatlyLineUpStoredCars(CGarage * this, CStoredCar * aStoredCars)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CGarage * | CGarage
 * TYPE: CStoredCar * | CStoredCar
 * TYPE: Int8 * | Int8
 * TYPE: long | long
 * TYPE: short * | short
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4659
   DWARF DIE: 588812
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void NeatlyLineUpStoredCars(CGarage * this, CStoredCar * aStoredCars)
    */

void __thiscall CGarage::NeatlyLineUpStoredCars(CGarage *this,CStoredCar *aStoredCars)

{
  short *psVar1;
  long lVar2;
  Int8 *pIVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector local_70;
  
                    /* Unresolved local var: Int32 Cars@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector StartCoors@[???]
                       Unresolved local var: CVector Front@[???] */
  fVar4 = this->BaseX;
  fVar13 = this->Delta1X;
  fVar6 = this->Delta1Y;
  fVar7 = this->BaseY;
  fVar8 = this->BaseZ;
  fVar11 = this->Delta2X;
  fVar12 = this->Delta2Y;
  fVar10 = this->Delta1Length;
  fVar9 = this->Delta2Length;
  local_70.super_RwV3d.z = 0.0;
  local_70.super_RwV3d.x = fVar13;
  local_70.super_RwV3d.y = fVar6;
  CVector::Normalise(&local_70);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  if (aStoredCars->ModelIndex != 0) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    lVar2 = 0;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    pIVar3 = &aStoredCars->iFrontX;
    do {
      fVar5 = (float)(int)lVar2;
      *pIVar3 = (Int8)(int)(local_70.super_RwV3d.y * 100.0);
      pIVar3[1] = (Int8)(int)(local_70.super_RwV3d.x * -100.0);
      ((CStoredCar *)(pIVar3 + -0x3c))->CoorX =
           ((fVar4 + fVar13 * fVar10 * 0.5 + fVar11 * fVar9 * 0.5) - local_70.super_RwV3d.x * 4.0) +
           fVar5 * local_70.super_RwV3d.x * 4.0;
      *(float *)(pIVar3 + -0x38) =
           ((fVar7 + fVar6 * fVar10 * 0.5 + fVar12 * fVar9 * 0.5) - local_70.super_RwV3d.y * 4.0) +
           fVar5 * local_70.super_RwV3d.y * 4.0;
      *(float *)(pIVar3 + -0x34) =
           ((fVar8 + 0.5 + fVar10 * 0.0 * 0.5 + fVar9 * 0.0 * 0.5) - local_70.super_RwV3d.z * 4.0) +
           fVar5 * local_70.super_RwV3d.z * 4.0;
      pIVar3[2] = '\0';
      if (1 < lVar2) {
        return;
      }
      psVar1 = (short *)(pIVar3 + 0x16);
      pIVar3 = pIVar3 + 0x40;
      lVar2 = lVar2 + 1;
    } while (*psVar1 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8a58` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4d8a78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000022, 8)` | Load value from memory address |
| 2 | `0x4d8a78` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d8a84` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4 | `0x4d8a84` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 5 | `0x4d8a84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4d8a84` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d8a88` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 8 | `0x4d8a88` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 9 | `0x4d8a88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d8a88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d8a8c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 12 | `0x4d8a8c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 13 | `0x4d8a8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4d8a8c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d8a90` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 16 | `0x4d8a90` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x4d8a90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d8a90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d8a9c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d8aa0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 21 | `0x4d8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000082, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000086, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d8aa0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d8aa0` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 25 | `0x4d8aa0` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 26 | `0x4d8ab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 27 | `0x4d8ab4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 28 | `0x4d8ab8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 29 | `0x4d8ac4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x4d8ac4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d8ac8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x4d8ac8` | **CBRANCH** | `` | `(ram, 0x4d8b7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d8ad4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 34 | `0x4d8ae0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 35 | `0x4d8ae0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x4d8af0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 37 | `0x4d8af4` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 38 | `0x4d8af8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5180, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 39 | `0x4d8afc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 40 | `0x4d8b00` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 41 | `0x4d8b04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 42 | `0x4d8b04` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x4d8b08` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 44 | `0x4d8b0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 45 | `0x4d8b0c` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x4d8b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 47 | `0x4d8b10` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4d8b14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 49 | `0x4d8b14` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x4d8b18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 51 | `0x4d8b18` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x4d8b1c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 53 | `0x4d8b20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc2c80000, 4)` | Floating-point multiplication |
| 54 | `0x4d8b24` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x4d8b28` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 56 | `0x4d8b2c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 57 | `0x4d8b30` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 58 | `0x4d8b34` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 59 | `0x4d8b38` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 60 | `0x4d8b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d8b40` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 62 | `0x4d8b40` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4d8b40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4d8b40` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4d8b48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 66 | `0x4d8b48` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 67 | `0x4d8b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x4d8b4c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x4d8b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 70 | `0x4d8b50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 71 | `0x4d8b54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 72 | `0x4d8b54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x4d8b58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4d8b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 75 | `0x4d8b58` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x4d8b5c` | **PTRADD** | `(unique, 0x1000008a, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4d8b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5080, 4)` | Store value to memory address |
| 78 | `0x4d8b5c` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4d8b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5200, 4)` | Store value to memory address |
| 80 | `0x4d8b5c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d8b5c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000008a, 8)` | Type cast without changing bit representation |
| 82 | `0x4d8b5c` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 83 | `0x4d8b60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4d8b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5060, 4)` | Store value to memory address |
| 85 | `0x4d8b60` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 86 | `0x4d8b64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x4d8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x4d8b68` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 89 | `0x4d8b68` | **CBRANCH** | `` | `(ram, 0x4d8b7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d8b6c` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x4058, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4d8b6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 92 | `0x4d8b6c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000a2, 8)` | Type cast without changing bit representation |
| 93 | `0x4d8b70` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4d8b74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x4d8b78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 96 | `0x4d8b78` | **CBRANCH** | `` | `(ram, 0x4d8b40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4d8b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 98 | `0x4d8b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar13 | (register, 0x51e0, 4) | ? | — | 42 | 740 | 698 |
| fVar8 | (register, 0x5140, 4) | ? | — | 60 | 191 | 131 |
| fVar7 | (register, 0x5120, 4) | ? | — | 54 | 212 | 158 |
| local_70 | (unique, 0x10000082, 4) | ? | — | 710 | 740 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 122 | 710 | 588 |
| fVar6 | (register, 0x5100, 4) | ? | — | 48 | 741 | 693 |
| fVar5 | (register, 0x5060, 4) | ? | — | 263 | 282 | 19 |
| this | (register, 0x4000, 8) | ? | — | 728 | 736 | 8 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 72 | 206 | 134 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 66 | 201 | 135 |
| aStoredCars | (register, 0x4008, 8) | ? | — | 737 | 738 | 1 |
| fVar10 | (register, 0x5180, 4) | ? | — | 78 | 196 | 118 |
| fVar9 | (register, 0x5160, 4) | ? | — | 84 | 213 | 129 |
| fVar4 | (register, 0x5000, 4) | ? | — | 33 | 167 | 134 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 471 | 738 | 267 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 310 | 471 | 161 |
| pIVar3 | (register, 0x4058, 8) | ? | — | 286 | 471 | 185 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 317 | 454 | 137 |
| lVar2 | (register, 0x4040, 8) | ? | — | 302 | 454 | 152 |
| lVar2 | (register, 0x4040, 8) | ? | — | 236 | 454 | 218 |
| psVar1 | (unique, 0xbe00, 8) | ? | — | 305 | 745 | 440 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| aStoredCars | CStoredCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (register, 0x4058, 8) | 0x4d8b40 | STORE@0x4d8b54, PTRADD@0x4d8b58, PTRADD@0x4d8b5c, PTRADD@0x4d8b5c, PTRADD@0x4d8b60, PTR... |
| lVar2 | (register, 0x4040, 8) | 0x4d8b40 | SUBPIECE@0x4d8b40, INT_SLESS@0x4d8b68, INT_ADD@0x4d8b74 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 67

## Decompiler AST

Nodes: 205 | Edges: 204

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8a58 | — |
| block_1 | BlockNode | B1 | 0x4d8acc | — |
| block_2 | BlockNode | B2 | 0x4d8b40 | — |
| block_3 | BlockNode | B3 | 0x4d8b7c | — |
| block_4 | BlockNode | B4 | 0x4d8b6c | — |
| block_5 | BlockNode | B5 | 0x4d8b7c | — |
| stmt_0 | StmtNode | assignment | 0x4d8a58 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d8a78 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000022, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8a78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4d8a84 | 3 |
| expr_7 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4d8a84 | 4 |
| expr_9 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d8a84 | 5 |
| expr_11 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8a84 | 6 |
| expr_13 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4d8a88 | 7 |
| expr_15 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_16 | StmtNode | load | 0x4d8a88 | 8 |
| expr_17 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d8a88 | 9 |
| expr_19 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8a88 | 10 |
| expr_21 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4d8a8c | 11 |
| expr_23 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4d8a8c | 12 |
| expr_25 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d8a8c | 13 |
| expr_27 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d8a8c | 14 |
| expr_29 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4d8a90 | 15 |
| expr_31 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4d8a90 | 16 |
| expr_33 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d8a90 | 17 |
| expr_35 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d8a90 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d8a9c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x4d8aa0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8aa0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000082, 4), (const, 0x62, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d8aa0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000086, 4), (const, 0x62, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8aa0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d8aa0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000082, 4) (register, 0x51e0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d8aa0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000086, 4) (register, 0x5100, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d8ab0 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d8ab4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff94, 4), (const, 0x40800000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d8ab8 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff98, 4), (const, 0x40800000, 4) | — | — |
| stmt_58 | StmtNode | load | 0x4d8ac4 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d8ac4 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8ac8 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x4d8ac8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d8b7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8ad4 | 33 |
| expr_67 | ExprNode | (register, 0x50c0, 4) (register, 0x51e0, 4), (register, 0x5180, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8ae0 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d8ae0 | 35 |
| expr_71 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d8af0 | 36 |
| expr_73 | ExprNode | (register, 0x50e0, 4) (register, 0x5100, 4), (register, 0x5180, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8af4 | 37 |
| expr_75 | ExprNode | (register, 0x5260, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8af8 | 38 |
| expr_77 | ExprNode | (register, 0x5280, 4) (register, 0x5180, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d8afc | 39 |
| expr_79 | ExprNode | (register, 0x5220, 4) (register, 0x51a0, 4), (register, 0x5160, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8b00 | 40 |
| expr_81 | ExprNode | (register, 0x5240, 4) (register, 0x51c0, 4), (register, 0x5160, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d8b04 | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d8b04 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d8b08 | 43 |
| expr_87 | ExprNode | (register, 0x5200, 4) (register, 0x5160, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d8b0c | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (const, 0x3f000000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d8b0c | 45 |
| expr_91 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8b10 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (const, 0x3f000000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8b10 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8b14 | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (const, 0x3f000000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8b14 | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d8b18 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (const, 0x3f000000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d8b18 | 51 |
| expr_103 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d8b1c | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (stack, 0xffffffffffffff94, 4), (const, 0x42c80000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8b20 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc2c80000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8b24 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8b28 | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8b2c | 56 |
| expr_113 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d8b30 | 57 |
| expr_115 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8b34 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d8b38 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 4) (register, 0x5060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d8b3c | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x3c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d8b40 | 61 |
| expr_123 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d8b40 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d8b40 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d8b40 | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d8b48 | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d8b48 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d8b4c | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d8b4c | 68 |
| expr_137 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d8b50 | 69 |
| expr_139 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d8b50 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_142 | StmtNode | store | 0x4d8b54 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d8b54 | 72 |
| expr_145 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d8b58 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_148 | StmtNode | store | 0x4d8b58 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8b58 | 75 |
| expr_151 | ExprNode | (unique, 0x74700, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d8b5c | 76 |
| expr_153 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4058, 8), (const, 0xffffffffffffffc4, 8)... | — | — |
| stmt_154 | StmtNode | store | 0x4d8b5c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d8b5c | 78 |
| expr_157 | ExprNode | (unique, 0x282500, 8) (register, 0x4058, 8), (const, 0xffffffffffffffc8, 8), ... | — | — |
| stmt_158 | StmtNode | store | 0x4d8b5c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5200, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d8b5c | 80 |
| expr_161 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d8b5c | 81 |
| expr_163 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008a, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d8b5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000092, 8) (unique, 0x282500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d8b60 | 83 |
| expr_167 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffcc, 8), (c... | — | — |
| stmt_168 | StmtNode | store | 0x4d8b60 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d8b60 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d8b64 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4d8b64 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d8b68 | 88 |
| expr_177 | ExprNode | (unique, 0x2800, 1) (const, 0x1, 8), (register, 0x4040, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4d8b68 | 89 |
| expr_179 | ExprNode | None (ram, 0x4d8b7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d8b6c | 90 |
| expr_181 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4058, 8), (const, 0x16, 8), (const, 0x1, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4d8b6c | 91 |
| expr_183 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d8b6c | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000a2, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d8b70 | 93 |
| expr_187 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d8b74 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d8b78 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x4d8b78 | 96 |
| expr_193 | ExprNode | None (ram, 0x4d8b40, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | return | 0x4d8b98 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | return | 0x4d8b98 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8a58 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4d8a78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000022, 8) | exact |
| 2 | 0x4d8a78 | (unique, 0x10000022, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4d8a84 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 4 | 0x4d8a84 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 5 | 0x4d8a84 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x4d8a84 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x4d8a88 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 8 | 0x4d8a88 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 9 | 0x4d8a88 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4d8a88 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4d8a8c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 12 | 0x4d8a8c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 13 | 0x4d8a8c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 14 | 0x4d8a8c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 15 | 0x4d8a90 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 16 | 0x4d8a90 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x4d8a90 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x4d8a90 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x4d8a9c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x4d8aa0 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 21 | 0x4d8aa0 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000082, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000082, 4), (const, 0x62, 4) | inferred |
| 22 | 0x4d8aa0 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000086, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000086, 4), (const, 0x62, 4) | inferred |
| 23 | 0x4d8aa0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x62, 4) | inferred |
| 24 | 0x4d8aa0 | (unique, 0x10000082, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000082, 4) | (register, 0x51e0, 4) | inferred |
| 25 | 0x4d8aa0 | (unique, 0x10000086, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000086, 4) | (register, 0x5100, 4) | inferred |
| 26 | 0x4d8ab0 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x40800000, 4) | inferred |
| 27 | 0x4d8ab4 | (register, 0x5020, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x40800000, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x40800000, 4) | inferred |
| 28 | 0x4d8ab8 | (register, 0x5040, 4) = float_mult((stack, 0xffffffffffffff98, 4), (const, 0x40800000, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x40800000, 4) | inferred |
| 29 | 0x4d8ac4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x4d8ac4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 31 | 0x4d8ac8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x4d8ac8 | if ((unique, 0x31500, 1)) goto (ram, 0x4d8b7c, 1) |  | (ram, 0x4d8b7c, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4d8ad4 | (register, 0x50c0, 4) = float_mult((register, 0x51e0, 4), (register, 0x5180, 4)) | (register, 0x50c0, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 34 | 0x4d8ae0 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3f000000, 4) | inferred |
| 35 | 0x4d8ae0 | (register, 0x50c0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x4d8af0 | (register, 0x50e0, 4) = float_mult((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x50e0, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 37 | 0x4d8af4 | (register, 0x5260, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5260, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 38 | 0x4d8af8 | (register, 0x5280, 4) = float_mult((register, 0x5180, 4), (const, 0x0, 4)) | (register, 0x5280, 4) | (register, 0x5180, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4d8afc | (register, 0x5220, 4) = float_mult((register, 0x51a0, 4), (register, 0x5160, 4)) | (register, 0x5220, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 40 | 0x4d8b00 | (register, 0x5240, 4) = float_mult((register, 0x51c0, 4), (register, 0x5160, 4)) | (register, 0x5240, 4) | (register, 0x51c0, 4), (register, 0x5160, 4) | inferred |
| 41 | 0x4d8b04 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (const, 0x3f000000, 4) | inferred |
| 42 | 0x4d8b04 | (register, 0x50e0, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x4d8b08 | (register, 0x5200, 4) = float_mult((register, 0x5160, 4), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4d8b0c | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (const, 0x3f000000, 4) | inferred |
| 45 | 0x4d8b0c | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x4d8b10 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (const, 0x3f000000, 4) | inferred |
| 47 | 0x4d8b10 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4d8b14 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (const, 0x3f000000, 4) | inferred |
| 49 | 0x4d8b14 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x4d8b18 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (const, 0x3f000000, 4) | inferred |
| 51 | 0x4d8b18 | (register, 0x5200, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x4d8b1c | (register, 0x5080, 4) = float_mult((stack, 0xffffffffffffff94, 4), (const, 0x42c80000, 4)) | (register, 0x5080, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x42c80000, 4) | inferred |
| 53 | 0x4d8b20 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffff90, 4), (const, 0xc2c80000, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc2c80000, 4) | inferred |
| 54 | 0x4d8b24 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x4d8b28 | (register, 0x50a0, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x4d8b2c | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 57 | 0x4d8b30 | (register, 0x50e0, 4) = float_sub((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x4d8b34 | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 59 | 0x4d8b38 | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 60 | 0x4d8b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x3c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x3c, 8) | inferred |
| 61 | 0x4d8b40 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 62 | 0x4d8b40 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4d8b40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 64 | 0x4d8b40 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x4d8b48 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x4d8b48 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 67 | 0x4d8b4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x4d8b4c | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x4d8b50 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 70 | 0x4d8b50 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 71 | 0x4d8b54 | *((register, 0x4058, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | exact |
| 72 | 0x4d8b54 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4d8b58 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 74 | 0x4d8b58 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 75 | 0x4d8b58 | (unique, 0x74700, 1) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 76 | 0x4d8b5c | (unique, 0x1000008a, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8)) | (unique, 0x1000008a, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc4, 8), (const, 0x1, 8) | inferred |
| 77 | 0x4d8b5c | *((unique, 0x1000007a, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (register, 0x5080, 4) | exact |
| 78 | 0x4d8b5c | (unique, 0x282500, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8)) | (unique, 0x282500, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffc8, 8), (const, 0x1, 8) | inferred |
| 79 | 0x4d8b5c | *((unique, 0x10000092, 8)) = (register, 0x5200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000092, 8), (register, 0x5200, 4) | exact |
| 80 | 0x4d8b5c | (unique, 0x1000007a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4d8b5c | (unique, 0xef00, 8) = cast((unique, 0x1000008a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008a, 8) | inferred |
| 82 | 0x4d8b5c | (unique, 0x10000092, 8) = cast((unique, 0x282500, 8)) | (unique, 0x10000092, 8) | (unique, 0x282500, 8) | inferred |
| 83 | 0x4d8b60 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 84 | 0x4d8b60 | *((unique, 0x1000009a, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (register, 0x5060, 4) | exact |
| 85 | 0x4d8b60 | (unique, 0x1000009a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000009a, 8) | (unique, 0xcb00, 8) | inferred |
| 86 | 0x4d8b64 | (unique, 0xbc00, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 87 | 0x4d8b64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 88 | 0x4d8b68 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 89 | 0x4d8b68 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8b7c, 1) |  | (ram, 0x4d8b7c, 1), (unique, 0x2800, 1) | inferred |
| 90 | 0x4d8b6c | (unique, 0x100000a2, 8) = ptradd((register, 0x4058, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100000a2, 8) | (register, 0x4058, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 91 | 0x4d8b6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 92 | 0x4d8b6c | (unique, 0xbe00, 8) = cast((unique, 0x100000a2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000a2, 8) | inferred |
| 93 | 0x4d8b70 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 94 | 0x4d8b74 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 95 | 0x4d8b78 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 96 | 0x4d8b78 | if ((unique, 0x31300, 1)) goto (ram, 0x4d8b40, 1) |  | (ram, 0x4d8b40, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x4d8b98 | return  |  | (const, 0x0, 8) | inferred |
| 98 | 0x4d8b98 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8a58\n0x4d8ac8"]
    BB1["Block 1\n0x4d8acc\n0x4d8b3c"]
    BB2["Block 2\n0x4d8b40\n0x4d8b68"]
    BB3["Block 3\n0x4d8b7c\n0x4d8b98"]
    BB4["Block 4\n0x4d8b6c\n0x4d8b78"]
    BB5["Block 5\n0x4d8b7c\n0x4d8b98"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8a58 | 0x4d8ac8 | 0 | 2 |
| 1 | 0x4d8acc | 0x4d8b3c | 1 | 1 |
| 2 | 0x4d8b40 | 0x4d8b68 | 2 | 2 |
| 3 | 0x4d8b7c | 0x4d8b98 | 1 | 0 |
| 4 | 0x4d8b6c | 0x4d8b78 | 1 | 2 |
| 5 | 0x4d8b7c | 0x4d8b98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8a58\n0x4d8acb"]
    BB1["Block 1\n0x4d8acc\n0x4d8b3f"]
    BB2["Block 2\n0x4d8b40\n0x4d8b6b"]
    BB3["Block 3\n0x4d8b6c\n0x4d8b7b"]
    BB4["Block 4\n0x4d8b7c\n0x4d8b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8a58 | 0x4d8acb | 29 |
| 1 | 0x4d8acc | 0x4d8b3f | 29 |
| 2 | 0x4d8b40 | 0x4d8b6b | 11 |
| 3 | 0x4d8b6c | 0x4d8b7b | 4 |
| 4 | 0x4d8b7c | 0x4d8b9b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | aStoredCars | CStoredCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x10000092, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NeatlyLineUpStoredCars["NeatlyLineUpStoredCars"]
    Update_caller["Update"]
    Update_caller --> NeatlyLineUpStoredCars
    Normalise_callee["Normalise"]
    NeatlyLineUpStoredCars -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4d8aa0` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871ff0` | — | — | INDIRECTION | No | Yes |
| `0x8b6060` | — | — | DATA | No | Yes |
| `0x4d587c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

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

