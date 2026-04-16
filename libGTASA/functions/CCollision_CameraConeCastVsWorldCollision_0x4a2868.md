# Function: `CameraConeCastVsWorldCollision`

> **Qualified Name:** `CCollision::CameraConeCastVsWorldCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a2868` |
| **Signature** | `bool CameraConeCastVsWorldCollision(CColSphere * pA, CColSphere * pB, float * pDist, float minDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x4a2868` .. `0x4a29df` |

## Function Metadata

**Comment:**

Collision.cpp:7383
DWARF DIE: 4a6981
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a2868
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CameraConeCastVsWorldCollision(CColSphere * pA, CColSphere * pB, float * pDist, float minDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BuildCacheOfCameraCollision @ 0x4a23d8 | CCollision
 * CALLEE: SphereCastVsCaches @ 0x4a29e0 | CCollision
 * TYPE: CColSphere * | CColSphere
 * TYPE: float | float
 * TYPE: /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   "" | /DWARF/ColSphere.h/CColSphere
pack()
Structure CColSphere {
   0   CSphere   16   super_CSphere   ""
   16   ColData   3   m_data   ""
}
Length: 20 Alignment: 4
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
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColCacheEntry * | CColCacheEntry
 */

/* Collision.cpp:7383
   DWARF DIE: 4a6981
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::CameraConeCastVsWorldCollision
               (CColSphere *pA,CColSphere *pB,float *pDist,float minDist)

{
  CColCacheEntry *pCVar1;
  float fVar2;
  bool bVar3;
  bool bVar4;
  CColCacheEntry *pTest;
  CColCacheEntry *pWrite;
  int32 numTest;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector local_1378;
  CColSphere local_1368;
  CColCacheEntry aCStack_1350 [100];
  CColCacheEntry aCStack_9f0 [100];
  int32 local_44;
  
                    /* Unresolved local var: CColCacheEntry[100] colCache@[DW_OP_breg31(sp): +2448]
                       Unresolved local var: CColCacheEntry[100] colCache2@[DW_OP_breg31(sp): +48]
                       Unresolved local var: bool bCollided@[???] */
  gpColCache = aCStack_9f0;
  gpColCache2 = aCStack_1350;
  bVar3 = BuildCacheOfCameraCollision(pA,pB);
  fVar2 = gLimitPrecisionOfBinarySearch;
  if (bVar3) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float lowest@[???]
                       Unresolved local var: CColCacheEntry * pTest@[???]
                       Unresolved local var: CColCacheEntry * pWrite@[???]
                       Unresolved local var: float rad@[???]
                       Unresolved local var: float lim@[???]
                       Unresolved local var: int32 numTest@[???]
                       Unresolved local var: float delta@[???]
                       Unresolved local var: float highest@[???]
                       Unresolved local var: float ratio@[???]
                       Unresolved local var: CColSphere predSph@[???]
                       Unresolved local var: CVector toCamera@[???] */
    local_1368.super_CSphere.m_vecCentre.super_RwV3d.z =
         (pA->super_CSphere).m_vecCentre.super_RwV3d.z;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar5 = (pB->super_CSphere).m_vecCentre.super_RwV3d.x;
    fVar7 = (pB->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar8 = (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
    fVar9 = (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar10 = (pB->super_CSphere).m_vecCentre.super_RwV3d.z;
    fVar11 = (pA->super_CSphere).m_vecCentre.super_RwV3d.z;
    fVar13 = (pA->super_CSphere).m_fRadius;
    local_1368.super_CSphere.m_vecCentre.super_RwV3d.x =
         (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
    local_1368.super_CSphere.m_vecCentre.super_RwV3d.y =
         (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
    fVar12 = 1.0;
    fVar6 = 1.0 - minDist;
    pTest = gpColCache;
    pWrite = gpColCache2;
    numTest = gNumColCacheEntries;
    do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CVector player2Camera2@[???]
                       Unresolved local var: int32 numWrite@[???] */
      fVar14 = minDist + fVar6 * 0.5;
      local_1368.super_CSphere.m_fRadius = fVar13 * fVar14;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      local_1378.super_RwV3d.x = (fVar5 - fVar8) * fVar14;
      local_1378.super_RwV3d.y = (fVar7 - fVar9) * fVar14;
      local_1378.super_RwV3d.z = (fVar10 - fVar11) * fVar14;
      local_44 = 0;
      bVar4 = SphereCastVsCaches(&local_1368,&local_1378,numTest,pTest,&local_44,pWrite);
      pCVar1 = pTest;
      fVar6 = fVar14;
                    /* Begin: lexical_block_0_1_1
                       Unresolved local var: CColCacheEntry * pTemp@[???] */
      if (!bVar4) {
        pCVar1 = pWrite;
        minDist = fVar14;
        fVar6 = fVar12;
      }
      fVar12 = fVar6;
      fVar6 = fVar12 - minDist;
      if (!bVar4) {
        local_44 = numTest;
        pWrite = pTest;
      }
      pTest = pWrite;
      pWrite = pCVar1;
      numTest = local_44;
    } while (fVar2 < fVar6);
    *pDist = fVar14;
    gLastRadiusUsedInCollisionPreventionOfCamera = local_1368.super_CSphere.m_fRadius;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a28a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffff610, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4a28ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffecb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a28c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a23d8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x4a28c8` | **INDIRECT** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4a28c8` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(unique, 0x23700, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4a28c8` | **INDIRECT** | `(ram, 0xa75ff8, 8)` | `(unique, 0x23700, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4a28c8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4a28c8` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4a28c8` | **COPY** | `(unique, 0x1000024a, 4)` | `(ram, 0x95ebe8, 4)` | Direct copy/assignment of a value |
| 9 | `0x4a28d0` | **CBRANCH** | `` | `(ram, 0x4a29ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4a28d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x4a28d4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4a28d4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x1000006a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a28d4` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a28d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a28dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 16 | `0x4a28dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x4a28dc` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a28dc` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a28dc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x1000007a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a28dc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4a28dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000010a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4a28dc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a28dc` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a28dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a28e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 26 | `0x4a28e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4a28e0` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a28e0` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a28e0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a28e0` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a28e0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a28e0` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a28e0` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a28e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a28e4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4a28e4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a28e4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4a28e4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4a28e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a28e8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 41 | `0x4a28e8` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 42 | `0x4a28e8` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4a28e8` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4a28e8` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a28e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ca, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4a28e8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a28e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4a2904` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4a2904` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a2904` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4a2904` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4a2904` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a2904` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4a2904` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4a2904` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4a2904` | **PIECE** | `(register, 0x4050, 8)` | `(register, 0x4054, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 57 | `0x4a2904` | **LOAD** | `(register, 0x4050, 4)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 58 | `0x4a2904` | **LOAD** | `(register, 0x4054, 4)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 59 | `0x4a290c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x4a2914` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 61 | `0x4a2918` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 62 | `0x4a291c` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 63 | `0x4a2920` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 64 | `0x4a2924` | **COPY** | `(unique, 0x10000266, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 65 | `0x4a2924` | **COPY** | `(unique, 0x1000026e, 8)` | `(ram, 0xa75ff8, 8)` | Direct copy/assignment of a value |
| 66 | `0x4a2924` | **COPY** | `(unique, 0x1000027e, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 67 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000266, 8), (unique, 0x1000004c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000026e, 8), (unique, 0x10000276, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x10000048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x1000027e, 4), (unique, 0x10000282, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4a2928` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (unique, 0x10000044, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4a2928` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 8)` | `(register, 0x4050, 8), (stack, 0xffffffffffffec98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4a2928` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca0, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffeca0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4a2928` | **MULTIEQUAL** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4a2928` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x4a2928` | **MULTIEQUAL** | `(ram, 0xa75ff8, 8)` | `(ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x4a2928` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4a2928` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4a292c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 81 | `0x4a292c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x4a2930` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 83 | `0x4a2934` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 84 | `0x4a2938` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 85 | `0x4a293c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 86 | `0x4a2940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffec98, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4a2944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffec88, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a2948` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4a2964` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x4a2968` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a29e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 91 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffec88, 4)` | `(register, 0x5020, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffec8c, 4)` | `(register, 0x5040, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(register, 0x5060, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffec98, 8)` | `(stack, 0xffffffffffffec98, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffeca0, 4)` | `(stack, 0xffffffffffffeca0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(register, 0x5000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a2968` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4a2968` | **INDIRECT** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4a2968` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4a2968` | **INDIRECT** | `(ram, 0xa75ff8, 8)` | `(ram, 0xa75ff8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4a2968` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4a2968` | **INDIRECT** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4a2974` | **CBRANCH** | `` | `(ram, 0x4a2978, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4a2974` | **BOOL_NEGATE** | `(unique, 0x10000055, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 105 | `0x4a2974` | **COPY** | `(unique, 0x10000256, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 106 | `0x4a2974` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 107 | `0x4a2974` | **COPY** | `(unique, 0x1000028e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 108 | `0x4a297c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000256, 8), (unique, 0x1000025e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4a297c` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x10000286, 4), (unique, 0x1000028a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4a297c` | **MULTIEQUAL** | `(unique, 0x10000296, 4)` | `(unique, 0x1000028e, 4), (unique, 0x10000292, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4a297c` | **COPY** | `(unique, 0x1000025e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 112 | `0x4a297c` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 113 | `0x4a297c` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 114 | `0x4a297c` | **COPY** | `(unique, 0x10000048, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| 115 | `0x4a2980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000048, 4), (unique, 0x10000044, 4)` | Floating-point subtraction |
| 116 | `0x4a2984` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000056, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4a2984` | **BOOL_NEGATE** | `(unique, 0x10000056, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 118 | `0x4a2984` | **COPY** | `(unique, 0x1000024e, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 119 | `0x4a2984` | **COPY** | `(unique, 0x1000029a, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 120 | `0x4a2988` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000024e, 4), (unique, 0x10000252, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4a2988` | **MULTIEQUAL** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000029a, 8), (unique, 0x100002a2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4a2988` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 123 | `0x4a2988` | **COPY** | `(unique, 0x100002a2, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 124 | `0x4a2988` | **COPY** | `(unique, 0x1000004c, 8)` | `(unique, 0x100002aa, 8)` | Direct copy/assignment of a value |
| 125 | `0x4a2994` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000024a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 126 | `0x4a2994` | **CBRANCH** | `` | `(ram, 0x4a2928, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4a2994` | **COPY** | `(unique, 0x10000276, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 128 | `0x4a2994` | **COPY** | `(unique, 0x10000282, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 129 | `0x4a2998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 130 | `0x4a2998` | **INDIRECT** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4a2998` | **INDIRECT** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4a2998` | **INDIRECT** | `(ram, 0xa75ff8, 8)` | `(ram, 0xa75ff8, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4a2998` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4a29a8` | **COPY** | `(ram, 0xcbba2c, 4)` | `(stack, 0xffffffffffffeca4, 4)` | Direct copy/assignment of a value |
| 135 | `0x4a29ac` | **MULTIEQUAL** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4a29ac` | **MULTIEQUAL** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4a29ac` | **MULTIEQUAL** | `(ram, 0xa75ff8, 8)` | `(ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4a29ac` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4a29ac` | **MULTIEQUAL** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4a29dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 141 | `0x4a29dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 142 | `0x4a29dc` | **COPY** | `(ram, 0x95ebe8, 4)` | `(ram, 0x95ebe8, 4)` | Direct copy/assignment of a value |
| 143 | `0x4a29dc` | **COPY** | `(ram, 0xa75ff0, 8)` | `(ram, 0xa75ff0, 8)` | Direct copy/assignment of a value |
| 144 | `0x4a29dc` | **COPY** | `(ram, 0xa75ff8, 8)` | `(ram, 0xa75ff8, 8)` | Direct copy/assignment of a value |
| 145 | `0x4a29dc` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 146 | `0x4a29dc` | **COPY** | `(ram, 0xcbba2c, 4)` | `(ram, 0xcbba2c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pA | (register, 0x4000, 8) | ? | — | 83 | 1114 | 1031 |
| fVar8 | (register, 0x5040, 4) | ? | — | 107 | 163 | 56 |
| local_1368 | (register, 0x4050, 8) | ? | — | 939 | 1118 | 179 |
| local_1368 | (stack, 0xffffffffffffec98, 8) | ? | — | 937 | 939 | 2 |
| local_1368 | (stack, 0xffffffffffffec98, 8) | ? | — | 937 | 939 | 2 |
| pDist | (register, 0x4010, 8) | ? | — | 318 | 318 | 0 |
| fVar7 | (register, 0x5020, 4) | ? | — | 101 | 173 | 72 |
| pB | (register, 0x4008, 8) | ? | — | 83 | 1066 | 983 |
| fVar10 | (register, 0x5080, 4) | ? | — | 119 | 178 | 59 |
| local_1378 | (register, 0x5020, 4) | ? | — | 197 | 925 | 728 |
| local_1378 | (stack, 0xffffffffffffec88, 4) | ? | — | 925 | 925 | 0 |
| fVar9 | (register, 0x5060, 4) | ? | — | 113 | 173 | 60 |
| minDist | (unique, 0x10000044, 4) | ? | — | 285 | 921 | 636 |
| minDist | (unique, 0x10000286, 4) | ? | — | 921 | 1131 | 210 |
| minDist | (unique, 0x1000028a, 4) | ? | — | 921 | 1132 | 211 |
| minDist | (register, 0x5000, 4) | ? | — | 168 | 894 | 726 |
| minDist | (register, 0x5100, 4) | ? | — | 191 | 1131 | 940 |
| fVar12 | (unique, 0x10000048, 4) | ? | — | 285 | 1135 | 850 |
| fVar12 | (register, 0x5120, 4) | ? | — | 881 | 1134 | 253 |
| fVar12 | (register, 0x5120, 4) | ? | — | 733 | 881 | 148 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 125 | 178 | 53 |
| fVar14 | (register, 0x51e0, 4) | ? | — | 191 | 1133 | 942 |
| fVar13 | (register, 0x5140, 4) | ? | — | 131 | 192 | 61 |
| bVar3 | (register, 0x4000, 1) | ? | — | 83 | 512 | 429 |
| local_44 | (unique, 0x3b200, 4) | ? | — | 451 | 1130 | 679 |
| local_44 | (unique, 0x1000024e, 4) | ? | — | 451 | 1122 | 671 |
| local_44 | (unique, 0x10000252, 4) | ? | — | 451 | 1123 | 672 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 241 | 985 | 744 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 985 | 1122 | 137 |
| fVar2 | (unique, 0x1000024a, 4) | ? | — | 315 | 1121 | 806 |
| pTest | (unique, 0x1000004c, 8) | ? | — | 564 | 1138 | 574 |
| pTest | (unique, 0x10000266, 8) | ? | — | 564 | 1126 | 562 |
| pTest | (register, 0x40a8, 8) | ? | — | 243 | 1137 | 894 |
| bVar4 | (register, 0x4000, 1) | ? | — | 243 | 1022 | 779 |
| numTest | (unique, 0x1000027e, 4) | ? | — | 886 | 1129 | 243 |
| numTest | (unique, 0x10000282, 4) | ? | — | 886 | 1130 | 244 |
| numTest | (register, 0x40b8, 4) | ? | — | 243 | 1123 | 880 |
| pWrite | (unique, 0x1000026e, 8) | ? | — | 565 | 1127 | 562 |
| pWrite | (unique, 0x10000276, 8) | ? | — | 565 | 1128 | 563 |
| pWrite | (unique, 0x1000029a, 8) | ? | — | 923 | 1136 | 213 |
| pWrite | (unique, 0x100002a2, 8) | ? | — | 923 | 1137 | 214 |
| pWrite | (unique, 0x100002aa, 8) | ? | — | 923 | 1138 | 215 |
| pWrite | (register, 0x40b0, 8) | ? | — | 243 | 1136 | 893 |
| fVar6 | (unique, 0x1000028e, 4) | ? | — | 922 | 1133 | 211 |
| fVar6 | (unique, 0x10000292, 4) | ? | — | 922 | 1134 | 212 |
| fVar6 | (unique, 0x10000296, 4) | ? | — | 922 | 1135 | 213 |
| fVar6 | (register, 0x5000, 4) | ? | — | 190 | 577 | 387 |
| fVar6 | (register, 0x5000, 4) | ? | — | 168 | 577 | 409 |
| fVar6 | (register, 0x5000, 4) | ? | — | 285 | 577 | 292 |
| fVar5 | (register, 0x5000, 4) | ? | — | 95 | 163 | 68 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 457 | 1128 | 671 |
| pCVar1 | (unique, 0x10000256, 8) | ? | — | 457 | 1124 | 667 |
| pCVar1 | (unique, 0x1000025e, 8) | ? | — | 457 | 1125 | 668 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pA | CColSphere * | 1 |
| pDist | float * | 1 |
| pB | CColSphere * | 1 |
| minDist | float | 5 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1368 | (stack, 0xffffffffffffec98, 8) | 0x4a2928 | INDIRECT@0x4a2968 |
| minDist | (unique, 0x10000044, 4) | 0x4a297c | MULTIEQUAL@0x4a2928, FLOAT_SUB@0x4a2980 |
| minDist | (register, 0x5100, 4) | 0x4a2928 | FLOAT_ADD@0x4a292c, COPY@0x4a2974 |
| fVar12 | (register, 0x5120, 4) | 0x4a2928 | COPY@0x4a297c |
| local_44 | (unique, 0x3b200, 4) | 0x4a2988 | COPY@0x4a2994 |
| pTest | (register, 0x40a8, 8) | 0x4a2928 | CALL@0x4a2968, COPY@0x4a2974, COPY@0x4a2988 |
| numTest | (register, 0x40b8, 4) | 0x4a2928 | CALL@0x4a2968, COPY@0x4a2988 |
| pWrite | (unique, 0x100002aa, 8) | 0x4a2988 | COPY@0x4a2988 |
| pWrite | (register, 0x40b0, 8) | 0x4a2928 | CALL@0x4a2968, COPY@0x4a297c, COPY@0x4a2984 |
| fVar6 | (unique, 0x10000296, 4) | 0x4a297c | COPY@0x4a297c |
| fVar6 | (register, 0x5000, 4) | 0x4a2928 | FLOAT_MULT@0x4a292c |
| pCVar1 | (unique, 0x3b500, 8) | 0x4a297c | COPY@0x4a2994 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 129

## Decompiler AST

Nodes: 304 | Edges: 303

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a2868 | — |
| block_1 | BlockNode | B1 | 0x4a28d4 | — |
| block_2 | BlockNode | B2 | 0x4a2928 | — |
| block_3 | BlockNode | B3 | 0x4a2974 | — |
| block_4 | BlockNode | B4 | 0x4a297c | — |
| block_5 | BlockNode | B5 | 0x4a2984 | — |
| block_6 | BlockNode | B6 | 0x4a2988 | — |
| block_7 | BlockNode | B7 | 0x4a2998 | — |
| block_8 | BlockNode | B8 | 0x4a29ac | — |
| stmt_0 | StmtNode | assignment | 0x4a28a8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffff610, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a28ac | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffecb0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x4a28c8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x4a23d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_6 | StmtNode | assignment | 0x4a28c8 | 3 |
| expr_7 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4), (const, 0x53, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a28c8 | 4 |
| expr_9 | ExprNode | (ram, 0xa75ff0, 8) (unique, 0x23700, 8), (const, 0x53, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a28c8 | 5 |
| expr_11 | ExprNode | (ram, 0xa75ff8, 8) (unique, 0x23700, 8), (const, 0x53, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a28c8 | 6 |
| expr_13 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x53, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a28c8 | 7 |
| expr_15 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0x53, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a28c8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000024a, 4) (ram, 0x95ebe8, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4a28d0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4a29ac, 1), (register, 0x4000, 1) | — | — |
| stmt_20 | StmtNode | load | 0x4a28d4 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a28d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a28d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a28d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a28d4 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016a, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4a28dc | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4a28dc | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a28dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a28dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a28dc | 19 |
| expr_39 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x1000007a, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a28dc | 20 |
| expr_41 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a28dc | 21 |
| expr_43 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000010a, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a28dc | 22 |
| expr_45 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a28dc | 23 |
| expr_47 | ExprNode | (unique, 0x100001da, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a28dc | 24 |
| expr_49 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4a28e0 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4a28e0 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a28e0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a28e0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a28e0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a28e0 | 30 |
| expr_61 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a28e0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a28e0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a28e0 | 33 |
| expr_67 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a28e0 | 34 |
| expr_69 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4a28e4 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a28e4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a28e4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a28e4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a28e4 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4a28e8 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4a28e8 | 41 |
| expr_83 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a28e8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a28e8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a28e8 | 44 |
| expr_89 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000ba, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a28e8 | 45 |
| expr_91 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ca, 8), (const, 0xc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a28e8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a28e8 | 47 |
| expr_95 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ba, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a2904 | 48 |
| expr_97 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a2904 | 49 |
| expr_99 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a2904 | 50 |
| expr_101 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2904 | 51 |
| expr_103 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a2904 | 52 |
| expr_105 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a2904 | 53 |
| expr_107 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a2904 | 54 |
| expr_109 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a2904 | 55 |
| expr_111 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a2904 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (register, 0x4054, 4), (register, 0x4050, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4a2904 | 57 |
| expr_115 | ExprNode | (register, 0x4050, 4) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_116 | StmtNode | load | 0x4a2904 | 58 |
| expr_117 | ExprNode | (register, 0x4054, 4) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a290c | 59 |
| expr_119 | ExprNode | (register, 0x5120, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a2914 | 60 |
| expr_121 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2918 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a291c | 62 |
| expr_125 | ExprNode | (register, 0x5180, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a2920 | 63 |
| expr_127 | ExprNode | (register, 0x51c0, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2924 | 64 |
| expr_129 | ExprNode | (unique, 0x10000266, 8) (ram, 0xa75ff0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a2924 | 65 |
| expr_131 | ExprNode | (unique, 0x1000026e, 8) (ram, 0xa75ff8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2924 | 66 |
| expr_133 | ExprNode | (unique, 0x1000027e, 4) (ram, 0xa76000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2928 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000266, 8), (unique, 0x1000004c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a2928 | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000026e, 8), (unique, 0x10000276, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2928 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a2928 | 70 |
| expr_141 | ExprNode | (register, 0x5120, 4) (register, 0x5120, 4), (unique, 0x10000048, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a2928 | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 4) (unique, 0x1000027e, 4), (unique, 0x10000282, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a2928 | 72 |
| expr_145 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (unique, 0x10000044, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a2928 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffec98, 8) (register, 0x4050, 8), (stack, 0xffffffffffffe... | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2928 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffeca0, 4) (unique, 0x48f00, 4), (stack, 0xffffffffffffec... | — | — |
| stmt_150 | StmtNode | assignment | 0x4a2928 | 75 |
| expr_151 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a2928 | 76 |
| expr_153 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a2928 | 77 |
| expr_155 | ExprNode | (ram, 0xa75ff8, 8) (ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a2928 | 78 |
| expr_157 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (ram, 0xa76000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a2928 | 79 |
| expr_159 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a292c | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a292c | 81 |
| expr_163 | ExprNode | (register, 0x51e0, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a2930 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x51e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a2934 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4), (register, 0x51e0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a2938 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (register, 0x5180, 4), (register, 0x51e0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a293c | 85 |
| expr_171 | ExprNode | (register, 0x5060, 4) (register, 0x51c0, 4), (register, 0x51e0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a2940 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffec98, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a2944 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffec88, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a2948 | 88 |
| expr_177 | ExprNode | (register, 0x4020, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a2964 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4a2968 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x4a29e0, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_182 | StmtNode | assignment | 0x4a2968 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffec88, 4) (register, 0x5020, 4), (const, 0xf3, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a2968 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffec8c, 4) (register, 0x5040, 4), (const, 0xf3, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a2968 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffec90, 4) (register, 0x5060, 4), (const, 0xf3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a2968 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffec98, 8) (stack, 0xffffffffffffec98, 8), (const, 0xf3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a2968 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffeca0, 4) (stack, 0xffffffffffffeca0, 4), (const, 0xf3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a2968 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffeca4, 4) (register, 0x5000, 4), (const, 0xf3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a2968 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a2968 | 98 |
| expr_197 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4), (const, 0xf3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a2968 | 99 |
| expr_199 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0xf3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a2968 | 100 |
| expr_201 | ExprNode | (ram, 0xa75ff8, 8) (ram, 0xa75ff8, 8), (const, 0xf3, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a2968 | 101 |
| expr_203 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0xf3, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a2968 | 102 |
| expr_205 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (const, 0xf3, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4a2974 | 103 |
| expr_207 | ExprNode | None (ram, 0x4a2978, 1), (unique, 0x10000055, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a2974 | 104 |
| expr_209 | ExprNode | (unique, 0x10000055, 1) (register, 0x4000, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a2974 | 105 |
| expr_211 | ExprNode | (unique, 0x10000256, 8) (register, 0x40a8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a2974 | 106 |
| expr_213 | ExprNode | (unique, 0x10000286, 4) (register, 0x5100, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a2974 | 107 |
| expr_215 | ExprNode | (unique, 0x1000028e, 4) (register, 0x51e0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a297c | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000256, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a297c | 109 |
| expr_219 | ExprNode | (unique, 0x10000044, 4) (unique, 0x10000286, 4), (unique, 0x1000028a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a297c | 110 |
| expr_221 | ExprNode | (unique, 0x10000296, 4) (unique, 0x1000028e, 4), (unique, 0x10000292, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a297c | 111 |
| expr_223 | ExprNode | (unique, 0x1000025e, 8) (register, 0x40b0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a297c | 112 |
| expr_225 | ExprNode | (unique, 0x1000028a, 4) (register, 0x51e0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a297c | 113 |
| expr_227 | ExprNode | (unique, 0x10000292, 4) (register, 0x5120, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a297c | 114 |
| expr_229 | ExprNode | (unique, 0x10000048, 4) (unique, 0x10000296, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a2980 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (unique, 0x10000048, 4), (unique, 0x10000044, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x4a2984 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (unique, 0x10000056, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a2984 | 117 |
| expr_235 | ExprNode | (unique, 0x10000056, 1) (register, 0x4000, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a2984 | 118 |
| expr_237 | ExprNode | (unique, 0x1000024e, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a2984 | 119 |
| expr_239 | ExprNode | (unique, 0x1000029a, 8) (register, 0x40b0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a2988 | 120 |
| expr_241 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000024e, 4), (unique, 0x10000252, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a2988 | 121 |
| expr_243 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000029a, 8), (unique, 0x100002a2, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4a2988 | 122 |
| expr_245 | ExprNode | (unique, 0x10000252, 4) (register, 0x40b8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a2988 | 123 |
| expr_247 | ExprNode | (unique, 0x100002a2, 8) (register, 0x40a8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a2988 | 124 |
| expr_249 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100002aa, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a2994 | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000024a, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x4a2994 | 126 |
| expr_253 | ExprNode | None (ram, 0x4a2928, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a2994 | 127 |
| expr_255 | ExprNode | (unique, 0x10000276, 8) (unique, 0x3b500, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a2994 | 128 |
| expr_257 | ExprNode | (unique, 0x10000282, 4) (unique, 0x3b200, 4) | — | — |
| stmt_258 | StmtNode | store | 0x4a2998 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51e0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a2998 | 130 |
| expr_261 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4), (const, 0x13e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a2998 | 131 |
| expr_263 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (const, 0x13e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4a2998 | 132 |
| expr_265 | ExprNode | (ram, 0xa75ff8, 8) (ram, 0xa75ff8, 8), (const, 0x13e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a2998 | 133 |
| expr_267 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x13e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a29a8 | 134 |
| expr_269 | ExprNode | (ram, 0xcbba2c, 4) (stack, 0xffffffffffffeca4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a29ac | 135 |
| expr_271 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a29ac | 136 |
| expr_273 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a29ac | 137 |
| expr_275 | ExprNode | (ram, 0xa75ff8, 8) (ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a29ac | 138 |
| expr_277 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (ram, 0xa76000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a29ac | 139 |
| expr_279 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | — | — |
| stmt_280 | StmtNode | return | 0x4a29dc | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a29dc | 141 |
| expr_283 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a29dc | 142 |
| expr_285 | ExprNode | (ram, 0x95ebe8, 4) (ram, 0x95ebe8, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a29dc | 143 |
| expr_287 | ExprNode | (ram, 0xa75ff0, 8) (ram, 0xa75ff0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a29dc | 144 |
| expr_289 | ExprNode | (ram, 0xa75ff8, 8) (ram, 0xa75ff8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a29dc | 145 |
| expr_291 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a29dc | 146 |
| expr_293 | ExprNode | (ram, 0xcbba2c, 4) (ram, 0xcbba2c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a28a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffff610, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffff610, 8) | inferred |
| 1 | 0x4a28ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffecb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffecb0, 8) | inferred |
| 2 | 0x4a28c8 | (register, 0x4000, 1) = (ram, 0x4a23d8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4a23d8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x4a28c8 | (ram, 0x95ebe8, 4) = indirect((ram, 0x95ebe8, 4), (const, 0x53, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4), (const, 0x53, 4) | inferred |
| 4 | 0x4a28c8 | (ram, 0xa75ff0, 8) = indirect((unique, 0x23700, 8), (const, 0x53, 4)) | (ram, 0xa75ff0, 8) | (unique, 0x23700, 8), (const, 0x53, 4) | inferred |
| 5 | 0x4a28c8 | (ram, 0xa75ff8, 8) = indirect((unique, 0x23700, 8), (const, 0x53, 4)) | (ram, 0xa75ff8, 8) | (unique, 0x23700, 8), (const, 0x53, 4) | inferred |
| 6 | 0x4a28c8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x53, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x53, 4) | inferred |
| 7 | 0x4a28c8 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0x53, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0x53, 4) | inferred |
| 8 | 0x4a28c8 | (unique, 0x1000024a, 4) = copy((ram, 0x95ebe8, 4)) | (unique, 0x1000024a, 4) | (ram, 0x95ebe8, 4) | inferred |
| 9 | 0x4a28d0 | if ((register, 0x4000, 1)) goto (ram, 0x4a29ac, 1) |  | (ram, 0x4a29ac, 1), (register, 0x4000, 1) | inferred |
| 10 | 0x4a28d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x4a28d4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4a28d4 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x1000006a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a28d4 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a28d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016a, 8), (const, 0x8, 8) | inferred |
| 15 | 0x4a28dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 16 | 0x4a28dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x4a28dc | (unique, 0x1000007a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a28dc | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a28dc | (unique, 0x1000010a, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x1000007a, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4a28dc | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4a28dc | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000010a, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4a28dc | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a28dc | (unique, 0x100001da, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a28dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 25 | 0x4a28e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 26 | 0x4a28e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4a28e0 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4a28e0 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a28e0 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a28e0 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a28e0 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a28e0 | (unique, 0x1000019a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4a28e0 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4a28e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4a28e4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4a28e4 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4a28e4 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 38 | 0x4a28e4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4a28e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4a28e8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 41 | 0x4a28e8 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 42 | 0x4a28e8 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4a28e8 | (unique, 0x100000ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4a28e8 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000ba, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4a28e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ca, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ca, 8), (const, 0xc, 8) | inferred |
| 46 | 0x4a28e8 | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4a28e8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ba, 8), (const, 0x8, 8) | inferred |
| 48 | 0x4a2904 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4a2904 | (unique, 0x10000212, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4a2904 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4a2904 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4a2904 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4a2904 | (unique, 0x10000232, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4a2904 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4a2904 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 56 | 0x4a2904 | (register, 0x4050, 8) = piece((register, 0x4054, 4), (register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4054, 4), (register, 0x4050, 4) | inferred |
| 57 | 0x4a2904 | (register, 0x4050, 4) = *((const, 0x1b1, 4)) | (register, 0x4050, 4) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 58 | 0x4a2904 | (register, 0x4054, 4) = *((const, 0x1b1, 4)) | (register, 0x4054, 4) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 59 | 0x4a290c | (register, 0x5120, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5120, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x4a2914 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x4a2918 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x4a291c | (register, 0x5180, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 63 | 0x4a2920 | (register, 0x51c0, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x51c0, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 64 | 0x4a2924 | (unique, 0x10000266, 8) = copy((ram, 0xa75ff0, 8)) | (unique, 0x10000266, 8) | (ram, 0xa75ff0, 8) | inferred |
| 65 | 0x4a2924 | (unique, 0x1000026e, 8) = copy((ram, 0xa75ff8, 8)) | (unique, 0x1000026e, 8) | (ram, 0xa75ff8, 8) | inferred |
| 66 | 0x4a2924 | (unique, 0x1000027e, 4) = copy((ram, 0xa76000, 4)) | (unique, 0x1000027e, 4) | (ram, 0xa76000, 4) | inferred |
| 67 | 0x4a2928 | (register, 0x40a8, 8) = phi((unique, 0x10000266, 8), (unique, 0x1000004c, 8)) | (register, 0x40a8, 8) | (unique, 0x10000266, 8), (unique, 0x1000004c, 8) | inferred |
| 68 | 0x4a2928 | (register, 0x40b0, 8) = phi((unique, 0x1000026e, 8), (unique, 0x10000276, 8)) | (register, 0x40b0, 8) | (unique, 0x1000026e, 8), (unique, 0x10000276, 8) | inferred |
| 69 | 0x4a2928 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x4a2928 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x10000048, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x10000048, 4) | inferred |
| 71 | 0x4a2928 | (register, 0x40b8, 4) = phi((unique, 0x1000027e, 4), (unique, 0x10000282, 4)) | (register, 0x40b8, 4) | (unique, 0x1000027e, 4), (unique, 0x10000282, 4) | inferred |
| 72 | 0x4a2928 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (unique, 0x10000044, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (unique, 0x10000044, 4) | inferred |
| 73 | 0x4a2928 | (stack, 0xffffffffffffec98, 8) = phi((register, 0x4050, 8), (stack, 0xffffffffffffec98, 8)) | (stack, 0xffffffffffffec98, 8) | (register, 0x4050, 8), (stack, 0xffffffffffffec98, 8) | inferred |
| 74 | 0x4a2928 | (stack, 0xffffffffffffeca0, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffeca0, 4)) | (stack, 0xffffffffffffeca0, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffeca0, 4) | inferred |
| 75 | 0x4a2928 | (ram, 0x95ebe8, 4) = phi((ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4) | inferred |
| 76 | 0x4a2928 | (ram, 0xa75ff0, 8) = phi((ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | inferred |
| 77 | 0x4a2928 | (ram, 0xa75ff8, 8) = phi((ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8)) | (ram, 0xa75ff8, 8) | (ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8) | inferred |
| 78 | 0x4a2928 | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 79 | 0x4a2928 | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 80 | 0x4a292c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 81 | 0x4a292c | (register, 0x51e0, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x4a2930 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x51e0, 4) | inferred |
| 83 | 0x4a2934 | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 84 | 0x4a2938 | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 85 | 0x4a293c | (register, 0x5060, 4) = float_mult((register, 0x51c0, 4), (register, 0x51e0, 4)) | (register, 0x5060, 4) | (register, 0x51c0, 4), (register, 0x51e0, 4) | inferred |
| 86 | 0x4a2940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffec98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffec98, 8) | inferred |
| 87 | 0x4a2944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffec88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffec88, 8) | inferred |
| 88 | 0x4a2948 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 89 | 0x4a2964 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x4a2968 | (register, 0x4000, 1) = (ram, 0x4a29e0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b8, 4), (register, 0x40a8, 8), (register, 0x4020, 8), (register, 0x40b0, 8)) | (register, 0x4000, 1) | (ram, 0x4a29e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re... | inferred |
| 91 | 0x4a2968 | (stack, 0xffffffffffffec88, 4) = indirect((register, 0x5020, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffec88, 4) | (register, 0x5020, 4), (const, 0xf3, 4) | inferred |
| 92 | 0x4a2968 | (stack, 0xffffffffffffec8c, 4) = indirect((register, 0x5040, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffec8c, 4) | (register, 0x5040, 4), (const, 0xf3, 4) | inferred |
| 93 | 0x4a2968 | (stack, 0xffffffffffffec90, 4) = indirect((register, 0x5060, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffec90, 4) | (register, 0x5060, 4), (const, 0xf3, 4) | inferred |
| 94 | 0x4a2968 | (stack, 0xffffffffffffec98, 8) = indirect((stack, 0xffffffffffffec98, 8), (const, 0xf3, 4)) | (stack, 0xffffffffffffec98, 8) | (stack, 0xffffffffffffec98, 8), (const, 0xf3, 4) | inferred |
| 95 | 0x4a2968 | (stack, 0xffffffffffffeca0, 4) = indirect((stack, 0xffffffffffffeca0, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffeca0, 4) | (stack, 0xffffffffffffeca0, 4), (const, 0xf3, 4) | inferred |
| 96 | 0x4a2968 | (stack, 0xffffffffffffeca4, 4) = indirect((register, 0x5000, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffeca4, 4) | (register, 0x5000, 4), (const, 0xf3, 4) | inferred |
| 97 | 0x4a2968 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf3, 4) | inferred |
| 98 | 0x4a2968 | (ram, 0x95ebe8, 4) = indirect((ram, 0x95ebe8, 4), (const, 0xf3, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4), (const, 0xf3, 4) | inferred |
| 99 | 0x4a2968 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0xf3, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0xf3, 4) | inferred |
| 100 | 0x4a2968 | (ram, 0xa75ff8, 8) = indirect((ram, 0xa75ff8, 8), (const, 0xf3, 4)) | (ram, 0xa75ff8, 8) | (ram, 0xa75ff8, 8), (const, 0xf3, 4) | inferred |
| 101 | 0x4a2968 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xf3, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xf3, 4) | inferred |
| 102 | 0x4a2968 | (ram, 0xcbba2c, 4) = indirect((ram, 0xcbba2c, 4), (const, 0xf3, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (const, 0xf3, 4) | inferred |
| 103 | 0x4a2974 | if ((unique, 0x10000055, 1)) goto (ram, 0x4a2978, 1) |  | (ram, 0x4a2978, 1), (unique, 0x10000055, 1) | inferred |
| 104 | 0x4a2974 | (unique, 0x10000055, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000055, 1) | (register, 0x4000, 1) | inferred |
| 105 | 0x4a2974 | (unique, 0x10000256, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000256, 8) | (register, 0x40a8, 8) | inferred |
| 106 | 0x4a2974 | (unique, 0x10000286, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000286, 4) | (register, 0x5100, 4) | inferred |
| 107 | 0x4a2974 | (unique, 0x1000028e, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000028e, 4) | (register, 0x51e0, 4) | inferred |
| 108 | 0x4a297c | (unique, 0x3b500, 8) = phi((unique, 0x10000256, 8), (unique, 0x1000025e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000256, 8), (unique, 0x1000025e, 8) | inferred |
| 109 | 0x4a297c | (unique, 0x10000044, 4) = phi((unique, 0x10000286, 4), (unique, 0x1000028a, 4)) | (unique, 0x10000044, 4) | (unique, 0x10000286, 4), (unique, 0x1000028a, 4) | inferred |
| 110 | 0x4a297c | (unique, 0x10000296, 4) = phi((unique, 0x1000028e, 4), (unique, 0x10000292, 4)) | (unique, 0x10000296, 4) | (unique, 0x1000028e, 4), (unique, 0x10000292, 4) | inferred |
| 111 | 0x4a297c | (unique, 0x1000025e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000025e, 8) | (register, 0x40b0, 8) | inferred |
| 112 | 0x4a297c | (unique, 0x1000028a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000028a, 4) | (register, 0x51e0, 4) | inferred |
| 113 | 0x4a297c | (unique, 0x10000292, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000292, 4) | (register, 0x5120, 4) | inferred |
| 114 | 0x4a297c | (unique, 0x10000048, 4) = copy((unique, 0x10000296, 4)) | (unique, 0x10000048, 4) | (unique, 0x10000296, 4) | inferred |
| 115 | 0x4a2980 | (register, 0x5000, 4) = float_sub((unique, 0x10000048, 4), (unique, 0x10000044, 4)) | (register, 0x5000, 4) | (unique, 0x10000048, 4), (unique, 0x10000044, 4) | inferred |
| 116 | 0x4a2984 | if ((unique, 0x10000056, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000056, 1) | inferred |
| 117 | 0x4a2984 | (unique, 0x10000056, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000056, 1) | (register, 0x4000, 1) | inferred |
| 118 | 0x4a2984 | (unique, 0x1000024e, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000024e, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 119 | 0x4a2984 | (unique, 0x1000029a, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000029a, 8) | (register, 0x40b0, 8) | inferred |
| 120 | 0x4a2988 | (unique, 0x3b200, 4) = phi((unique, 0x1000024e, 4), (unique, 0x10000252, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000024e, 4), (unique, 0x10000252, 4) | inferred |
| 121 | 0x4a2988 | (unique, 0x100002aa, 8) = phi((unique, 0x1000029a, 8), (unique, 0x100002a2, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000029a, 8), (unique, 0x100002a2, 8) | inferred |
| 122 | 0x4a2988 | (unique, 0x10000252, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10000252, 4) | (register, 0x40b8, 4) | inferred |
| 123 | 0x4a2988 | (unique, 0x100002a2, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100002a2, 8) | (register, 0x40a8, 8) | inferred |
| 124 | 0x4a2988 | (unique, 0x1000004c, 8) = copy((unique, 0x100002aa, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100002aa, 8) | inferred |
| 125 | 0x4a2994 | (unique, 0x2800, 1) = float_less((unique, 0x1000024a, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (unique, 0x1000024a, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x4a2994 | if ((unique, 0x2800, 1)) goto (ram, 0x4a2928, 1) |  | (ram, 0x4a2928, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x4a2994 | (unique, 0x10000276, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000276, 8) | (unique, 0x3b500, 8) | inferred |
| 128 | 0x4a2994 | (unique, 0x10000282, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000282, 4) | (unique, 0x3b200, 4) | inferred |
| 129 | 0x4a2998 | *((register, 0x4010, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x51e0, 4) | exact |
| 130 | 0x4a2998 | (ram, 0x95ebe8, 4) = indirect((ram, 0x95ebe8, 4), (const, 0x13e, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4), (const, 0x13e, 4) | inferred |
| 131 | 0x4a2998 | (ram, 0xa75ff0, 8) = indirect((ram, 0xa75ff0, 8), (const, 0x13e, 4)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (const, 0x13e, 4) | inferred |
| 132 | 0x4a2998 | (ram, 0xa75ff8, 8) = indirect((ram, 0xa75ff8, 8), (const, 0x13e, 4)) | (ram, 0xa75ff8, 8) | (ram, 0xa75ff8, 8), (const, 0x13e, 4) | inferred |
| 133 | 0x4a2998 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x13e, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x13e, 4) | inferred |
| 134 | 0x4a29a8 | (ram, 0xcbba2c, 4) = copy((stack, 0xffffffffffffeca4, 4)) | (ram, 0xcbba2c, 4) | (stack, 0xffffffffffffeca4, 4) | inferred |
| 135 | 0x4a29ac | (ram, 0x95ebe8, 4) = phi((ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4), (ram, 0x95ebe8, 4) | inferred |
| 136 | 0x4a29ac | (ram, 0xa75ff0, 8) = phi((ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8), (ram, 0xa75ff0, 8) | inferred |
| 137 | 0x4a29ac | (ram, 0xa75ff8, 8) = phi((ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8)) | (ram, 0xa75ff8, 8) | (ram, 0xa75ff8, 8), (ram, 0xa75ff8, 8) | inferred |
| 138 | 0x4a29ac | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 139 | 0x4a29ac | (ram, 0xcbba2c, 4) = phi((ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4), (ram, 0xcbba2c, 4) | inferred |
| 140 | 0x4a29dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 141 | 0x4a29dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 142 | 0x4a29dc | (ram, 0x95ebe8, 4) = copy((ram, 0x95ebe8, 4)) | (ram, 0x95ebe8, 4) | (ram, 0x95ebe8, 4) | inferred |
| 143 | 0x4a29dc | (ram, 0xa75ff0, 8) = copy((ram, 0xa75ff0, 8)) | (ram, 0xa75ff0, 8) | (ram, 0xa75ff0, 8) | inferred |
| 144 | 0x4a29dc | (ram, 0xa75ff8, 8) = copy((ram, 0xa75ff8, 8)) | (ram, 0xa75ff8, 8) | (ram, 0xa75ff8, 8) | inferred |
| 145 | 0x4a29dc | (ram, 0xa76000, 4) = copy((ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4) | inferred |
| 146 | 0x4a29dc | (ram, 0xcbba2c, 4) = copy((ram, 0xcbba2c, 4)) | (ram, 0xcbba2c, 4) | (ram, 0xcbba2c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4984 | local_1378 | undefined4 | local | 0 | 0 | 0 |
| -4976 | local_1370 | undefined4 | local | 0 | 0 | 0 |
| -4968 | local_1368 | undefined8 | local | 0 | 0 | 0 |
| -4960 | local_1360 | undefined4 | local | 0 | 0 | 0 |
| -4956 | local_135c | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2868\n0x4a28d0"]
    BB1["Block 1\n0x4a28d4\n0x4a2924"]
    BB2["Block 2\n0x4a2928\n0x4a2974"]
    BB3["Block 3\n0x4a2974\n0x4a297c"]
    BB4["Block 4\n0x4a297c\n0x4a2984"]
    BB5["Block 5\n0x4a2984\n0x4a2988"]
    BB6["Block 6\n0x4a2988\n0x4a2994"]
    BB7["Block 7\n0x4a2998\n0x4a29a8"]
    BB8["Block 8\n0x4a29ac\n0x4a29dc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a2868 | 0x4a28d0 | 0 | 2 |
| 1 | 0x4a28d4 | 0x4a2924 | 1 | 1 |
| 2 | 0x4a2928 | 0x4a2974 | 2 | 2 |
| 3 | 0x4a2974 | 0x4a297c | 1 | 1 |
| 4 | 0x4a297c | 0x4a2984 | 2 | 2 |
| 5 | 0x4a2984 | 0x4a2988 | 1 | 1 |
| 6 | 0x4a2988 | 0x4a2994 | 2 | 2 |
| 7 | 0x4a2998 | 0x4a29a8 | 1 | 1 |
| 8 | 0x4a29ac | 0x4a29dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4a2868\n0x4a28d3"]
    BB1["Block 1\n0x4a28d4\n0x4a2927"]
    BB2["Block 2\n0x4a2928\n0x4a2997"]
    BB3["Block 3\n0x4a2998\n0x4a29ab"]
    BB4["Block 4\n0x4a29ac\n0x4a29df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a2868 | 0x4a28d3 | 27 |
| 1 | 0x4a28d4 | 0x4a2927 | 21 |
| 2 | 0x4a2928 | 0x4a2997 | 28 |
| 3 | 0x4a2998 | 0x4a29ab | 5 |
| 4 | 0x4a29ac | 0x4a29df | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pA | CColSphere * |
| parameter | pDist | float * |
| parameter | pB | CColSphere * |
| parameter | minDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a23d8, 8) |
| call_arg | callee: (ram, 0x4a29e0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CameraConeCastVsWorldCollision["CameraConeCastVsWorldCollision"]
    CameraConeCastVsWorldCollision_caller["CameraConeCastVsWorldCollision"]
    CameraConeCastVsWorldCollision_caller --> CameraConeCastVsWorldCollision
    BuildCacheOfCameraCollision_callee["BuildCacheOfCameraCollision"]
    CameraConeCastVsWorldCollision -->|"call"| BuildCacheOfCameraCollision_callee
    SphereCastVsCaches_callee["SphereCastVsCaches"]
    CameraConeCastVsWorldCollision -->|"call"| SphereCastVsCaches_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraConeCastVsWorldCollision` | `CCollision` | `0x322110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BuildCacheOfCameraCollision` | `CCollision` | `0x4a23d8` | `0x4a28c8` | No | No |  |
| `SphereCastVsCaches` | `CCollision` | `0x4a29e0` | `0x4a2968` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942138` | — | — | DATA | No | Yes |
| `0x32211c` | CCollision::CameraConeCastVsWorldCollision | CCollision | COMPUTED_CALL | Yes | Yes |
| `0x870ec0` | — | — | INDIRECTION | No | Yes |
| `0x8b1408` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CCollision::CameraConeCastVsWorldCollision | CCollision | WRITE | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

