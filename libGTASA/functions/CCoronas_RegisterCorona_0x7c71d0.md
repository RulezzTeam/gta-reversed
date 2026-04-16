# Function: `RegisterCorona`

> **Qualified Name:** `CCoronas::RegisterCorona`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c71d0` |
| **Signature** | `void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, RwTexture * pCoronaTex, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)` |
| **Return Type** | `void` |
| **Namespace** | `CCoronas` |
| **Class** | `CCoronas` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 222 |
| **Body Range** | `0x7c71d0` .. `0x7c7547` |

## Function Metadata

**Comment:**

Coronas.cpp:2010
DWARF DIE: 121063e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c71d0
 * Qualified namespace: CCoronas
 * Class / struct (namespace): CCoronas
 * Signature: void RegisterCorona(u_native ID, CEntity * pAttachedToEntity, UInt8 R, UInt8 G, UInt8 B, UInt8 Intensity, CVector * Coors, float Size, float Range, RwTexture * pCoronaTex, UInt8 FlareType, UInt8 ReflType, UInt8 LOSCheck, UInt8 UsesTrails, float fNormalAngle, bool bNeonFade, float ArgPullTowardsCam, bool bFullBrightAtStart, float FadeSpeed, bool bOnlyFromBelow, bool bWhiteCore)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: RwTexture * | RwTexture
 * TYPE: bool | bool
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
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Coronas.cpp:2010
   DWARF DIE: 121063e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCoronas::RegisterCorona
               (u_native ID,CEntity *pAttachedToEntity,UInt8 R,UInt8 G,UInt8 B,UInt8 Intensity,
               CVector *Coors,float Size,float Range,RwTexture *pCoronaTex,UInt8 FlareType,
               UInt8 ReflType,UInt8 LOSCheck,UInt8 UsesTrails,float fNormalAngle,bool bNeonFade,
               float ArgPullTowardsCam,bool bFullBrightAtStart,float FadeSpeed,bool bOnlyFromBelow,
               bool bWhiteCore)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  CMatrix *m;
  undefined1 *puVar4;
  ushort uVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CVector CVar12;
  
                    /* Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: CVector coronaPos@[???] */
  uVar8 = (uint)Intensity;
  if (pAttachedToEntity == (CEntity *)0x0) {
    fVar9 = (Coors->super_RwV3d).x;
    fVar10 = (Coors->super_RwV3d).y;
    fVar11 = (Coors->super_RwV3d).z;
  }
  else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    m = (pAttachedToEntity->super_CPlaceable).m_pMat;
    if (m == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&pAttachedToEntity->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(pAttachedToEntity->super_CPlaceable).m_transform,
                 (pAttachedToEntity->super_CPlaceable).m_pMat);
      m = (pAttachedToEntity->super_CPlaceable).m_pMat;
    }
    CVar12 = operator*(m,Coors);
    fVar11 = CVar12.super_RwV3d.z;
    fVar10 = CVar12.super_RwV3d.y;
    fVar9 = CVar12.super_RwV3d.x;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar10 = (pCVar1->m_translate).super_RwV3d.y - fVar10;
  fVar9 = (pCVar1->m_translate).super_RwV3d.x - fVar9;
  fVar9 = fVar10 * fVar10 + fVar9 * fVar9;
  if (Range * Range < fVar9) {
    return;
  }
  if (bNeonFade) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar11 = (pCVar1->m_translate).super_RwV3d.z - fVar11;
                    /* Begin: inline float Magnitude(CVector * this) */
    fVar9 = SQRT(fVar9 + fVar11 * fVar11);
    if (fVar9 < 35.0) {
      return;
    }
    if (fVar9 < 50.0) {
      uVar8 = (uint)(((fVar9 + -35.0) / 15.0) * (float)uVar8);
    }
  }
  uVar5 = 0;
  do {
    if (aCoronas[uVar5].Identifier == ID) goto LAB_007c7410;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x40);
  if (uVar5 == 0x40) {
    if ((uVar8 & 0xff) == 0) {
      return;
    }
    uVar5 = 0;
    do {
      if (aCoronas[uVar5].Identifier == 0) goto LAB_007c73c0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    if (uVar5 == 0x40) {
      return;
    }
LAB_007c73c0:
    aCoronas[uVar5].FadedIntensity = -bFullBrightAtStart;
    bVar6 = aCoronas[uVar5].field_0x40 | 2;
    bVar7 = aCoronas[uVar5].field_0x42 & 0xfb;
    NumCoronas = NumCoronas + 1;
    aCoronas[uVar5].JustCreated = '\x01';
    aCoronas[uVar5].Identifier = ID;
    aCoronas[uVar5].field_0x40 = bVar6;
    aCoronas[uVar5].field_0x42 = bVar7;
  }
  else {
LAB_007c7410:
    if (aCoronas[uVar5].FadedIntensity == '\0' && (uVar8 & 0xff) == 0) {
      aCoronas[uVar5].Identifier = 0;
      NumCoronas = NumCoronas + -1;
      return;
    }
    bVar6 = aCoronas[uVar5].field_0x40;
    bVar7 = aCoronas[uVar5].field_0x42;
  }
  aCoronas[uVar5].Red = R;
  aCoronas[uVar5].Green = G;
  aCoronas[uVar5].Blue = B;
  aCoronas[uVar5].Intensity = (UInt8)uVar8;
  aCoronas[uVar5].Coordinates.super_RwV3d.z = (Coors->super_RwV3d).z;
  bVar7 = bOnlyFromBelow << 1 | bWhiteCore << 3 | bVar7 & 0xf4 | bNeonFade;
  RVar2 = (Coors->super_RwV3d).x;
  RVar3 = (Coors->super_RwV3d).y;
  aCoronas[uVar5].Size = Size;
  aCoronas[uVar5].NormalAngle = fNormalAngle;
  aCoronas[uVar5].RegisteredThisFrame = '\x01';
  aCoronas[uVar5].Range = Range;
  aCoronas[uVar5].PullTowardsCam = ArgPullTowardsCam;
  aCoronas[uVar5].pTex = pCoronaTex;
  aCoronas[uVar5].FlareType = FlareType;
  aCoronas[uVar5].ReflectionType = ReflType;
  aCoronas[uVar5].field_0x40 = bVar6 & 0xfe | LOSCheck & 1;
  aCoronas[uVar5].Coordinates.super_RwV3d.x = RVar2;
  aCoronas[uVar5].Coordinates.super_RwV3d.y = RVar3;
  puVar4 = &aCoronas[uVar5].field_0x42;
  *puVar4 = bVar7;
  aCoronas[uVar5].FadeSpeed = FadeSpeed;
  if (pAttachedToEntity == (CEntity *)0x0) {
    *puVar4 = bVar7 & 0xef;
    aCoronas[uVar5].pEntityAttachedTo = (CEntity *)0x0;
    return;
  }
  *puVar4 = bVar7 | 0x10;
  aCoronas[uVar5].pEntityAttachedTo = pAttachedToEntity;
  CEntity::RegisterReference(pAttachedToEntity,&aCoronas[uVar5].pEntityAttachedTo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c71d0` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7c7250` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x7c7250` | **CBRANCH** | `` | `(ram, 0x7c7280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7c7254` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7c7254` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7c7254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7c7258` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x7c7258` | **CBRANCH** | `` | `(ram, 0x7c7274, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7c7260` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007e2, 8)` | Direct function call |
| 9 | `0x7c7260` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c7260` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c7260` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7c7264` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x7c7264` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7c7264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7c7268` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7c7268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c726c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x7c726c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c726c` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7c7270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7c7270` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7c7270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c7274` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7c7274` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7c7274` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7c7278` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4030, 8)` | Direct function call |
| 27 | `0x7c7278` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x7c7278` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7c7278` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7c7278` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c7278` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c727c` | **BRANCH** | `` | `(ram, 0x7c7288, 1)` | Unconditional jump to target address |
| 33 | `0x7c7280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000689, 8)` | Load value from memory address |
| 34 | `0x7c7280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x7c7280` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7c7280` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7c7280` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7c7280` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000311, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7c7284` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x7c7284` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c7284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7c7288` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7c7288` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c7288` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c7288` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7c7288` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7c7294` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c7294` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7c7294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000331, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7c7298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c729c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7c72a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7c72a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d2, 8), (unique, 0x100007da, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7c72a0` | **COPY** | `(unique, 0x100007d2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x7c72a0` | **COPY** | `(unique, 0x100007da, 8)` | `(unique, 0x100007ea, 8)` | Direct copy/assignment of a value |
| 56 | `0x7c72a0` | **CAST** | `(unique, 0x100007ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x7c72a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000729, 8)` | Load value from memory address |
| 58 | `0x7c72a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 59 | `0x7c72a4` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7c72a4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7c72a4` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7c72a4` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7c72a4` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100006f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7c72a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7c72a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 66 | `0x7c72ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 67 | `0x7c72b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x7c72b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x7c72b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7c72b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x7c72c0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 72 | `0x7c72c0` | **CBRANCH** | `` | `(ram, 0x7c72f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7c72c4` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 74 | `0x7c72c4` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 75 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 76 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 77 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 78 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 79 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 80 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 82 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 83 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 84 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 85 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 86 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 88 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 89 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x7c72ec` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 91 | `0x7c72ec` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 92 | `0x7c72ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x7c72f0` | **CBRANCH** | `` | `(ram, 0x7c7348, 1), (stack, 0x20, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7c72f4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7c72f4` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7c72f4` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7c72f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000709, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c7300` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 99 | `0x7c7304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x7c7304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7c7308` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 102 | `0x7c730c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x420c0000, 4)` | Floating-point less-than |
| 103 | `0x7c7310` | **CBRANCH** | `` | `(ram, 0x7c72c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7c731c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point less-than |
| 105 | `0x7c7320` | **CBRANCH** | `` | `(ram, 0x7c7348, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 106 | `0x7c7334` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc20c0000, 4)` | Floating-point addition |
| 107 | `0x7c7338` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point division |
| 108 | `0x7c733c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000095, 8)` | P-code operation |
| 109 | `0x7c733c` | **INT_ZEXT** | `(unique, 0x10000095, 8)` | `(register, 0x4028, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x7c7340` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 111 | `0x7c7344` | **TRUNC** | `(register, 0x40c0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 112 | `0x7c7348` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7c7350` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 114 | `0x7c7364` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7c7368` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 116 | `0x7c736c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x7c736c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7c736c` | **PTRADD** | `(unique, 0x10000471, 8)` | `(unique, 0x100000e9, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7c736c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000471, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7c7370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4070, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 121 | `0x7c7374` | **CBRANCH** | `` | `(ram, 0x7c7410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x7c7378` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Integer addition |
| 123 | `0x7c7380` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| 124 | `0x7c7380` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 125 | `0x7c7384` | **CBRANCH** | `` | `(ram, 0x7c7364, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7c7388` | **CBRANCH** | `` | `(ram, 0x7c7410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7c738c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 128 | `0x7c7390` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x7c7390` | **CBRANCH** | `` | `(ram, 0x7c72c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7c7394` | **COPY** | `(register, 0x4060, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 131 | `0x7c739c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x7c73a0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x7c73a4` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x7c73a4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7c73a4` | **PTRADD** | `(unique, 0x10000481, 8)` | `(unique, 0x100000f9, 8), (unique, 0x83300, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7c73a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000481, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7c73a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 138 | `0x7c73a8` | **CBRANCH** | `` | `(ram, 0x7c73c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7c73ac` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4060, 2), (const, 0x1, 2)` | Integer addition |
| 140 | `0x7c73b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Unsigned integer less-than (<) |
| 141 | `0x7c73b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 2), (const, 0x40, 2)` | Integer equality comparison (==) |
| 142 | `0x7c73b8` | **CBRANCH** | `` | `(ram, 0x7c739c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7c73bc` | **CBRANCH** | `` | `(ram, 0x7c72c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7c73c0` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7c73d0` | **INT_2COMP** | `(unique, 0x6a800, 1)` | `(stack, 0x28, 1)` | Two's complement negation (unary minus) |
| 146 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x10000742, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x1000074a, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 148 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x10000752, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x1000075a, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x10000762, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x1000076a, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 152 | `0x7c73d4` | **INT_ZEXT** | `(unique, 0x10000772, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 153 | `0x7c73d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x6a800, 1)` | Store value to memory address |
| 154 | `0x7c73d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7c73d8` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7c73d8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7c73d8` | **PTRADD** | `(unique, 0x10000491, 8)` | `(unique, 0x100001d9, 8), (unique, 0x10000742, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7c73d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000491, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7c73dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x7c73dc` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7c73dc` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000219, 8), (unique, 0x1000074a, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7c73dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7c73e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x7c73e0` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7c73e0` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x10000269, 8), (unique, 0x10000752, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7c73e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b1, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7c73ec` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 168 | `0x7c73f0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 169 | `0x7c73f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdc6a78, 4), (const, 0x1, 4)` | Integer addition |
| 170 | `0x7c73f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 171 | `0x7c73f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7c73f8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7c73f8` | **PTRADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000259, 8), (unique, 0x1000075a, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7c73f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004c1, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7c73fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 176 | `0x7c73fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c73fc` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7c73fc` | **PTRADD** | `(unique, 0x100004d1, 8)` | `(unique, 0x10000119, 8), (unique, 0x10000762, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x7c73fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c7400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 181 | `0x7c7400` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7c7400` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7c7400` | **PTRADD** | `(unique, 0x100004e1, 8)` | `(unique, 0x10000229, 8), (unique, 0x1000076a, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x7c7400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004e1, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7c7404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 186 | `0x7c7404` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c7404` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7c7404` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x10000279, 8), (unique, 0x10000772, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7c7404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004f1, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7c740c` | **BRANCH** | `` | `(ram, 0x7c743c, 1)` | Unconditional jump to target address |
| 191 | `0x7c7410` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7c7410` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 193 | `0x7c7410` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 194 | `0x7c7410` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x7c7410` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 196 | `0x7c741c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x7c741c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7c741c` | **PTRADD** | `(unique, 0x10000501, 8)` | `(unique, 0x100001c9, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7c741c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000501, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7c7424` | **INT_AND** | `(unique, 0x100000a1, 4)` | `(register, 0x40c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 201 | `0x7c7428` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000b8, 1), (unique, 0x100000b9, 1)` | Boolean AND |
| 202 | `0x7c7428` | **CBRANCH** | `` | `(ram, 0x7c7508, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7c7428` | **INT_EQUAL** | `(unique, 0x100000b8, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x7c7428` | **INT_EQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000a1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 205 | `0x7c7434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x7c7434` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7c7434` | **PTRADD** | `(unique, 0x10000511, 8)` | `(unique, 0x10000239, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7c7434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000511, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7c7438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x7c7438` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7c7438` | **PTRADD** | `(unique, 0x10000521, 8)` | `(unique, 0x10000289, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x7c7438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000521, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7c743c` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7c743c` | **MULTIEQUAL** | `(register, 0x4070, 1)` | `(unique, 0x24300, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7c743c` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(register, 0x4060, 2), (register, 0x4060, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7c743c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7c743c` | **MULTIEQUAL** | `(ram, 0xdc6a78, 4)` | `(unique, 0x22f00, 4), (ram, 0xdc6a78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 219 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 221 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 222 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 223 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 224 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 225 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 226 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 227 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 228 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 229 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 230 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 231 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 233 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 234 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 235 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x7c7444` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4060, 2)` | Zero-extend integer to a larger bit-width |
| 237 | `0x7c7454` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7c7454` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x100000d1, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x7c7458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1)` | Store value to memory address |
| 240 | `0x7c7458` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c7458` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c7458` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7c7458` | **PTRADD** | `(unique, 0x10000531, 8)` | `(unique, 0x10000189, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7c7458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000531, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7c745c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1)` | Store value to memory address |
| 246 | `0x7c745c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c745c` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c745c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7c745c` | **PTRADD** | `(unique, 0x10000541, 8)` | `(unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7c745c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000541, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7c7460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1)` | Store value to memory address |
| 252 | `0x7c7460` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7c7460` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7c7460` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7c7460` | **PTRADD** | `(unique, 0x10000551, 8)` | `(unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x7c7460` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000551, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7c7464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 258 | `0x7c7464` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 259 | `0x7c7464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7c7464` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7c7464` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7c7464` | **PTRADD** | `(unique, 0x10000561, 8)` | `(unique, 0x100001b9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x7c7464` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000561, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7c7468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x7c7468` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7c7468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7c746c` | **INT_AND** | `(unique, 0x100000ae, 1)` | `(stack, 0x10, 1), (const, 0x1, 1)` | Bitwise AND |
| 268 | `0x7c746c` | **INT_AND** | `(unique, 0x100000ad, 1)` | `(register, 0x4068, 1), (const, 0xfe, 1)` | Bitwise AND |
| 269 | `0x7c746c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000ad, 1), (unique, 0x100000ae, 1)` | Bitwise OR |
| 270 | `0x7c7474` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4070, 1), (const, 0xf4, 1)` | Bitwise AND |
| 271 | `0x7c7478` | **INT_LEFT** | `(unique, 0x4fd00, 1)` | `(stack, 0x30, 1), (const, 0x1, 1)` | Left bit shift |
| 272 | `0x7c747c` | **INT_OR** | `(unique, 0x28400, 1)` | `(unique, 0x4fd00, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 273 | `0x7c747c` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(stack, 0x38, 1), (const, 0x3, 1)` | Left bit shift |
| 274 | `0x7c7480` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (stack, 0x20, 1)` | Bitwise OR |
| 275 | `0x7c7484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 276 | `0x7c7484` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7c7484` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7c7484` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7c7484` | **PTRADD** | `(unique, 0x10000571, 8)` | `(unique, 0x100000d9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x7c7484` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(unique, 0x10000571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7c7484` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x10000579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7c7484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x7c7488` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x28400, 1), (unique, 0x5a100, 1)` | Bitwise OR |
| 284 | `0x7c748c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7c748c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7c748c` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7c748c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(unique, 0x1000078a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7c748c` | **LOAD** | `(unique, 0x1000079a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 289 | `0x7c748c` | **LOAD** | `(unique, 0x1000079e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 290 | `0x7c7498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 291 | `0x7c7498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 292 | `0x7c7498` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c7498` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c7498` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c7498` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c7498` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7c7498` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7c7498` | **PTRADD** | `(unique, 0x10000589, 8)` | `(unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7c7498` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000589, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7c7498` | **PTRADD** | `(unique, 0x10000599, 8)` | `(unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7c7498` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000599, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7c749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 303 | `0x7c749c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c749c` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c749c` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7c749c` | **PTRADD** | `(unique, 0x100005a9, 8)` | `(unique, 0x100001e9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7c749c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a9, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7c74a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 309 | `0x7c74a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 310 | `0x7c74a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c74a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c74a0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c74a0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7c74a0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7c74a0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7c74a0` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x10000159, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7c74a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005b9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7c74a0` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000169, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7c74a0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005c9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7c74a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8)` | Store value to memory address |
| 321 | `0x7c74a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7c74a4` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7c74a4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7c74a4` | **PTRADD** | `(unique, 0x100005d9, 8)` | `(unique, 0x10000129, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7c74a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7c74a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1)` | Store value to memory address |
| 327 | `0x7c74a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c74a8` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7c74a8` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7c74a8` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100001f9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7c74a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e9, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7c74ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1)` | Store value to memory address |
| 333 | `0x7c74ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7c74ac` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c74ac` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7c74ac` | **PTRADD** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000209, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7c74ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f9, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7c74b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 339 | `0x7c74b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7c74b0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7c74b0` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7c74b0` | **PTRADD** | `(unique, 0x10000609, 8)` | `(unique, 0x10000249, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7c74b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000609, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7c74b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x1000079a, 4)` | Store value to memory address |
| 345 | `0x7c74b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7c74b4` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x100007a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7c74b4` | **PTRSUB** | `(unique, 0x100007ca, 8)` | `(unique, 0x100007c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x7c74b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x1000079e, 4)` | Store value to memory address |
| 354 | `0x7c74b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 355 | `0x7c74b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7c74b8` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7c74b8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x7c74b8` | **PTRADD** | `(unique, 0x10000619, 8)` | `(unique, 0x10000299, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x7c74b8` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000619, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7c74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 361 | `0x7c74bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c74bc` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c74bc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c74bc` | **PTRADD** | `(unique, 0x10000629, 8)` | `(unique, 0x10000179, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7c74bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000629, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7c74c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 367 | `0x7c74c0` | **CBRANCH** | `` | `(ram, 0x7c752c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 368 | `0x7c74c8` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 369 | `0x7c74d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 370 | `0x7c74d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7c74d0` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c74d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8)` | Store value to memory address |
| 373 | `0x7c74d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c74d4` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c74d4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7c74d4` | **PTRADD** | `(unique, 0x10000639, 8)` | `(unique, 0x100002a9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x7c74d4` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000639, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7c7504` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 379 | `0x7c7504` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 380 | `0x7c7504` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c7504` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 382 | `0x7c7504` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c7504` | **COPY** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4)` | Direct copy/assignment of a value |
| 384 | `0x7c7518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 385 | `0x7c7518` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7c7518` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7c7518` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7c7518` | **PTRADD** | `(unique, 0x10000649, 8)` | `(unique, 0x10000109, 8), (register, 0x4068, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7c7518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000649, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7c7520` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xdc6a78, 4), (const, 0xffffffff, 4)` | Integer addition |
| 391 | `0x7c7534` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x5a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 392 | `0x7c753c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 393 | `0x7c753c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7c753c` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7c7540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 396 | `0x7c7540` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7c7540` | **INDIRECT** | `(ram, 0xdc6a78, 4)` | `(ram, 0xdc6a78, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7c7540` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xdc6a80, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7c7540` | **PTRADD** | `(unique, 0x10000659, 8)` | `(unique, 0x100002b9, 8), (register, 0x4060, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x7c7540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000659, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| BOOL_AND | Boolean AND |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 933 | 2252 | 1319 |
| pCVar1 | (unique, 0x100007d2, 8) | ? | — | 933 | 2337 | 1404 |
| pCVar1 | (unique, 0x100007da, 8) | ? | — | 933 | 2338 | 1405 |
| RVar2 | (unique, 0x1000079a, 4) | ? | — | 635 | 2328 | 1693 |
| RVar3 | (unique, 0x1000079e, 4) | ? | — | 2329 | 2336 | 7 |
| pAttachedToEntity | (register, 0x4008, 8) | ? | — | 107 | 2339 | 2232 |
| ID | (register, 0x4000, 8) | ? | — | 411 | 521 | 110 |
| m | (register, 0x4000, 8) | ? | — | 131 | 1119 | 988 |
| m | (register, 0x4000, 8) | ? | — | 110 | 1119 | 1009 |
| m | (register, 0x4000, 8) | ? | — | 128 | 1119 | 991 |
| G | (register, 0x4018, 1) | ? | — | 562 | 562 | 0 |
| R | (register, 0x4010, 1) | ? | — | 559 | 559 | 0 |
| Intensity | (register, 0x4028, 1) | ? | — | 801 | 801 | 0 |
| B | (register, 0x4020, 1) | ? | — | 565 | 565 | 0 |
| Size | (register, 0x5000, 4) | ? | — | 613 | 613 | 0 |
| Coors | (register, 0x4030, 8) | ? | — | 131 | 2326 | 2195 |
| pCoronaTex | (register, 0x4038, 8) | ? | — | 624 | 624 | 0 |
| Range | (register, 0x5020, 4) | ? | — | 195 | 620 | 425 |
| ReflType | (stack, 0x8, 1) | ? | — | 630 | 630 | 0 |
| FlareType | (stack, 0x0, 1) | ? | — | 627 | 627 | 0 |
| UsesTrails | (stack, 0x18, 1) | ? | — | — | — | — |
| LOSCheck | (stack, 0x10, 1) | ? | — | 575 | 575 | 0 |
| bNeonFade | (stack, 0x20, 1) | ? | — | 289 | 1954 | 1665 |
| fNormalAngle | (register, 0x5040, 4) | ? | — | 615 | 615 | 0 |
| bFullBrightAtStart | (stack, 0x28, 1) | ? | — | 1650 | 1650 | 0 |
| ArgPullTowardsCam | (register, 0x5060, 4) | ? | — | 622 | 622 | 0 |
| bOnlyFromBelow | (stack, 0x30, 1) | ? | — | 1960 | 1960 | 0 |
| FadeSpeed | (register, 0x5080, 4) | ? | — | 640 | 640 | 0 |
| bWhiteCore | (stack, 0x38, 1) | ? | — | 1957 | 1957 | 0 |
| CVar12 | (VARIABLE, 0x0, 12) | ? | — | 131 | 813 | 682 |
| puVar4 | (register, 0x4048, 8) | ? | — | 638 | 2232 | 1594 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 427 | 1984 | 1557 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 467 | 1982 | 1515 |
| uVar5 | (register, 0x4060, 2) | ? | — | 1978 | 2323 | 345 |
| uVar5 | (register, 0x4060, 2) | ? | — | 1978 | 2300 | 322 |
| uVar5 | (register, 0x4060, 2) | ? | — | 1976 | 2304 | 328 |
| uVar5 | (register, 0x4060, 2) | ? | — | 401 | 1984 | 1583 |
| uVar5 | (register, 0x4060, 2) | ? | — | 449 | 1982 | 1533 |
| uVar5 | (register, 0x4060, 2) | ? | — | 1982 | 1983 | 1 |
| uVar5 | (register, 0x4060, 2) | ? | — | 1984 | 1985 | 1 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 758 | 1755 | 997 |
| bVar6 | (unique, 0x59b00, 1) | ? | — | 524 | 1764 | 1240 |
| bVar6 | (register, 0x4068, 1) | ? | — | 577 | 1755 | 1178 |
| bVar7 | (unique, 0x24300, 1) | ? | — | 527 | 1966 | 1439 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 761 | 1964 | 1203 |
| bVar7 | (unique, 0x5a100, 1) | ? | — | 638 | 1955 | 1317 |
| bVar7 | (register, 0x4070, 1) | ? | — | 1963 | 1964 | 1 |
| uVar8 | (register, 0x4028, 4) | ? | — | 801 | 1743 | 942 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 440 | 1745 | 1305 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 385 | 1741 | 1356 |
| fVar9 | (register, 0x5000, 4) | ? | — | 183 | 193 | 10 |
| fVar9 | (register, 0x5000, 4) | ? | — | 183 | 1361 | 1178 |
| fVar9 | (register, 0x5000, 4) | ? | — | 813 | 1361 | 548 |
| fVar9 | (register, 0x5000, 4) | ? | — | 781 | 1361 | 580 |
| fVar9 | (register, 0x5000, 4) | ? | — | 194 | 309 | 115 |
| fVar9 | (register, 0x5000, 4) | ? | — | 310 | 1672 | 1362 |
| fVar10 | (register, 0x5020, 4) | ? | — | 178 | 188 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 178 | 1402 | 1224 |
| fVar10 | (register, 0x5020, 4) | ? | — | 812 | 1402 | 590 |
| fVar10 | (register, 0x5020, 4) | ? | — | 787 | 1402 | 615 |
| fVar11 | (register, 0x5020, 4) | ? | — | 303 | 308 | 5 |
| fVar11 | (register, 0x5040, 4) | ? | — | 303 | 1443 | 1140 |
| fVar11 | (register, 0x5040, 4) | ? | — | 810 | 1443 | 633 |
| fVar11 | (register, 0x5040, 4) | ? | — | 793 | 1443 | 650 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAttachedToEntity | CEntity * | 1 |
| ID | typedef u_native ulong | 1 |
| G | typedef UInt8 uchar | 1 |
| R | typedef UInt8 uchar | 1 |
| Intensity | typedef UInt8 uchar | 1 |
| B | typedef UInt8 uchar | 1 |
| Size | float | 1 |
| Coors | CVector * | 1 |
| pCoronaTex | RwTexture * | 1 |
| Range | float | 1 |
| ReflType | typedef UInt8 uchar | 1 |
| FlareType | typedef UInt8 uchar | 1 |
| UsesTrails | typedef UInt8 uchar | 1 |
| LOSCheck | typedef UInt8 uchar | 1 |
| bNeonFade | bool | 1 |
| fNormalAngle | float | 1 |
| bFullBrightAtStart | bool | 1 |
| ArgPullTowardsCam | float | 1 |
| bOnlyFromBelow | bool | 1 |
| FadeSpeed | float | 1 |
| bWhiteCore | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7c72a0 | PTRSUB@0x7c72a4, PTRSUB@0x7c72a4, PTRSUB@0x7c72f4 |
| m | (register, 0x4000, 8) | 0x7c7274 | CALL@0x7c7278 |
| uVar5 | (register, 0x4060, 2) | 0x7c743c | INT_ZEXT@0x7c7444, INT_ZEXT@0x7c7444, INT_ZEXT@0x7c7444, INT_ZEXT@0x7c7444, INT_ZEXT@0x... |
| uVar5 | (register, 0x4060, 2) | 0x7c73c0 | INT_ZEXT@0x7c73d4, INT_ZEXT@0x7c73d4, INT_ZEXT@0x7c73d4, INT_ZEXT@0x7c73d4, INT_ZEXT@0x... |
| uVar5 | (register, 0x4060, 2) | 0x7c7410 | INT_ZEXT@0x7c7410, INT_ZEXT@0x7c7410, INT_ZEXT@0x7c7410, INT_ZEXT@0x7c7410, MULTIEQUAL@... |
| uVar5 | (register, 0x4060, 2) | 0x7c7364 | INT_ZEXT@0x7c7368, INT_ADD@0x7c7378, MULTIEQUAL@0x7c7410 |
| uVar5 | (register, 0x4060, 2) | 0x7c739c | INT_ZEXT@0x7c73a0, INT_ADD@0x7c73ac, MULTIEQUAL@0x7c73c0 |
| bVar6 | (register, 0x4068, 1) | 0x7c743c | INT_AND@0x7c746c |
| bVar7 | (register, 0x4070, 1) | 0x7c743c | INT_AND@0x7c7474 |
| uVar8 | (register, 0x40c0, 4) | 0x7c7348 | INT_AND@0x7c7424, INT_AND@0x7c738c, SUBPIECE@0x7c7464 |
| fVar9 | (register, 0x5000, 4) | 0x7c7288 | FLOAT_SUB@0x7c72ac |
| fVar10 | (register, 0x5020, 4) | 0x7c7288 | FLOAT_SUB@0x7c72a8 |
| fVar11 | (register, 0x5040, 4) | 0x7c7288 | FLOAT_SUB@0x7c7300 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 184

## Decompiler AST

Nodes: 835 | Edges: 834

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c71d0 | — |
| block_1 | BlockNode | B1 | 0x7c7280 | — |
| block_2 | BlockNode | B2 | 0x7c7254 | — |
| block_3 | BlockNode | B3 | 0x7c725c | — |
| block_4 | BlockNode | B4 | 0x7c7274 | — |
| block_5 | BlockNode | B5 | 0x7c7288 | — |
| block_6 | BlockNode | B6 | 0x7c72a0 | — |
| block_7 | BlockNode | B7 | 0x7c72a0 | — |
| block_8 | BlockNode | B8 | 0x7c72c4 | — |
| block_9 | BlockNode | B9 | 0x7c72f0 | — |
| block_10 | BlockNode | B10 | 0x7c72f4 | — |
| block_11 | BlockNode | B11 | 0x7c72c4 | — |
| block_12 | BlockNode | B12 | 0x7c7314 | — |
| block_13 | BlockNode | B13 | 0x7c7324 | — |
| block_14 | BlockNode | B14 | 0x7c7348 | — |
| block_15 | BlockNode | B15 | 0x7c7364 | — |
| block_16 | BlockNode | B16 | 0x7c7378 | — |
| block_17 | BlockNode | B17 | 0x7c7388 | — |
| block_18 | BlockNode | B18 | 0x7c7410 | — |
| block_19 | BlockNode | B19 | 0x7c72c4 | — |
| block_20 | BlockNode | B20 | 0x7c742c | — |
| block_21 | BlockNode | B21 | 0x7c738c | — |
| block_22 | BlockNode | B22 | 0x7c72c4 | — |
| block_23 | BlockNode | B23 | 0x7c7394 | — |
| block_24 | BlockNode | B24 | 0x7c739c | — |
| block_25 | BlockNode | B25 | 0x7c73ac | — |
| block_26 | BlockNode | B26 | 0x7c73bc | — |
| block_27 | BlockNode | B27 | 0x7c72c4 | — |
| block_28 | BlockNode | B28 | 0x7c73c0 | — |
| block_29 | BlockNode | B29 | 0x7c743c | — |
| block_30 | BlockNode | B30 | 0x7c74c4 | — |
| block_31 | BlockNode | B31 | 0x7c72c4 | — |
| stmt_0 | StmtNode | assignment | 0x7c71d0 | 0 |
| expr_1 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c7250 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7c7250 | 2 |
| expr_5 | ExprNode | None (ram, 0x7c7280, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | load | 0x7c7254 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c7254 | 4 |
| expr_9 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c7254 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c7258 | 6 |
| expr_13 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x7c7258 | 7 |
| expr_15 | ExprNode | None (ram, 0x7c7274, 1), (unique, 0x31400, 1) | — | — |
| stmt_16 | StmtNode | call | 0x7c7260 | 8 |
| expr_17 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100007e2, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c7260 | 9 |
| expr_19 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x73, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c7260 | 10 |
| expr_21 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x73, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c7260 | 11 |
| expr_23 | ExprNode | (unique, 0x100007e2, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | load | 0x7c7264 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c7264 | 13 |
| expr_27 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c7264 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d9, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c7268 | 15 |
| expr_31 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c7268 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7c726c | 17 |
| expr_35 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c726c | 18 |
| expr_37 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c726c | 19 |
| expr_39 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x7e, 4) | — | — |
| stmt_40 | StmtNode | load | 0x7c7270 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c7270 | 21 |
| expr_43 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c7270 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f9, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c7274 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c7274 | 24 |
| expr_49 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c7274 | 25 |
| expr_51 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_52 | StmtNode | call | 0x7c7278 | 26 |
| expr_53 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_54 | StmtNode | assignment | 0x7c7278 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c7278 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c7278 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c7278 | 30 |
| expr_61 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x83, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c7278 | 31 |
| expr_63 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x83, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7c727c | 32 |
| expr_65 | ExprNode | None (ram, 0x7c7288, 1) | — | — |
| stmt_66 | StmtNode | load | 0x7c7280 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000689, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7c7280 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c7280 | 35 |
| expr_71 | ExprNode | (unique, 0x10000309, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c7280 | 36 |
| expr_73 | ExprNode | (unique, 0x10000311, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c7280 | 37 |
| expr_75 | ExprNode | (unique, 0x10000689, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c7280 | 38 |
| expr_77 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000311, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7c7284 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c7284 | 40 |
| expr_81 | ExprNode | (unique, 0x10000321, 8) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c7284 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000321, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c7288 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c7288 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c7288 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c7288 | 45 |
| expr_91 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c7288 | 46 |
| expr_93 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c7294 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c7294 | 48 |
| expr_97 | ExprNode | (unique, 0x10000331, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c7294 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000331, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c7298 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c729c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7c72a0 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c72a0 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d2, 8), (unique, 0x100007da, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c72a0 | 54 |
| expr_109 | ExprNode | (unique, 0x100007d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c72a0 | 55 |
| expr_111 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007ea, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c72a0 | 56 |
| expr_113 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x7c72a4 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000729, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7c72a4 | 58 |
| expr_117 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c72a4 | 59 |
| expr_119 | ExprNode | (unique, 0x100006a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c72a4 | 60 |
| expr_121 | ExprNode | (unique, 0x100006b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c72a4 | 61 |
| expr_123 | ExprNode | (unique, 0x100006f1, 8) (unique, 0x100006a9, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c72a4 | 62 |
| expr_125 | ExprNode | (unique, 0x100006f9, 8) (unique, 0x100006b1, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c72a4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000729, 8) (unique, 0x100006f1, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c72a4 | 64 |
| expr_129 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006f9, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c72a8 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c72ac | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c72b0 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c72b4 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c72b4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c72b8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c72c0 | 71 |
| expr_143 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7c72c0 | 72 |
| expr_145 | ExprNode | None (ram, 0x7c72f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c72c4 | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c72c4 | 74 |
| expr_149 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_150 | StmtNode | return | 0x7c72ec | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c72ec | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c72ec | 77 |
| expr_155 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c72ec | 78 |
| expr_157 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c72ec | 79 |
| expr_159 | ExprNode | (ram, 0xdc6a78, 4) (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | return | 0x7c72ec | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c72ec | 81 |
| expr_163 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c72ec | 82 |
| expr_165 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_166 | StmtNode | return | 0x7c72ec | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c72ec | 84 |
| expr_169 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c72ec | 85 |
| expr_171 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_172 | StmtNode | return | 0x7c72ec | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c72ec | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c72ec | 88 |
| expr_177 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_178 | StmtNode | return | 0x7c72ec | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c72ec | 90 |
| expr_181 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c72ec | 91 |
| expr_183 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4) | — | — |
| stmt_184 | StmtNode | return | 0x7c72ec | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7c72f0 | 93 |
| expr_187 | ExprNode | None (ram, 0x7c7348, 1), (stack, 0x20, 1) | — | — |
| stmt_188 | StmtNode | load | 0x7c72f4 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c72f4 | 95 |
| expr_191 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c72f4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000709, 8) (unique, 0x100006c1, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c72f4 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000709, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c7300 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c7304 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c7304 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c7308 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c730c | 102 |
| expr_205 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x420c0000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7c7310 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c72c4, 1), (register, 0x100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c731c | 104 |
| expr_209 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x7c7320 | 105 |
| expr_211 | ExprNode | None (ram, 0x7c7348, 1), (register, 0x100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c7334 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc20c0000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c7338 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c733c | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (unique, 0x10000095, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c733c | 109 |
| expr_219 | ExprNode | (unique, 0x10000095, 8) (register, 0x4028, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c7340 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c7344 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 4) (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c7348 | 112 |
| expr_225 | ExprNode | (register, 0x40c0, 4) (register, 0x4028, 4), (register, 0x4028, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x7c7350 | 113 |
| expr_227 | ExprNode | (register, 0x4060, 2) (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c7364 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (unique, 0x22f00, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c7368 | 115 |
| expr_231 | ExprNode | (unique, 0x83300, 8) (register, 0x4060, 2) | — | — |
| stmt_232 | StmtNode | load | 0x7c736c | 116 |
| expr_233 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c736c | 117 |
| expr_235 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c736c | 118 |
| expr_237 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100000e9, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_238 | StmtNode | assignment | 0x7c736c | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000471, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c7370 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4070, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x7c7374 | 121 |
| expr_243 | ExprNode | None (ram, 0x7c7410, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c7378 | 122 |
| expr_245 | ExprNode | (unique, 0x22f00, 2) (register, 0x4060, 2), (const, 0x1, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c7380 | 123 |
| expr_247 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c7380 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_250 | StmtNode | branch | 0x7c7384 | 125 |
| expr_251 | ExprNode | None (ram, 0x7c7364, 1), (register, 0x105, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x7c7388 | 126 |
| expr_253 | ExprNode | None (ram, 0x7c7410, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c738c | 127 |
| expr_255 | ExprNode | (unique, 0x24300, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c7390 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x7c7390 | 129 |
| expr_259 | ExprNode | None (ram, 0x7c72c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c7394 | 130 |
| expr_261 | ExprNode | (register, 0x4060, 2) (const, 0x0, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c739c | 131 |
| expr_263 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (unique, 0x22f00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c73a0 | 132 |
| expr_265 | ExprNode | (unique, 0x83300, 8) (register, 0x4060, 2) | — | — |
| stmt_266 | StmtNode | load | 0x7c73a4 | 133 |
| expr_267 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c73a4 | 134 |
| expr_269 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c73a4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100000f9, 8), (unique, 0x83300, 8), (const... | — | — |
| stmt_272 | StmtNode | assignment | 0x7c73a4 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000481, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c73a8 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7c73a8 | 138 |
| expr_277 | ExprNode | None (ram, 0x7c73c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c73ac | 139 |
| expr_279 | ExprNode | (unique, 0x22f00, 2) (register, 0x4060, 2), (const, 0x1, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c73b4 | 140 |
| expr_281 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c73b4 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 2), (const, 0x40, 2) | — | — |
| stmt_284 | StmtNode | branch | 0x7c73b8 | 142 |
| expr_285 | ExprNode | None (ram, 0x7c739c, 1), (register, 0x105, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x7c73bc | 143 |
| expr_287 | ExprNode | None (ram, 0x7c72c4, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c73c0 | 144 |
| expr_289 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (unique, 0x22f00, 2) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c73d0 | 145 |
| expr_291 | ExprNode | (unique, 0x6a800, 1) (stack, 0x28, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c73d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000742, 8) (register, 0x4060, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c73d4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000074a, 8) (register, 0x4060, 2) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c73d4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000752, 8) (register, 0x4060, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c73d4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000075a, 8) (register, 0x4060, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c73d4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000762, 8) (register, 0x4060, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c73d4 | 151 |
| expr_303 | ExprNode | (unique, 0x1000076a, 8) (register, 0x4060, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c73d4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000772, 8) (register, 0x4060, 2) | — | — |
| stmt_306 | StmtNode | store | 0x7c73d8 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x6a800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c73d8 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ef, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c73d8 | 155 |
| expr_311 | ExprNode | (ram, 0xdc6a78, 4) (ram, 0xdc6a78, 4), (const, 0x1ef, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c73d8 | 156 |
| expr_313 | ExprNode | (unique, 0x100001d9, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c73d8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000491, 8) (unique, 0x100001d9, 8), (unique, 0x10000742, 8), (co... | — | — |
| stmt_316 | StmtNode | assignment | 0x7c73d8 | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000491, 8), (const, 0x3c, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7c73dc | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c73dc | 160 |
| expr_321 | ExprNode | (unique, 0x10000219, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c73dc | 161 |
| expr_323 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000219, 8), (unique, 0x1000074a, 8), (co... | — | — |
| stmt_324 | StmtNode | assignment | 0x7c73dc | 162 |
| expr_325 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a1, 8), (const, 0x40, 8) | — | — |
| stmt_326 | StmtNode | load | 0x7c73e0 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c73e0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000269, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c73e0 | 165 |
| expr_331 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x10000269, 8), (unique, 0x10000752, 8), (co... | — | — |
| stmt_332 | StmtNode | assignment | 0x7c73e0 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b1, 8), (const, 0x42, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c73ec | 167 |
| expr_335 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c73f0 | 168 |
| expr_337 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c73f4 | 169 |
| expr_339 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdc6a78, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | store | 0x7c73f8 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c73f8 | 171 |
| expr_343 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x207, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c73f8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000259, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c73f8 | 173 |
| expr_347 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x10000259, 8), (unique, 0x1000075a, 8), (co... | — | — |
| stmt_348 | StmtNode | assignment | 0x7c73f8 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004c1, 8), (const, 0x41, 8) | — | — |
| stmt_350 | StmtNode | store | 0x7c73fc | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c73fc | 176 |
| expr_353 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x209, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c73fc | 177 |
| expr_355 | ExprNode | (unique, 0x10000119, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c73fc | 178 |
| expr_357 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x10000119, 8), (unique, 0x10000762, 8), (co... | — | — |
| stmt_358 | StmtNode | assignment | 0x7c73fc | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d1, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7c7400 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c7400 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c7400 | 182 |
| expr_365 | ExprNode | (unique, 0x10000229, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c7400 | 183 |
| expr_367 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x10000229, 8), (unique, 0x1000076a, 8), (co... | — | — |
| stmt_368 | StmtNode | assignment | 0x7c7400 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004e1, 8), (const, 0x40, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7c7404 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c7404 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20f, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c7404 | 187 |
| expr_375 | ExprNode | (unique, 0x10000279, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c7404 | 188 |
| expr_377 | ExprNode | (unique, 0x100004f1, 8) (unique, 0x10000279, 8), (unique, 0x10000772, 8), (co... | — | — |
| stmt_378 | StmtNode | assignment | 0x7c7404 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004f1, 8), (const, 0x42, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x7c740c | 190 |
| expr_381 | ExprNode | None (ram, 0x7c743c, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c7410 | 191 |
| expr_383 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (unique, 0x22f00, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c7410 | 192 |
| expr_385 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c7410 | 193 |
| expr_387 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c7410 | 194 |
| expr_389 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 2) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c7410 | 195 |
| expr_391 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 2) | — | — |
| stmt_392 | StmtNode | load | 0x7c741c | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c741c | 197 |
| expr_395 | ExprNode | (unique, 0x100001c9, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c741c | 198 |
| expr_397 | ExprNode | (unique, 0x10000501, 8) (unique, 0x100001c9, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_398 | StmtNode | assignment | 0x7c741c | 199 |
| expr_399 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000501, 8), (const, 0x3c, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c7424 | 200 |
| expr_401 | ExprNode | (unique, 0x100000a1, 4) (register, 0x40c0, 4), (const, 0xff, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c7428 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000b8, 1), (unique, 0x100000b9, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x7c7428 | 202 |
| expr_405 | ExprNode | None (ram, 0x7c7508, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c7428 | 203 |
| expr_407 | ExprNode | (unique, 0x100000b8, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c7428 | 204 |
| expr_409 | ExprNode | (unique, 0x100000b9, 1) (unique, 0x100000a1, 4), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | load | 0x7c7434 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c7434 | 206 |
| expr_413 | ExprNode | (unique, 0x10000239, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c7434 | 207 |
| expr_415 | ExprNode | (unique, 0x10000511, 8) (unique, 0x10000239, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_416 | StmtNode | assignment | 0x7c7434 | 208 |
| expr_417 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000511, 8), (const, 0x40, 8) | — | — |
| stmt_418 | StmtNode | load | 0x7c7438 | 209 |
| expr_419 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c7438 | 210 |
| expr_421 | ExprNode | (unique, 0x10000289, 8) (const, 0x0, 8), (const, 0xdc6a80, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c7438 | 211 |
| expr_423 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000289, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_424 | StmtNode | assignment | 0x7c7438 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000521, 8), (const, 0x42, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c743c | 213 |
| expr_427 | ExprNode | (register, 0x4068, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c743c | 214 |
| expr_429 | ExprNode | (register, 0x4070, 1) (unique, 0x24300, 1), (unique, 0x4a100, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c743c | 215 |
| expr_431 | ExprNode | (register, 0x4060, 2) (register, 0x4060, 2), (register, 0x4060, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c743c | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c743c | 217 |
| expr_435 | ExprNode | (ram, 0xdc6a78, 4) (unique, 0x22f00, 4), (ram, 0xdc6a78, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c7444 | 218 |
| expr_437 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c7444 | 219 |
| expr_439 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c7444 | 220 |
| expr_441 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c7444 | 221 |
| expr_443 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c7444 | 222 |
| expr_445 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c7444 | 223 |
| expr_447 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c7444 | 224 |
| expr_449 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c7444 | 225 |
| expr_451 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c7444 | 226 |
| expr_453 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c7444 | 227 |
| expr_455 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c7444 | 228 |
| expr_457 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c7444 | 229 |
| expr_459 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c7444 | 230 |
| expr_461 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c7444 | 231 |
| expr_463 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c7444 | 232 |
| expr_465 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 2) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c7444 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c71d0 | (register, 0x4028, 4) = int_zext((register, 0x4028, 1)) | (register, 0x4028, 4) | (register, 0x4028, 1) | inferred |
| 1 | 0x7c7250 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7c7250 | if ((unique, 0x31600, 1)) goto (ram, 0x7c7280, 1) |  | (ram, 0x7c7280, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x7c7254 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7c7254 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7c7254 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7c7258 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7c7258 | if ((unique, 0x31400, 1)) goto (ram, 0x7c7274, 1) |  | (ram, 0x7c7274, 1), (unique, 0x31400, 1) | inferred |
| 8 | 0x7c7260 | (ram, 0x325610, 8)((unique, 0x100007e2, 8)) |  | (ram, 0x325610, 8), (unique, 0x100007e2, 8) | inferred |
| 9 | 0x7c7260 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x73, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x73, 4) | inferred |
| 10 | 0x7c7260 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x73, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x73, 4) | inferred |
| 11 | 0x7c7260 | (unique, 0x100007e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100007e2, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 12 | 0x7c7264 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x7c7264 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7c7264 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d9, 8), (const, 0x18, 8) | inferred |
| 15 | 0x7c7268 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7c7268 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7c726c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x7c726c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7e, 4) | inferred |
| 19 | 0x7c726c | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x7e, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x7e, 4) | inferred |
| 20 | 0x7c7270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7c7270 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7c7270 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f9, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7c7274 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x7c7274 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 25 | 0x7c7274 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 26 | 0x7c7278 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (register, 0x4030, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4030, 8) | inferred |
| 27 | 0x7c7278 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 28 | 0x7c7278 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 29 | 0x7c7278 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 30 | 0x7c7278 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x83, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x83, 4) | inferred |
| 31 | 0x7c7278 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x83, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x83, 4) | inferred |
| 32 | 0x7c727c | branch((ram, 0x7c7288, 1)) |  | (ram, 0x7c7288, 1) | inferred |
| 33 | 0x7c7280 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000689, 8) | exact |
| 34 | 0x7c7280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x7c7280 | (unique, 0x10000309, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7c7280 | (unique, 0x10000311, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7c7280 | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7c7280 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000311, 8), (const, 0x4, 8) | inferred |
| 39 | 0x7c7284 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x7c7284 | (unique, 0x10000321, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x10000321, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7c7284 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 42 | 0x7c7288 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 43 | 0x7c7288 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x7c7288 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 45 | 0x7c7288 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 46 | 0x7c7288 | (ram, 0xdc6a78, 4) = phi((ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (ram, 0xdc6a78, 4) | inferred |
| 47 | 0x7c7294 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 48 | 0x7c7294 | (unique, 0x10000331, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7c7294 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000331, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7c7298 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 51 | 0x7c729c | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7c72a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7c72a0 | (unique, 0x3b500, 8) = phi((unique, 0x100007d2, 8), (unique, 0x100007da, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d2, 8), (unique, 0x100007da, 8) | inferred |
| 54 | 0x7c72a0 | (unique, 0x100007d2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d2, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x7c72a0 | (unique, 0x100007da, 8) = copy((unique, 0x100007ea, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007ea, 8) | inferred |
| 56 | 0x7c72a0 | (unique, 0x100007ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007ea, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x7c72a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000729, 8) | exact |
| 58 | 0x7c72a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 59 | 0x7c72a4 | (unique, 0x100006a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7c72a4 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x7c72a4 | (unique, 0x100006f1, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006f1, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 62 | 0x7c72a4 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x100006b1, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7c72a4 | (unique, 0x10000729, 8) = ptrsub((unique, 0x100006f1, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x100006f1, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7c72a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006f9, 8), (const, 0x4, 8) | inferred |
| 65 | 0x7c72a8 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x7c72ac | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x7c72b0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7c72b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x7c72b4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7c72b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7c72c0 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x7c72c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7c72f0, 1) |  | (ram, 0x7c72f0, 1), (unique, 0x2b00, 1) | inferred |
| 73 | 0x7c72c4 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 74 | 0x7c72c4 | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 75 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 76 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 77 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 78 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 79 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xdc6a78, 4) | (unique, 0x78c00, 4) | inferred |
| 80 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 82 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 83 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 84 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 85 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 86 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 88 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 89 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x7c72ec | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 91 | 0x7c72ec | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 92 | 0x7c72ec | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x7c72f0 | if ((stack, 0x20, 1)) goto (ram, 0x7c7348, 1) |  | (ram, 0x7c7348, 1), (stack, 0x20, 1) | inferred |
| 94 | 0x7c72f4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7c72f4 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7c72f4 | (unique, 0x10000709, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7c72f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000709, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000709, 8), (const, 0x8, 8) | inferred |
| 98 | 0x7c7300 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x7c7304 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x7c7304 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7c7308 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 102 | 0x7c730c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x420c0000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x420c0000, 4) | inferred |
| 103 | 0x7c7310 | if ((register, 0x100, 1)) goto (ram, 0x7c72c4, 1) |  | (ram, 0x7c72c4, 1), (register, 0x100, 1) | inferred |
| 104 | 0x7c731c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 105 | 0x7c7320 | if ((register, 0x100, 1)) goto (ram, 0x7c7348, 1) |  | (ram, 0x7c7348, 1), (register, 0x100, 1) | inferred |
| 106 | 0x7c7334 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc20c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc20c0000, 4) | inferred |
| 107 | 0x7c7338 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x41700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 108 | 0x7c733c | (register, 0x5020, 4) = int2float((unique, 0x10000095, 8)) | (register, 0x5020, 4) | (unique, 0x10000095, 8) | inferred |
| 109 | 0x7c733c | (unique, 0x10000095, 8) = int_zext((register, 0x4028, 4)) | (unique, 0x10000095, 8) | (register, 0x4028, 4) | inferred |
| 110 | 0x7c7340 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 111 | 0x7c7344 | (register, 0x40c0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40c0, 4) | (register, 0x5000, 4) | inferred |
| 112 | 0x7c7348 | (register, 0x40c0, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x40c0, 4) | inferred |
| 113 | 0x7c7350 | (register, 0x4060, 2) = copy((const, 0x0, 2)) | (register, 0x4060, 2) | (const, 0x0, 2) | inferred |
| 114 | 0x7c7364 | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x22f00, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x22f00, 2) | inferred |
| 115 | 0x7c7368 | (unique, 0x83300, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x83300, 8) | (register, 0x4060, 2) | inferred |
| 116 | 0x7c736c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x7c736c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 118 | 0x7c736c | (unique, 0x10000471, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x10000471, 8) | (unique, 0x100000e9, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 119 | 0x7c736c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000471, 8), (const, 0x10, 8) | inferred |
| 120 | 0x7c7370 | (register, 0x108, 1) = int_equal((register, 0x4070, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4070, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x7c7374 | if ((register, 0x108, 1)) goto (ram, 0x7c7410, 1) |  | (ram, 0x7c7410, 1), (register, 0x108, 1) | inferred |
| 122 | 0x7c7378 | (unique, 0x22f00, 2) = (register, 0x4060, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4060, 2), (const, 0x1, 2) | exact |
| 123 | 0x7c7380 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 124 | 0x7c7380 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x108, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 125 | 0x7c7384 | if ((register, 0x105, 1)) goto (ram, 0x7c7364, 1) |  | (ram, 0x7c7364, 1), (register, 0x105, 1) | inferred |
| 126 | 0x7c7388 | if ((register, 0x108, 1)) goto (ram, 0x7c7410, 1) |  | (ram, 0x7c7410, 1), (register, 0x108, 1) | inferred |
| 127 | 0x7c738c | (unique, 0x24300, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 128 | 0x7c7390 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 129 | 0x7c7390 | if ((unique, 0x31500, 1)) goto (ram, 0x7c72c4, 1) |  | (ram, 0x7c72c4, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x7c7394 | (register, 0x4060, 2) = copy((const, 0x0, 2)) | (register, 0x4060, 2) | (const, 0x0, 2) | inferred |
| 131 | 0x7c739c | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x22f00, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x22f00, 2) | inferred |
| 132 | 0x7c73a0 | (unique, 0x83300, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x83300, 8) | (register, 0x4060, 2) | inferred |
| 133 | 0x7c73a4 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x7c73a4 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 135 | 0x7c73a4 | (unique, 0x10000481, 8) = ptradd((unique, 0x100000f9, 8), (unique, 0x83300, 8), (const, 0x50, 8)) | (unique, 0x10000481, 8) | (unique, 0x100000f9, 8), (unique, 0x83300, 8), (const, 0x50, 8) | inferred |
| 136 | 0x7c73a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000481, 8), (const, 0x10, 8) | inferred |
| 137 | 0x7c73a8 | (unique, 0x31600, 1) = int_equal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 138 | 0x7c73a8 | if ((unique, 0x31600, 1)) goto (ram, 0x7c73c0, 1) |  | (ram, 0x7c73c0, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x7c73ac | (unique, 0x22f00, 2) = (register, 0x4060, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4060, 2), (const, 0x1, 2) | exact |
| 140 | 0x7c73b4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 141 | 0x7c73b4 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 2), (const, 0x40, 2)) | (register, 0x108, 1) | (unique, 0x22f00, 2), (const, 0x40, 2) | inferred |
| 142 | 0x7c73b8 | if ((register, 0x105, 1)) goto (ram, 0x7c739c, 1) |  | (ram, 0x7c739c, 1), (register, 0x105, 1) | inferred |
| 143 | 0x7c73bc | if ((register, 0x108, 1)) goto (ram, 0x7c72c4, 1) |  | (ram, 0x7c72c4, 1), (register, 0x108, 1) | inferred |
| 144 | 0x7c73c0 | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x22f00, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x22f00, 2) | inferred |
| 145 | 0x7c73d0 | (unique, 0x6a800, 1) = int_2comp((stack, 0x28, 1)) | (unique, 0x6a800, 1) | (stack, 0x28, 1) | inferred |
| 146 | 0x7c73d4 | (unique, 0x10000742, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x10000742, 8) | (register, 0x4060, 2) | inferred |
| 147 | 0x7c73d4 | (unique, 0x1000074a, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x1000074a, 8) | (register, 0x4060, 2) | inferred |
| 148 | 0x7c73d4 | (unique, 0x10000752, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x10000752, 8) | (register, 0x4060, 2) | inferred |
| 149 | 0x7c73d4 | (unique, 0x1000075a, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x1000075a, 8) | (register, 0x4060, 2) | inferred |
| 150 | 0x7c73d4 | (unique, 0x10000762, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x10000762, 8) | (register, 0x4060, 2) | inferred |
| 151 | 0x7c73d4 | (unique, 0x1000076a, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x1000076a, 8) | (register, 0x4060, 2) | inferred |
| 152 | 0x7c73d4 | (unique, 0x10000772, 8) = int_zext((register, 0x4060, 2)) | (unique, 0x10000772, 8) | (register, 0x4060, 2) | inferred |
| 153 | 0x7c73d8 | *((unique, 0xbc00, 8)) = (unique, 0x6a800, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x6a800, 1) | exact |
| 154 | 0x7c73d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ef, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ef, 4) | inferred |
| 155 | 0x7c73d8 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x1ef, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x1ef, 4) | inferred |
| 156 | 0x7c73d8 | (unique, 0x100001d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001d9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 157 | 0x7c73d8 | (unique, 0x10000491, 8) = ptradd((unique, 0x100001d9, 8), (unique, 0x10000742, 8), (const, 0x50, 8)) | (unique, 0x10000491, 8) | (unique, 0x100001d9, 8), (unique, 0x10000742, 8), (const, 0x50, 8) | inferred |
| 158 | 0x7c73d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000491, 8), (const, 0x3c, 8) | inferred |
| 159 | 0x7c73dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x7c73dc | (unique, 0x10000219, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000219, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 161 | 0x7c73dc | (unique, 0x100004a1, 8) = ptradd((unique, 0x10000219, 8), (unique, 0x1000074a, 8), (const, 0x50, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000219, 8), (unique, 0x1000074a, 8), (const, 0x50, 8) | inferred |
| 162 | 0x7c73dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a1, 8), (const, 0x40, 8) | inferred |
| 163 | 0x7c73e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x7c73e0 | (unique, 0x10000269, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000269, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 165 | 0x7c73e0 | (unique, 0x100004b1, 8) = ptradd((unique, 0x10000269, 8), (unique, 0x10000752, 8), (const, 0x50, 8)) | (unique, 0x100004b1, 8) | (unique, 0x10000269, 8), (unique, 0x10000752, 8), (const, 0x50, 8) | inferred |
| 166 | 0x7c73e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b1, 8), (const, 0x42, 8) | inferred |
| 167 | 0x7c73ec | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 168 | 0x7c73f0 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 169 | 0x7c73f4 | (unique, 0x22f00, 4) = (ram, 0xdc6a78, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdc6a78, 4), (const, 0x1, 4) | exact |
| 170 | 0x7c73f8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 171 | 0x7c73f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x207, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x207, 4) | inferred |
| 172 | 0x7c73f8 | (unique, 0x10000259, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000259, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 173 | 0x7c73f8 | (unique, 0x100004c1, 8) = ptradd((unique, 0x10000259, 8), (unique, 0x1000075a, 8), (const, 0x50, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000259, 8), (unique, 0x1000075a, 8), (const, 0x50, 8) | inferred |
| 174 | 0x7c73f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004c1, 8), (const, 0x41, 8) | inferred |
| 175 | 0x7c73fc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 176 | 0x7c73fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x209, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x209, 4) | inferred |
| 177 | 0x7c73fc | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 178 | 0x7c73fc | (unique, 0x100004d1, 8) = ptradd((unique, 0x10000119, 8), (unique, 0x10000762, 8), (const, 0x50, 8)) | (unique, 0x100004d1, 8) | (unique, 0x10000119, 8), (unique, 0x10000762, 8), (const, 0x50, 8) | inferred |
| 179 | 0x7c73fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d1, 8), (const, 0x10, 8) | inferred |
| 180 | 0x7c7400 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 181 | 0x7c7400 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20c, 4) | inferred |
| 182 | 0x7c7400 | (unique, 0x10000229, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000229, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 183 | 0x7c7400 | (unique, 0x100004e1, 8) = ptradd((unique, 0x10000229, 8), (unique, 0x1000076a, 8), (const, 0x50, 8)) | (unique, 0x100004e1, 8) | (unique, 0x10000229, 8), (unique, 0x1000076a, 8), (const, 0x50, 8) | inferred |
| 184 | 0x7c7400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004e1, 8), (const, 0x40, 8) | inferred |
| 185 | 0x7c7404 | *((unique, 0xbc00, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24300, 1) | exact |
| 186 | 0x7c7404 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20f, 4) | inferred |
| 187 | 0x7c7404 | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 188 | 0x7c7404 | (unique, 0x100004f1, 8) = ptradd((unique, 0x10000279, 8), (unique, 0x10000772, 8), (const, 0x50, 8)) | (unique, 0x100004f1, 8) | (unique, 0x10000279, 8), (unique, 0x10000772, 8), (const, 0x50, 8) | inferred |
| 189 | 0x7c7404 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004f1, 8), (const, 0x42, 8) | inferred |
| 190 | 0x7c740c | branch((ram, 0x7c743c, 1)) |  | (ram, 0x7c743c, 1) | inferred |
| 191 | 0x7c7410 | (register, 0x4060, 2) = phi((register, 0x4060, 2), (unique, 0x22f00, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (unique, 0x22f00, 2) | inferred |
| 192 | 0x7c7410 | (register, 0x4068, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4068, 8) | (register, 0x4060, 2) | inferred |
| 193 | 0x7c7410 | (register, 0x4068, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4068, 8) | (register, 0x4060, 2) | inferred |
| 194 | 0x7c7410 | (register, 0x4068, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4068, 8) | (register, 0x4060, 2) | inferred |
| 195 | 0x7c7410 | (register, 0x4068, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4068, 8) | (register, 0x4060, 2) | inferred |
| 196 | 0x7c741c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x7c741c | (unique, 0x100001c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001c9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 198 | 0x7c741c | (unique, 0x10000501, 8) = ptradd((unique, 0x100001c9, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x10000501, 8) | (unique, 0x100001c9, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 199 | 0x7c741c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000501, 8), (const, 0x3c, 8) | inferred |
| 200 | 0x7c7424 | (unique, 0x100000a1, 4) = int_and((register, 0x40c0, 4), (const, 0xff, 4)) | (unique, 0x100000a1, 4) | (register, 0x40c0, 4), (const, 0xff, 4) | inferred |
| 201 | 0x7c7428 | (unique, 0x31500, 1) = bool_and((unique, 0x100000b8, 1), (unique, 0x100000b9, 1)) | (unique, 0x31500, 1) | (unique, 0x100000b8, 1), (unique, 0x100000b9, 1) | inferred |
| 202 | 0x7c7428 | if ((unique, 0x31500, 1)) goto (ram, 0x7c7508, 1) |  | (ram, 0x7c7508, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x7c7428 | (unique, 0x100000b8, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100000b8, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 204 | 0x7c7428 | (unique, 0x100000b9, 1) = int_equal((unique, 0x100000a1, 4), (const, 0x0, 4)) | (unique, 0x100000b9, 1) | (unique, 0x100000a1, 4), (const, 0x0, 4) | inferred |
| 205 | 0x7c7434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x7c7434 | (unique, 0x10000239, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000239, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 207 | 0x7c7434 | (unique, 0x10000511, 8) = ptradd((unique, 0x10000239, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x10000511, 8) | (unique, 0x10000239, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 208 | 0x7c7434 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000511, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000511, 8), (const, 0x40, 8) | inferred |
| 209 | 0x7c7438 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x7c7438 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 211 | 0x7c7438 | (unique, 0x10000521, 8) = ptradd((unique, 0x10000289, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000289, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 212 | 0x7c7438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000521, 8), (const, 0x42, 8) | inferred |
| 213 | 0x7c743c | (register, 0x4068, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4068, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 214 | 0x7c743c | (register, 0x4070, 1) = phi((unique, 0x24300, 1), (unique, 0x4a100, 1)) | (register, 0x4070, 1) | (unique, 0x24300, 1), (unique, 0x4a100, 1) | inferred |
| 215 | 0x7c743c | (register, 0x4060, 2) = phi((register, 0x4060, 2), (register, 0x4060, 2)) | (register, 0x4060, 2) | (register, 0x4060, 2), (register, 0x4060, 2) | inferred |
| 216 | 0x7c743c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 217 | 0x7c743c | (ram, 0xdc6a78, 4) = phi((unique, 0x22f00, 4), (ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (unique, 0x22f00, 4), (ram, 0xdc6a78, 4) | inferred |
| 218 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 219 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 220 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 221 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 222 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 223 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 224 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 225 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 226 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 227 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 228 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 229 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 230 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 231 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 232 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 233 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 234 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 235 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 236 | 0x7c7444 | (register, 0x4060, 8) = int_zext((register, 0x4060, 2)) | (register, 0x4060, 8) | (register, 0x4060, 2) | inferred |
| 237 | 0x7c7454 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 238 | 0x7c7454 | (register, 0x4078, 8) = ptradd((unique, 0x100000d1, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (register, 0x4078, 8) | (unique, 0x100000d1, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 239 | 0x7c7458 | *((unique, 0xbc00, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4010, 1) | exact |
| 240 | 0x7c7458 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x22f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x22f, 4) | inferred |
| 241 | 0x7c7458 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x22f, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x22f, 4) | inferred |
| 242 | 0x7c7458 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 243 | 0x7c7458 | (unique, 0x10000531, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000531, 8) | (unique, 0x10000189, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 244 | 0x7c7458 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000531, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000531, 8), (const, 0x38, 8) | inferred |
| 245 | 0x7c745c | *((unique, 0xbc00, 8)) = (register, 0x4018, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4018, 1) | exact |
| 246 | 0x7c745c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x232, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x232, 4) | inferred |
| 247 | 0x7c745c | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x232, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x232, 4) | inferred |
| 248 | 0x7c745c | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 249 | 0x7c745c | (unique, 0x10000541, 8) = ptradd((unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000541, 8) | (unique, 0x10000199, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 250 | 0x7c745c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000541, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000541, 8), (const, 0x39, 8) | inferred |
| 251 | 0x7c7460 | *((unique, 0xbc00, 8)) = (register, 0x4020, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4020, 1) | exact |
| 252 | 0x7c7460 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x235, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x235, 4) | inferred |
| 253 | 0x7c7460 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x235, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x235, 4) | inferred |
| 254 | 0x7c7460 | (unique, 0x100001a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001a9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 255 | 0x7c7460 | (unique, 0x10000551, 8) = ptradd((unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000551, 8) | (unique, 0x100001a9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 256 | 0x7c7460 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000551, 8), (const, 0x3a, 8) | inferred |
| 257 | 0x7c7464 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 258 | 0x7c7464 | (unique, 0x74700, 1) = subpiece((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 259 | 0x7c7464 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x238, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x238, 4) | inferred |
| 260 | 0x7c7464 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x238, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x238, 4) | inferred |
| 261 | 0x7c7464 | (unique, 0x100001b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001b9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 262 | 0x7c7464 | (unique, 0x10000561, 8) = ptradd((unique, 0x100001b9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000561, 8) | (unique, 0x100001b9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 263 | 0x7c7464 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000561, 8), (const, 0x3b, 8) | inferred |
| 264 | 0x7c7468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x7c7468 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x100003e1, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7c7468 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e1, 8), (const, 0x8, 8) | inferred |
| 267 | 0x7c746c | (unique, 0x100000ae, 1) = int_and((stack, 0x10, 1), (const, 0x1, 1)) | (unique, 0x100000ae, 1) | (stack, 0x10, 1), (const, 0x1, 1) | inferred |
| 268 | 0x7c746c | (unique, 0x100000ad, 1) = int_and((register, 0x4068, 1), (const, 0xfe, 1)) | (unique, 0x100000ad, 1) | (register, 0x4068, 1), (const, 0xfe, 1) | inferred |
| 269 | 0x7c746c | (unique, 0x74700, 1) = int_or((unique, 0x100000ad, 1), (unique, 0x100000ae, 1)) | (unique, 0x74700, 1) | (unique, 0x100000ad, 1), (unique, 0x100000ae, 1) | inferred |
| 270 | 0x7c7474 | (unique, 0x24900, 1) = int_and((register, 0x4070, 1), (const, 0xf4, 1)) | (unique, 0x24900, 1) | (register, 0x4070, 1), (const, 0xf4, 1) | inferred |
| 271 | 0x7c7478 | (unique, 0x4fd00, 1) = int_left((stack, 0x30, 1), (const, 0x1, 1)) | (unique, 0x4fd00, 1) | (stack, 0x30, 1), (const, 0x1, 1) | inferred |
| 272 | 0x7c747c | (unique, 0x28400, 1) = int_or((unique, 0x4fd00, 1), (unique, 0x28200, 1)) | (unique, 0x28400, 1) | (unique, 0x4fd00, 1), (unique, 0x28200, 1) | inferred |
| 273 | 0x7c747c | (unique, 0x28200, 1) = int_left((stack, 0x38, 1), (const, 0x3, 1)) | (unique, 0x28200, 1) | (stack, 0x38, 1), (const, 0x3, 1) | inferred |
| 274 | 0x7c7480 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (stack, 0x20, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (stack, 0x20, 1) | inferred |
| 275 | 0x7c7484 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 276 | 0x7c7484 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25d, 4) | inferred |
| 277 | 0x7c7484 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x25d, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x25d, 4) | inferred |
| 278 | 0x7c7484 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 279 | 0x7c7484 | (unique, 0x10000571, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000571, 8) | (unique, 0x100000d9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 280 | 0x7c7484 | (unique, 0x10000579, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (unique, 0x10000571, 8), (const, 0x0, 8) | inferred |
| 281 | 0x7c7484 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x10000579, 8), (const, 0x0, 8) | inferred |
| 282 | 0x7c7484 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d9, 8), (const, 0x8, 8) | inferred |
| 283 | 0x7c7488 | (unique, 0x5a100, 1) = int_or((unique, 0x28400, 1), (unique, 0x5a100, 1)) | (unique, 0x5a100, 1) | (unique, 0x28400, 1), (unique, 0x5a100, 1) | inferred |
| 284 | 0x7c748c | (unique, 0x1000077a, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000077a, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 285 | 0x7c748c | (unique, 0x10000782, 8) = ptrsub((unique, 0x1000077a, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (unique, 0x1000077a, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7c748c | (unique, 0x1000078a, 8) = ptrsub((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x1000078a, 8) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7c748c | (unique, 0x10000792, 8) = ptrsub((unique, 0x1000078a, 8), (const, 0x4, 8)) | (unique, 0x10000792, 8) | (unique, 0x1000078a, 8), (const, 0x4, 8) | inferred |
| 288 | 0x7c748c | (unique, 0x1000079a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000079a, 4) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 289 | 0x7c748c | (unique, 0x1000079e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000079e, 4) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 290 | 0x7c7498 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 291 | 0x7c7498 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 292 | 0x7c7498 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x265, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x265, 4) | inferred |
| 293 | 0x7c7498 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x267, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x267, 4) | inferred |
| 294 | 0x7c7498 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x265, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x265, 4) | inferred |
| 295 | 0x7c7498 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x267, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x267, 4) | inferred |
| 296 | 0x7c7498 | (unique, 0x10000139, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000139, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 297 | 0x7c7498 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 298 | 0x7c7498 | (unique, 0x10000589, 8) = ptradd((unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000589, 8) | (unique, 0x10000139, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 299 | 0x7c7498 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000589, 8), (const, 0x20, 8) | inferred |
| 300 | 0x7c7498 | (unique, 0x10000599, 8) = ptradd((unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000599, 8) | (unique, 0x10000149, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 301 | 0x7c7498 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000599, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x10000599, 8), (const, 0x24, 8) | inferred |
| 302 | 0x7c749c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 303 | 0x7c749c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26a, 4) | inferred |
| 304 | 0x7c749c | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x26a, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x26a, 4) | inferred |
| 305 | 0x7c749c | (unique, 0x100001e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001e9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 306 | 0x7c749c | (unique, 0x100005a9, 8) = ptradd((unique, 0x100001e9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005a9, 8) | (unique, 0x100001e9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 307 | 0x7c749c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0x3d, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a9, 8), (const, 0x3d, 8) | inferred |
| 308 | 0x7c74a0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 309 | 0x7c74a0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 310 | 0x7c74a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26c, 4) | inferred |
| 311 | 0x7c74a0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26e, 4) | inferred |
| 312 | 0x7c74a0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x26c, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x26c, 4) | inferred |
| 313 | 0x7c74a0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x26e, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x26e, 4) | inferred |
| 314 | 0x7c74a0 | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 315 | 0x7c74a0 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 316 | 0x7c74a0 | (unique, 0x100005b9, 8) = ptradd((unique, 0x10000159, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005b9, 8) | (unique, 0x10000159, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 317 | 0x7c74a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100005b9, 8), (const, 0x28, 8) | inferred |
| 318 | 0x7c74a0 | (unique, 0x100005c9, 8) = ptradd((unique, 0x10000169, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005c9, 8) | (unique, 0x10000169, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 319 | 0x7c74a0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (unique, 0x100005c9, 8), (const, 0x2c, 8) | inferred |
| 320 | 0x7c74a4 | *((unique, 0xc200, 8)) = (register, 0x4038, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4038, 8) | exact |
| 321 | 0x7c74a4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x270, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x270, 4) | inferred |
| 322 | 0x7c74a4 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x270, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x270, 4) | inferred |
| 323 | 0x7c74a4 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 324 | 0x7c74a4 | (unique, 0x100005d9, 8) = ptradd((unique, 0x10000129, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005d9, 8) | (unique, 0x10000129, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 325 | 0x7c74a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d9, 8), (const, 0x18, 8) | inferred |
| 326 | 0x7c74a8 | *((unique, 0xbc00, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | exact |
| 327 | 0x7c74a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x273, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x273, 4) | inferred |
| 328 | 0x7c74a8 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x273, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x273, 4) | inferred |
| 329 | 0x7c74a8 | (unique, 0x100001f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100001f9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 330 | 0x7c74a8 | (unique, 0x100005e9, 8) = ptradd((unique, 0x100001f9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100001f9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 331 | 0x7c74a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e9, 8), (const, 0x3e, 8) | inferred |
| 332 | 0x7c74ac | *((unique, 0xbc00, 8)) = (stack, 0x8, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x8, 1) | exact |
| 333 | 0x7c74ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x276, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x276, 4) | inferred |
| 334 | 0x7c74ac | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x276, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x276, 4) | inferred |
| 335 | 0x7c74ac | (unique, 0x10000209, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000209, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 336 | 0x7c74ac | (unique, 0x100005f9, 8) = ptradd((unique, 0x10000209, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x100005f9, 8) | (unique, 0x10000209, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 337 | 0x7c74ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x3f, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f9, 8), (const, 0x3f, 8) | inferred |
| 338 | 0x7c74b0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 339 | 0x7c74b0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x279, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x279, 4) | inferred |
| 340 | 0x7c74b0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x279, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x279, 4) | inferred |
| 341 | 0x7c74b0 | (unique, 0x10000249, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000249, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 342 | 0x7c74b0 | (unique, 0x10000609, 8) = ptradd((unique, 0x10000249, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000609, 8) | (unique, 0x10000249, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 343 | 0x7c74b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000609, 8), (const, 0x40, 8) | inferred |
| 344 | 0x7c74b4 | *((unique, 0x100007b2, 8)) = (unique, 0x1000079a, 4) |  | (const, 0x1b1, 4), (unique, 0x100007b2, 8), (unique, 0x1000079a, 4) | exact |
| 345 | 0x7c74b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27b, 4) | inferred |
| 346 | 0x7c74b4 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x27b, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x27b, 4) | inferred |
| 347 | 0x7c74b4 | (unique, 0x100007a2, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100007a2, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7c74b4 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x100007a2, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x100007a2, 8), (const, 0x0, 8) | inferred |
| 349 | 0x7c74b4 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7c74b4 | (unique, 0x100007ba, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 351 | 0x7c74b4 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007ba, 8), (const, 0x0, 8) | inferred |
| 352 | 0x7c74b4 | (unique, 0x100007ca, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x4, 8)) | (unique, 0x100007ca, 8) | (unique, 0x100007c2, 8), (const, 0x4, 8) | inferred |
| 353 | 0x7c74b4 | *((unique, 0x100007ca, 8)) = (unique, 0x1000079e, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ca, 8), (unique, 0x1000079e, 4) | exact |
| 354 | 0x7c74b8 | *((register, 0x4048, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x5a100, 1) | exact |
| 355 | 0x7c74b8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x27e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x27e, 4) | inferred |
| 356 | 0x7c74b8 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x27e, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x27e, 4) | inferred |
| 357 | 0x7c74b8 | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 358 | 0x7c74b8 | (unique, 0x10000619, 8) = ptradd((unique, 0x10000299, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000619, 8) | (unique, 0x10000299, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 359 | 0x7c74b8 | (register, 0x4048, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x42, 8)) | (register, 0x4048, 8) | (unique, 0x10000619, 8), (const, 0x42, 8) | inferred |
| 360 | 0x7c74bc | *((unique, 0xc000, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4) | exact |
| 361 | 0x7c74bc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x280, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x280, 4) | inferred |
| 362 | 0x7c74bc | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x280, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x280, 4) | inferred |
| 363 | 0x7c74bc | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 364 | 0x7c74bc | (unique, 0x10000629, 8) = ptradd((unique, 0x10000179, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000179, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 365 | 0x7c74bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000629, 8), (const, 0x34, 8) | inferred |
| 366 | 0x7c74c0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7c74c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c752c, 1) |  | (ram, 0x7c752c, 1), (unique, 0x31600, 1) | inferred |
| 368 | 0x7c74c8 | (unique, 0x74700, 1) = int_or((unique, 0x5a100, 1), (const, 0x10, 1)) | (unique, 0x74700, 1) | (unique, 0x5a100, 1), (const, 0x10, 1) | inferred |
| 369 | 0x7c74d0 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 370 | 0x7c74d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28a, 4) | inferred |
| 371 | 0x7c74d0 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x28a, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x28a, 4) | inferred |
| 372 | 0x7c74d4 | *((register, 0x4008, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4008, 8) | exact |
| 373 | 0x7c74d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28d, 4) | inferred |
| 374 | 0x7c74d4 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x28d, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x28d, 4) | inferred |
| 375 | 0x7c74d4 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 376 | 0x7c74d4 | (unique, 0x10000639, 8) = ptradd((unique, 0x100002a9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000639, 8) | (unique, 0x100002a9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 377 | 0x7c74d4 | (register, 0x4008, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x48, 8)) | (register, 0x4008, 8) | (unique, 0x10000639, 8), (const, 0x48, 8) | inferred |
| 378 | 0x7c7504 | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 379 | 0x7c7504 | return  |  | (const, 0x0, 8) | inferred |
| 380 | 0x7c7504 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d3, 4) | inferred |
| 381 | 0x7c7504 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 382 | 0x7c7504 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x2d3, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x2d3, 4) | inferred |
| 383 | 0x7c7504 | (ram, 0xdc6a78, 4) = copy((ram, 0xdc6a78, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4) | inferred |
| 384 | 0x7c7518 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 385 | 0x7c7518 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x303, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x303, 4) | inferred |
| 386 | 0x7c7518 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x303, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x303, 4) | inferred |
| 387 | 0x7c7518 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 388 | 0x7c7518 | (unique, 0x10000649, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4068, 8), (const, 0x50, 8)) | (unique, 0x10000649, 8) | (unique, 0x10000109, 8), (register, 0x4068, 8), (const, 0x50, 8) | inferred |
| 389 | 0x7c7518 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000649, 8), (const, 0x10, 8) | inferred |
| 390 | 0x7c7520 | (unique, 0x78c00, 4) = (ram, 0xdc6a78, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xdc6a78, 4), (const, 0xffffffff, 4) | exact |
| 391 | 0x7c7534 | (unique, 0x74700, 1) = int_and((unique, 0x5a100, 1), (const, 0xef, 1)) | (unique, 0x74700, 1) | (unique, 0x5a100, 1), (const, 0xef, 1) | inferred |
| 392 | 0x7c753c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 393 | 0x7c753c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2dd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2dd, 4) | inferred |
| 394 | 0x7c753c | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x2dd, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x2dd, 4) | inferred |
| 395 | 0x7c7540 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 396 | 0x7c7540 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e0, 4) | inferred |
| 397 | 0x7c7540 | (ram, 0xdc6a78, 4) = indirect((ram, 0xdc6a78, 4), (const, 0x2e0, 4)) | (ram, 0xdc6a78, 4) | (ram, 0xdc6a78, 4), (const, 0x2e0, 4) | inferred |
| 398 | 0x7c7540 | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdc6a80, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0xdc6a80, 8) | inferred |
| 399 | 0x7c7540 | (unique, 0x10000659, 8) = ptradd((unique, 0x100002b9, 8), (register, 0x4060, 8), (const, 0x50, 8)) | (unique, 0x10000659, 8) | (unique, 0x100002b9, 8), (register, 0x4060, 8), (const, 0x50, 8) | inferred |
| 400 | 0x7c7540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000659, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000659, 8), (const, 0x48, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | FlareType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 8 | ReflType | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 16 | LOSCheck | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 24 | UsesTrails | typedef UInt8 uchar | parameter | 0 | 0 | 0 |
| 32 | bNeonFade | bool | parameter | 0 | 0 | 0 |
| 40 | bFullBrightAtStart | bool | parameter | 0 | 0 | 0 |
| 48 | bOnlyFromBelow | bool | parameter | 0 | 0 | 0 |
| 56 | bWhiteCore | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x7c71d0\n0x7c7250"]
    BB1["Block 1\n0x7c7280\n0x7c7284"]
    BB2["Block 2\n0x7c7254\n0x7c7258"]
    BB3["Block 3\n0x7c725c\n0x7c7270"]
    BB4["Block 4\n0x7c7274\n0x7c727c"]
    BB5["Block 5\n0x7c7288\n0x7c72a0"]
    BB6["Block 6\n0x7c72a0\n0x7c72a0"]
    BB7["Block 7\n0x7c72a0\n0x7c72c0"]
    BB8["Block 8\n0x7c72c4\n0x7c72ec"]
    BB9["Block 9\n0x7c72f0\n0x7c72f0"]
    BB10["Block 10\n0x7c72f4\n0x7c7310"]
    BB11["Block 11\n0x7c72c4\n0x7c72ec"]
    BB12["Block 12\n0x7c7314\n0x7c7320"]
    BB13["Block 13\n0x7c7324\n0x7c7344"]
    BB14["Block 14\n0x7c7348\n0x7c7360"]
    BB15["Block 15\n0x7c7364\n0x7c7374"]
    BB16["Block 16\n0x7c7378\n0x7c7384"]
    BB17["Block 17\n0x7c7388\n0x7c7388"]
    BB18["Block 18\n0x7c7410\n0x7c7428"]
    BB19["Block 19\n0x7c72c4\n0x7c7528"]
    BB20["Block 20\n0x7c742c\n0x7c7438"]
    BB21["Block 21\n0x7c738c\n0x7c7390"]
    BB22["Block 22\n0x7c72c4\n0x7c72ec"]
    BB23["Block 23\n0x7c7394\n0x7c7398"]
    BB24["Block 24\n0x7c739c\n0x7c73a8"]
    BB25["Block 25\n0x7c73ac\n0x7c73b8"]
    BB26["Block 26\n0x7c73bc\n0x7c73bc"]
    BB27["Block 27\n0x7c72c4\n0x7c72ec"]
    BB28["Block 28\n0x7c73c0\n0x7c740c"]
    BB29["Block 29\n0x7c743c\n0x7c74c0"]
    BB30["Block 30\n0x7c74c4\n0x7c7504"]
    BB31["Block 31\n0x7c72c4\n0x7c7544"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB31
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB31
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB31
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB31
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB24
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c71d0 | 0x7c7250 | 0 | 2 |
| 1 | 0x7c7280 | 0x7c7284 | 1 | 1 |
| 2 | 0x7c7254 | 0x7c7258 | 1 | 2 |
| 3 | 0x7c725c | 0x7c7270 | 1 | 1 |
| 4 | 0x7c7274 | 0x7c727c | 2 | 1 |
| 5 | 0x7c7288 | 0x7c72a0 | 2 | 2 |
| 6 | 0x7c72a0 | 0x7c72a0 | 1 | 1 |
| 7 | 0x7c72a0 | 0x7c72c0 | 2 | 2 |
| 8 | 0x7c72c4 | 0x7c72ec | 1 | 0 |
| 9 | 0x7c72f0 | 0x7c72f0 | 1 | 2 |
| 10 | 0x7c72f4 | 0x7c7310 | 1 | 2 |
| 11 | 0x7c72c4 | 0x7c72ec | 1 | 0 |
| 12 | 0x7c7314 | 0x7c7320 | 1 | 2 |
| 13 | 0x7c7324 | 0x7c7344 | 1 | 1 |
| 14 | 0x7c7348 | 0x7c7360 | 3 | 1 |
| 15 | 0x7c7364 | 0x7c7374 | 2 | 2 |
| 16 | 0x7c7378 | 0x7c7384 | 1 | 2 |
| 17 | 0x7c7388 | 0x7c7388 | 1 | 2 |
| 18 | 0x7c7410 | 0x7c7428 | 2 | 2 |
| 19 | 0x7c72c4 | 0x7c7528 | 1 | 0 |
| 20 | 0x7c742c | 0x7c7438 | 1 | 1 |
| 21 | 0x7c738c | 0x7c7390 | 1 | 2 |
| 22 | 0x7c72c4 | 0x7c72ec | 1 | 0 |
| 23 | 0x7c7394 | 0x7c7398 | 1 | 1 |
| 24 | 0x7c739c | 0x7c73a8 | 2 | 2 |
| 25 | 0x7c73ac | 0x7c73b8 | 1 | 2 |
| 26 | 0x7c73bc | 0x7c73bc | 1 | 2 |
| 27 | 0x7c72c4 | 0x7c72ec | 1 | 0 |
| 28 | 0x7c73c0 | 0x7c740c | 2 | 1 |
| 29 | 0x7c743c | 0x7c74c0 | 2 | 2 |
| 30 | 0x7c74c4 | 0x7c7504 | 1 | 0 |
| 31 | 0x7c72c4 | 0x7c7544 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7c71d0\n0x7c7253"]
    BB1["Block 1\n0x7c7254\n0x7c725b"]
    BB2["Block 2\n0x7c725c\n0x7c7273"]
    BB3["Block 3\n0x7c7274\n0x7c727f"]
    BB4["Block 4\n0x7c7280\n0x7c7287"]
    BB5["Block 5\n0x7c7288\n0x7c72c3"]
    BB6["Block 6\n0x7c72c4\n0x7c72ef"]
    BB7["Block 7\n0x7c72f0\n0x7c72f3"]
    BB8["Block 8\n0x7c72f4\n0x7c7313"]
    BB9["Block 9\n0x7c7314\n0x7c7323"]
    BB10["Block 10\n0x7c7324\n0x7c7347"]
    BB11["Block 11\n0x7c7348\n0x7c7363"]
    BB12["Block 12\n0x7c7364\n0x7c7377"]
    BB13["Block 13\n0x7c7378\n0x7c7387"]
    BB14["Block 14\n0x7c7388\n0x7c738b"]
    BB15["Block 15\n0x7c738c\n0x7c7393"]
    BB16["Block 16\n0x7c7394\n0x7c739b"]
    BB17["Block 17\n0x7c739c\n0x7c73ab"]
    BB18["Block 18\n0x7c73ac\n0x7c73bb"]
    BB19["Block 19\n0x7c73bc\n0x7c73bf"]
    BB20["Block 20\n0x7c73c0\n0x7c740f"]
    BB21["Block 21\n0x7c7410\n0x7c742b"]
    BB22["Block 22\n0x7c742c\n0x7c743b"]
    BB23["Block 23\n0x7c743c\n0x7c74c3"]
    BB24["Block 24\n0x7c74c4\n0x7c7507"]
    BB25["Block 25\n0x7c7508\n0x7c752b"]
    BB26["Block 26\n0x7c752c\n0x7c7547"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB6
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB23
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB6
    BB26 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c71d0 | 0x7c7253 | 33 |
| 1 | 0x7c7254 | 0x7c725b | 2 |
| 2 | 0x7c725c | 0x7c7273 | 6 |
| 3 | 0x7c7274 | 0x7c727f | 3 |
| 4 | 0x7c7280 | 0x7c7287 | 2 |
| 5 | 0x7c7288 | 0x7c72c3 | 15 |
| 6 | 0x7c72c4 | 0x7c72ef | 11 |
| 7 | 0x7c72f0 | 0x7c72f3 | 1 |
| 8 | 0x7c72f4 | 0x7c7313 | 8 |
| 9 | 0x7c7314 | 0x7c7323 | 4 |
| 10 | 0x7c7324 | 0x7c7347 | 9 |
| 11 | 0x7c7348 | 0x7c7363 | 7 |
| 12 | 0x7c7364 | 0x7c7377 | 5 |
| 13 | 0x7c7378 | 0x7c7387 | 4 |
| 14 | 0x7c7388 | 0x7c738b | 1 |
| 15 | 0x7c738c | 0x7c7393 | 2 |
| 16 | 0x7c7394 | 0x7c739b | 2 |
| 17 | 0x7c739c | 0x7c73ab | 4 |
| 18 | 0x7c73ac | 0x7c73bb | 4 |
| 19 | 0x7c73bc | 0x7c73bf | 1 |
| 20 | 0x7c73c0 | 0x7c740f | 20 |
| 21 | 0x7c7410 | 0x7c742b | 7 |
| 22 | 0x7c742c | 0x7c743b | 4 |
| 23 | 0x7c743c | 0x7c74c3 | 34 |
| 24 | 0x7c74c4 | 0x7c7507 | 17 |
| 25 | 0x7c7508 | 0x7c752b | 9 |
| 26 | 0x7c752c | 0x7c7547 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 7 | 9 |
| 9 | 10 |
| 10 | 12 |
| 12 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 20 |
| 17 | 21 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 28 |
| 15 | 29 |
| 29 | 30 |
| 7 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAttachedToEntity | CEntity * |
| parameter | ID | typedef u_native ulong |
| parameter | G | typedef UInt8 uchar |
| parameter | R | typedef UInt8 uchar |
| parameter | Intensity | typedef UInt8 uchar |
| parameter | B | typedef UInt8 uchar |
| parameter | Size | float |
| parameter | Coors | CVector * |
| parameter | pCoronaTex | RwTexture * |
| parameter | Range | float |
| parameter | ReflType | typedef UInt8 uchar |
| parameter | FlareType | typedef UInt8 uchar |
| parameter | UsesTrails | typedef UInt8 uchar |
| parameter | LOSCheck | typedef UInt8 uchar |
| parameter | bNeonFade | bool |
| parameter | fNormalAngle | float |
| parameter | bFullBrightAtStart | bool |
| parameter | ArgPullTowardsCam | float |
| parameter | bOnlyFromBelow | bool |
| parameter | FadeSpeed | float |
| parameter | bWhiteCore | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100007b2, 8) |
| global_write | addr: (unique, 0x100007ca, 8) |

## Call Graph

```mermaid
flowchart LR
    RegisterCorona["RegisterCorona"]
    RegisterCorona_caller["RegisterCorona"]
    RegisterCorona_caller --> RegisterCorona
    DoSunAndMoon_caller["DoSunAndMoon"]
    DoSunAndMoon_caller --> RegisterCorona
    ProcessLightsForEntity_caller["ProcessLightsForEntity"]
    ProcessLightsForEntity_caller --> RegisterCorona
    RegisterCorona_caller["RegisterCorona"]
    RegisterCorona_caller --> RegisterCorona
    AllocateMatrix_callee["AllocateMatrix"]
    RegisterCorona -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    RegisterCorona -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    RegisterCorona -->|"call"| operator__callee
    RegisterReference_callee["RegisterReference"]
    RegisterCorona -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterCorona` | `CCoronas` | `0x331260` |
| `DoSunAndMoon` | `CCoronas` | `0x7c75e4` |
| `ProcessLightsForEntity` | `CEntity` | `0x7c7904` |
| `RegisterCorona` | `CCoronas` | `0x7c7174` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x7c7260` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x7c726c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x7c7278` | No | Yes | operator* |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x7c7504` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9499e0` | — | — | DATA | No | Yes |
| `0x33126c` | CCoronas::RegisterCorona | CCoronas | COMPUTED_CALL | Yes | Yes |
| `0x886150` | — | — | INDIRECTION | No | Yes |
| `0x909388` | — | — | DATA | No | Yes |
| `0x7c7738` | CCoronas::DoSunAndMoon | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c77c8` | CCoronas::DoSunAndMoon | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7ed8` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c71cc` | CCoronas::RegisterCorona | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c80e8` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8438` | CEntity::ProcessLightsForEntity | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCoronas`

```mermaid
classDiagram
    class CCoronas {
        undefined ?
        RenderSunReflection()
        Init()
        UpdateCoronaCoors()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

