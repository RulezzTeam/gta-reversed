# Function: `RegisterOne`

> **Qualified Name:** `CBrightLights::RegisterOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e702c` |
| **Signature** | `void RegisterOne(CVector Coors, CVector Up, CVector Side, CVector Front, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue)` |
| **Return Type** | `void` |
| **Namespace** | `CBrightLights` |
| **Class** | `CBrightLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x7e702c` .. `0x7e7103` |

## Function Metadata

**Comment:**

specialfx.cpp:2198
DWARF DIE: 1290fd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e702c
 * Qualified namespace: CBrightLights
 * Class / struct (namespace): CBrightLights
 * Signature: void RegisterOne(CVector Coors, CVector Up, CVector Side, CVector Front, UInt8 Type, UInt8 Red, UInt8 Green, UInt8 Blue)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* specialfx.cpp:2198
   DWARF DIE: 1290fd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBrightLights::RegisterOne
               (CVector Coors,CVector Up,CVector Side,CVector Front,UInt8 Type,UInt8 Red,UInt8 Green
               ,UInt8 Blue)

{
  CSimpleTransform *pCVar1;
  Int32 IVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  IVar2 = NumBrightLights;
  if ((Type != '\0') && (NumBrightLights < 0x20)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    lVar3 = (long)NumBrightLights;
    pCVar1 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = Coors.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
    fVar4 = Coors.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar6 = Coors.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6) / TheCamera.LODDistMultiplier;
    aBrightLights[lVar3].DistToCam = fVar4;
    if (fVar4 <= 60.0) {
      NumBrightLights = IVar2 + 1;
      aBrightLights[lVar3].Coors.super_RwV3d.x = Coors.super_RwV3d.x;
      aBrightLights[lVar3].Coors.super_RwV3d.y = Coors.super_RwV3d.y;
      aBrightLights[lVar3].Coors.super_RwV3d.z = Coors.super_RwV3d.z;
      aBrightLights[lVar3].Up.super_RwV3d.x = Up.super_RwV3d.x;
      aBrightLights[lVar3].Up.super_RwV3d.y = Up.super_RwV3d.y;
      aBrightLights[lVar3].Up.super_RwV3d.z = Up.super_RwV3d.z;
      aBrightLights[lVar3].Type = Type;
      aBrightLights[lVar3].Red = Red;
      aBrightLights[lVar3].Green = Green;
      aBrightLights[lVar3].Blue = Blue;
      aBrightLights[lVar3].Side.super_RwV3d.x = Side.super_RwV3d.x;
      aBrightLights[lVar3].Side.super_RwV3d.y = Side.super_RwV3d.y;
      aBrightLights[lVar3].Side.super_RwV3d.z = Side.super_RwV3d.z;
      aBrightLights[lVar3].Front.super_RwV3d.x = Front.super_RwV3d.x;
      aBrightLights[lVar3].Front.super_RwV3d.y = Front.super_RwV3d.y;
      aBrightLights[lVar3].Front.super_RwV3d.z = Front.super_RwV3d.z;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e702c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7e702c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7e702c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7e702c` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7e702c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7e702c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7e702c` | **SUBPIECE** | `(stack, 0x0, 4)` | `(stack, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7e702c` | **SUBPIECE** | `(stack, 0x4, 4)` | `(stack, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7e702c` | **SUBPIECE** | `(stack, 0x8, 4)` | `(stack, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x7e702c` | **SUBPIECE** | `(stack, 0x10, 4)` | `(stack, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x7e702c` | **SUBPIECE** | `(stack, 0x14, 4)` | `(stack, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x7e702c` | **SUBPIECE** | `(stack, 0x18, 4)` | `(stack, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7e702c` | **COPY** | `(unique, 0x100004a5, 4)` | `(ram, 0xdfa920, 4)` | Direct copy/assignment of a value |
| 13 | `0x7e7030` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 14 | `0x7e7030` | **CBRANCH** | `` | `(ram, 0x7e7100, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7e7044` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xdfa920, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 16 | `0x7e7044` | **CBRANCH** | `` | `(ram, 0x7e7100, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7e7050` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdfa920, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x7e705c` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e705c` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000002d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7e705c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7e7060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x7e7064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7e7068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7e7068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a9, 8), (unique, 0x100004b1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7e7068` | **COPY** | `(unique, 0x100004a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x7e7068` | **COPY** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004b9, 8)` | Direct copy/assignment of a value |
| 27 | `0x7e7068` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x7e7074` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000485, 8)` | Load value from memory address |
| 29 | `0x7e7074` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 30 | `0x7e7074` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7e7074` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7e7074` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7e7074` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7e7074` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7e7074` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7e7078` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x7e7078` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7e7078` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7e7078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e7080` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 41 | `0x7e7084` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 42 | `0x7e7088` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 43 | `0x7e708c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 44 | `0x7e708c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x7e7094` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 46 | `0x7e7098` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 47 | `0x7e7098` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7e70a0` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 49 | `0x7e70a4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (ram, 0xcba9c4, 4)` | Floating-point division |
| 50 | `0x7e70b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 51 | `0x7e70b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7e70b0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7e70b0` | **INDIRECT** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7e70b0` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7e70b0` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7e70b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ed, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7e70b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x50c0, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| 58 | `0x7e70b4` | **CBRANCH** | `` | `(ram, 0x7e7100, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7e70cc` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7e70cc` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7e70d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100004a5, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x7e70d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x7e70d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 64 | `0x7e70d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e70d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e70d4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e70d4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e70d4` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7e70d4` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7e70d4` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7e70d4` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7e70d4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7e70d4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7e70d4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7e70d4` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7e70d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 77 | `0x7e70d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5060, 4)` | Store value to memory address |
| 78 | `0x7e70d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e70d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e70d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e70d8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e70d8` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7e70d8` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7e70d8` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x7e70d8` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7e70d8` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7e70d8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000022d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7e70d8` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7e70d8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7e70d8` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7e70d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000037d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7e70dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 93 | `0x7e70dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 94 | `0x7e70dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e70dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e70dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e70dc` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7e70dc` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7e70dc` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7e70dc` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7e70dc` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7e70dc` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7e70dc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7e70dc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7e70dc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7e70dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000038d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7e70dc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7e70e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 109 | `0x7e70e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e70e0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7e70e0` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e70e0` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7e70e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7e70e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 115 | `0x7e70e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e70e4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e70e4` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7e70e4` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7e70e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7e70e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 121 | `0x7e70e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e70e8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e70e8` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7e70e8` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7e70e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028d, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7e70ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 127 | `0x7e70ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e70ec` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e70ec` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7e70ec` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7e70ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029d, 8), (const, 0x37, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7e70f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000455, 8), (stack, 0x0, 4)` | Store value to memory address |
| 133 | `0x7e70f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4)` | Store value to memory address |
| 134 | `0x7e70f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e70f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e70f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e70f0` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e70f0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7e70f0` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7e70f0` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7e70f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7e70f0` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7e70f0` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7e70f0` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7e70f0` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7e70f0` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x100003ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7e70f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7e70f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4)` | Store value to memory address |
| 149 | `0x7e70f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000465, 8), (stack, 0x10, 4)` | Store value to memory address |
| 150 | `0x7e70f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7e70f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7e70f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7e70f4` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7e70f4` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7e70f4` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7e70f4` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7e70f4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7e70f4` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7e70f4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002ed, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7e70f4` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7e70f4` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7e70f4` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7e70f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7e70f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4)` | Store value to memory address |
| 165 | `0x7e70f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4)` | Store value to memory address |
| 166 | `0x7e70f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e70f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7e70f8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7e70f8` | **INDIRECT** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e70f8` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7e70f8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xdfa924, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7e70f8` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7e70f8` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7e70f8` | **PTRADD** | `(unique, 0x10000315, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7e70f8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7e70f8` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000305, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7e70f8` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7e70f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7e70f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7e7100` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 181 | `0x7e7100` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 182 | `0x7e7100` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7e7100` | **COPY** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4)` | Direct copy/assignment of a value |
| 184 | `0x7e7100` | **MULTIEQUAL** | `(ram, 0xcba9c4, 4)` | `(ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7e7100` | **COPY** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4)` | Direct copy/assignment of a value |
| 186 | `0x7e7100` | **MULTIEQUAL** | `(ram, 0xdfa920, 4)` | `(ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Type | (register, 0x4000, 1) | ? | — | 2 | 211 | 209 |
| Front | (stack, 0x10, 12) | ? | — | 377 | 379 | 2 |
| Green | (register, 0x4010, 1) | ? | — | 217 | 217 | 0 |
| Red | (register, 0x4008, 1) | ? | — | 214 | 214 | 0 |
| Blue | (register, 0x4018, 1) | ? | — | 220 | 220 | 0 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 88 | 98 | 10 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 124 | 147 | 23 |
| lVar3 | (register, 0x4048, 8) | ? | — | 27 | 537 | 510 |
| IVar2 | (unique, 0x100004a5, 4) | ? | — | 193 | 587 | 394 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 270 | 544 | 274 |
| pCVar1 | (unique, 0x100004a9, 8) | ? | — | 270 | 588 | 318 |
| pCVar1 | (unique, 0x100004b1, 8) | ? | — | 270 | 589 | 319 |
| fVar6 | (register, 0x5200, 4) | ? | — | 106 | 111 | 5 |
| fVar5 | (register, 0x50e0, 4) | ? | — | 83 | 93 | 10 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 241 | 244 | 3 |
| Side | (stack, 0x0, 12) | ? | — | 374 | 376 | 2 |
| Up | (VARIABLE, 0x10, 12) | ? | — | 245 | 248 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Type | typedef UInt8 uchar | 1 |
| Front | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Green | typedef UInt8 uchar | 1 |
| Red | typedef UInt8 uchar | 1 |
| Blue | typedef UInt8 uchar | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Side | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Up | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7e7068 | PTRSUB@0x7e7074, PTRSUB@0x7e7074, PTRSUB@0x7e7078 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 57

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e702c | — |
| block_1 | BlockNode | B1 | 0x7e7034 | — |
| block_2 | BlockNode | B2 | 0x7e7048 | — |
| block_3 | BlockNode | B3 | 0x7e7068 | — |
| block_4 | BlockNode | B4 | 0x7e7068 | — |
| block_5 | BlockNode | B5 | 0x7e70b8 | — |
| block_6 | BlockNode | B6 | 0x7e7100 | — |
| stmt_0 | StmtNode | assignment | 0x7e702c | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e702c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e702c | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7e702c | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e702c | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e702c | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e702c | 6 |
| expr_13 | ExprNode | (stack, 0x0, 4) (stack, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7e702c | 7 |
| expr_15 | ExprNode | (stack, 0x4, 4) (stack, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7e702c | 8 |
| expr_17 | ExprNode | (stack, 0x8, 4) (stack, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e702c | 9 |
| expr_19 | ExprNode | (stack, 0x10, 4) (stack, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7e702c | 10 |
| expr_21 | ExprNode | (stack, 0x14, 4) (stack, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e702c | 11 |
| expr_23 | ExprNode | (stack, 0x18, 4) (stack, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e702c | 12 |
| expr_25 | ExprNode | (unique, 0x100004a5, 4) (ram, 0xdfa920, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7e7030 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x7e7030 | 14 |
| expr_29 | ExprNode | None (ram, 0x7e7100, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e7044 | 15 |
| expr_31 | ExprNode | (unique, 0x2800, 1) (ram, 0xdfa920, 4), (const, 0x20, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7e7044 | 16 |
| expr_33 | ExprNode | None (ram, 0x7e7100, 1), (unique, 0x2800, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e7050 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (ram, 0xdfa920, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e705c | 18 |
| expr_37 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e705c | 19 |
| expr_39 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000002d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e705c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7e7060 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e7064 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7e7068 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7e7068 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004a9, 8), (unique, 0x100004b1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7e7068 | 25 |
| expr_51 | ExprNode | (unique, 0x100004a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e7068 | 26 |
| expr_53 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004b9, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e7068 | 27 |
| expr_55 | ExprNode | (unique, 0x100004b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7e7074 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000485, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7e7074 | 29 |
| expr_59 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7e7074 | 30 |
| expr_61 | ExprNode | (unique, 0x10000335, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e7074 | 31 |
| expr_63 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e7074 | 32 |
| expr_65 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000335, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7e7074 | 33 |
| expr_67 | ExprNode | (unique, 0x10000405, 8) (unique, 0x1000033d, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e7074 | 34 |
| expr_69 | ExprNode | (unique, 0x10000485, 8) (unique, 0x100003fd, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e7074 | 35 |
| expr_71 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000405, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7e7078 | 36 |
| expr_73 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e7078 | 37 |
| expr_75 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7e7078 | 38 |
| expr_77 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000034d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7e7078 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000415, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e7080 | 40 |
| expr_81 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e7084 | 41 |
| expr_83 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e7088 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e708c | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e708c | 44 |
| expr_89 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e7094 | 45 |
| expr_91 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e7098 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7e7098 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e70a0 | 48 |
| expr_97 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e70a4 | 49 |
| expr_99 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (ram, 0xcba9c4, 4) | — | — |
| stmt_100 | StmtNode | store | 0x7e70b0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e70b0 | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e70b0 | 52 |
| expr_105 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0x90, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e70b0 | 53 |
| expr_107 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (const, 0x90, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e70b0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e70b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000ed, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x7e70b0 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ed, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7e70b4 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x50c0, 4), (const, 0x42700000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7e70b4 | 58 |
| expr_117 | ExprNode | None (ram, 0x7e7100, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e70cc | 59 |
| expr_119 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e70cc | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (unique, 0x10000035, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x7e70d0 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100004a5, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | store | 0x7e70d4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | store | 0x7e70d4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e70d4 | 64 |
| expr_129 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e70d4 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xc8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e70d4 | 66 |
| expr_133 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xc6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e70d4 | 67 |
| expr_135 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xc8, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e70d4 | 68 |
| expr_137 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e70d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000003d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_140 | StmtNode | assignment | 0x7e70d4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7e70d4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e70d4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e70d4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e70d4 | 74 |
| expr_149 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e70d4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000049d, 8) (unique, 0x10000425, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | store | 0x7e70d8 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | store | 0x7e70d8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5060, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e70d8 | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xca, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e70d8 | 79 |
| expr_159 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xcc, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e70d8 | 80 |
| expr_161 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xca, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e70d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xcc, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e70d8 | 82 |
| expr_165 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e70d8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7e70d8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000004d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x7e70d8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e70d8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_174 | StmtNode | assignment | 0x7e70d8 | 87 |
| expr_175 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000022d, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e70d8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000375, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e70d8 | 89 |
| expr_179 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e70d8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000435, 8) (unique, 0x10000375, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e70d8 | 91 |
| expr_183 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000037d, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x7e70dc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7e70dc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e70dc | 94 |
| expr_189 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e70dc | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e70dc | 96 |
| expr_193 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7e70dc | 97 |
| expr_195 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e70dc | 98 |
| expr_197 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e70dc | 99 |
| expr_199 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e70dc | 100 |
| expr_201 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000006d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_202 | StmtNode | assignment | 0x7e70dc | 101 |
| expr_203 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e70dc | 102 |
| expr_205 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x7e70dc | 103 |
| expr_207 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0xc, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e70dc | 104 |
| expr_209 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e70dc | 105 |
| expr_211 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e70dc | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000038d, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e70dc | 107 |
| expr_215 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000039d, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | store | 0x7e70e0 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e70e0 | 109 |
| expr_219 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e70e0 | 110 |
| expr_221 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e70e0 | 111 |
| expr_223 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7e70e0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000fd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x7e70e0 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026d, 8), (const, 0x34, 8) | — | — |
| stmt_228 | StmtNode | store | 0x7e70e4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e70e4 | 115 |
| expr_231 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e70e4 | 116 |
| expr_233 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e70e4 | 117 |
| expr_235 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e70e4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000010d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x7e70e4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027d, 8), (const, 0x35, 8) | — | — |
| stmt_240 | StmtNode | store | 0x7e70e8 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e70e8 | 121 |
| expr_243 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xd9, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e70e8 | 122 |
| expr_245 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xd9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e70e8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e70e8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000011d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x7e70e8 | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000028d, 8), (const, 0x36, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7e70ec | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e70ec | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e70ec | 128 |
| expr_257 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e70ec | 129 |
| expr_259 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e70ec | 130 |
| expr_261 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000012d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7e70ec | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029d, 8), (const, 0x37, 8) | — | — |
| stmt_264 | StmtNode | store | 0x7e70f0 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000455, 8), (stack, 0x0, 4) | — | — |
| stmt_266 | StmtNode | store | 0x7e70f0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e70f0 | 134 |
| expr_269 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xde, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e70f0 | 135 |
| expr_271 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e70f0 | 136 |
| expr_273 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xde, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e70f0 | 137 |
| expr_275 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7e70f0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e70f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e70f0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x1000008d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x7e70f0 | 141 |
| expr_283 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ad, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e70f0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000009d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x7e70f0 | 143 |
| expr_287 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e70f0 | 144 |
| expr_289 | ExprNode | (unique, 0x100003ad, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e70f0 | 145 |
| expr_291 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e70f0 | 146 |
| expr_293 | ExprNode | (unique, 0x10000455, 8) (unique, 0x100003ad, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e70f0 | 147 |
| expr_295 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003b5, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7e70f4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4) | — | — |
| stmt_298 | StmtNode | store | 0x7e70f4 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000465, 8), (stack, 0x10, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7e70f4 | 150 |
| expr_301 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe2, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e70f4 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7e70f4 | 152 |
| expr_305 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe2, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e70f4 | 153 |
| expr_307 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe4, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7e70f4 | 154 |
| expr_309 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e70f4 | 155 |
| expr_311 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e70f4 | 156 |
| expr_313 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100000ad, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7e70f4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x18, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e70f4 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100000bd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_318 | StmtNode | assignment | 0x7e70f4 | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002ed, 8), (const, 0x24, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e70f4 | 160 |
| expr_321 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e70f4 | 161 |
| expr_323 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e70f4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000465, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e70f4 | 163 |
| expr_327 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003cd, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | store | 0x7e70f8 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4) | — | — |
| stmt_330 | StmtNode | store | 0x7e70f8 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e70f8 | 166 |
| expr_333 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e70f8 | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xe8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7e70f8 | 168 |
| expr_337 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe6, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e70f8 | 169 |
| expr_339 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (const, 0xe8, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e70f8 | 170 |
| expr_341 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e70f8 | 171 |
| expr_343 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xdfa924, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e70f8 | 172 |
| expr_345 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100000cd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_346 | StmtNode | assignment | 0x7e70f8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x24, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e70f8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000315, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x7e70f8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x24, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e70f8 | 176 |
| expr_353 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x10000305, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e70f8 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e70f8 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003dd, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e70f8 | 179 |
| expr_359 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003ed, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | return | 0x7e7100 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e7100 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e7100 | 182 |
| expr_365 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_366 | StmtNode | assignment | 0x7e7100 | 183 |
| expr_367 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e7100 | 184 |
| expr_369 | ExprNode | (ram, 0xcba9c4, 4) (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)... | — | — |
| stmt_370 | StmtNode | assignment | 0x7e7100 | 185 |
| expr_371 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e7100 | 186 |
| expr_373 | ExprNode | (ram, 0xdfa920, 4) (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e702c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7e702c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7e702c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7e702c | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7e702c | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7e702c | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7e702c | (stack, 0x0, 4) = subpiece((stack, 0x0, 12), (const, 0x0, 4)) | (stack, 0x0, 4) | (stack, 0x0, 12), (const, 0x0, 4) | inferred |
| 7 | 0x7e702c | (stack, 0x4, 4) = subpiece((stack, 0x0, 12), (const, 0x4, 4)) | (stack, 0x4, 4) | (stack, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x7e702c | (stack, 0x8, 4) = subpiece((stack, 0x0, 12), (const, 0x8, 4)) | (stack, 0x8, 4) | (stack, 0x0, 12), (const, 0x8, 4) | inferred |
| 9 | 0x7e702c | (stack, 0x10, 4) = subpiece((stack, 0x10, 12), (const, 0x0, 4)) | (stack, 0x10, 4) | (stack, 0x10, 12), (const, 0x0, 4) | inferred |
| 10 | 0x7e702c | (stack, 0x14, 4) = subpiece((stack, 0x10, 12), (const, 0x4, 4)) | (stack, 0x14, 4) | (stack, 0x10, 12), (const, 0x4, 4) | inferred |
| 11 | 0x7e702c | (stack, 0x18, 4) = subpiece((stack, 0x10, 12), (const, 0x8, 4)) | (stack, 0x18, 4) | (stack, 0x10, 12), (const, 0x8, 4) | inferred |
| 12 | 0x7e702c | (unique, 0x100004a5, 4) = copy((ram, 0xdfa920, 4)) | (unique, 0x100004a5, 4) | (ram, 0xdfa920, 4) | inferred |
| 13 | 0x7e7030 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x7e7030 | if ((unique, 0x31500, 1)) goto (ram, 0x7e7100, 1) |  | (ram, 0x7e7100, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x7e7044 | (unique, 0x2800, 1) = int_sless((ram, 0xdfa920, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (ram, 0xdfa920, 4), (const, 0x20, 4) | inferred |
| 16 | 0x7e7044 | if ((unique, 0x2800, 1)) goto (ram, 0x7e7100, 1) |  | (ram, 0x7e7100, 1), (unique, 0x2800, 1) | inferred |
| 17 | 0x7e7050 | (register, 0x4048, 8) = int_sext((ram, 0xdfa920, 4)) | (register, 0x4048, 8) | (ram, 0xdfa920, 4) | inferred |
| 18 | 0x7e705c | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 19 | 0x7e705c | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000002d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000002d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7e705c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 21 | 0x7e7060 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7e7064 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7e7068 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7e7068 | (unique, 0x3b500, 8) = phi((unique, 0x100004a9, 8), (unique, 0x100004b1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a9, 8), (unique, 0x100004b1, 8) | inferred |
| 25 | 0x7e7068 | (unique, 0x100004a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a9, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x7e7068 | (unique, 0x100004b1, 8) = copy((unique, 0x100004b9, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004b9, 8) | inferred |
| 27 | 0x7e7068 | (unique, 0x100004b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004b9, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x7e7074 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000485, 8) | exact |
| 29 | 0x7e7074 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 30 | 0x7e7074 | (unique, 0x10000335, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7e7074 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7e7074 | (unique, 0x100003fd, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7e7074 | (unique, 0x10000405, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x10000405, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7e7074 | (unique, 0x10000485, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7e7074 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000405, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7e7078 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x7e7078 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7e7078 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7e7078 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x8, 8) | inferred |
| 40 | 0x7e7080 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 41 | 0x7e7084 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 42 | 0x7e7088 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 43 | 0x7e708c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x7e708c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x7e7094 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 46 | 0x7e7098 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 47 | 0x7e7098 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7e70a0 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 49 | 0x7e70a4 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (ram, 0xcba9c4, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (ram, 0xcba9c4, 4) | inferred |
| 50 | 0x7e70b0 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 51 | 0x7e70b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 52 | 0x7e70b0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0x90, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0x90, 4) | inferred |
| 53 | 0x7e70b0 | (ram, 0xdfa920, 4) = indirect((ram, 0xdfa920, 4), (const, 0x90, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (const, 0x90, 4) | inferred |
| 54 | 0x7e70b0 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 55 | 0x7e70b0 | (unique, 0x100001ed, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 56 | 0x7e70b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ed, 8), (const, 0x30, 8) | inferred |
| 57 | 0x7e70b4 | (unique, 0x2800, 1) = float_lessequal((register, 0x50c0, 4), (const, 0x42700000, 4)) | (unique, 0x2800, 1) | (register, 0x50c0, 4), (const, 0x42700000, 4) | inferred |
| 58 | 0x7e70b4 | if ((unique, 0x2800, 1)) goto (ram, 0x7e7100, 1) |  | (ram, 0x7e7100, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x7e70cc | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 60 | 0x7e70cc | (register, 0x4050, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (register, 0x4050, 8) | (unique, 0x10000035, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 61 | 0x7e70d0 | (unique, 0x22f00, 4) = (unique, 0x100004a5, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100004a5, 4), (const, 0x1, 4) | exact |
| 62 | 0x7e70d4 | *((unique, 0x1000049d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000049d, 8), (register, 0x5000, 4) | exact |
| 63 | 0x7e70d4 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 64 | 0x7e70d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc6, 4) | inferred |
| 65 | 0x7e70d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xc8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xc8, 4) | inferred |
| 66 | 0x7e70d4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xc6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xc6, 4) | inferred |
| 67 | 0x7e70d4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xc8, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xc8, 4) | inferred |
| 68 | 0x7e70d4 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 69 | 0x7e70d4 | (unique, 0x100001fd, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000003d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 70 | 0x7e70d4 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7e70d4 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7e70d4 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7e70d4 | (unique, 0x10000425, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7e70d4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 75 | 0x7e70d4 | (unique, 0x1000049d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000049d, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7e70d8 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 77 | 0x7e70d8 | *((unique, 0x10000435, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000435, 8), (register, 0x5060, 4) | exact |
| 78 | 0x7e70d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xca, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xca, 4) | inferred |
| 79 | 0x7e70d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xcc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xcc, 4) | inferred |
| 80 | 0x7e70d8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xca, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xca, 4) | inferred |
| 81 | 0x7e70d8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xcc, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xcc, 4) | inferred |
| 82 | 0x7e70d8 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 83 | 0x7e70d8 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 84 | 0x7e70d8 | (unique, 0x10000215, 8) = ptradd((unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000004d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 85 | 0x7e70d8 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 86 | 0x7e70d8 | (unique, 0x1000022d, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 87 | 0x7e70d8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000022d, 8), (const, 0xc, 8) | inferred |
| 88 | 0x7e70d8 | (unique, 0x10000375, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7e70d8 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7e70d8 | (unique, 0x10000435, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7e70d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000037d, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7e70dc | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 93 | 0x7e70dc | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 94 | 0x7e70dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xce, 4) | inferred |
| 95 | 0x7e70dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd0, 4) | inferred |
| 96 | 0x7e70dc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xce, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xce, 4) | inferred |
| 97 | 0x7e70dc | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd0, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd0, 4) | inferred |
| 98 | 0x7e70dc | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 99 | 0x7e70dc | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 100 | 0x7e70dc | (unique, 0x1000023d, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 101 | 0x7e70dc | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0xc, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0xc, 8) | inferred |
| 102 | 0x7e70dc | (unique, 0x10000255, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 103 | 0x7e70dc | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0xc, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0xc, 8) | inferred |
| 104 | 0x7e70dc | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7e70dc | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7e70dc | (unique, 0xef00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000038d, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7e70dc | (unique, 0x282500, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 108 | 0x7e70e0 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 109 | 0x7e70e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd3, 4) | inferred |
| 110 | 0x7e70e0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd3, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd3, 4) | inferred |
| 111 | 0x7e70e0 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 112 | 0x7e70e0 | (unique, 0x1000026d, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 113 | 0x7e70e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8), (const, 0x34, 8) | inferred |
| 114 | 0x7e70e4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 115 | 0x7e70e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd6, 4) | inferred |
| 116 | 0x7e70e4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd6, 4) | inferred |
| 117 | 0x7e70e4 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 118 | 0x7e70e4 | (unique, 0x1000027d, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 119 | 0x7e70e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x35, 8) | inferred |
| 120 | 0x7e70e8 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 121 | 0x7e70e8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd9, 4) | inferred |
| 122 | 0x7e70e8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xd9, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xd9, 4) | inferred |
| 123 | 0x7e70e8 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 124 | 0x7e70e8 | (unique, 0x1000028d, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 125 | 0x7e70e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028d, 8), (const, 0x36, 8) | inferred |
| 126 | 0x7e70ec | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 127 | 0x7e70ec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xdc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xdc, 4) | inferred |
| 128 | 0x7e70ec | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xdc, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xdc, 4) | inferred |
| 129 | 0x7e70ec | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 130 | 0x7e70ec | (unique, 0x1000029d, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 131 | 0x7e70ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x37, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029d, 8), (const, 0x37, 8) | inferred |
| 132 | 0x7e70f0 | *((unique, 0x10000455, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000455, 8), (stack, 0x0, 4) | exact |
| 133 | 0x7e70f0 | *((unique, 0x282500, 8)) = (stack, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x4, 4) | exact |
| 134 | 0x7e70f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xde, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xde, 4) | inferred |
| 135 | 0x7e70f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe0, 4) | inferred |
| 136 | 0x7e70f0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xde, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xde, 4) | inferred |
| 137 | 0x7e70f0 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe0, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe0, 4) | inferred |
| 138 | 0x7e70f0 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 139 | 0x7e70f0 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 140 | 0x7e70f0 | (unique, 0x100002ad, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002ad, 8) | (unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 141 | 0x7e70f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ad, 8), (const, 0x18, 8) | inferred |
| 142 | 0x7e70f0 | (unique, 0x100002bd, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 143 | 0x7e70f0 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x18, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x18, 8) | inferred |
| 144 | 0x7e70f0 | (unique, 0x100003ad, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7e70f0 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7e70f0 | (unique, 0x10000455, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x100003ad, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7e70f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003b5, 8), (const, 0x4, 8) | inferred |
| 148 | 0x7e70f4 | *((unique, 0xef00, 8)) = (stack, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x8, 4) | exact |
| 149 | 0x7e70f4 | *((unique, 0x10000465, 8)) = (stack, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0x10000465, 8), (stack, 0x10, 4) | exact |
| 150 | 0x7e70f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe2, 4) | inferred |
| 151 | 0x7e70f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe4, 4) | inferred |
| 152 | 0x7e70f4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe2, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe2, 4) | inferred |
| 153 | 0x7e70f4 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe4, 4) | inferred |
| 154 | 0x7e70f4 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 155 | 0x7e70f4 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 156 | 0x7e70f4 | (unique, 0x100002d5, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 157 | 0x7e70f4 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x18, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x18, 8) | inferred |
| 158 | 0x7e70f4 | (unique, 0x100002ed, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 159 | 0x7e70f4 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x100002ed, 8), (const, 0x24, 8) | inferred |
| 160 | 0x7e70f4 | (unique, 0x100003c5, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x7e70f4 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7e70f4 | (unique, 0x10000465, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7e70f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003cd, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7e70f8 | *((unique, 0xef00, 8)) = (stack, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0x14, 4) | exact |
| 165 | 0x7e70f8 | *((unique, 0x282500, 8)) = (stack, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x18, 4) | exact |
| 166 | 0x7e70f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe6, 4) | inferred |
| 167 | 0x7e70f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xe8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xe8, 4) | inferred |
| 168 | 0x7e70f8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe6, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe6, 4) | inferred |
| 169 | 0x7e70f8 | (ram, 0xcba9c4, 4) = indirect((ram, 0xcba9c4, 4), (const, 0xe8, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (const, 0xe8, 4) | inferred |
| 170 | 0x7e70f8 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 171 | 0x7e70f8 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xdfa924, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xdfa924, 8) | inferred |
| 172 | 0x7e70f8 | (unique, 0x100002fd, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 173 | 0x7e70f8 | (unique, 0x10000305, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x24, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x24, 8) | inferred |
| 174 | 0x7e70f8 | (unique, 0x10000315, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000315, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 175 | 0x7e70f8 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x24, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x24, 8) | inferred |
| 176 | 0x7e70f8 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000305, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7e70f8 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7e70f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dd, 8), (const, 0x4, 8) | inferred |
| 179 | 0x7e70f8 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8) | inferred |
| 180 | 0x7e7100 | return  |  | (const, 0x0, 8) | inferred |
| 181 | 0x7e7100 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 182 | 0x7e7100 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 183 | 0x7e7100 | (ram, 0xcba9c4, 4) = copy((ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4) | inferred |
| 184 | 0x7e7100 | (ram, 0xcba9c4, 4) = phi((ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4)) | (ram, 0xcba9c4, 4) | (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0xcba9c4, 4), (ram, 0... | inferred |
| 185 | 0x7e7100 | (ram, 0xdfa920, 4) = copy((ram, 0xdfa920, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4) | inferred |
| 186 | 0x7e7100 | (ram, 0xdfa920, 4) = phi((ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (unique, 0x22f00, 4)) | (ram, 0xdfa920, 4) | (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (ram, 0xdfa920, 4), (unique... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Side | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | Front | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7e702c\n0x7e7030"]
    BB1["Block 1\n0x7e7034\n0x7e7044"]
    BB2["Block 2\n0x7e7048\n0x7e7068"]
    BB3["Block 3\n0x7e7068\n0x7e7068"]
    BB4["Block 4\n0x7e7068\n0x7e70b4"]
    BB5["Block 5\n0x7e70b8\n0x7e70fc"]
    BB6["Block 6\n0x7e7100\n0x7e7100"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e702c | 0x7e7030 | 0 | 2 |
| 1 | 0x7e7034 | 0x7e7044 | 1 | 2 |
| 2 | 0x7e7048 | 0x7e7068 | 1 | 2 |
| 3 | 0x7e7068 | 0x7e7068 | 1 | 1 |
| 4 | 0x7e7068 | 0x7e70b4 | 2 | 2 |
| 5 | 0x7e70b8 | 0x7e70fc | 1 | 1 |
| 6 | 0x7e7100 | 0x7e7100 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7e702c\n0x7e7033"]
    BB1["Block 1\n0x7e7034\n0x7e7047"]
    BB2["Block 2\n0x7e7048\n0x7e70b7"]
    BB3["Block 3\n0x7e70b8\n0x7e70ff"]
    BB4["Block 4\n0x7e7100\n0x7e7103"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e702c | 0x7e7033 | 2 |
| 1 | 0x7e7034 | 0x7e7047 | 5 |
| 2 | 0x7e7048 | 0x7e70b7 | 28 |
| 3 | 0x7e70b8 | 0x7e70ff | 18 |
| 4 | 0x7e7100 | 0x7e7103 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Type | typedef UInt8 uchar |
| parameter | Front | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | Blue | typedef UInt8 uchar |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Side | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Up | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000049d, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000435, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000455, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000465, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RegisterOne["RegisterOne"]
    RegisterOne_caller["RegisterOne"]
    RegisterOne_caller --> RegisterOne
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterOne` | `CBrightLights` | `0x31c0e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f120` | — | — | DATA | No | Yes |
| `0x31c0ec` | CBrightLights::RegisterOne | CBrightLights | COMPUTED_CALL | Yes | Yes |
| `0x886c68` | — | — | INDIRECTION | No | Yes |
| `0x90c5c8` | — | — | DATA | No | Yes |

## Class Context: `CBrightLights`

```mermaid
classDiagram
    class CBrightLights {
        undefined ?
        RegisterOne()
        RenderOutGeometryBuffer()
        Init()
        Render()
        RenderOutGeometryBuffer()
    }
    note "No inheritance relations found"
```

