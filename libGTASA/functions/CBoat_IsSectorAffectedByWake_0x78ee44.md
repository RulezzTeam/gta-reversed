# Function: `IsSectorAffectedByWake`

> **Qualified Name:** `CBoat::IsSectorAffectedByWake`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ee44` |
| **Signature** | `bool IsSectorAffectedByWake(CBoat * this, CVector2D CentreCoords, float SemiSize, CBoat * * apBoatList)` |
| **Return Type** | `bool` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x78ee44` .. `0x78ef2b` |

## Function Metadata

**Comment:**

boat.cpp:1607
DWARF DIE: 11139bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ee44
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: bool IsSectorAffectedByWake(CBoat * this, CVector2D CentreCoords, float SemiSize, CBoat * * apBoatList)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: CBoat * * | CBoat
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: short | short
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1607
   DWARF DIE: 11139bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool __thiscall
CBoat::IsSectorAffectedByWake(CBoat *this,CVector2D CentreCoords,float SemiSize,CBoat **apBoatList)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  long lVar5;
  CBoat *pCVar6;
  short sVar7;
  float fVar8;
  
  fVar3 = fShapeTime;
  fVar2 = fShapeLength;
  fVar1 = WAKE_LIFETIME;
                    /* Unresolved local var: float fRadius@[???]
                       Unresolved local var: int nFoundBoats@[???]
                       Unresolved local var: CBoat * pBoat@[???] */
  if (apFrameWakeGeneratingBoats[0] == (CBoat *)0x0) {
    return false;
  }
  iVar4 = 0;
  lVar5 = 0;
  pCVar6 = apFrameWakeGeneratingBoats[0];
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int16 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int16 j@[???] */
    if (pCVar6->m_nNumWakeCoords != 0) {
      sVar7 = 0;
      do {
        fVar8 = fVar3 * (fVar1 - pCVar6->m_fWakePtCounters[sVar7]) + (float)(int)sVar7 * fVar2 +
                SemiSize;
        if ((ABS(pCVar6->m_vecWakeCoords[sVar7].x - CentreCoords.x) < fVar8) &&
           (ABS(pCVar6->m_vecWakeCoords[sVar7].y - CentreCoords.y) < fVar8)) {
          (&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable)
          [iVar4] = (_func_int **)pCVar6;
          iVar4 = iVar4 + 1;
          break;
        }
        sVar7 = sVar7 + 1;
      } while ((int)sVar7 < (int)(uint)pCVar6->m_nNumWakeCoords);
    }
    if (2 < (short)lVar5) break;
    lVar5 = (long)(short)lVar5 + 1;
    pCVar6 = apFrameWakeGeneratingBoats[lVar5];
  } while (pCVar6 != (CBoat *)0x0);
  return iVar4 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ee44` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x78ee44` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x78ee44` | **COPY** | `(unique, 0x10000112, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 3 | `0x78ee44` | **COPY** | `(unique, 0x10000116, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 4 | `0x78ee44` | **COPY** | `(unique, 0x1000011a, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 5 | `0x78ee50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xda26e0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x78ee50` | **CBRANCH** | `` | `(ram, 0x78ef24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x78ee6c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x78ee7c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x78ee7c` | **COPY** | `(unique, 0x1000011e, 8)` | `(ram, 0xda26e0, 8)` | Direct copy/assignment of a value |
| 10 | `0x78ee80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x78ee80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x78ee80` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000011e, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x78ee80` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x78ee80` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x78ee80` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x78ee80` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x78ee80` | **MULTIEQUAL** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (ram, 0xda26e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x78ee80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78ee84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x78ee84` | **CBRANCH** | `` | `(ram, 0x78eefc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x78ee84` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x78ee88` | **COPY** | `(register, 0x4068, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 23 | `0x78ee8c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4068, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x78ee8c` | **MULTIEQUAL** | `(register, 0x4068, 2)` | `(register, 0x4068, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x78ee90` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x78ee90` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(register, 0x4058, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78ee90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (unique, 0xb500, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x78ee94` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(register, 0x4068, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x78ee98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 30 | `0x78ee98` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4058, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x78ee98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x78ee98` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x78ee9c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4068, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x78eea0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x10000112, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 35 | `0x78eea4` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 36 | `0x78eea8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000011a, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 37 | `0x78eeac` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x78eeb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (unique, 0x10000116, 4)` | Floating-point multiplication |
| 39 | `0x78eeb0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x78eeb4` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 41 | `0x78eeb8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 42 | `0x78eebc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 43 | `0x78eec0` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4068, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x78eec4` | **CBRANCH** | `` | `(ram, 0x78eee0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x78eecc` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x78eecc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4058, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x78eecc` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000007a, 8), (register, 0x4068, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x78eecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78eed0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 50 | `0x78eed4` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4)` | Floating-point absolute value |
| 51 | `0x78eed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 52 | `0x78eedc` | **CBRANCH** | `` | `(ram, 0x78eef4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 53 | `0x78eee0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4068, 2), (const, 0x1, 2)` | Integer addition |
| 54 | `0x78eee4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x22f00, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x78eeec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x1000012e, 4)` | Signed integer less-than (<) |
| 56 | `0x78eeec` | **CBRANCH** | `` | `(ram, 0x78ee8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x78eeec` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 58 | `0x78eef4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x78eef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000126, 8)` | Store value to memory address |
| 60 | `0x78eef4` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78eef4` | **INDIRECT** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78eef4` | **INDIRECT** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78eef4` | **INDIRECT** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78eef4` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78eef4` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78eef4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78eef4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78eef4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78eef4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x78eef4` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 71 | `0x78eef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x78eefc` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x78eefc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x78eefc` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x78eefc` | **MULTIEQUAL** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x78eefc` | **MULTIEQUAL** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4), (ram, 0x98cf80, 4), (ram, 0x98cf80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x78eefc` | **MULTIEQUAL** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x78ef04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2, 2), (unique, 0x7c800, 2)` | Signed integer less-than (<) |
| 79 | `0x78ef04` | **CBRANCH** | `` | `(ram, 0x78ef18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 80 | `0x78ef08` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x78ef0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 82 | `0x78ef10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x78ef10` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0xda26e0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78ef10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000001a, 8), (unique, 0x23700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x78ef14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x78ef14` | **CBRANCH** | `` | `(ram, 0x78ee80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 87 | `0x78ef18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x78ef20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 89 | `0x78ef20` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 90 | `0x78ef20` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 91 | `0x78ef20` | **COPY** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 92 | `0x78ef20` | **COPY** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 93 | `0x78ef20` | **COPY** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8)` | Direct copy/assignment of a value |
| 94 | `0x78ef28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x78ef28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x78ef28` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 97 | `0x78ef28` | **COPY** | `(ram, 0x98cf7c, 4)` | `(ram, 0x98cf7c, 4)` | Direct copy/assignment of a value |
| 98 | `0x78ef28` | **COPY** | `(ram, 0x98cf80, 4)` | `(ram, 0x98cf80, 4)` | Direct copy/assignment of a value |
| 99 | `0x78ef28` | **COPY** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x50c0, 4) | ? | — | 109 | 518 | 409 |
| CentreCoords | (VARIABLE, 0x0, 8) | ? | — | 254 | 255 | 1 |
| apBoatList | (register, 0x4008, 8) | ? | — | — | — | — |
| lVar5 | (unique, 0x23700, 8) | ? | — | 212 | 577 | 365 |
| lVar5 | (register, 0x4050, 8) | ? | — | 354 | 421 | 67 |
| lVar5 | (register, 0x4050, 8) | ? | — | 37 | 421 | 384 |
| SemiSize | (register, 0x5040, 4) | ? | — | 109 | 109 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 246 | 507 | 261 |
| iVar4 | (register, 0x4048, 4) | ? | — | 238 | 507 | 269 |
| iVar4 | (register, 0x4048, 4) | ? | — | 505 | 506 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 228 | 507 | 279 |
| sVar7 | (unique, 0x22f00, 2) | ? | — | 176 | 531 | 355 |
| sVar7 | (register, 0x4068, 2) | ? | — | 46 | 531 | 485 |
| sVar7 | (register, 0x4068, 2) | ? | — | 530 | 533 | 3 |
| pCVar6 | (unique, 0x1000011e, 8) | ? | — | 426 | 595 | 169 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 426 | 596 | 170 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 220 | 426 | 206 |
| fVar1 | (unique, 0x10000112, 4) | ? | — | 82 | 592 | 510 |
| this | (register, 0x4000, 8) | ? | — | 575 | 575 | 0 |
| fVar3 | (unique, 0x1000011a, 4) | ? | — | 92 | 594 | 502 |
| fVar2 | (unique, 0x10000116, 4) | ? | — | 102 | 593 | 491 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CentreCoords | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| apBoatList | CBoat * * | 1 |
| SemiSize | float | 1 |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x4050, 8) | 0x78ee80 | SUBPIECE@0x78eefc |
| iVar4 | (register, 0x4048, 4) | 0x78ee80 | INT_SEXT@0x78eef4, INT_ADD@0x78eef8, MULTIEQUAL@0x78eefc, MULTIEQUAL@0x78eefc |
| iVar4 | (register, 0x4048, 4) | 0x78eefc | MULTIEQUAL@0x78ee80, INT_NOTEQUAL@0x78ef18 |
| sVar7 | (register, 0x4068, 2) | 0x78ee8c | INT_SEXT@0x78ee8c, INT_SEXT@0x78ee94, INT_SEXT@0x78ee9c, INT_SEXT@0x78eec0, INT_ADD@0x7... |
| pCVar6 | (register, 0x4058, 8) | 0x78ee80 | PTRSUB@0x78ee80, PTRSUB@0x78ee90, PTRSUB@0x78ee98, PTRSUB@0x78eecc, CAST@0x78eef4 |

### SSA Def-Use Graph

Nodes: 21 | Edges: 54

## Decompiler AST

Nodes: 213 | Edges: 212

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ee44 | — |
| block_1 | BlockNode | B1 | 0x78ef24 | — |
| block_2 | BlockNode | B2 | 0x78ee54 | — |
| block_3 | BlockNode | B3 | 0x78ee80 | — |
| block_4 | BlockNode | B4 | 0x78ee88 | — |
| block_5 | BlockNode | B5 | 0x78ee8c | — |
| block_6 | BlockNode | B6 | 0x78eec8 | — |
| block_7 | BlockNode | B7 | 0x78eef4 | — |
| block_8 | BlockNode | B8 | 0x78eee0 | — |
| block_9 | BlockNode | B9 | 0x78eefc | — |
| block_10 | BlockNode | B10 | 0x78ef08 | — |
| block_11 | BlockNode | B11 | 0x78ef18 | — |
| stmt_0 | StmtNode | assignment | 0x78ee44 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78ee44 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ee44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000112, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ee44 | 3 |
| expr_7 | ExprNode | (unique, 0x10000116, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78ee44 | 4 |
| expr_9 | ExprNode | (unique, 0x1000011a, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ee50 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (ram, 0xda26e0, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x78ee50 | 6 |
| expr_13 | ExprNode | None (ram, 0x78ef24, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x78ee6c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x78ee7c | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ee7c | 9 |
| expr_19 | ExprNode | (unique, 0x1000011e, 8) (ram, 0xda26e0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x78ee80 | 10 |
| expr_21 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78ee80 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78ee80 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x1000011e, 8), (register, 0x4058, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78ee80 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x78ee80 | 14 |
| expr_29 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ee80 | 15 |
| expr_31 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78ee80 | 16 |
| expr_33 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78ee80 | 17 |
| expr_35 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78ee80 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x83c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78ee84 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x78ee84 | 20 |
| expr_41 | ExprNode | None (ram, 0x78eefc, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x78ee84 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 4) (unique, 0x4a500, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x78ee88 | 22 |
| expr_45 | ExprNode | (register, 0x4068, 2) (const, 0x0, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x78ee8c | 23 |
| expr_47 | ExprNode | (unique, 0xb500, 8) (register, 0x4068, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x78ee8c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 2) (register, 0x4068, 2), (unique, 0x22f00, 2) | — | — |
| stmt_50 | StmtNode | load | 0x78ee90 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78ee90 | 26 |
| expr_53 | ExprNode | (unique, 0x1000003a, 8) (register, 0x4058, 8), (const, 0x940, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78ee90 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (unique, 0xb500, 8), (const, 0x4... | — | — |
| stmt_56 | StmtNode | assignment | 0x78ee94 | 28 |
| expr_57 | ExprNode | (unique, 0xb500, 8) (register, 0x4068, 2) | — | — |
| stmt_58 | StmtNode | load | 0x78ee98 | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78ee98 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4058, 8), (const, 0x840, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x78ee98 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (unique, 0xb500, 8), (const, 0x8... | — | — |
| stmt_64 | StmtNode | assignment | 0x78ee98 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78ee9c | 33 |
| expr_67 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4068, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x78eea0 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000112, 4), (register, 0x50c0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78eea4 | 35 |
| expr_71 | ExprNode | (register, 0x5200, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78eea8 | 36 |
| expr_73 | ExprNode | (register, 0x50c0, 4) (unique, 0x1000011a, 4), (register, 0x50c0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78eeac | 37 |
| expr_75 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78eeb0 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (unique, 0x10000116, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78eeb0 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78eeb4 | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78eeb8 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78eebc | 42 |
| expr_85 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78eec0 | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x78eec4 | 44 |
| expr_89 | ExprNode | None (ram, 0x78eee0, 1), (register, 0x100, 1) | — | — |
| stmt_90 | StmtNode | load | 0x78eecc | 45 |
| expr_91 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x78eecc | 46 |
| expr_93 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4058, 8), (const, 0x840, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78eecc | 47 |
| expr_95 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000007a, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x78eecc | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78eed0 | 49 |
| expr_99 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x78eed4 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x78eed8 | 51 |
| expr_103 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x78eedc | 52 |
| expr_105 | ExprNode | None (ram, 0x78eef4, 1), (register, 0x100, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x78eee0 | 53 |
| expr_107 | ExprNode | (unique, 0x22f00, 2) (register, 0x4068, 2), (const, 0x1, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x78eee4 | 54 |
| expr_109 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x22f00, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x78eeec | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (unique, 0x1000012e, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x78eeec | 56 |
| expr_113 | ExprNode | None (ram, 0x78ee8c, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x78eeec | 57 |
| expr_115 | ExprNode | (unique, 0x1000012e, 4) (register, 0x4060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78eef4 | 58 |
| expr_117 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | store | 0x78eef4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000126, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78eef4 | 60 |
| expr_121 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0xf2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78eef4 | 61 |
| expr_123 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (const, 0xf2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78eef4 | 62 |
| expr_125 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (const, 0xf2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78eef4 | 63 |
| expr_127 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8), (const, 0xf2, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78eef4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78eef4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78eef4 | 66 |
| expr_133 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78eef4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000da, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78eef4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78eef4 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_140 | StmtNode | assignment | 0x78eef4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000126, 8) (register, 0x4058, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78eef8 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x78eefc | 72 |
| expr_145 | ExprNode | (unique, 0x7c800, 2) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x78eefc | 73 |
| expr_147 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4), (register,... | — | — |
| stmt_148 | StmtNode | assignment | 0x78eefc | 74 |
| expr_149 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78eefc | 75 |
| expr_151 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78eefc | 76 |
| expr_153 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4), (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x78eefc | 77 |
| expr_155 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x78ef04 | 78 |
| expr_157 | ExprNode | (unique, 0x2800, 1) (const, 0x2, 2), (unique, 0x7c800, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x78ef04 | 79 |
| expr_159 | ExprNode | None (ram, 0x78ef18, 1), (unique, 0x2800, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x78ef08 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 8) (unique, 0x7c800, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x78ef0c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x78ef10 | 82 |
| expr_165 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78ef10 | 83 |
| expr_167 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0xda26e0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78ef10 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000001a, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x78ef14 | 85 |
| expr_171 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x78ef14 | 86 |
| expr_173 | ExprNode | None (ram, 0x78ee80, 1), (unique, 0x31400, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x78ef18 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | return | 0x78ef20 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x78ef20 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x78ef20 | 90 |
| expr_181 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78ef20 | 91 |
| expr_183 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78ef20 | 92 |
| expr_185 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x78ef20 | 93 |
| expr_187 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8) | — | — |
| stmt_188 | StmtNode | return | 0x78ef28 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x78ef28 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x78ef28 | 96 |
| expr_193 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78ef28 | 97 |
| expr_195 | ExprNode | (ram, 0x98cf7c, 4) (ram, 0x98cf7c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x78ef28 | 98 |
| expr_197 | ExprNode | (ram, 0x98cf80, 4) (ram, 0x98cf80, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x78ef28 | 99 |
| expr_199 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ee44 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x78ee44 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x78ee44 | (unique, 0x10000112, 4) = copy((ram, 0x98cf78, 4)) | (unique, 0x10000112, 4) | (ram, 0x98cf78, 4) | inferred |
| 3 | 0x78ee44 | (unique, 0x10000116, 4) = copy((ram, 0x98cf7c, 4)) | (unique, 0x10000116, 4) | (ram, 0x98cf7c, 4) | inferred |
| 4 | 0x78ee44 | (unique, 0x1000011a, 4) = copy((ram, 0x98cf80, 4)) | (unique, 0x1000011a, 4) | (ram, 0x98cf80, 4) | inferred |
| 5 | 0x78ee50 | (unique, 0x31600, 1) = int_equal((ram, 0xda26e0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xda26e0, 8), (const, 0x0, 8) | inferred |
| 6 | 0x78ee50 | if ((unique, 0x31600, 1)) goto (ram, 0x78ef24, 1) |  | (ram, 0x78ef24, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x78ee6c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x78ee7c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x78ee7c | (unique, 0x1000011e, 8) = copy((ram, 0xda26e0, 8)) | (unique, 0x1000011e, 8) | (ram, 0xda26e0, 8) | inferred |
| 10 | 0x78ee80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x78ee80 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x78ee80 | (register, 0x4058, 8) = phi((unique, 0x1000011e, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000011e, 8), (register, 0x4058, 8) | inferred |
| 13 | 0x78ee80 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 14 | 0x78ee80 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 15 | 0x78ee80 | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 16 | 0x78ee80 | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 17 | 0x78ee80 | (ram, 0xda26e0, 8) = phi((ram, 0xda26e0, 8), (ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | inferred |
| 18 | 0x78ee80 | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x83c, 8) | inferred |
| 19 | 0x78ee84 | (unique, 0x31500, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 20 | 0x78ee84 | if ((unique, 0x31500, 1)) goto (ram, 0x78eefc, 1) |  | (ram, 0x78eefc, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x78ee84 | (register, 0x4060, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4060, 4) | (unique, 0x4a500, 2) | inferred |
| 22 | 0x78ee88 | (register, 0x4068, 2) = copy((const, 0x0, 2)) | (register, 0x4068, 2) | (const, 0x0, 2) | inferred |
| 23 | 0x78ee8c | (unique, 0xb500, 8) = int_sext((register, 0x4068, 2)) | (unique, 0xb500, 8) | (register, 0x4068, 2) | inferred |
| 24 | 0x78ee8c | (register, 0x4068, 2) = phi((register, 0x4068, 2), (unique, 0x22f00, 2)) | (register, 0x4068, 2) | (register, 0x4068, 2), (unique, 0x22f00, 2) | inferred |
| 25 | 0x78ee90 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x78ee90 | (unique, 0x1000003a, 8) = ptrsub((register, 0x4058, 8), (const, 0x940, 8)) | (unique, 0x1000003a, 8) | (register, 0x4058, 8), (const, 0x940, 8) | inferred |
| 27 | 0x78ee90 | (unique, 0xc000, 8) = ptradd((unique, 0x1000003a, 8), (unique, 0xb500, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (unique, 0xb500, 8), (const, 0x4, 8) | inferred |
| 28 | 0x78ee94 | (unique, 0xb500, 8) = int_sext((register, 0x4068, 2)) | (unique, 0xb500, 8) | (register, 0x4068, 2) | inferred |
| 29 | 0x78ee98 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 30 | 0x78ee98 | (unique, 0x1000005a, 8) = ptrsub((register, 0x4058, 8), (const, 0x840, 8)) | (unique, 0x1000005a, 8) | (register, 0x4058, 8), (const, 0x840, 8) | inferred |
| 31 | 0x78ee98 | (unique, 0xc000, 8) = ptradd((unique, 0x1000005a, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 32 | 0x78ee98 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x78ee9c | (unique, 0x7cb00, 4) = int_sext((register, 0x4068, 2)) | (unique, 0x7cb00, 4) | (register, 0x4068, 2) | inferred |
| 34 | 0x78eea0 | (register, 0x50c0, 4) = float_sub((unique, 0x10000112, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000112, 4), (register, 0x50c0, 4) | inferred |
| 35 | 0x78eea4 | (register, 0x5200, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5200, 4) | (unique, 0x7cb00, 4) | inferred |
| 36 | 0x78eea8 | (register, 0x50c0, 4) = float_mult((unique, 0x1000011a, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x1000011a, 4), (register, 0x50c0, 4) | inferred |
| 37 | 0x78eeac | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x78eeb0 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (unique, 0x10000116, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (unique, 0x10000116, 4) | inferred |
| 39 | 0x78eeb0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x78eeb4 | (register, 0x50e0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 41 | 0x78eeb8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x78eebc | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 43 | 0x78eec0 | (register, 0x4068, 8) = int_sext((register, 0x4068, 2)) | (register, 0x4068, 8) | (register, 0x4068, 2) | inferred |
| 44 | 0x78eec4 | if ((register, 0x100, 1)) goto (ram, 0x78eee0, 1) |  | (ram, 0x78eee0, 1), (register, 0x100, 1) | inferred |
| 45 | 0x78eecc | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x78eecc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4058, 8), (const, 0x840, 8)) | (unique, 0x1000007a, 8) | (register, 0x4058, 8), (const, 0x840, 8) | inferred |
| 47 | 0x78eecc | (unique, 0x100000b2, 8) = ptradd((unique, 0x1000007a, 8), (register, 0x4068, 8), (const, 0x8, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000007a, 8), (register, 0x4068, 8), (const, 0x8, 8) | inferred |
| 48 | 0x78eecc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x4, 8) | inferred |
| 49 | 0x78eed0 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x78eed4 | (register, 0x50e0, 4) = float_abs((register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4) | inferred |
| 51 | 0x78eed8 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x78eedc | if ((register, 0x100, 1)) goto (ram, 0x78eef4, 1) |  | (ram, 0x78eef4, 1), (register, 0x100, 1) | inferred |
| 53 | 0x78eee0 | (unique, 0x22f00, 2) = (register, 0x4068, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4068, 2), (const, 0x1, 2) | exact |
| 54 | 0x78eee4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x22f00, 2)) | (unique, 0x7cb00, 4) | (unique, 0x22f00, 2) | inferred |
| 55 | 0x78eeec | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x1000012e, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x1000012e, 4) | inferred |
| 56 | 0x78eeec | if ((unique, 0x2400, 1)) goto (ram, 0x78ee8c, 1) |  | (ram, 0x78ee8c, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x78eeec | (unique, 0x1000012e, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000012e, 4) | (register, 0x4060, 4) | inferred |
| 58 | 0x78eef4 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 59 | 0x78eef4 | *((unique, 0xe300, 8)) = (unique, 0x10000126, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000126, 8) | exact |
| 60 | 0x78eef4 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0xf2, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0xf2, 4) | inferred |
| 61 | 0x78eef4 | (ram, 0x98cf7c, 4) = indirect((ram, 0x98cf7c, 4), (const, 0xf2, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (const, 0xf2, 4) | inferred |
| 62 | 0x78eef4 | (ram, 0x98cf80, 4) = indirect((ram, 0x98cf80, 4), (const, 0xf2, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (const, 0xf2, 4) | inferred |
| 63 | 0x78eef4 | (ram, 0xda26e0, 8) = indirect((ram, 0xda26e0, 8), (const, 0xf2, 4)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (const, 0xf2, 4) | inferred |
| 64 | 0x78eef4 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x78eef4 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78eef4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78eef4 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000da, 8), (const, 0x0, 8) | inferred |
| 68 | 0x78eef4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78eef4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 70 | 0x78eef4 | (unique, 0x10000126, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000126, 8) | (register, 0x4058, 8) | inferred |
| 71 | 0x78eef8 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 72 | 0x78eefc | (unique, 0x7c800, 2) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 73 | 0x78eefc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4), (register, 0x4048, 4) | inferred |
| 74 | 0x78eefc | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 75 | 0x78eefc | (ram, 0x98cf7c, 4) = phi((ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4), (ram, 0x98cf7c, 4) | inferred |
| 76 | 0x78eefc | (ram, 0x98cf80, 4) = phi((ram, 0x98cf80, 4), (ram, 0x98cf80, 4), (ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4), (ram, 0x98cf80, 4), (ram, 0x98cf80, 4) | inferred |
| 77 | 0x78eefc | (ram, 0xda26e0, 8) = phi((ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | inferred |
| 78 | 0x78ef04 | (unique, 0x2800, 1) = int_sless((const, 0x2, 2), (unique, 0x7c800, 2)) | (unique, 0x2800, 1) | (const, 0x2, 2), (unique, 0x7c800, 2) | inferred |
| 79 | 0x78ef04 | if ((unique, 0x2800, 1)) goto (ram, 0x78ef18, 1) |  | (ram, 0x78ef18, 1), (unique, 0x2800, 1) | inferred |
| 80 | 0x78ef08 | (register, 0x4050, 8) = int_sext((unique, 0x7c800, 2)) | (register, 0x4050, 8) | (unique, 0x7c800, 2) | inferred |
| 81 | 0x78ef0c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 82 | 0x78ef10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x78ef10 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0xda26e0, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0xda26e0, 8) | inferred |
| 84 | 0x78ef10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000001a, 8), (unique, 0x23700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000001a, 8), (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 85 | 0x78ef14 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 86 | 0x78ef14 | if ((unique, 0x31400, 1)) goto (ram, 0x78ee80, 1) |  | (ram, 0x78ee80, 1), (unique, 0x31400, 1) | inferred |
| 87 | 0x78ef18 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 88 | 0x78ef20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 89 | 0x78ef20 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 90 | 0x78ef20 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 91 | 0x78ef20 | (ram, 0x98cf7c, 4) = copy((ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4) | inferred |
| 92 | 0x78ef20 | (ram, 0x98cf80, 4) = copy((ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4) | inferred |
| 93 | 0x78ef20 | (ram, 0xda26e0, 8) = copy((ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8) | inferred |
| 94 | 0x78ef28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x78ef28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x78ef28 | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 97 | 0x78ef28 | (ram, 0x98cf7c, 4) = copy((ram, 0x98cf7c, 4)) | (ram, 0x98cf7c, 4) | (ram, 0x98cf7c, 4) | inferred |
| 98 | 0x78ef28 | (ram, 0x98cf80, 4) = copy((ram, 0x98cf80, 4)) | (ram, 0x98cf80, 4) | (ram, 0x98cf80, 4) | inferred |
| 99 | 0x78ef28 | (ram, 0xda26e0, 8) = copy((ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x78ee44\n0x78ee50"]
    BB1["Block 1\n0x78ef24\n0x78ef28"]
    BB2["Block 2\n0x78ee54\n0x78ee7c"]
    BB3["Block 3\n0x78ee80\n0x78ee84"]
    BB4["Block 4\n0x78ee88\n0x78ee88"]
    BB5["Block 5\n0x78ee8c\n0x78eec4"]
    BB6["Block 6\n0x78eec8\n0x78eedc"]
    BB7["Block 7\n0x78eef4\n0x78eef8"]
    BB8["Block 8\n0x78eee0\n0x78eeec"]
    BB9["Block 9\n0x78eefc\n0x78ef04"]
    BB10["Block 10\n0x78ef08\n0x78ef14"]
    BB11["Block 11\n0x78ef18\n0x78ef20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB5
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ee44 | 0x78ee50 | 0 | 2 |
| 1 | 0x78ef24 | 0x78ef28 | 1 | 0 |
| 2 | 0x78ee54 | 0x78ee7c | 1 | 1 |
| 3 | 0x78ee80 | 0x78ee84 | 2 | 2 |
| 4 | 0x78ee88 | 0x78ee88 | 1 | 1 |
| 5 | 0x78ee8c | 0x78eec4 | 2 | 2 |
| 6 | 0x78eec8 | 0x78eedc | 1 | 2 |
| 7 | 0x78eef4 | 0x78eef8 | 1 | 1 |
| 8 | 0x78eee0 | 0x78eeec | 2 | 2 |
| 9 | 0x78eefc | 0x78ef04 | 3 | 2 |
| 10 | 0x78ef08 | 0x78ef14 | 1 | 2 |
| 11 | 0x78ef18 | 0x78ef20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x78ee44\n0x78ee53"]
    BB1["Block 1\n0x78ee54\n0x78ee7f"]
    BB2["Block 2\n0x78ee80\n0x78ee87"]
    BB3["Block 3\n0x78ee88\n0x78ee8b"]
    BB4["Block 4\n0x78ee8c\n0x78eec7"]
    BB5["Block 5\n0x78eec8\n0x78eedf"]
    BB6["Block 6\n0x78eee0\n0x78eeef"]
    BB7["Block 7\n0x78eef0\n0x78eef3"]
    BB8["Block 8\n0x78eef4\n0x78eefb"]
    BB9["Block 9\n0x78eefc\n0x78ef07"]
    BB10["Block 10\n0x78ef08\n0x78ef17"]
    BB11["Block 11\n0x78ef18\n0x78ef23"]
    BB12["Block 12\n0x78ef24\n0x78ef2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ee44 | 0x78ee53 | 4 |
| 1 | 0x78ee54 | 0x78ee7f | 11 |
| 2 | 0x78ee80 | 0x78ee87 | 2 |
| 3 | 0x78ee88 | 0x78ee8b | 1 |
| 4 | 0x78ee8c | 0x78eec7 | 15 |
| 5 | 0x78eec8 | 0x78eedf | 6 |
| 6 | 0x78eee0 | 0x78eeef | 4 |
| 7 | 0x78eef0 | 0x78eef3 | 1 |
| 8 | 0x78eef4 | 0x78eefb | 2 |
| 9 | 0x78eefc | 0x78ef07 | 3 |
| 10 | 0x78ef08 | 0x78ef17 | 4 |
| 11 | 0x78ef18 | 0x78ef23 | 3 |
| 12 | 0x78ef24 | 0x78ef2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 3 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CentreCoords | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | apBoatList | CBoat * * |
| parameter | SemiSize | float |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f30` | — | — | INDIRECTION | No | Yes |
| `0x9044c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CBoat::IsSectorAffectedByWake | CBoat | DATA | Yes | Yes |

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
