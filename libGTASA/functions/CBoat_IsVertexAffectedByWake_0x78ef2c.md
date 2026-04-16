# Function: `IsVertexAffectedByWake`

> **Qualified Name:** `CBoat::IsVertexAffectedByWake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ef2c` |
| **Signature** | `float IsVertexAffectedByWake(CBoat * this, CVector Coords, CBoat * pBoat, int16 nWakeQuadrant, bool bForceCheck)` |
| **Return Type** | `float` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x78ef2c` .. `0x78f087` |

## Function Metadata

**Comment:**

boat.cpp:1652
DWARF DIE: 1113aa4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ef2c
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: float IsVertexAffectedByWake(CBoat * this, CVector Coords, CBoat * pBoat, int16 nWakeQuadrant, bool bForceCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CBoat * | CBoat
 * TYPE: ushort | ushort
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
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1652
   DWARF DIE: 1113aa4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float __thiscall
CBoat::IsVertexAffectedByWake
          (CBoat *this,CVector Coords,CBoat *pBoat,int16 nWakeQuadrant,bool bForceCheck)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  short sVar9;
  int iVar10;
  short sVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
                    /* Unresolved local var: float fRangeSqr@[???]
                       Unresolved local var: float fRadiusSqr@[???]
                       Unresolved local var: float ydiff@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float xdiff@[???]
                       Unresolved local var: float fRangeDiffApprox@[???] */
  sVar4 = (short)pBoat;
  if ((nWakeQuadrant & 1U) == 0) {
    if (0 < nWakeSkipCounters[sVar4]) {
      return 0.0;
    }
  }
  else {
    nWakeSkipCounters[sVar4] = 0;
    nWakeSkipCounterVertex[sVar4] = 8;
  }
  fVar6 = fShapeTime;
  fVar5 = fShapeLength;
  fVar12 = WAKE_LIFETIME;
                    /* Begin: lexical_block_0
                       Unresolved local var: int16 j@[???] */
  uVar2 = this->m_nNumWakeCoords;
  if (uVar2 != 0) {
    sVar9 = 0;
    do {
      fVar13 = fVar12 - this->m_fWakePtCounters[sVar9];
      fVar16 = this->m_vecWakeCoords[sVar9].y - Coords.super_RwV3d.y;
      fVar14 = fVar6 * fVar13 + (float)(int)sVar9 * fVar5;
      fVar15 = this->m_vecWakeCoords[sVar9].x - Coords.super_RwV3d.x;
      fVar14 = fVar14 * fVar14;
      fVar15 = fVar16 * fVar16 + fVar15 * fVar15;
      if (fVar15 < fVar14) {
        nWakeSkipCounterVertex[sVar4] = 0;
        fVar12 = (float)NEON_fminnm(fTimeMult * fVar13 + fRangeMult * SQRT(fVar15 / fVar14),
                                    0x3f800000);
        return 1.0 - fVar12;
      }
      if (fVar15 - fVar14 <= 20.0) {
        if (10.0 < fVar15 - fVar14) {
          sVar3 = nWakeSkipCounterVertex[sVar4];
          sVar11 = 2;
          iVar10 = (int)sVar3;
          bVar7 = SBORROW4(iVar10,2);
          iVar1 = iVar10 + -2;
          bVar8 = iVar10 == 2;
          goto LAB_0078f020;
        }
      }
      else {
        sVar3 = nWakeSkipCounterVertex[sVar4];
        sVar11 = 3;
        iVar10 = (int)sVar3;
        bVar7 = SBORROW4(iVar10,3);
        iVar1 = iVar10 + -3;
        bVar8 = iVar10 == 3;
LAB_0078f020:
        if (bVar8 || iVar1 < 0 != bVar7) {
          sVar11 = sVar3;
        }
        nWakeSkipCounterVertex[sVar4] = sVar11;
      }
      sVar9 = sVar9 + 1;
    } while ((int)sVar9 < (int)(uint)uVar2);
  }
  return 0.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ef2c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x78ef2c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x78ef30` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 9 | `0x78ef30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x78ef38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000049, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 11 | `0x78ef38` | **CBRANCH** | `` | `(ram, 0x78ef58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x78ef38` | **INT_AND** | `(unique, 0x10000049, 2)` | `(register, 0x4010, 2), (const, 0x1, 2)` | Bitwise AND |
| 13 | `0x78ef4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 14 | `0x78ef4c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x78ef4c` | **INDIRECT** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x78ef4c` | **INDIRECT** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x78ef4c` | **INDIRECT** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x78ef4c` | **INDIRECT** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x78ef4c` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xda27a0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78ef4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x78ef50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8, 2)` | Store value to memory address |
| 22 | `0x78ef50` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x78ef50` | **INDIRECT** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x78ef50` | **INDIRECT** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x78ef50` | **INDIRECT** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x78ef50` | **INDIRECT** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x78ef50` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xda27a8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78ef50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x78ef54` | **BRANCH** | `` | `(ram, 0x78ef68, 1)` | Unconditional jump to target address |
| 30 | `0x78ef58` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x78ef58` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0xda27a0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x78ef58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x78ef64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4c700, 2)` | Signed integer less-than (<) |
| 34 | `0x78ef64` | **CBRANCH** | `` | `(ram, 0x78f040, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x78ef68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x78ef68` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x78ef68` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x78ef68` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x78ef68` | **MULTIEQUAL** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (ram, 0x98cf84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x78ef68` | **MULTIEQUAL** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (ram, 0xda279c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x78ef68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78ef68` | **COPY** | `(unique, 0x10000179, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 43 | `0x78ef68` | **COPY** | `(unique, 0x1000017d, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 44 | `0x78ef68` | **COPY** | `(unique, 0x10000181, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 45 | `0x78ef70` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x78ef70` | **CBRANCH** | `` | `(ram, 0x78f040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x78ef70` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x78ef8c` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 49 | `0x78efac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x78efac` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x78efac` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x78efac` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x78efac` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x78efac` | **MULTIEQUAL** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (ram, 0x98cf84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x78efac` | **MULTIEQUAL** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (ram, 0xda279c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x78efb0` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 57 | `0x78efb4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x78efb8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x78efb8` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x78efb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x78efbc` | **INT_SEXT** | `(unique, 0x100000f1, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x78efbc` | **INT_SEXT** | `(unique, 0x100000f9, 8)` | `(register, 0x4050, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x78efc0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x78efc0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78efc0` | **PTRADD** | `(unique, 0x10000159, 8)` | `(unique, 0x10000109, 8), (unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x78efc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78efc4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 68 | `0x78efc4` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78efc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x78efc4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78efc8` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x10000179, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 72 | `0x78efcc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(unique, 0x10000181, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 73 | `0x78efd0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 74 | `0x78efd4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| 75 | `0x78efd4` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x78efd8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 77 | `0x78efdc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 78 | `0x78efe0` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 79 | `0x78efe4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 80 | `0x78efe4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 81 | `0x78efe8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 82 | `0x78efec` | **CBRANCH** | `` | `(ram, 0x78f048, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x78eff0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 84 | `0x78eff8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5200, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 85 | `0x78eff8` | **CBRANCH** | `` | `(ram, 0x78f00c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x78effc` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 87 | `0x78effc` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0xda27a8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x78effc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x78f000` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 90 | `0x78f004` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Produce signed borrow flag from subtraction |
| 91 | `0x78f004` | **INT_ADD** | `(unique, 0x38c00, 4)` | `(register, 0x4060, 4), (const, 0xfffffffd, 4)` | Integer addition |
| 92 | `0x78f004` | **INT_SLESS** | `(register, 0x100, 1)` | `(unique, 0x38c00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 93 | `0x78f004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 94 | `0x78f004` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x78f008` | **BRANCH** | `` | `(ram, 0x78f020, 1)` | Unconditional jump to target address |
| 96 | `0x78f010` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41200000, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 97 | `0x78f010` | **CBRANCH** | `` | `(ram, 0x78f030, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x78f014` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x78f014` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xda27a8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78f014` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x78f018` | **COPY** | `(register, 0x4070, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 102 | `0x78f01c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Produce signed borrow flag from subtraction |
| 103 | `0x78f01c` | **INT_ADD** | `(unique, 0x38c00, 4)` | `(register, 0x4060, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 104 | `0x78f01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 105 | `0x78f01c` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4c700, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x78f020` | **INT_NOTEQUAL** | `(unique, 0x5800, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 107 | `0x78f020` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x78f020` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x78f020` | **MULTIEQUAL** | `(unique, 0x4c700, 2)` | `(unique, 0x4c700, 2), (unique, 0x4c700, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x78f020` | **MULTIEQUAL** | `(register, 0x4070, 2)` | `(register, 0x4070, 2), (register, 0x4070, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x78f020` | **MULTIEQUAL** | `(unique, 0x38c00, 4)` | `(unique, 0x38c00, 4), (unique, 0x38c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x78f028` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 113 | `0x78f028` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000185, 2), (unique, 0x10000187, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x78f028` | **BOOL_OR** | `(unique, 0x10000056, 1)` | `(register, 0x101, 1), (unique, 0x5800, 1)` | Boolean OR |
| 115 | `0x78f028` | **COPY** | `(unique, 0x10000185, 2)` | `(register, 0x4070, 2)` | Direct copy/assignment of a value |
| 116 | `0x78f028` | **COPY** | `(unique, 0x10000187, 2)` | `(unique, 0x4c700, 2)` | Direct copy/assignment of a value |
| 117 | `0x78f02c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 118 | `0x78f02c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x78f02c` | **INDIRECT** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x78f02c` | **INDIRECT** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78f02c` | **INDIRECT** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x78f02c` | **INDIRECT** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x78f02c` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0xda27a8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78f02c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x78f030` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 126 | `0x78f030` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x78f030` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x78f030` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x78f030` | **MULTIEQUAL** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (ram, 0x98cf84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x78f030` | **MULTIEQUAL** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (ram, 0xda279c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x78f034` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x78f03c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x1000018d, 4)` | Signed integer less-than (<) |
| 133 | `0x78f03c` | **CBRANCH** | `` | `(ram, 0x78efac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x78f03c` | **CAST** | `(unique, 0x1000018d, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 135 | `0x78f040` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x78f040` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x78f040` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x78f040` | **MULTIEQUAL** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (ram, 0x98cf84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x78f040` | **MULTIEQUAL** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (ram, 0xda279c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x78f044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 141 | `0x78f044` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 142 | `0x78f044` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 143 | `0x78f044` | **COPY** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 144 | `0x78f044` | **COPY** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 145 | `0x78f044` | **COPY** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4)` | Direct copy/assignment of a value |
| 146 | `0x78f044` | **COPY** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4)` | Direct copy/assignment of a value |
| 147 | `0x78f044` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x78f044` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 149 | `0x78f044` | **COPY** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 150 | `0x78f044` | **COPY** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 151 | `0x78f044` | **COPY** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4)` | Direct copy/assignment of a value |
| 152 | `0x78f044` | **COPY** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4)` | Direct copy/assignment of a value |
| 153 | `0x78f044` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 154 | `0x78f048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2)` | Store value to memory address |
| 155 | `0x78f048` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78f048` | **INDIRECT** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78f048` | **INDIRECT** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x78f048` | **INDIRECT** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78f048` | **INDIRECT** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78f048` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0xda27a8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x78f048` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x78f05c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point division |
| 163 | `0x78f060` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 164 | `0x78f06c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xda279c, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 165 | `0x78f070` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0x98cf84, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 166 | `0x78f070` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 167 | `0x78f078` | **CALLOTHER** | `(unique, 0x10000189, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 168 | `0x78f078` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| 169 | `0x78f07c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 170 | `0x78f084` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 171 | `0x78f084` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 172 | `0x78f084` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 173 | `0x78f084` | **COPY** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 174 | `0x78f084` | **COPY** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 175 | `0x78f084` | **COPY** | `(ram, 0x98cf84, 4)` | `(ram, 0x98cf84, 4)` | Direct copy/assignment of a value |
| 176 | `0x78f084` | **COPY** | `(ram, 0xda279c, 4)` | `(ram, 0xda279c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SBORROW | Produce signed borrow flag from subtraction |
| INT_ADD | Integer addition |
| BOOL_OR | Boolean OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| FLOAT_DIV | Floating-point division |
| FLOAT_SQRT | Floating-point square root |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (unique, 0x1000017d, 4) | ? | — | 160 | 948 | 788 |
| sVar4 | (unique, 0x7c400, 2) | ? | — | 533 | 946 | 413 |
| bVar7 | (register, 0x103, 1) | ? | — | 234 | 566 | 332 |
| bVar7 | (register, 0x106, 1) | ? | — | 224 | 566 | 342 |
| bVar7 | (register, 0x106, 1) | ? | — | 308 | 566 | 258 |
| fVar6 | (unique, 0x10000181, 4) | ? | — | 150 | 949 | 799 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 226 | 826 | 600 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 225 | 826 | 601 |
| iVar1 | (unique, 0x38c00, 4) | ? | — | 309 | 826 | 517 |
| this | (register, 0x4000, 8) | ? | — | 902 | 917 | 15 |
| sVar3 | (unique, 0x4c700, 2) | ? | — | 792 | 951 | 159 |
| sVar3 | (unique, 0x4c700, 2) | ? | — | 217 | 792 | 575 |
| sVar3 | (unique, 0x4c700, 2) | ? | — | 303 | 792 | 489 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 40 | 599 | 559 |
| fVar13 | (register, 0x5200, 4) | ? | — | 145 | 351 | 206 |
| fVar12 | (unique, 0x10000179, 4) | ? | — | 145 | 947 | 802 |
| fVar12 | (register, 0x5000, 4) | ? | — | 364 | 952 | 588 |
| fVar15 | (register, 0x5240, 4) | ? | — | 162 | 177 | 15 |
| fVar15 | (register, 0x5240, 4) | ? | — | 178 | 768 | 590 |
| fVar14 | (register, 0x5220, 4) | ? | — | 172 | 768 | 596 |
| fVar14 | (register, 0x5220, 4) | ? | — | 161 | 172 | 11 |
| sVar9 | (unique, 0x22f00, 2) | ? | — | 266 | 831 | 565 |
| sVar9 | (register, 0x4050, 2) | ? | — | 98 | 912 | 814 |
| sVar9 | (register, 0x4050, 2) | ? | — | 830 | 832 | 2 |
| bVar8 | (register, 0x101, 1) | ? | — | 550 | 839 | 289 |
| bVar8 | (register, 0x108, 1) | ? | — | 227 | 550 | 323 |
| bVar8 | (register, 0x108, 1) | ? | — | 311 | 550 | 239 |
| sVar11 | (unique, 0x3b200, 2) | ? | — | 257 | 820 | 563 |
| sVar11 | (unique, 0x10000185, 2) | ? | — | 820 | 950 | 130 |
| sVar11 | (unique, 0x10000187, 2) | ? | — | 820 | 951 | 131 |
| sVar11 | (register, 0x4070, 2) | ? | — | 823 | 950 | 127 |
| sVar11 | (register, 0x4070, 2) | ? | — | 823 | 825 | 2 |
| sVar11 | (register, 0x4070, 2) | ? | — | 823 | 824 | 1 |
| iVar10 | (register, 0x4060, 4) | ? | — | 308 | 631 | 323 |
| iVar10 | (register, 0x4060, 4) | ? | — | 224 | 623 | 399 |
| fVar16 | (register, 0x5260, 4) | ? | — | 155 | 167 | 12 |
| pBoat | (register, 0x4008, 8) | ? | — | 533 | 533 | 0 |
| Coords | (VARIABLE, 0x0, 12) | ? | — | 404 | 405 | 1 |
| bForceCheck | (register, 0x4018, 1) | ? | — | — | — | — |
| nWakeQuadrant | (register, 0x4010, 2) | ? | — | 813 | 813 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| pBoat | CBoat * | 1 |
| Coords | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bForceCheck | bool | 1 |
| nWakeQuadrant | typedef int16 sword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar12 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (register, 0x103, 1) | 0x78f020 | INT_NOTEQUAL@0x78f020 |
| iVar1 | (unique, 0x38c00, 4) | 0x78f020 | INT_SLESS@0x78f004 |
| sVar3 | (unique, 0x4c700, 2) | 0x78f020 | COPY@0x78f028 |
| sVar9 | (register, 0x4050, 2) | 0x78efac | INT_SEXT@0x78efac, INT_SEXT@0x78efb4, INT_SEXT@0x78efbc, INT_SEXT@0x78efbc, INT_ADD@0x7... |
| bVar8 | (register, 0x101, 1) | 0x78f020 | BOOL_OR@0x78f028 |
| sVar11 | (unique, 0x3b200, 2) | 0x78f028 | STORE@0x78f02c |
| sVar11 | (register, 0x4070, 2) | 0x78f020 | COPY@0x78f028 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 103

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ef2c | — |
| block_1 | BlockNode | B1 | 0x78ef58 | — |
| block_2 | BlockNode | B2 | 0x78f040 | — |
| block_3 | BlockNode | B3 | 0x78ef3c | — |
| block_4 | BlockNode | B4 | 0x78ef68 | — |
| block_5 | BlockNode | B5 | 0x78ef74 | — |
| block_6 | BlockNode | B6 | 0x78efac | — |
| block_7 | BlockNode | B7 | 0x78f048 | — |
| block_8 | BlockNode | B8 | 0x78eff0 | — |
| block_9 | BlockNode | B9 | 0x78f00c | — |
| block_10 | BlockNode | B10 | 0x78f014 | — |
| block_11 | BlockNode | B11 | 0x78effc | — |
| block_12 | BlockNode | B12 | 0x78f020 | — |
| block_13 | BlockNode | B13 | 0x78f028 | — |
| block_14 | BlockNode | B14 | 0x78f028 | — |
| block_15 | BlockNode | B15 | 0x78f030 | — |
| block_16 | BlockNode | B16 | 0x78f040 | — |
| stmt_0 | StmtNode | assignment | 0x78ef2c | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78ef2c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ef30 | 2 |
| expr_5 | ExprNode | (unique, 0x7c400, 2) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ef30 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x78ef30 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ef30 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x78ef30 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x78ef30 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x78ef30 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ef30 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x7c400, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x78ef38 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000049, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x78ef38 | 11 |
| expr_23 | ExprNode | None (ram, 0x78ef58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x78ef38 | 12 |
| expr_25 | ExprNode | (unique, 0x10000049, 2) (register, 0x4010, 2), (const, 0x1, 2) | — | — |
| stmt_26 | StmtNode | store | 0x78ef4c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x78ef4c | 14 |
| expr_29 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ef4c | 15 |
| expr_31 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (const, 0x1f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78ef4c | 16 |
| expr_33 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (const, 0x1f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78ef4c | 17 |
| expr_35 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78ef4c | 18 |
| expr_37 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78ef4c | 19 |
| expr_39 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xda27a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78ef4c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_42 | StmtNode | store | 0x78ef50 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x78ef50 | 22 |
| expr_45 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x25, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x78ef50 | 23 |
| expr_47 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78ef50 | 24 |
| expr_49 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (const, 0x25, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78ef50 | 25 |
| expr_51 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (const, 0x25, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78ef50 | 26 |
| expr_53 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (const, 0x25, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78ef50 | 27 |
| expr_55 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0xda27a8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78ef50 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | branch | 0x78ef54 | 29 |
| expr_59 | ExprNode | None (ram, 0x78ef68, 1) | — | — |
| stmt_60 | StmtNode | load | 0x78ef58 | 30 |
| expr_61 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78ef58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0xda27a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x78ef58 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x78ef64 | 33 |
| expr_67 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 2), (unique, 0x4c700, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x78ef64 | 34 |
| expr_69 | ExprNode | None (ram, 0x78f040, 1), (unique, 0x2800, 1) | — | — |
| stmt_70 | StmtNode | load | 0x78ef68 | 35 |
| expr_71 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78ef68 | 36 |
| expr_73 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78ef68 | 37 |
| expr_75 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78ef68 | 38 |
| expr_77 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78ef68 | 39 |
| expr_79 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78ef68 | 40 |
| expr_81 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (ram, 0xda279c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78ef68 | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x83c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78ef68 | 42 |
| expr_85 | ExprNode | (unique, 0x10000179, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78ef68 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017d, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78ef68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000181, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78ef70 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x78ef70 | 46 |
| expr_93 | ExprNode | None (ram, 0x78f040, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x78ef70 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 4) (unique, 0x4a500, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x78ef8c | 48 |
| expr_97 | ExprNode | (register, 0x4050, 2) (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x78efac | 49 |
| expr_99 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4050, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x78efac | 50 |
| expr_101 | ExprNode | (register, 0x4050, 2) (register, 0x4050, 2), (unique, 0x22f00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x78efac | 51 |
| expr_103 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78efac | 52 |
| expr_105 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78efac | 53 |
| expr_107 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78efac | 54 |
| expr_109 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78efac | 55 |
| expr_111 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (ram, 0xda279c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78efb0 | 56 |
| expr_113 | ExprNode | (register, 0x5220, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78efb4 | 57 |
| expr_115 | ExprNode | (unique, 0xb500, 8) (register, 0x4050, 2) | — | — |
| stmt_116 | StmtNode | load | 0x78efb8 | 58 |
| expr_117 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78efb8 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78efb8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (unique, 0xb500, 8), (const, 0x4... | — | — |
| stmt_122 | StmtNode | assignment | 0x78efbc | 61 |
| expr_123 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4050, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x78efbc | 62 |
| expr_125 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4050, 2) | — | — |
| stmt_126 | StmtNode | load | 0x78efc0 | 63 |
| expr_127 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78efc0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78efc0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000109, 8), (unique, 0x100000f1, 8), (co... | — | — |
| stmt_132 | StmtNode | assignment | 0x78efc0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | load | 0x78efc4 | 67 |
| expr_135 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78efc4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x840, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78efc4 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (unique, 0x100000f9, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x78efc4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78efc8 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 4) (unique, 0x10000179, 4), (register, 0x5200, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78efcc | 72 |
| expr_145 | ExprNode | (register, 0x5280, 4) (unique, 0x10000181, 4), (register, 0x5200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x78efd0 | 73 |
| expr_147 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78efd4 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (unique, 0x1000017d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78efd4 | 75 |
| expr_151 | ExprNode | (register, 0x5220, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78efd8 | 76 |
| expr_153 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x78efdc | 77 |
| expr_155 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78efe0 | 78 |
| expr_157 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78efe4 | 79 |
| expr_159 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78efe4 | 80 |
| expr_161 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78efe8 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x78efec | 82 |
| expr_165 | ExprNode | None (ram, 0x78f048, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x78eff0 | 83 |
| expr_167 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78eff8 | 84 |
| expr_169 | ExprNode | (unique, 0x2b00, 1) (register, 0x5200, 4), (const, 0x41a00000, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x78eff8 | 85 |
| expr_171 | ExprNode | None (ram, 0x78f00c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_172 | StmtNode | load | 0x78effc | 86 |
| expr_173 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78effc | 87 |
| expr_175 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0xda27a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78effc | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x78f000 | 89 |
| expr_179 | ExprNode | (register, 0x4070, 2) (const, 0x3, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x78f004 | 90 |
| expr_181 | ExprNode | (register, 0x106, 1) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78f004 | 91 |
| expr_183 | ExprNode | (unique, 0x38c00, 4) (register, 0x4060, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78f004 | 92 |
| expr_185 | ExprNode | (register, 0x100, 1) (unique, 0x38c00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x78f004 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x78f004 | 94 |
| expr_189 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x78f008 | 95 |
| expr_191 | ExprNode | None (ram, 0x78f020, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x78f010 | 96 |
| expr_193 | ExprNode | (unique, 0x2b00, 1) (const, 0x41200000, 4), (register, 0x5200, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x78f010 | 97 |
| expr_195 | ExprNode | None (ram, 0x78f030, 1), (unique, 0x2b00, 1) | — | — |
| stmt_196 | StmtNode | load | 0x78f014 | 98 |
| expr_197 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78f014 | 99 |
| expr_199 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0xda27a8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78f014 | 100 |
| expr_201 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x78f018 | 101 |
| expr_203 | ExprNode | (register, 0x4070, 2) (const, 0x2, 2) | — | — |
| stmt_204 | StmtNode | assignment | 0x78f01c | 102 |
| expr_205 | ExprNode | (register, 0x106, 1) (register, 0x4060, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78f01c | 103 |
| expr_207 | ExprNode | (unique, 0x38c00, 4) (register, 0x4060, 4), (const, 0xfffffffe, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78f01c | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78f01c | 105 |
| expr_211 | ExprNode | (register, 0x4060, 4) (unique, 0x4c700, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x78f020 | 106 |
| expr_213 | ExprNode | (unique, 0x5800, 1) (register, 0x100, 1), (register, 0x103, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x78f020 | 107 |
| expr_215 | ExprNode | (register, 0x101, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x78f020 | 108 |
| expr_217 | ExprNode | (register, 0x103, 1) (register, 0x106, 1), (register, 0x106, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x78f020 | 109 |
| expr_219 | ExprNode | (unique, 0x4c700, 2) (unique, 0x4c700, 2), (unique, 0x4c700, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x78f020 | 110 |
| expr_221 | ExprNode | (register, 0x4070, 2) (register, 0x4070, 2), (register, 0x4070, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x78f020 | 111 |
| expr_223 | ExprNode | (unique, 0x38c00, 4) (unique, 0x38c00, 4), (unique, 0x38c00, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x78f028 | 112 |
| expr_225 | ExprNode | None (const, 0x2, 1), (unique, 0x10000056, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x78f028 | 113 |
| expr_227 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000185, 2), (unique, 0x10000187, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x78f028 | 114 |
| expr_229 | ExprNode | (unique, 0x10000056, 1) (register, 0x101, 1), (unique, 0x5800, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x78f028 | 115 |
| expr_231 | ExprNode | (unique, 0x10000185, 2) (register, 0x4070, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x78f028 | 116 |
| expr_233 | ExprNode | (unique, 0x10000187, 2) (unique, 0x4c700, 2) | — | — |
| stmt_234 | StmtNode | store | 0x78f02c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x78f02c | 118 |
| expr_237 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x101, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78f02c | 119 |
| expr_239 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (const, 0x101, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78f02c | 120 |
| expr_241 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (const, 0x101, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78f02c | 121 |
| expr_243 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (const, 0x101, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78f02c | 122 |
| expr_245 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (const, 0x101, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x78f02c | 123 |
| expr_247 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0xda27a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78f02c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x78f030 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 2) (register, 0x4050, 2), (const, 0x1, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x78f030 | 126 |
| expr_253 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78f030 | 127 |
| expr_255 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78f030 | 128 |
| expr_257 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78f030 | 129 |
| expr_259 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78f030 | 130 |
| expr_261 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (ram, 0xda279c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78f034 | 131 |
| expr_263 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x78f03c | 132 |
| expr_265 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x1000018d, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x78f03c | 133 |
| expr_267 | ExprNode | None (ram, 0x78efac, 1), (unique, 0x2400, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x78f03c | 134 |
| expr_269 | ExprNode | (unique, 0x1000018d, 4) (register, 0x4048, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78f040 | 135 |
| expr_271 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78f040 | 136 |
| expr_273 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78f040 | 137 |
| expr_275 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x78f040 | 138 |
| expr_277 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78f040 | 139 |
| expr_279 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (ram, 0xda279c, 4) | — | — |
| stmt_280 | StmtNode | return | 0x78f044 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78f044 | 141 |
| expr_283 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78f044 | 142 |
| expr_285 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78f044 | 143 |
| expr_287 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78f044 | 144 |
| expr_289 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78f044 | 145 |
| expr_291 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78f044 | 146 |
| expr_293 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x78f044 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78f044 | 148 |
| expr_297 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x78f044 | 149 |
| expr_299 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78f044 | 150 |
| expr_301 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78f044 | 151 |
| expr_303 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78f044 | 152 |
| expr_305 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4) | — | — |
| stmt_306 | StmtNode | return | 0x78f044 | 153 |
| expr_307 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | store | 0x78f048 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x78f048 | 155 |
| expr_311 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x142, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78f048 | 156 |
| expr_313 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (const, 0x142, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78f048 | 157 |
| expr_315 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (const, 0x142, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78f048 | 158 |
| expr_317 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4), (const, 0x142, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78f048 | 159 |
| expr_319 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4), (const, 0x142, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78f048 | 160 |
| expr_321 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0xda27a8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78f048 | 161 |
| expr_323 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x78f05c | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x78f060 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x78f06c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0xda279c, 4), (register, 0x5200, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78f070 | 165 |
| expr_331 | ExprNode | (unique, 0x176400, 4) (ram, 0x98cf84, 4), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x78f070 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_334 | StmtNode | call | 0x78f078 | 167 |
| expr_335 | ExprNode | (unique, 0x10000189, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_336 | StmtNode | assignment | 0x78f078 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (unique, 0x10000189, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78f07c | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | return | 0x78f084 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78f084 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78f084 | 172 |
| expr_345 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78f084 | 173 |
| expr_347 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78f084 | 174 |
| expr_349 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78f084 | 175 |
| expr_351 | ExprNode | (ram, 0x98cf84, 4) (ram, 0x98cf84, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x78f084 | 176 |
| expr_353 | ExprNode | (ram, 0xda279c, 4) (ram, 0xda279c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ef2c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x78ef2c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x78ef30 | (unique, 0x7c400, 2) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 3 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 4 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 5 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 6 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 7 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 8 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 9 | 0x78ef30 | (register, 0x4040, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4040, 8) | (unique, 0x7c400, 2) | inferred |
| 10 | 0x78ef38 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000049, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000049, 2), (const, 0x0, 2) | inferred |
| 11 | 0x78ef38 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ef58, 1) |  | (ram, 0x78ef58, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x78ef38 | (unique, 0x10000049, 2) = int_and((register, 0x4010, 2), (const, 0x1, 2)) | (unique, 0x10000049, 2) | (register, 0x4010, 2), (const, 0x1, 2) | inferred |
| 13 | 0x78ef4c | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 14 | 0x78ef4c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x1f, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x78ef4c | (ram, 0x98cf7c, 4) = indirect((ram, 0x98cf7c, 4), (const, 0x1f, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (const, 0x1f, 4) | inferred |
| 16 | 0x78ef4c | (ram, 0x98cf80, 4) = indirect((ram, 0x98cf80, 4), (const, 0x1f, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (const, 0x1f, 4) | inferred |
| 17 | 0x78ef4c | (ram, 0x98cf84, 4) = indirect((ram, 0x98cf84, 4), (const, 0x1f, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x78ef4c | (ram, 0xda279c, 4) = indirect((ram, 0xda279c, 4), (const, 0x1f, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x78ef4c | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a0, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xda27a0, 8) | inferred |
| 20 | 0x78ef4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000059, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 21 | 0x78ef50 | *((unique, 0xe300, 8)) = (const, 0x8, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x8, 2) | exact |
| 22 | 0x78ef50 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x25, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x25, 4) | inferred |
| 23 | 0x78ef50 | (ram, 0x98cf7c, 4) = indirect((ram, 0x98cf7c, 4), (const, 0x25, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (const, 0x25, 4) | inferred |
| 24 | 0x78ef50 | (ram, 0x98cf80, 4) = indirect((ram, 0x98cf80, 4), (const, 0x25, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (const, 0x25, 4) | inferred |
| 25 | 0x78ef50 | (ram, 0x98cf84, 4) = indirect((ram, 0x98cf84, 4), (const, 0x25, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (const, 0x25, 4) | inferred |
| 26 | 0x78ef50 | (ram, 0xda279c, 4) = indirect((ram, 0xda279c, 4), (const, 0x25, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (const, 0x25, 4) | inferred |
| 27 | 0x78ef50 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a8, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xda27a8, 8) | inferred |
| 28 | 0x78ef50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000069, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 29 | 0x78ef54 | branch((ram, 0x78ef68, 1)) |  | (ram, 0x78ef68, 1) | inferred |
| 30 | 0x78ef58 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x78ef58 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a0, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0xda27a0, 8) | inferred |
| 32 | 0x78ef58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000061, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 33 | 0x78ef64 | (unique, 0x2800, 1) = int_sless((const, 0x0, 2), (unique, 0x4c700, 2)) | (unique, 0x2800, 1) | (const, 0x0, 2), (unique, 0x4c700, 2) | inferred |
| 34 | 0x78ef64 | if ((unique, 0x2800, 1)) goto (ram, 0x78f040, 1) |  | (ram, 0x78f040, 1), (unique, 0x2800, 1) | inferred |
| 35 | 0x78ef68 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x78ef68 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 37 | 0x78ef68 | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 38 | 0x78ef68 | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 39 | 0x78ef68 | (ram, 0x98cf84, 4) = phi((ram, 0x98cf84, 4), (ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | inferred |
| 40 | 0x78ef68 | (ram, 0xda279c, 4) = phi((ram, 0xda279c, 4), (ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (ram, 0xda279c, 4) | inferred |
| 41 | 0x78ef68 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x83c, 8) | inferred |
| 42 | 0x78ef68 | (unique, 0x10000179, 4) = copy((ram, 0x98cf78, 4)) | (unique, 0x10000179, 4) | (ram, 0x98cf78, 4) | inferred |
| 43 | 0x78ef68 | (unique, 0x1000017d, 4) = copy((ram, 0x98cf7c, 4)) | (unique, 0x1000017d, 4) | (ram, 0x98cf7c, 4) | inferred |
| 44 | 0x78ef68 | (unique, 0x10000181, 4) = copy((ram, 0x98cf80, 4)) | (unique, 0x10000181, 4) | (ram, 0x98cf80, 4) | inferred |
| 45 | 0x78ef70 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 46 | 0x78ef70 | if ((unique, 0x31500, 1)) goto (ram, 0x78f040, 1) |  | (ram, 0x78f040, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x78ef70 | (register, 0x4048, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 4) | (unique, 0x4a500, 2) | inferred |
| 48 | 0x78ef8c | (register, 0x4050, 2) = copy((const, 0x0, 2)) | (register, 0x4050, 2) | (const, 0x0, 2) | inferred |
| 49 | 0x78efac | (unique, 0x7cb00, 4) = int_sext((register, 0x4050, 2)) | (unique, 0x7cb00, 4) | (register, 0x4050, 2) | inferred |
| 50 | 0x78efac | (register, 0x4050, 2) = phi((register, 0x4050, 2), (unique, 0x22f00, 2)) | (register, 0x4050, 2) | (register, 0x4050, 2), (unique, 0x22f00, 2) | inferred |
| 51 | 0x78efac | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 52 | 0x78efac | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 53 | 0x78efac | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 54 | 0x78efac | (ram, 0x98cf84, 4) = phi((ram, 0x98cf84, 4), (ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | inferred |
| 55 | 0x78efac | (ram, 0xda279c, 4) = phi((ram, 0xda279c, 4), (ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (ram, 0xda279c, 4) | inferred |
| 56 | 0x78efb0 | (register, 0x5220, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5220, 4) | (unique, 0x7cb00, 4) | inferred |
| 57 | 0x78efb4 | (unique, 0xb500, 8) = int_sext((register, 0x4050, 2)) | (unique, 0xb500, 8) | (register, 0x4050, 2) | inferred |
| 58 | 0x78efb8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x78efb8 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 60 | 0x78efb8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 61 | 0x78efbc | (unique, 0x100000f1, 8) = int_sext((register, 0x4050, 2)) | (unique, 0x100000f1, 8) | (register, 0x4050, 2) | inferred |
| 62 | 0x78efbc | (unique, 0x100000f9, 8) = int_sext((register, 0x4050, 2)) | (unique, 0x100000f9, 8) | (register, 0x4050, 2) | inferred |
| 63 | 0x78efc0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x78efc0 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 65 | 0x78efc0 | (unique, 0x10000159, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000109, 8), (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 66 | 0x78efc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 67 | 0x78efc4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 68 | 0x78efc4 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x840, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x840, 8) | inferred |
| 69 | 0x78efc4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000121, 8), (unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 70 | 0x78efc4 | (unique, 0x10000171, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78efc8 | (register, 0x5200, 4) = float_sub((unique, 0x10000179, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x10000179, 4), (register, 0x5200, 4) | inferred |
| 72 | 0x78efcc | (register, 0x5280, 4) = float_mult((unique, 0x10000181, 4), (register, 0x5200, 4)) | (register, 0x5280, 4) | (unique, 0x10000181, 4), (register, 0x5200, 4) | inferred |
| 73 | 0x78efd0 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x78efd4 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (unique, 0x1000017d, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (unique, 0x1000017d, 4) | inferred |
| 75 | 0x78efd4 | (register, 0x5220, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x78efd8 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x78efdc | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 78 | 0x78efe0 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 79 | 0x78efe4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 80 | 0x78efe4 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 81 | 0x78efe8 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 82 | 0x78efec | if ((register, 0x100, 1)) goto (ram, 0x78f048, 1) |  | (ram, 0x78f048, 1), (register, 0x100, 1) | inferred |
| 83 | 0x78eff0 | (register, 0x5200, 4) = float_sub((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 84 | 0x78eff8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5200, 4), (const, 0x41a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5200, 4), (const, 0x41a00000, 4) | inferred |
| 85 | 0x78eff8 | if ((unique, 0x2b00, 1)) goto (ram, 0x78f00c, 1) |  | (ram, 0x78f00c, 1), (unique, 0x2b00, 1) | inferred |
| 86 | 0x78effc | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 87 | 0x78effc | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a8, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0xda27a8, 8) | inferred |
| 88 | 0x78effc | (unique, 0xe300, 8) = ptradd((unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000071, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 89 | 0x78f000 | (register, 0x4070, 2) = copy((const, 0x3, 2)) | (register, 0x4070, 2) | (const, 0x3, 2) | inferred |
| 90 | 0x78f004 | (register, 0x106, 1) = int_sborrow((register, 0x4060, 4), (const, 0x3, 4)) | (register, 0x106, 1) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 91 | 0x78f004 | (unique, 0x38c00, 4) = (register, 0x4060, 4) + (const, 0xfffffffd, 4) | (unique, 0x38c00, 4) | (register, 0x4060, 4), (const, 0xfffffffd, 4) | exact |
| 92 | 0x78f004 | (register, 0x100, 1) = int_sless((unique, 0x38c00, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x38c00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x78f004 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x3, 4) | inferred |
| 94 | 0x78f004 | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 95 | 0x78f008 | branch((ram, 0x78f020, 1)) |  | (ram, 0x78f020, 1) | inferred |
| 96 | 0x78f010 | (unique, 0x2b00, 1) = float_less((const, 0x41200000, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (const, 0x41200000, 4), (register, 0x5200, 4) | inferred |
| 97 | 0x78f010 | if ((unique, 0x2b00, 1)) goto (ram, 0x78f030, 1) |  | (ram, 0x78f030, 1), (unique, 0x2b00, 1) | inferred |
| 98 | 0x78f014 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x78f014 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a8, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xda27a8, 8) | inferred |
| 100 | 0x78f014 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 101 | 0x78f018 | (register, 0x4070, 2) = copy((const, 0x2, 2)) | (register, 0x4070, 2) | (const, 0x2, 2) | inferred |
| 102 | 0x78f01c | (register, 0x106, 1) = int_sborrow((register, 0x4060, 4), (const, 0x2, 4)) | (register, 0x106, 1) | (register, 0x4060, 4), (const, 0x2, 4) | inferred |
| 103 | 0x78f01c | (unique, 0x38c00, 4) = (register, 0x4060, 4) + (const, 0xfffffffe, 4) | (unique, 0x38c00, 4) | (register, 0x4060, 4), (const, 0xfffffffe, 4) | exact |
| 104 | 0x78f01c | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x2, 4) | inferred |
| 105 | 0x78f01c | (register, 0x4060, 4) = int_sext((unique, 0x4c700, 2)) | (register, 0x4060, 4) | (unique, 0x4c700, 2) | inferred |
| 106 | 0x78f020 | (unique, 0x5800, 1) = int_notequal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x5800, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 107 | 0x78f020 | (register, 0x101, 1) = phi((register, 0x108, 1), (register, 0x108, 1)) | (register, 0x101, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 108 | 0x78f020 | (register, 0x103, 1) = phi((register, 0x106, 1), (register, 0x106, 1)) | (register, 0x103, 1) | (register, 0x106, 1), (register, 0x106, 1) | inferred |
| 109 | 0x78f020 | (unique, 0x4c700, 2) = phi((unique, 0x4c700, 2), (unique, 0x4c700, 2)) | (unique, 0x4c700, 2) | (unique, 0x4c700, 2), (unique, 0x4c700, 2) | inferred |
| 110 | 0x78f020 | (register, 0x4070, 2) = phi((register, 0x4070, 2), (register, 0x4070, 2)) | (register, 0x4070, 2) | (register, 0x4070, 2), (register, 0x4070, 2) | inferred |
| 111 | 0x78f020 | (unique, 0x38c00, 4) = phi((unique, 0x38c00, 4), (unique, 0x38c00, 4)) | (unique, 0x38c00, 4) | (unique, 0x38c00, 4), (unique, 0x38c00, 4) | inferred |
| 112 | 0x78f028 | if ((unique, 0x10000056, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000056, 1) | inferred |
| 113 | 0x78f028 | (unique, 0x3b200, 2) = phi((unique, 0x10000185, 2), (unique, 0x10000187, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000185, 2), (unique, 0x10000187, 2) | inferred |
| 114 | 0x78f028 | (unique, 0x10000056, 1) = bool_or((register, 0x101, 1), (unique, 0x5800, 1)) | (unique, 0x10000056, 1) | (register, 0x101, 1), (unique, 0x5800, 1) | inferred |
| 115 | 0x78f028 | (unique, 0x10000185, 2) = copy((register, 0x4070, 2)) | (unique, 0x10000185, 2) | (register, 0x4070, 2) | inferred |
| 116 | 0x78f028 | (unique, 0x10000187, 2) = copy((unique, 0x4c700, 2)) | (unique, 0x10000187, 2) | (unique, 0x4c700, 2) | inferred |
| 117 | 0x78f02c | *((unique, 0xe300, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b200, 2) | exact |
| 118 | 0x78f02c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x101, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x101, 4) | inferred |
| 119 | 0x78f02c | (ram, 0x98cf7c, 4) = indirect((ram, 0x98cf7c, 4), (const, 0x101, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (const, 0x101, 4) | inferred |
| 120 | 0x78f02c | (ram, 0x98cf80, 4) = indirect((ram, 0x98cf80, 4), (const, 0x101, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (const, 0x101, 4) | inferred |
| 121 | 0x78f02c | (ram, 0x98cf84, 4) = indirect((ram, 0x98cf84, 4), (const, 0x101, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (const, 0x101, 4) | inferred |
| 122 | 0x78f02c | (ram, 0xda279c, 4) = indirect((ram, 0xda279c, 4), (const, 0x101, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (const, 0x101, 4) | inferred |
| 123 | 0x78f02c | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a8, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0xda27a8, 8) | inferred |
| 124 | 0x78f02c | (unique, 0xe300, 8) = ptradd((unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000081, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 125 | 0x78f030 | (unique, 0x22f00, 2) = (register, 0x4050, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4050, 2), (const, 0x1, 2) | exact |
| 126 | 0x78f030 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 127 | 0x78f030 | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 128 | 0x78f030 | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 129 | 0x78f030 | (ram, 0x98cf84, 4) = phi((ram, 0x98cf84, 4), (ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | inferred |
| 130 | 0x78f030 | (ram, 0xda279c, 4) = phi((ram, 0xda279c, 4), (ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (ram, 0xda279c, 4) | inferred |
| 131 | 0x78f034 | (unique, 0x7cb00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x22f00, 2) | inferred |
| 132 | 0x78f03c | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x1000018d, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x1000018d, 4) | inferred |
| 133 | 0x78f03c | if ((unique, 0x2400, 1)) goto (ram, 0x78efac, 1) |  | (ram, 0x78efac, 1), (unique, 0x2400, 1) | inferred |
| 134 | 0x78f03c | (unique, 0x1000018d, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000018d, 4) | (register, 0x4048, 4) | inferred |
| 135 | 0x78f040 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 136 | 0x78f040 | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 137 | 0x78f040 | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 138 | 0x78f040 | (ram, 0x98cf84, 4) = phi((ram, 0x98cf84, 4), (ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (ram, 0x98cf84, 4) | inferred |
| 139 | 0x78f040 | (ram, 0xda279c, 4) = phi((ram, 0xda279c, 4), (ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (ram, 0xda279c, 4) | inferred |
| 140 | 0x78f044 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 141 | 0x78f044 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 142 | 0x78f044 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 143 | 0x78f044 | (ram, 0x98cf7c, 4) = copy((ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4) | inferred |
| 144 | 0x78f044 | (ram, 0x98cf80, 4) = copy((ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4) | inferred |
| 145 | 0x78f044 | (ram, 0x98cf84, 4) = copy((ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4) | inferred |
| 146 | 0x78f044 | (ram, 0xda279c, 4) = copy((ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4) | inferred |
| 147 | 0x78f044 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x78f044 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 149 | 0x78f044 | (ram, 0x98cf7c, 4) = copy((ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4) | inferred |
| 150 | 0x78f044 | (ram, 0x98cf80, 4) = copy((ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4) | inferred |
| 151 | 0x78f044 | (ram, 0x98cf84, 4) = copy((ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4) | inferred |
| 152 | 0x78f044 | (ram, 0xda279c, 4) = copy((ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4) | inferred |
| 153 | 0x78f044 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 154 | 0x78f048 | *((unique, 0xe300, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 2) | exact |
| 155 | 0x78f048 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x142, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x142, 4) | inferred |
| 156 | 0x78f048 | (ram, 0x98cf7c, 4) = indirect((ram, 0x98cf7c, 4), (const, 0x142, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (const, 0x142, 4) | inferred |
| 157 | 0x78f048 | (ram, 0x98cf80, 4) = indirect((ram, 0x98cf80, 4), (const, 0x142, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (const, 0x142, 4) | inferred |
| 158 | 0x78f048 | (ram, 0x98cf84, 4) = indirect((ram, 0x98cf84, 4), (const, 0x142, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4), (const, 0x142, 4) | inferred |
| 159 | 0x78f048 | (ram, 0xda279c, 4) = indirect((ram, 0xda279c, 4), (const, 0x142, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4), (const, 0x142, 4) | inferred |
| 160 | 0x78f048 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0xda27a8, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0xda27a8, 8) | inferred |
| 161 | 0x78f048 | (unique, 0xe300, 8) = ptradd((unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000089, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 162 | 0x78f05c | (register, 0x5040, 4) = float_div((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x5040, 4) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 163 | 0x78f060 | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 164 | 0x78f06c | (register, 0x5000, 4) = float_mult((ram, 0xda279c, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (ram, 0xda279c, 4), (register, 0x5200, 4) | inferred |
| 165 | 0x78f070 | (unique, 0x176400, 4) = float_mult((ram, 0x98cf84, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0x98cf84, 4), (register, 0x5040, 4) | inferred |
| 166 | 0x78f070 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 167 | 0x78f078 | (unique, 0x10000189, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000189, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 168 | 0x78f078 | (register, 0x5000, 4) = cast((unique, 0x10000189, 4)) | (register, 0x5000, 4) | (unique, 0x10000189, 4) | inferred |
| 169 | 0x78f07c | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x78f084 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 171 | 0x78f084 | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |
| 172 | 0x78f084 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 173 | 0x78f084 | (ram, 0x98cf7c, 4) = copy((ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4) | inferred |
| 174 | 0x78f084 | (ram, 0x98cf80, 4) = copy((ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4) | inferred |
| 175 | 0x78f084 | (ram, 0x98cf84, 4) = copy((ram, 0x98cf84, 4)) | (ram, 0x98cf84, 4) | (ram, 0x98cf84, 4) | inferred |
| 176 | 0x78f084 | (ram, 0xda279c, 4) = copy((ram, 0xda279c, 4)) | (ram, 0xda279c, 4) | (ram, 0xda279c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x78ef2c\n0x78ef38"]
    BB1["Block 1\n0x78ef58\n0x78ef64"]
    BB2["Block 2\n0x78f040\n0x78f044"]
    BB3["Block 3\n0x78ef3c\n0x78ef54"]
    BB4["Block 4\n0x78ef68\n0x78ef70"]
    BB5["Block 5\n0x78ef74\n0x78efa8"]
    BB6["Block 6\n0x78efac\n0x78efec"]
    BB7["Block 7\n0x78f048\n0x78f084"]
    BB8["Block 8\n0x78eff0\n0x78eff8"]
    BB9["Block 9\n0x78f00c\n0x78f010"]
    BB10["Block 10\n0x78f014\n0x78f01c"]
    BB11["Block 11\n0x78effc\n0x78f008"]
    BB12["Block 12\n0x78f020\n0x78f028"]
    BB13["Block 13\n0x78f028\n0x78f028"]
    BB14["Block 14\n0x78f028\n0x78f02c"]
    BB15["Block 15\n0x78f030\n0x78f03c"]
    BB16["Block 16\n0x78f040\n0x78f044"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB16
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ef2c | 0x78ef38 | 0 | 2 |
| 1 | 0x78ef58 | 0x78ef64 | 1 | 2 |
| 2 | 0x78f040 | 0x78f044 | 1 | 0 |
| 3 | 0x78ef3c | 0x78ef54 | 1 | 1 |
| 4 | 0x78ef68 | 0x78ef70 | 2 | 2 |
| 5 | 0x78ef74 | 0x78efa8 | 1 | 1 |
| 6 | 0x78efac | 0x78efec | 2 | 2 |
| 7 | 0x78f048 | 0x78f084 | 1 | 0 |
| 8 | 0x78eff0 | 0x78eff8 | 1 | 2 |
| 9 | 0x78f00c | 0x78f010 | 1 | 2 |
| 10 | 0x78f014 | 0x78f01c | 1 | 1 |
| 11 | 0x78effc | 0x78f008 | 1 | 1 |
| 12 | 0x78f020 | 0x78f028 | 2 | 2 |
| 13 | 0x78f028 | 0x78f028 | 1 | 1 |
| 14 | 0x78f028 | 0x78f02c | 2 | 1 |
| 15 | 0x78f030 | 0x78f03c | 2 | 2 |
| 16 | 0x78f040 | 0x78f044 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x78ef2c\n0x78ef3b"]
    BB1["Block 1\n0x78ef3c\n0x78ef57"]
    BB2["Block 2\n0x78ef58\n0x78ef67"]
    BB3["Block 3\n0x78ef68\n0x78ef73"]
    BB4["Block 4\n0x78ef74\n0x78efab"]
    BB5["Block 5\n0x78efac\n0x78efef"]
    BB6["Block 6\n0x78eff0\n0x78effb"]
    BB7["Block 7\n0x78effc\n0x78f00b"]
    BB8["Block 8\n0x78f00c\n0x78f013"]
    BB9["Block 9\n0x78f014\n0x78f01f"]
    BB10["Block 10\n0x78f020\n0x78f02f"]
    BB11["Block 11\n0x78f030\n0x78f03f"]
    BB12["Block 12\n0x78f040\n0x78f047"]
    BB13["Block 13\n0x78f048\n0x78f087"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ef2c | 0x78ef3b | 4 |
| 1 | 0x78ef3c | 0x78ef57 | 7 |
| 2 | 0x78ef58 | 0x78ef67 | 4 |
| 3 | 0x78ef68 | 0x78ef73 | 3 |
| 4 | 0x78ef74 | 0x78efab | 14 |
| 5 | 0x78efac | 0x78efef | 17 |
| 6 | 0x78eff0 | 0x78effb | 3 |
| 7 | 0x78effc | 0x78f00b | 4 |
| 8 | 0x78f00c | 0x78f013 | 2 |
| 9 | 0x78f014 | 0x78f01f | 3 |
| 10 | 0x78f020 | 0x78f02f | 4 |
| 11 | 0x78f030 | 0x78f03f | 4 |
| 12 | 0x78f040 | 0x78f047 | 2 |
| 13 | 0x78f048 | 0x78f087 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 0 | 4 |
| 4 | 5 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |
| parameter | pBoat | CBoat * |
| parameter | Coords | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bForceCheck | bool |
| parameter | nWakeQuadrant | typedef int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    IsVertexAffectedByWake["IsVertexAffectedByWake"]
    None_callee[""]
    IsVertexAffectedByWake -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78f078` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f38` | — | — | INDIRECTION | No | Yes |
| `0x9044d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xda2000` | — | CBoat::IsVertexAffectedByWake | CBoat | DATA | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
