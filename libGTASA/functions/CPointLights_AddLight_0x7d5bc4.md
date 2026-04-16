# Function: `AddLight`

> **Qualified Name:** `CPointLights::AddLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d5bc4` |
| **Signature** | `void AddLight(UInt8 Type, CVector Coors, CVector Dir, float Range, float Red, float Green, float Blue, UInt8 FogEffect, bool bCastsShadowFromPlayerCarAndPed, CEntity * pArgCastingEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x7d5bc4` .. `0x7d5cf7` |

## Function Metadata

**Comment:**

PointLights.cpp:90
DWARF DIE: 1252e5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d5bc4
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void AddLight(UInt8 Type, CVector Coors, CVector Dir, float Range, float Red, float Green, float Blue, UInt8 FogEffect, bool bCastsShadowFromPlayerCarAndPed, CEntity * pArgCastingEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PointLights.cpp:90
   DWARF DIE: 1252e5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CPointLights::AddLight
               (UInt8 Type,CVector Coors,CVector Dir,float Range,float Red,float Green,float Blue,
               UInt8 FogEffect,bool bCastsShadowFromPlayerCarAndPed,CEntity *pArgCastingEntity)

{
  CSimpleTransform *pCVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
                    /* Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float Distance@[???]
                       Unresolved local var: float Mult@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar4 = Coors.super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  fVar3 = Range + 15.0;
  if ((((fVar4 < fVar3) && (-fVar3 < fVar4)) &&
      (fVar5 = Coors.super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y, fVar5 < fVar3)) &&
     (((-fVar3 < fVar5 && (NumLights < 0x20)) &&
      (fVar6 = Coors.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z,
      fVar4 = SQRT(fVar5 * fVar5 + fVar4 * fVar4 + fVar6 * fVar6), fVar4 < fVar3)))) {
    lVar2 = (long)NumLights;
    aLights[lVar2].Type = Type;
    aLights[lVar2].FogEffect = FogEffect;
    aLights[lVar2].Coors.super_RwV3d.x = Coors.super_RwV3d.x;
    aLights[lVar2].Coors.super_RwV3d.y = Coors.super_RwV3d.y;
    aLights[lVar2].Coors.super_RwV3d.z = Coors.super_RwV3d.z;
    aLights[lVar2].Dir.super_RwV3d.x = Dir.super_RwV3d.x;
    aLights[lVar2].Dir.super_RwV3d.y = Dir.super_RwV3d.y;
    aLights[lVar2].Dir.super_RwV3d.z = Dir.super_RwV3d.z;
    aLights[lVar2].Range = Range;
    *(bool *)(lVar2 * 0x38 + 0xde9c52) = bCastsShadowFromPlayerCarAndPed;
    aLights[lVar2].pCastingEntity = pArgCastingEntity;
    if (fVar3 * 0.75 <= fVar4) {
      fVar3 = (fVar4 / fVar3 + -0.75) * -4.0 + 1.0;
      Blue = fVar3 * Blue;
      aLights[lVar2].Red = fVar3 * Red;
      aLights[lVar2].Green = fVar3 * Green;
    }
    else {
      aLights[lVar2].Red = Red;
      aLights[lVar2].Green = Green;
    }
    NumLights = NumLights + 1;
    aLights[lVar2].Blue = Blue;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7d5bc4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7d5bd4` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7d5bd4` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(unique, 0x1000004d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7d5bd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7d5bd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7d5bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7d5be0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7d5be0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003d5, 8), (unique, 0x100003dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7d5be0` | **COPY** | `(unique, 0x100003d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7d5be0` | **COPY** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003e5, 8)` | Direct copy/assignment of a value |
| 15 | `0x7d5be0` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7d5be4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8)` | Load value from memory address |
| 17 | `0x7d5be4` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7d5be4` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7d5be4` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000035d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7d5be8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 21 | `0x7d5bec` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (const, 0x41700000, 4)` | Floating-point addition |
| 22 | `0x7d5bf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 23 | `0x7d5bf4` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7d5bf8` | **FLOAT_NEG** | `(register, 0x5260, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 25 | `0x7d5c00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 26 | `0x7d5c00` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7d5c04` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x7d5c04` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7d5c04` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7d5c04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000365, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7d5c08` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5020, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 32 | `0x7d5c0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 33 | `0x7d5c10` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7d5c18` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 35 | `0x7d5c18` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7d5c2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(ram, 0xde9c18, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 37 | `0x7d5c2c` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7d5c30` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7d5c30` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7d5c30` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(unique, 0x100002fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7d5c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000375, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7d5c34` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 43 | `0x7d5c38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 44 | `0x7d5c38` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x7d5c3c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 46 | `0x7d5c40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 47 | `0x7d5c40` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7d5c44` | **FLOAT_SQRT** | `(register, 0x5260, 4)` | `(register, 0x5220, 4)` | Floating-point square root |
| 49 | `0x7d5c48` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 50 | `0x7d5c4c` | **CBRANCH** | `` | `(ram, 0x7d5cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x7d5c50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xde9c18, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x7d5c6c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5200, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 53 | `0x7d5c74` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Integer multiplication |
| 54 | `0x7d5c74` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7d5c74` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000055, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x7d5c78` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point less-than-or-equal |
| 57 | `0x7d5c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 58 | `0x7d5c7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d5c7c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7d5c7c` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x7d5c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001dd, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7d5c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 63 | `0x7d5c80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d5c80` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7d5c80` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7d5c80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ed, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7d5c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x7d5c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 69 | `0x7d5c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d5c84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d5c84` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7d5c84` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x7d5c84` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7d5c84` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7d5c84` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7d5c84` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7d5c84` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000315, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7d5c84` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7d5c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 80 | `0x7d5c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5060, 4)` | Store value to memory address |
| 81 | `0x7d5c88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d5c88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d5c88` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7d5c88` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7d5c88` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7d5c88` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7d5c88` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7d5c88` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000022d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d5c88` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7d5c88` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7d5c88` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7d5c88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000032d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7d5c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 94 | `0x7d5c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 95 | `0x7d5c8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d5c8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7d5c8c` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7d5c8c` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7d5c8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000033d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7d5c8c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000034d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7d5c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 108 | `0x7d5c90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d5c90` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7d5c90` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7d5c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7d5c94` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xde9c52, 8)` | Integer addition |
| 113 | `0x7d5c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x4010, 1)` | Store value to memory address |
| 114 | `0x7d5c94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d5c94` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 116 | `0x7d5c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8)` | Store value to memory address |
| 117 | `0x7d5c98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d5c98` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7d5c98` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7d5c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7d5c9c` | **CBRANCH** | `` | `(ram, 0x7d5cb0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7d5ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 123 | `0x7d5ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x0, 4)` | Store value to memory address |
| 124 | `0x7d5ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7d5ca8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7d5ca8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7d5ca8` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7d5ca8` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7d5ca8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000028d, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7d5ca8` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7d5ca8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000029d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7d5cac` | **BRANCH** | `` | `(ram, 0x7d5ce0, 1)` | Unconditional jump to target address |
| 133 | `0x7d5cb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point division |
| 134 | `0x7d5cc0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf400000, 4)` | Floating-point addition |
| 135 | `0x7d5cc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| 136 | `0x7d5cc8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 137 | `0x7d5cd0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 138 | `0x7d5cd4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0x0, 4)` | Floating-point multiplication |
| 139 | `0x7d5cd8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| 140 | `0x7d5cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 141 | `0x7d5cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 142 | `0x7d5cdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d5cdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d5cdc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d5cdc` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7d5cdc` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7d5cdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002ad, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7d5cdc` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7d5cdc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7d5ce0` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(stack, 0x8, 4), (register, 0x5220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x7d5ce0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x7d5ce4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xde9c18, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x7d5cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4)` | Store value to memory address |
| 154 | `0x7d5cec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d5cec` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7d5cec` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7d5cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d5cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x7d5cf4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 160 | `0x7d5cf4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7d5cf4` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 162 | `0x7d5cf4` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCastsShadowFromPlayerCarAndPed | (register, 0x4010, 1) | ? | — | 254 | 254 | 0 |
| fVar4 | (register, 0x5220, 4) | ? | — | 44 | 518 | 474 |
| fVar4 | (register, 0x5260, 4) | ? | — | 168 | 549 | 381 |
| FogEffect | (register, 0x4008, 1) | ? | — | 237 | 237 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 316 | 329 | 13 |
| fVar3 | (register, 0x5200, 4) | ? | — | 49 | 544 | 495 |
| lVar2 | (register, 0x4048, 8) | ? | — | 187 | 696 | 509 |
| pArgCastingEntity | (register, 0x4018, 8) | ? | — | 256 | 256 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 372 | 702 | 330 |
| pCVar1 | (unique, 0x100003d5, 8) | ? | — | 372 | 729 | 357 |
| pCVar1 | (unique, 0x100003dd, 8) | ? | — | 372 | 730 | 358 |
| fVar6 | (register, 0x5240, 4) | ? | — | 161 | 166 | 5 |
| fVar5 | (register, 0x5240, 4) | ? | — | 94 | 530 | 436 |
| Type | (register, 0x4000, 1) | ? | — | 234 | 234 | 0 |
| Dir | (VARIABLE, 0x10, 12) | ? | — | 345 | 348 | 3 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 341 | 344 | 3 |
| Red | (register, 0x50e0, 4) | ? | — | 265 | 319 | 54 |
| Range | (register, 0x50c0, 4) | ? | — | 49 | 251 | 202 |
| Blue | (register, 0x5220, 4) | ? | — | 282 | 479 | 197 |
| Blue | (register, 0x5220, 4) | ? | — | 329 | 479 | 150 |
| Blue | (stack, 0x8, 4) | ? | — | 329 | 479 | 150 |
| Green | (stack, 0x0, 4) | ? | — | 267 | 324 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCastsShadowFromPlayerCarAndPed | bool | 1 |
| FogEffect | typedef UInt8 uchar | 1 |
| pArgCastingEntity | CEntity * | 1 |
| Type | typedef UInt8 uchar | 1 |
| Dir | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Red | float | 1 |
| Range | float | 1 |
| Blue | float | 3 |
| Green | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7d5be0 | PTRSUB@0x7d5be4, PTRSUB@0x7d5c04, PTRSUB@0x7d5c30 |
| Blue | (register, 0x5220, 4) | 0x7d5ce0 | STORE@0x7d5cec |

### SSA Def-Use Graph

Nodes: 22 | Edges: 75

## Decompiler AST

Nodes: 340 | Edges: 339

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d5bc4 | — |
| block_1 | BlockNode | B1 | 0x7d5be0 | — |
| block_2 | BlockNode | B2 | 0x7d5be0 | — |
| block_3 | BlockNode | B3 | 0x7d5bf8 | — |
| block_4 | BlockNode | B4 | 0x7d5c04 | — |
| block_5 | BlockNode | B5 | 0x7d5c14 | — |
| block_6 | BlockNode | B6 | 0x7d5c1c | — |
| block_7 | BlockNode | B7 | 0x7d5c30 | — |
| block_8 | BlockNode | B8 | 0x7d5c50 | — |
| block_9 | BlockNode | B9 | 0x7d5cb0 | — |
| block_10 | BlockNode | B10 | 0x7d5ca0 | — |
| block_11 | BlockNode | B11 | 0x7d5ce0 | — |
| block_12 | BlockNode | B12 | 0x7d5cf4 | — |
| stmt_0 | StmtNode | assignment | 0x7d5bc4 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d5bc4 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d5bc4 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d5bc4 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d5bc4 | 4 |
| expr_9 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d5bc4 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d5bd4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000004d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d5bd4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x1000004d, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d5bd4 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013d, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d5bd8 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d5bdc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7d5be0 | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d5be0 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003d5, 8), (unique, 0x100003dd, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d5be0 | 13 |
| expr_27 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d5be0 | 14 |
| expr_29 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x100003e5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d5be0 | 15 |
| expr_31 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7d5be4 | 16 |
| expr_33 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100003b5, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d5be4 | 17 |
| expr_35 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d5be4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d5be4 | 19 |
| expr_39 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000035d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d5be8 | 20 |
| expr_41 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d5bec | 21 |
| expr_43 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (const, 0x41700000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d5bf0 | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7d5bf4 | 23 |
| expr_47 | ExprNode | None (ram, 0x7d5cf4, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d5bf8 | 24 |
| expr_49 | ExprNode | (register, 0x5260, 4) (register, 0x5200, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d5c00 | 25 |
| expr_51 | ExprNode | (unique, 0x2b00, 1) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7d5c00 | 26 |
| expr_53 | ExprNode | None (ram, 0x7d5cf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_54 | StmtNode | load | 0x7d5c04 | 27 |
| expr_55 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d5c04 | 28 |
| expr_57 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d5c04 | 29 |
| expr_59 | ExprNode | (unique, 0x10000365, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d5c04 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000365, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d5c08 | 31 |
| expr_63 | ExprNode | (register, 0x5240, 4) (register, 0x5020, 4), (register, 0x5240, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d5c0c | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7d5c10 | 33 |
| expr_67 | ExprNode | None (ram, 0x7d5cf4, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d5c18 | 34 |
| expr_69 | ExprNode | (unique, 0x2b00, 1) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7d5c18 | 35 |
| expr_71 | ExprNode | None (ram, 0x7d5cf4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d5c2c | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (ram, 0xde9c18, 4), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7d5c2c | 37 |
| expr_75 | ExprNode | None (ram, 0x7d5cf4, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x7d5c30 | 38 |
| expr_77 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d5c30 | 39 |
| expr_79 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d5c30 | 40 |
| expr_81 | ExprNode | (unique, 0x10000375, 8) (unique, 0x100002fd, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d5c30 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000375, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d5c34 | 42 |
| expr_85 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d5c38 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d5c38 | 44 |
| expr_89 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d5c3c | 45 |
| expr_91 | ExprNode | (register, 0x5240, 4) (register, 0x5040, 4), (register, 0x5260, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d5c40 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d5c40 | 47 |
| expr_95 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d5c44 | 48 |
| expr_97 | ExprNode | (register, 0x5260, 4) (register, 0x5220, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d5c48 | 49 |
| expr_99 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x7d5c4c | 50 |
| expr_101 | ExprNode | None (ram, 0x7d5cf4, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d5c50 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (ram, 0xde9c18, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d5c6c | 52 |
| expr_105 | ExprNode | (register, 0x5280, 4) (register, 0x5200, 4), (const, 0x3f400000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d5c74 | 53 |
| expr_107 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d5c74 | 54 |
| expr_109 | ExprNode | (unique, 0x10000055, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d5c74 | 55 |
| expr_111 | ExprNode | (register, 0x4060, 8) (unique, 0x10000055, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x7d5c78 | 56 |
| expr_113 | ExprNode | (register, 0x100, 1) (register, 0x5280, 4), (register, 0x5260, 4) | — | — |
| stmt_114 | StmtNode | store | 0x7d5c7c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d5c7c | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xea, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d5c7c | 59 |
| expr_119 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d5c7c | 60 |
| expr_121 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x1000011d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x7d5c7c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001dd, 8), (const, 0x30, 8) | — | — |
| stmt_124 | StmtNode | store | 0x7d5c80 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d5c80 | 63 |
| expr_127 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xed, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d5c80 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d5c80 | 65 |
| expr_131 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x1000012d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x7d5c80 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ed, 8), (const, 0x31, 8) | — | — |
| stmt_134 | StmtNode | store | 0x7d5c84 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | store | 0x7d5c84 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d5c84 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xef, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d5c84 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d5c84 | 71 |
| expr_143 | ExprNode | (unique, 0x1000005d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d5c84 | 72 |
| expr_145 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x1000005d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_146 | StmtNode | assignment | 0x7d5c84 | 73 |
| expr_147 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d5c84 | 74 |
| expr_149 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d5c84 | 75 |
| expr_151 | ExprNode | (unique, 0x10000315, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d5c84 | 76 |
| expr_153 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d5c84 | 77 |
| expr_155 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000315, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d5c84 | 78 |
| expr_157 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000385, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x7d5c88 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | store | 0x7d5c88 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d5c88 | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d5c88 | 82 |
| expr_165 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf5, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d5c88 | 83 |
| expr_167 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d5c88 | 84 |
| expr_169 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d5c88 | 85 |
| expr_171 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000006d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x7d5c88 | 86 |
| expr_173 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d5c88 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x1000007d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_176 | StmtNode | assignment | 0x7d5c88 | 88 |
| expr_177 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000022d, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d5c88 | 89 |
| expr_179 | ExprNode | (unique, 0x10000325, 8) (unique, 0x282500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d5c88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d5c88 | 91 |
| expr_183 | ExprNode | (unique, 0x10000395, 8) (unique, 0x10000325, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d5c88 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000032d, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | store | 0x7d5c8c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | store | 0x7d5c8c | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d5c8c | 95 |
| expr_191 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d5c8c | 96 |
| expr_193 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xf9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d5c8c | 97 |
| expr_195 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d5c8c | 98 |
| expr_197 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d5c8c | 99 |
| expr_199 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x1000008d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_200 | StmtNode | assignment | 0x7d5c8c | 100 |
| expr_201 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d5c8c | 101 |
| expr_203 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000009d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x7d5c8c | 102 |
| expr_205 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0xc, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d5c8c | 103 |
| expr_207 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d5c8c | 104 |
| expr_209 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d5c8c | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000033d, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d5c8c | 106 |
| expr_213 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000034d, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | store | 0x7d5c90 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d5c90 | 108 |
| expr_217 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d5c90 | 109 |
| expr_219 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d5c90 | 110 |
| expr_221 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x100000ad, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x7d5c90 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026d, 8), (const, 0x18, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d5c94 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x51700, 8), (const, 0xde9c52, 8) | — | — |
| stmt_226 | StmtNode | store | 0x7d5c94 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x4010, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d5c94 | 114 |
| expr_229 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xfe, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d5c94 | 115 |
| expr_231 | ExprNode | (unique, 0x100003ed, 8) (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | store | 0x7d5c98 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d5c98 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d5c98 | 118 |
| expr_237 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d5c98 | 119 |
| expr_239 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000010d, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x7d5c98 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000027d, 8), (const, 0x28, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7d5c9c | 121 |
| expr_243 | ExprNode | None (ram, 0x7d5cb0, 1), (register, 0x100, 1) | — | — |
| stmt_244 | StmtNode | store | 0x7d5ca8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x7d5ca8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d5ca8 | 124 |
| expr_249 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x109, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7d5ca8 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x10b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d5ca8 | 126 |
| expr_253 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d5ca8 | 127 |
| expr_255 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d5ca8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x100000bd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x7d5ca8 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000028d, 8), (const, 0x1c, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d5ca8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x100000dd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_262 | StmtNode | assignment | 0x7d5ca8 | 131 |
| expr_263 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000029d, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7d5cac | 132 |
| expr_265 | ExprNode | None (ram, 0x7d5ce0, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d5cb0 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d5cc0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbf400000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d5cc8 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d5cc8 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d5cd0 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d5cd4 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0x0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d5cd8 | 139 |
| expr_279 | ExprNode | (register, 0x5220, 4) (register, 0x5000, 4), (stack, 0x8, 4) | — | — |
| stmt_280 | StmtNode | store | 0x7d5cdc | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_282 | StmtNode | store | 0x7d5cdc | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d5cdc | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x14f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d5cdc | 143 |
| expr_287 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x151, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d5cdc | 144 |
| expr_289 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d5cdc | 145 |
| expr_291 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d5cdc | 146 |
| expr_293 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100000cd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_294 | StmtNode | assignment | 0x7d5cdc | 147 |
| expr_295 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002ad, 8), (const, 0x1c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d5cdc | 148 |
| expr_297 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100000ed, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x7d5cdc | 149 |
| expr_299 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002bd, 8), (const, 0x20, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d5ce0 | 150 |
| expr_301 | ExprNode | (register, 0x5220, 4) (stack, 0x8, 4), (register, 0x5220, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d5ce0 | 151 |
| expr_303 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d5ce4 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (ram, 0xde9c18, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | store | 0x7d5cec | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d5cec | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x11a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d5cec | 155 |
| expr_311 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d5cec | 156 |
| expr_313 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100000fd, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7d5cec | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cd, 8), (const, 0x24, 8) | — | — |
| stmt_316 | StmtNode | return | 0x7d5cf4 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d5cf4 | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d5cf4 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)... | — | — |
| stmt_322 | StmtNode | assignment | 0x7d5cf4 | 161 |
| expr_323 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d5cf4 | 162 |
| expr_325 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d5bc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7d5bc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7d5bc4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7d5bc4 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7d5bc4 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 5 | 0x7d5bc4 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 6 | 0x7d5bd4 | (unique, 0x1000004d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000004d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x7d5bd4 | (unique, 0x1000013d, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (unique, 0x1000004d, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7d5bd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013d, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7d5bd8 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7d5bdc | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7d5be0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7d5be0 | (unique, 0x3b500, 8) = phi((unique, 0x100003d5, 8), (unique, 0x100003dd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003d5, 8), (unique, 0x100003dd, 8) | inferred |
| 13 | 0x7d5be0 | (unique, 0x100003d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d5, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7d5be0 | (unique, 0x100003dd, 8) = copy((unique, 0x100003e5, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003e5, 8) | inferred |
| 15 | 0x7d5be0 | (unique, 0x100003e5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e5, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7d5be4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100003b5, 8) | exact |
| 17 | 0x7d5be4 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7d5be4 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7d5be4 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000035d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7d5be8 | (register, 0x5220, 4) = float_sub((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 21 | 0x7d5bec | (register, 0x5200, 4) = float_add((register, 0x50c0, 4), (const, 0x41700000, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (const, 0x41700000, 4) | inferred |
| 22 | 0x7d5bf0 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 23 | 0x7d5bf4 | if ((register, 0x100, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7d5bf8 | (register, 0x5260, 4) = float_neg((register, 0x5200, 4)) | (register, 0x5260, 4) | (register, 0x5200, 4) | inferred |
| 25 | 0x7d5c00 | (unique, 0x2b00, 1) = float_less((register, 0x5260, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 26 | 0x7d5c00 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (unique, 0x2b00, 1) | inferred |
| 27 | 0x7d5c04 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x7d5c04 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7d5c04 | (unique, 0x10000365, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7d5c04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000365, 8), (const, 0x4, 8) | inferred |
| 31 | 0x7d5c08 | (register, 0x5240, 4) = float_sub((register, 0x5020, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5020, 4), (register, 0x5240, 4) | inferred |
| 32 | 0x7d5c0c | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 33 | 0x7d5c10 | if ((register, 0x100, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (register, 0x100, 1) | inferred |
| 34 | 0x7d5c18 | (unique, 0x2b00, 1) = float_less((register, 0x5260, 4), (register, 0x5240, 4)) | (unique, 0x2b00, 1) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 35 | 0x7d5c18 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (unique, 0x2b00, 1) | inferred |
| 36 | 0x7d5c2c | (unique, 0x2800, 1) = int_sless((ram, 0xde9c18, 4), (const, 0x20, 4)) | (unique, 0x2800, 1) | (ram, 0xde9c18, 4), (const, 0x20, 4) | inferred |
| 37 | 0x7d5c2c | if ((unique, 0x2800, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x7d5c30 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7d5c30 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7d5c30 | (unique, 0x10000375, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (unique, 0x100002fd, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7d5c30 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000375, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7d5c34 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 43 | 0x7d5c38 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 44 | 0x7d5c38 | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x7d5c3c | (register, 0x5240, 4) = float_sub((register, 0x5040, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5260, 4) | inferred |
| 46 | 0x7d5c40 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 47 | 0x7d5c40 | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7d5c44 | (register, 0x5260, 4) = float_sqrt((register, 0x5220, 4)) | (register, 0x5260, 4) | (register, 0x5220, 4) | inferred |
| 49 | 0x7d5c48 | (register, 0x100, 1) = float_less((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 50 | 0x7d5c4c | if ((register, 0x100, 1)) goto (ram, 0x7d5cf4, 1) |  | (ram, 0x7d5cf4, 1), (register, 0x100, 1) | inferred |
| 51 | 0x7d5c50 | (register, 0x4048, 8) = int_sext((ram, 0xde9c18, 4)) | (register, 0x4048, 8) | (ram, 0xde9c18, 4) | inferred |
| 52 | 0x7d5c6c | (register, 0x5280, 4) = float_mult((register, 0x5200, 4), (const, 0x3f400000, 4)) | (register, 0x5280, 4) | (register, 0x5200, 4), (const, 0x3f400000, 4) | inferred |
| 53 | 0x7d5c74 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 54 | 0x7d5c74 | (unique, 0x10000055, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000055, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 55 | 0x7d5c74 | (register, 0x4060, 8) = ptradd((unique, 0x10000055, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (register, 0x4060, 8) | (unique, 0x10000055, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 56 | 0x7d5c78 | (register, 0x100, 1) = float_lessequal((register, 0x5280, 4), (register, 0x5260, 4)) | (register, 0x100, 1) | (register, 0x5280, 4), (register, 0x5260, 4) | inferred |
| 57 | 0x7d5c7c | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 58 | 0x7d5c7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xea, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xea, 4) | inferred |
| 59 | 0x7d5c7c | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 60 | 0x7d5c7c | (unique, 0x100001dd, 8) = ptradd((unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100001dd, 8) | (unique, 0x1000011d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 61 | 0x7d5c7c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001dd, 8), (const, 0x30, 8) | inferred |
| 62 | 0x7d5c80 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 63 | 0x7d5c80 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xed, 4) | inferred |
| 64 | 0x7d5c80 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 65 | 0x7d5c80 | (unique, 0x100001ed, 8) = ptradd((unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100001ed, 8) | (unique, 0x1000012d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 66 | 0x7d5c80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ed, 8), (const, 0x31, 8) | inferred |
| 67 | 0x7d5c84 | *((unique, 0x100003cd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (register, 0x5000, 4) | exact |
| 68 | 0x7d5c84 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 69 | 0x7d5c84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xef, 4) | inferred |
| 70 | 0x7d5c84 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf1, 4) | inferred |
| 71 | 0x7d5c84 | (unique, 0x1000005d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000005d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 72 | 0x7d5c84 | (unique, 0x100001fd, 8) = ptradd((unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100001fd, 8) | (unique, 0x1000005d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 73 | 0x7d5c84 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7d5c84 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7d5c84 | (unique, 0x10000315, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7d5c84 | (unique, 0x10000385, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7d5c84 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000315, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7d5c84 | (unique, 0x100003cd, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7d5c88 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 80 | 0x7d5c88 | *((unique, 0x10000395, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (register, 0x5060, 4) | exact |
| 81 | 0x7d5c88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf3, 4) | inferred |
| 82 | 0x7d5c88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf5, 4) | inferred |
| 83 | 0x7d5c88 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 84 | 0x7d5c88 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 85 | 0x7d5c88 | (unique, 0x10000215, 8) = ptradd((unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000006d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 86 | 0x7d5c88 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7d5c88 | (unique, 0x1000022d, 8) = ptradd((unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000022d, 8) | (unique, 0x1000007d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 88 | 0x7d5c88 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000022d, 8), (const, 0xc, 8) | inferred |
| 89 | 0x7d5c88 | (unique, 0x10000325, 8) = ptrsub((unique, 0x282500, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x282500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7d5c88 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7d5c88 | (unique, 0x10000395, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7d5c88 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000032d, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7d5c8c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 94 | 0x7d5c8c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 95 | 0x7d5c8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf7, 4) | inferred |
| 96 | 0x7d5c8c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xf9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xf9, 4) | inferred |
| 97 | 0x7d5c8c | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 98 | 0x7d5c8c | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 99 | 0x7d5c8c | (unique, 0x1000023d, 8) = ptradd((unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000023d, 8) | (unique, 0x1000008d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 100 | 0x7d5c8c | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0xc, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0xc, 8) | inferred |
| 101 | 0x7d5c8c | (unique, 0x10000255, 8) = ptradd((unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000009d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 102 | 0x7d5c8c | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0xc, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0xc, 8) | inferred |
| 103 | 0x7d5c8c | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7d5c8c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7d5c8c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000033d, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7d5c8c | (unique, 0x282500, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x1000034d, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7d5c90 | *((unique, 0xc000, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4) | exact |
| 108 | 0x7d5c90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfb, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfb, 4) | inferred |
| 109 | 0x7d5c90 | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 110 | 0x7d5c90 | (unique, 0x1000026d, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000026d, 8) | (unique, 0x100000ad, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 111 | 0x7d5c90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 112 | 0x7d5c94 | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xde9c52, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xde9c52, 8) | exact |
| 113 | 0x7d5c94 | *((unique, 0x100003ed, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (register, 0x4010, 1) | exact |
| 114 | 0x7d5c94 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xfe, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xfe, 4) | inferred |
| 115 | 0x7d5c94 | (unique, 0x100003ed, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100003ed, 8) | (unique, 0xbc00, 8) | inferred |
| 116 | 0x7d5c98 | *((unique, 0xc200, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4018, 8) | exact |
| 117 | 0x7d5c98 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x100, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x100, 4) | inferred |
| 118 | 0x7d5c98 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 119 | 0x7d5c98 | (unique, 0x1000027d, 8) = ptradd((unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000010d, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 120 | 0x7d5c98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027d, 8), (const, 0x28, 8) | inferred |
| 121 | 0x7d5c9c | if ((register, 0x100, 1)) goto (ram, 0x7d5cb0, 1) |  | (ram, 0x7d5cb0, 1), (register, 0x100, 1) | inferred |
| 122 | 0x7d5ca8 | *((unique, 0xef00, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 4) | exact |
| 123 | 0x7d5ca8 | *((unique, 0x282500, 8)) = (stack, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0x0, 4) | exact |
| 124 | 0x7d5ca8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x109, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x109, 4) | inferred |
| 125 | 0x7d5ca8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10b, 4) | inferred |
| 126 | 0x7d5ca8 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 127 | 0x7d5ca8 | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 128 | 0x7d5ca8 | (unique, 0x1000028d, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000028d, 8) | (unique, 0x100000bd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 129 | 0x7d5ca8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000028d, 8), (const, 0x1c, 8) | inferred |
| 130 | 0x7d5ca8 | (unique, 0x1000029d, 8) = ptradd((unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x1000029d, 8) | (unique, 0x100000dd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 131 | 0x7d5ca8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x1000029d, 8), (const, 0x20, 8) | inferred |
| 132 | 0x7d5cac | branch((ram, 0x7d5ce0, 1)) |  | (ram, 0x7d5ce0, 1) | inferred |
| 133 | 0x7d5cb0 | (register, 0x5000, 4) = float_div((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 134 | 0x7d5cc0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf400000, 4) | inferred |
| 135 | 0x7d5cc8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 136 | 0x7d5cc8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 137 | 0x7d5cd0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 138 | 0x7d5cd4 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0x0, 4) | inferred |
| 139 | 0x7d5cd8 | (register, 0x5220, 4) = float_mult((register, 0x5000, 4), (stack, 0x8, 4)) | (register, 0x5220, 4) | (register, 0x5000, 4), (stack, 0x8, 4) | inferred |
| 140 | 0x7d5cdc | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 141 | 0x7d5cdc | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 142 | 0x7d5cdc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x14f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x14f, 4) | inferred |
| 143 | 0x7d5cdc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x151, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x151, 4) | inferred |
| 144 | 0x7d5cdc | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 145 | 0x7d5cdc | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 146 | 0x7d5cdc | (unique, 0x100002ad, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100000cd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 147 | 0x7d5cdc | (unique, 0xef00, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x100002ad, 8), (const, 0x1c, 8) | inferred |
| 148 | 0x7d5cdc | (unique, 0x100002bd, 8) = ptradd((unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100000ed, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 149 | 0x7d5cdc | (unique, 0x282500, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x20, 8)) | (unique, 0x282500, 8) | (unique, 0x100002bd, 8), (const, 0x20, 8) | inferred |
| 150 | 0x7d5ce0 | (register, 0x5220, 4) = phi((stack, 0x8, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (stack, 0x8, 4), (register, 0x5220, 4) | inferred |
| 151 | 0x7d5ce0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 152 | 0x7d5ce4 | (unique, 0x22f00, 4) = (ram, 0xde9c18, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xde9c18, 4), (const, 0x1, 4) | exact |
| 153 | 0x7d5cec | *((unique, 0xc000, 8)) = (register, 0x5220, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5220, 4) | exact |
| 154 | 0x7d5cec | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11a, 4) | inferred |
| 155 | 0x7d5cec | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 156 | 0x7d5cec | (unique, 0x100002cd, 8) = ptradd((unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100000fd, 8), (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 157 | 0x7d5cec | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8), (const, 0x24, 8) | inferred |
| 158 | 0x7d5cf4 | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x7d5cf4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 160 | 0x7d5cf4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 161 | 0x7d5cf4 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |
| 162 | 0x7d5cf4 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (unique, 0x22f00, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | Green | float | parameter | 0 | 0 | 0 |
| 8 | Blue | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5bc4\n0x7d5be0"]
    BB1["Block 1\n0x7d5be0\n0x7d5be0"]
    BB2["Block 2\n0x7d5be0\n0x7d5bf4"]
    BB3["Block 3\n0x7d5bf8\n0x7d5c00"]
    BB4["Block 4\n0x7d5c04\n0x7d5c10"]
    BB5["Block 5\n0x7d5c14\n0x7d5c18"]
    BB6["Block 6\n0x7d5c1c\n0x7d5c2c"]
    BB7["Block 7\n0x7d5c30\n0x7d5c4c"]
    BB8["Block 8\n0x7d5c50\n0x7d5c9c"]
    BB9["Block 9\n0x7d5cb0\n0x7d5cdc"]
    BB10["Block 10\n0x7d5ca0\n0x7d5cac"]
    BB11["Block 11\n0x7d5ce0\n0x7d5cf0"]
    BB12["Block 12\n0x7d5cf4\n0x7d5cf4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d5bc4 | 0x7d5be0 | 0 | 2 |
| 1 | 0x7d5be0 | 0x7d5be0 | 1 | 1 |
| 2 | 0x7d5be0 | 0x7d5bf4 | 2 | 2 |
| 3 | 0x7d5bf8 | 0x7d5c00 | 1 | 2 |
| 4 | 0x7d5c04 | 0x7d5c10 | 1 | 2 |
| 5 | 0x7d5c14 | 0x7d5c18 | 1 | 2 |
| 6 | 0x7d5c1c | 0x7d5c2c | 1 | 2 |
| 7 | 0x7d5c30 | 0x7d5c4c | 1 | 2 |
| 8 | 0x7d5c50 | 0x7d5c9c | 1 | 2 |
| 9 | 0x7d5cb0 | 0x7d5cdc | 1 | 1 |
| 10 | 0x7d5ca0 | 0x7d5cac | 1 | 1 |
| 11 | 0x7d5ce0 | 0x7d5cf0 | 2 | 1 |
| 12 | 0x7d5cf4 | 0x7d5cf4 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7d5bc4\n0x7d5bf7"]
    BB1["Block 1\n0x7d5bf8\n0x7d5c03"]
    BB2["Block 2\n0x7d5c04\n0x7d5c13"]
    BB3["Block 3\n0x7d5c14\n0x7d5c1b"]
    BB4["Block 4\n0x7d5c1c\n0x7d5c2f"]
    BB5["Block 5\n0x7d5c30\n0x7d5c4f"]
    BB6["Block 6\n0x7d5c50\n0x7d5c9f"]
    BB7["Block 7\n0x7d5ca0\n0x7d5caf"]
    BB8["Block 8\n0x7d5cb0\n0x7d5cdf"]
    BB9["Block 9\n0x7d5ce0\n0x7d5cf3"]
    BB10["Block 10\n0x7d5cf4\n0x7d5cf7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d5bc4 | 0x7d5bf7 | 13 |
| 1 | 0x7d5bf8 | 0x7d5c03 | 3 |
| 2 | 0x7d5c04 | 0x7d5c13 | 4 |
| 3 | 0x7d5c14 | 0x7d5c1b | 2 |
| 4 | 0x7d5c1c | 0x7d5c2f | 5 |
| 5 | 0x7d5c30 | 0x7d5c4f | 8 |
| 6 | 0x7d5c50 | 0x7d5c9f | 20 |
| 7 | 0x7d5ca0 | 0x7d5caf | 4 |
| 8 | 0x7d5cb0 | 0x7d5cdf | 12 |
| 9 | 0x7d5ce0 | 0x7d5cf3 | 5 |
| 10 | 0x7d5cf4 | 0x7d5cf7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 2 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCastsShadowFromPlayerCarAndPed | bool |
| parameter | FogEffect | typedef UInt8 uchar |
| parameter | pArgCastingEntity | CEntity * |
| parameter | Type | typedef UInt8 uchar |
| parameter | Dir | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Red | float |
| parameter | Range | float |
| parameter | Blue | float |
| parameter | Green | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000395, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddLight["AddLight"]
    AddLight_caller["AddLight"]
    AddLight_caller --> AddLight
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddLight` | `CPointLights` | `0x323a80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942df0` | — | — | DATA | No | Yes |
| `0x323a8c` | CPointLights::AddLight | CPointLights | COMPUTED_CALL | Yes | Yes |
| `0x8866c0` | — | — | INDIRECTION | No | Yes |
| `0x90ab18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPointLights::AddLight | CPointLights | DATA | Yes | Yes |

## Class Context: `CPointLights`

```mermaid
classDiagram
    class CPointLights {
        undefined ?
        GenerateLightsAffectingObject()
        RemoveLightsAffectingObject()
        RenderFogEffect()
        Init()
        AddLight()
    }
    note "No inheritance relations found"
```

