# Function: `StoreStaticShadow`

> **Qualified Name:** `CShadows::StoreStaticShadow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd6a4` |
| **Signature** | `bool StoreStaticShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, float MaxDist, bool bFromTree, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x7dd6a4` .. `0x7dd96b` |

## Function Metadata

**Comment:**

Shadows.cpp:377
DWARF DIE: 1278e75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dd6a4
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: bool StoreStaticShadow(u_native ID, UInt8 Type, RwTexture * pTexture, CVector * pCoors, float ForwardX, float ForwardY, float SideX, float SideY, Int16 Brightness, UInt8 Red, UInt8 Green, UInt8 Blue, float ShadowDepth, float TextureScale, float MaxDist, bool bFromTree, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GeneratePolysForStaticShadow @ 0x7dd99c | CShadows
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: short | short
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPolyBunch * | CPolyBunch
 * TYPE: long | long
 * TYPE: CStaticShadow * | CStaticShadow
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: RwTexture * | RwTexture
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Shadows.cpp:377
   DWARF DIE: 1278e75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CShadows::StoreStaticShadow
               (u_native ID,UInt8 Type,RwTexture *pTexture,CVector *pCoors,float ForwardX,
               float ForwardY,float SideX,float SideY,Int16 Brightness,UInt8 Red,UInt8 Green,
               UInt8 Blue,float ShadowDepth,float TextureScale,float MaxDist,bool bFromTree,
               float Margin)

{
  bool bVar1;
  short sVar2;
  CSimpleTransform *pCVar3;
  RwReal RVar4;
  uint32 uVar5;
  short ShadowNum;
  long lVar6;
  CStaticShadow *pCVar7;
  CPolyBunch *pCVar8;
  CPolyBunch *pCVar9;
  CPolyBunch *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: float DistSqr@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float ShadowStrength@[???]
                       Unresolved local var: Int16 ShadowNum@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  fVar12 = (pCoors->super_RwV3d).x;
  fVar11 = (pCoors->super_RwV3d).y;
  pCVar3 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar14 = fVar11 - (pCVar3->m_translate).super_RwV3d.y;
  fVar13 = fVar12 - (pCVar3->m_translate).super_RwV3d.x;
  fVar13 = fVar14 * fVar14 + fVar13 * fVar13;
  if ((MaxDist != 0.0) && (MaxDist * MaxDist <= fVar13)) {
    return true;
  }
  if (MaxDist != 0.0) {
    fVar13 = SQRT(fVar13);
    if (MaxDist * 0.75 <= fVar13) {
      fVar13 = (fVar13 - MaxDist * 0.75) * (-4.0 / MaxDist) + 1.0;
      Brightness = (Int16)(int)(fVar13 * (float)(int)Brightness);
      Red = (UInt8)(int)(fVar13 * (float)Red);
      Green = (UInt8)(int)(fVar13 * (float)Green);
      Blue = (UInt8)(int)(fVar13 * (float)Blue);
    }
  }
  pCVar7 = aStaticShadows;
  lVar6 = -1;
LAB_007dd780:
  if ((pCVar7->ID != ID) || (pCVar8 = pCVar7->pFirstBunch, pCVar8 == (CPolyBunch *)0x0))
  goto LAB_007dd794;
  fVar12 = ABS(fVar12 - (pCVar7->Coors).super_RwV3d.x);
  if (((fVar12 < Margin) && (ABS(fVar11 - (pCVar7->Coors).super_RwV3d.y) < Margin)) ||
     (((fVar12 < 0.05 &&
       (((ABS(fVar11 - (pCVar7->Coors).super_RwV3d.y) < 0.05 &&
         (ABS((pCoors->super_RwV3d).z - (pCVar7->Coors).super_RwV3d.z) < 2.0)) &&
        (pCVar7->ForwardX == ForwardX)))) &&
      (((pCVar7->ForwardY == ForwardY && (pCVar7->SideX == SideX)) && (pCVar7->SideY == SideY))))))
  {
    pCVar7->Type = Type;
    pCVar7->pTex = pTexture;
    pCVar7->Brightness = Brightness;
    pCVar7->Red = Red;
    pCVar7->Green = Green;
    pCVar7->Blue = Blue;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    pCVar7->UpdatedThisFrame = '\x01';
    pCVar7->ShadowDepth = ShadowDepth;
    pCVar7->TextureScale = TextureScale;
    uVar5 = CTimer::m_snTimeInMilliseconds;
    pCVar7->bFromTree = bFromTree;
    pCVar7->TimeAdded = uVar5;
    return true;
  }
                    /* Begin: inline void Free(CStaticShadow * this)
                       Unresolved local var: CPolyBunch * pCurrentBunch@[???]
                       Unresolved local var: CPolyBunch * pOldEmptyBunchList@[???] */
  ShadowNum = (short)lVar6 + 1;
  pCVar10 = pCVar8;
  do {
    pCVar9 = pCVar10;
    pCVar10 = pCVar9->pNext;
  } while (pCVar10 != (CPolyBunch *)0x0);
  pCVar9->pNext = pEmptyBunchList;
  pEmptyBunchList = pCVar8;
  pCVar7->ID = 0;
  pCVar7->pFirstBunch = (CPolyBunch *)0x0;
  goto LAB_007dd8e4;
LAB_007dd794:
  lVar6 = lVar6 + 1;
  pCVar7 = pCVar7 + 1;
  if (0x2e < lVar6) goto code_r0x007dd7a4;
  goto LAB_007dd780;
code_r0x007dd7a4:
  ShadowNum = 0;
  do {
    if (aStaticShadows[ShadowNum].pFirstBunch == (CPolyBunch *)0x0) goto LAB_007dd8e4;
    sVar2 = ShadowNum + 1;
    bVar1 = ShadowNum < 0x2f;
    ShadowNum = sVar2;
  } while (bVar1);
  if (sVar2 != 0x30) {
LAB_007dd8e4:
    lVar6 = (long)ShadowNum;
    aStaticShadows[lVar6].ID = ID;
    aStaticShadows[lVar6].Type = Type;
    aStaticShadows[lVar6].pTex = pTexture;
    aStaticShadows[lVar6].Brightness = Brightness;
    aStaticShadows[lVar6].Red = Red;
    aStaticShadows[lVar6].Green = Green;
    aStaticShadows[lVar6].Blue = Blue;
    aStaticShadows[lVar6].ShadowDepth = ShadowDepth;
    aStaticShadows[lVar6].TextureScale = TextureScale;
    RVar4 = (pCoors->super_RwV3d).y;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    aStaticShadows[lVar6].Coors.super_RwV3d.x = (pCoors->super_RwV3d).x;
    uVar5 = CTimer::m_snTimeInMilliseconds;
    aStaticShadows[lVar6].Coors.super_RwV3d.y = RVar4;
    RVar4 = (pCoors->super_RwV3d).z;
    aStaticShadows[lVar6].ForwardX = ForwardX;
    aStaticShadows[lVar6].ForwardY = ForwardY;
    aStaticShadows[lVar6].SideX = SideX;
    aStaticShadows[lVar6].SideY = SideY;
    aStaticShadows[lVar6].UpdatedThisFrame = '\x01';
    *(bool *)(lVar6 * 0x50 + 0xdf5bf0) = bFromTree;
    aStaticShadows[lVar6].Coors.super_RwV3d.z = RVar4;
    aStaticShadows[lVar6].TimeAdded = uVar5;
    GeneratePolysForStaticShadow(ShadowNum);
    if (aStaticShadows[lVar6].pFirstBunch == (CPolyBunch *)0x0) {
      return false;
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dd6b8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000465, 8)` | Load value from memory address |
| 1 | `0x7dd6b8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x7dd6b8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7dd6b8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7dd6b8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7dd6b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001dd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7dd6c0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dd6c0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7dd6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7dd6c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7dd6c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7dd6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7dd6cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000697, 8), (unique, 0x1000069f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x7dd6cc` | **COPY** | `(unique, 0x10000697, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 14 | `0x7dd6cc` | **COPY** | `(unique, 0x1000069f, 8)` | `(unique, 0x100006d5, 8)` | Direct copy/assignment of a value |
| 15 | `0x7dd6cc` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 16 | `0x7dd6d0` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000604, 8)` | Load value from memory address |
| 17 | `0x7dd6d0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x10000485, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7dd6d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7dd6d4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 25 | `0x7dd6d8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 26 | `0x7dd6dc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 27 | `0x7dd6e0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 28 | `0x7dd6e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 29 | `0x7dd6e4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x7dd6e8` | **CBRANCH** | `` | `(ram, 0x7dd6f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7dd6ec` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 32 | `0x7dd6f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 33 | `0x7dd6f4` | **CBRANCH** | `` | `(ram, 0x7dd954, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7dd6fc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 35 | `0x7dd704` | **CBRANCH** | `` | `(ram, 0x7dd770, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7dd70c` | **FLOAT_SQRT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4)` | Floating-point square root |
| 37 | `0x7dd710` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 38 | `0x7dd714` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 39 | `0x7dd718` | **CBRANCH** | `` | `(ram, 0x7dd770, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7dd71c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 41 | `0x7dd728` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4020, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7dd738` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0xc0800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 43 | `0x7dd73c` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 44 | `0x7dd740` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x10000099, 4)` | P-code operation |
| 45 | `0x7dd740` | **INT_ZEXT** | `(unique, 0x10000099, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x7dd744` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 47 | `0x7dd744` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 48 | `0x7dd748` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x1000009d, 4)` | P-code operation |
| 49 | `0x7dd748` | **INT_ZEXT** | `(unique, 0x1000009d, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x7dd74c` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(unique, 0x100000a1, 4)` | P-code operation |
| 51 | `0x7dd74c` | **INT_ZEXT** | `(unique, 0x100000a1, 4)` | `(register, 0x4038, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x7dd750` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x50c0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 53 | `0x7dd754` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 54 | `0x7dd758` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 55 | `0x7dd75c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 56 | `0x7dd760` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 57 | `0x7dd760` | **SUBPIECE** | `(register, 0x4020, 2)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7dd764` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 59 | `0x7dd764` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x7dd768` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 61 | `0x7dd768` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x7dd76c` | **TRUNC** | `(register, 0x4038, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 63 | `0x7dd76c` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7dd770` | **MULTIEQUAL** | `(register, 0x4020, 2)` | `(register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7dd770` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7dd770` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(register, 0x4030, 1), (register, 0x4030, 1), (register, 0x4030, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7dd770` | **MULTIEQUAL** | `(register, 0x4038, 1)` | `(register, 0x4038, 1), (register, 0x4038, 1), (register, 0x4038, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7dd774` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7dd778` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 70 | `0x7dd780` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000495, 8)` | Load value from memory address |
| 71 | `0x7dd780` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7dd780` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7dd780` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7dd784` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 75 | `0x7dd788` | **CBRANCH** | `` | `(ram, 0x7dd794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7dd78c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7dd78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7dd790` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 79 | `0x7dd790` | **CBRANCH** | `` | `(ram, 0x7dd7e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7dd794` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 81 | `0x7dd79c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7dd7a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2e, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 83 | `0x7dd7a0` | **CBRANCH** | `` | `(ram, 0x7dd780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7dd7a4` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 85 | `0x7dd7a8` | **COPY** | `(unique, 0x100006c1, 2)` | `(register, 0x4058, 2)` | Direct copy/assignment of a value |
| 86 | `0x7dd7ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x7dd7ac` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(unique, 0x100006c1, 2), (unique, 0x100006c3, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7dd7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7dd7b4` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7dd7b4` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7dd7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7dd7b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x7dd7b8` | **CBRANCH** | `` | `(ram, 0x7dd844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7dd7bc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 95 | `0x7dd7cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 2), (const, 0x2f, 2)` | Signed integer less-than (<) |
| 96 | `0x7dd7cc` | **CBRANCH** | `` | `(ram, 0x7dd7ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7dd7cc` | **COPY** | `(unique, 0x100006c3, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 98 | `0x7dd7d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 2), (const, 0x30, 2)` | Integer inequality comparison (!=) |
| 99 | `0x7dd7d8` | **CBRANCH** | `` | `(ram, 0x7dd8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7dd7e0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8)` | Load value from memory address |
| 101 | `0x7dd7e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7dd7e0` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7dd7e0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7dd7e4` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 105 | `0x7dd7e8` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 106 | `0x7dd7ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 107 | `0x7dd7f0` | **CBRANCH** | `` | `(ram, 0x7dd84c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7dd7f4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x7dd7f4` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7dd7f4` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7dd7f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7dd7f8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 113 | `0x7dd7fc` | **FLOAT_ABS** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point absolute value |
| 114 | `0x7dd800` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x50e0, 4)` | Floating-point less-than |
| 115 | `0x7dd804` | **CBRANCH** | `` | `(ram, 0x7dd84c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7dd808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 117 | `0x7dd808` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7dd808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7dd808` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7dd808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7dd80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 122 | `0x7dd80c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7dd80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7dd80c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7dd80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7dd810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 127 | `0x7dd810` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7dd810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7dd810` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7dd810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7dd814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 132 | `0x7dd814` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7dd814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7dd814` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7dd814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7dd818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 137 | `0x7dd818` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7dd818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7dd818` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7dd818` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7dd81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 142 | `0x7dd81c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7dd81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7dd81c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7dd81c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7dd82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 147 | `0x7dd82c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7dd82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7dd82c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7dd82c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7dd830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 152 | `0x7dd830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 153 | `0x7dd830` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7dd830` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7dd830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7dd830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7dd830` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7dd830` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7dd830` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7dd830` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7dd830` | **COPY** | `(unique, 0x1000068f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 162 | `0x7dd838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1)` | Store value to memory address |
| 163 | `0x7dd838` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7dd838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7dd838` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7dd838` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4058, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7dd83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000068f, 4)` | Store value to memory address |
| 168 | `0x7dd83c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7dd83c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7dd83c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7dd83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7dd854` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 173 | `0x7dd858` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7dd85c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7dd85c` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7dd85c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x10000525, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7dd85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7dd860` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 179 | `0x7dd864` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 180 | `0x7dd868` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 181 | `0x7dd86c` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7dd870` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 183 | `0x7dd870` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7dd870` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7dd874` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7dd874` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7dd874` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7dd874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7dd878` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 190 | `0x7dd87c` | **FLOAT_ABS** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point absolute value |
| 191 | `0x7dd884` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 192 | `0x7dd888` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 193 | `0x7dd88c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x7dd88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7dd890` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 196 | `0x7dd894` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7dd898` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x7dd898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7dd89c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point equality comparison |
| 200 | `0x7dd8a0` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7dd8a4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x7dd8a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7dd8a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 204 | `0x7dd8ac` | **CBRANCH** | `` | `(ram, 0x7dd8bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7dd8b0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x7dd8b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7dd8b4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point equality comparison |
| 208 | `0x7dd8b8` | **CBRANCH** | `` | `(ram, 0x7dd808, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 209 | `0x7dd8c4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(unique, 0x10000095, 2), (const, 0x1, 2)` | Integer addition |
| 210 | `0x7dd8c4` | **SUBPIECE** | `(unique, 0x10000095, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x7dd8cc` | **COPY** | `(unique, 0x100006a7, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 212 | `0x7dd8d0` | **MULTIEQUAL** | `(unique, 0x100006b7, 8)` | `(unique, 0x100006a7, 8), (unique, 0x100006af, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7dd8d0` | **COPY** | `(register, 0x4060, 8)` | `(unique, 0x100006b7, 8)` | Direct copy/assignment of a value |
| 214 | `0x7dd8d4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x7dd8d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7dd8d8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x7dd8d8` | **CBRANCH** | `` | `(ram, 0x7dd8d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x7dd8d8` | **COPY** | `(unique, 0x100006af, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 219 | `0x7dd8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8)` | Store value to memory address |
| 220 | `0x7dd8dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7dd8dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7dd8dc` | **INDIRECT** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006c5, 8), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7dd8dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7dd8dc` | **COPY** | `(unique, 0x100006c5, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 225 | `0x7dd8dc` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(unique, 0x100006cd, 8)` | Direct copy/assignment of a value |
| 226 | `0x7dd8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x0, 8)` | Store value to memory address |
| 227 | `0x7dd8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 228 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7dd8e0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7dd8e0` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7dd8e0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7dd8e4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 237 | `0x7dd8e4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x100006c3, 2), (unique, 0x22f00, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x7dd8e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x7dd8e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x7dd8e4` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7dd8ec` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (const, 0x50, 8)` | Integer multiplication |
| 242 | `0x7dd8ec` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7dd8ec` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7dd8f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000057d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 245 | `0x7dd8f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7dd8f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7dd8f0` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7dd8f0` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7dd8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1)` | Store value to memory address |
| 250 | `0x7dd8f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7dd8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7dd8f4` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7dd8f4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7dd8f4` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7dd8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000034d, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7dd8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8)` | Store value to memory address |
| 257 | `0x7dd8f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7dd8f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7dd8f8` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7dd8f8` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7dd8f8` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000165, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7dd8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7dd8fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2)` | Store value to memory address |
| 264 | `0x7dd8fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7dd8fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7dd8fc` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7dd8fc` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7dd8fc` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000175, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7dd8fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000036d, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7dd900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1)` | Store value to memory address |
| 271 | `0x7dd900` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7dd900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7dd900` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7dd900` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7dd900` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000195, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x7dd900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037d, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7dd904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1)` | Store value to memory address |
| 278 | `0x7dd904` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7dd904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7dd904` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7dd904` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7dd904` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x100001a5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7dd904` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038d, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x7dd908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1)` | Store value to memory address |
| 285 | `0x7dd908` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7dd908` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7dd908` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7dd908` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7dd908` | **PTRADD** | `(unique, 0x1000039d, 8)` | `(unique, 0x100001b5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7dd908` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000039d, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7dd90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 292 | `0x7dd90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 293 | `0x7dd90c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7dd90c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7dd90c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7dd90c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7dd90c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7dd90c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7dd90c` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7dd90c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7dd90c` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000145, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7dd90c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003ad, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7dd90c` | **PTRADD** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x7dd90c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003bd, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x7dd910` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7dd910` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(unique, 0x10000637, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x7dd910` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7dd910` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(unique, 0x10000647, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7dd910` | **LOAD** | `(unique, 0x10000657, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063f, 8)` | Load value from memory address |
| 310 | `0x7dd910` | **LOAD** | `(unique, 0x1000065b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064f, 8)` | Load value from memory address |
| 311 | `0x7dd920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066f, 8), (unique, 0x10000657, 4)` | Store value to memory address |
| 312 | `0x7dd920` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7dd920` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7dd920` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7dd920` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7dd920` | **PTRADD** | `(unique, 0x100003cd, 8)` | `(unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7dd920` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(unique, 0x100003cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7dd920` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x1000065f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7dd920` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000667, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x7dd920` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x100003cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7dd920` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7dd920` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7dd920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000687, 8), (unique, 0x1000065b, 4)` | Store value to memory address |
| 324 | `0x7dd920` | **COPY** | `(unique, 0x10000693, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 325 | `0x7dd924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 326 | `0x7dd924` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7dd924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7dd930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 329 | `0x7dd930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 330 | `0x7dd930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7dd930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7dd930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7dd930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7dd930` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7dd930` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7dd930` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7dd930` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7dd930` | **PTRADD** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000105, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x7dd930` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003dd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7dd930` | **PTRADD** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000115, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7dd930` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003ed, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7dd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 343 | `0x7dd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 344 | `0x7dd934` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x7dd934` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x7dd934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7dd934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7dd934` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7dd934` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7dd934` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7dd934` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x7dd934` | **PTRADD** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000125, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x7dd934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7dd934` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000135, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7dd934` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000040d, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7dd938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 357 | `0x7dd938` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7dd938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7dd938` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7dd938` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7dd938` | **PTRADD** | `(unique, 0x1000041d, 8)` | `(unique, 0x100001c5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7dd938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041d, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x7dd93c` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0xdf5bf0, 8)` | Integer addition |
| 364 | `0x7dd93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8), (stack, 0x0, 1)` | Store value to memory address |
| 365 | `0x7dd93c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7dd93c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7dd93c` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7dd93c` | **CAST** | `(unique, 0x100006dd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 369 | `0x7dd940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 370 | `0x7dd940` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7dd940` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7dd940` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7dd940` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7dd940` | **PTRADD** | `(unique, 0x1000042d, 8)` | `(unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x7dd940` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x1000042d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7dd940` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x7dd940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7dd944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000693, 4)` | Store value to memory address |
| 379 | `0x7dd944` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7dd944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7dd944` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7dd944` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7dd944` | **PTRADD** | `(unique, 0x10000445, 8)` | `(unique, 0x100000d5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x7dd944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000445, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7dd948` | **CALL** | `` | `(ram, 0x7dd99c, 8), (register, 0x4040, 2)` | Direct function call |
| 386 | `0x7dd948` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7dd948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7dd948` | **INDIRECT** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7dd94c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x7dd94c` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xdf5ba8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7dd94c` | **PTRADD** | `(unique, 0x10000455, 8)` | `(unique, 0x100000c5, 8), (register, 0x4058, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x7dd94c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x7dd950` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 394 | `0x7dd950` | **CBRANCH** | `` | `(ram, 0x7dd964, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7dd954` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7dd954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7dd954` | **MULTIEQUAL** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7dd958` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 399 | `0x7dd958` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 400 | `0x7dd958` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 401 | `0x7dd960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 402 | `0x7dd960` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 403 | `0x7dd960` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 404 | `0x7dd960` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 405 | `0x7dd960` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 406 | `0x7dd960` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 407 | `0x7dd960` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 408 | `0x7dd960` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 409 | `0x7dd960` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 410 | `0x7dd960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 411 | `0x7dd960` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 412 | `0x7dd960` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 413 | `0x7dd960` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 414 | `0x7dd960` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 415 | `0x7dd960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 416 | `0x7dd960` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 417 | `0x7dd960` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 418 | `0x7dd960` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 419 | `0x7dd960` | **COPY** | `(ram, 0xdf6aa8, 8)` | `(ram, 0xdf6aa8, 8)` | Direct copy/assignment of a value |
| 420 | `0x7dd960` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SideX | (register, 0x5040, 4) | ? | — | 411 | 1505 | 1094 |
| ForwardY | (register, 0x5020, 4) | ? | — | 409 | 1501 | 1092 |
| Brightness | (register, 0x4020, 2) | ? | — | 376 | 1535 | 1159 |
| Brightness | (register, 0x4020, 2) | ? | — | 187 | 1535 | 1348 |
| Brightness | (register, 0x4020, 2) | ? | — | 1534 | 1535 | 1 |
| SideY | (register, 0x5060, 4) | ? | — | 413 | 1509 | 1096 |
| Green | (register, 0x4030, 1) | ? | — | 382 | 1541 | 1159 |
| Green | (register, 0x4030, 1) | ? | — | 1541 | 1726 | 185 |
| Green | (register, 0x4030, 1) | ? | — | 1540 | 1541 | 1 |
| Red | (register, 0x4028, 1) | ? | — | 379 | 1538 | 1159 |
| Red | (register, 0x4028, 1) | ? | — | 1538 | 1724 | 186 |
| Red | (register, 0x4028, 1) | ? | — | 1537 | 1538 | 1 |
| ShadowDepth | (register, 0x5080, 4) | ? | — | 387 | 520 | 133 |
| Blue | (register, 0x4038, 1) | ? | — | 385 | 1544 | 1159 |
| Blue | (register, 0x4038, 1) | ? | — | 1544 | 1728 | 184 |
| Blue | (register, 0x4038, 1) | ? | — | 1543 | 1544 | 1 |
| MaxDist | (register, 0x50c0, 4) | ? | — | 104 | 1435 | 1331 |
| TextureScale | (register, 0x50a0, 4) | ? | — | 389 | 522 | 133 |
| Margin | (register, 0x50e0, 4) | ? | — | 1466 | 1470 | 4 |
| bFromTree | (stack, 0x0, 1) | ? | — | 419 | 528 | 109 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 872 | 1853 | 981 |
| pCVar3 | (unique, 0x10000697, 8) | ? | — | 872 | 1967 | 1095 |
| pCVar3 | (unique, 0x1000069f, 8) | ? | — | 872 | 1968 | 1096 |
| sVar2 | (unique, 0x22f00, 2) | ? | — | 342 | 1974 | 1632 |
| uVar5 | (unique, 0x1000068f, 4) | ? | — | 530 | 1965 | 1435 |
| uVar5 | (unique, 0x10000693, 4) | ? | — | 423 | 1966 | 1543 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 400 | 421 | 21 |
| RVar4 | (unique, 0x1000065b, 4) | ? | — | 1957 | 1964 | 7 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 333 | 334 | 1 |
| pCVar10 | (unique, 0x100006a7, 8) | ? | — | 1177 | 1969 | 792 |
| pCVar10 | (unique, 0x100006af, 8) | ? | — | 1177 | 1970 | 793 |
| pCVar10 | (unique, 0x100006b7, 8) | ? | — | 1177 | 1971 | 794 |
| pCVar10 | (register, 0x4060, 8) | ? | — | 719 | 1970 | 1251 |
| pCVar9 | (register, 0x4060, 8) | ? | — | 1788 | 1971 | 183 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 446 | 1485 | 1039 |
| fVar12 | (register, 0x5220, 4) | ? | — | 20 | 441 | 421 |
| fVar11 | (register, 0x5200, 4) | ? | — | 26 | 559 | 533 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 278 | 1140 | 862 |
| lVar6 | (register, 0x4040, 8) | ? | — | 278 | 1610 | 1332 |
| lVar6 | (register, 0x4040, 8) | ? | — | 256 | 1140 | 884 |
| lVar6 | (register, 0x4058, 8) | ? | — | 363 | 1847 | 1484 |
| ShadowNum | (unique, 0x22f00, 2) | ? | — | 709 | 1605 | 896 |
| ShadowNum | (unique, 0x100006c1, 2) | ? | — | 1606 | 1973 | 367 |
| ShadowNum | (unique, 0x100006c3, 2) | ? | — | 1605 | 1974 | 369 |
| ShadowNum | (register, 0x4040, 2) | ? | — | 363 | 1605 | 1242 |
| ShadowNum | (register, 0x4058, 2) | ? | — | 305 | 1607 | 1302 |
| pCVar8 | (unique, 0x100006c5, 8) | ? | — | 1717 | 1975 | 258 |
| pCVar8 | (unique, 0x100006cd, 8) | ? | — | 1717 | 1976 | 259 |
| pCVar8 | (register, 0x4060, 8) | ? | — | 272 | 1975 | 1703 |
| pCVar7 | (unique, 0x23700, 8) | ? | — | 1172 | 1857 | 685 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 255 | 1172 | 917 |
| pCVar7 | (register, 0x4058, 8) | ? | — | 1172 | 1883 | 711 |
| fVar14 | (register, 0x5260, 4) | ? | — | 86 | 96 | 10 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 212 | 240 | 28 |
| fVar13 | (register, 0x5240, 4) | ? | — | 91 | 101 | 10 |
| fVar13 | (register, 0x5240, 4) | ? | — | 147 | 1439 | 1292 |
| fVar13 | (register, 0x5240, 4) | ? | — | 102 | 1422 | 1320 |
| ID | (register, 0x4000, 8) | ? | — | 264 | 368 | 104 |
| pTexture | (register, 0x4010, 8) | ? | — | 373 | 499 | 126 |
| Type | (register, 0x4008, 1) | ? | — | 371 | 497 | 126 |
| ForwardX | (register, 0x5000, 4) | ? | — | 407 | 1497 | 1090 |
| pCoors | (register, 0x4018, 8) | ? | — | 1767 | 1954 | 187 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SideX | float | 1 |
| ForwardY | float | 1 |
| Brightness | typedef Int16 sword | 3 |
| SideY | float | 1 |
| Green | typedef UInt8 uchar | 3 |
| Red | typedef UInt8 uchar | 3 |
| ShadowDepth | float | 1 |
| Blue | typedef UInt8 uchar | 3 |
| MaxDist | float | 1 |
| TextureScale | float | 1 |
| Margin | float | 1 |
| bFromTree | bool | 1 |
| ID | typedef u_native ulong | 1 |
| pTexture | RwTexture * | 1 |
| Type | typedef UInt8 uchar | 1 |
| ForwardX | float | 1 |
| pCoors | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Brightness | (register, 0x4020, 2) | 0x7dd770 | STORE@0x7dd810, STORE@0x7dd8fc |
| Green | (register, 0x4030, 1) | 0x7dd770 | STORE@0x7dd818, STORE@0x7dd904 |
| Red | (register, 0x4028, 1) | 0x7dd770 | STORE@0x7dd814, STORE@0x7dd900 |
| Blue | (register, 0x4038, 1) | 0x7dd770 | STORE@0x7dd81c, STORE@0x7dd908 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7dd6cc | PTRSUB@0x7dd6d0, PTRSUB@0x7dd6d0 |
| pCVar10 | (unique, 0x100006b7, 8) | 0x7dd8d0 | COPY@0x7dd8d0 |
| lVar6 | (register, 0x4040, 8) | 0x7dd780 | INT_ADD@0x7dd794, SUBPIECE@0x7dd8c4 |
| ShadowNum | (register, 0x4040, 2) | 0x7dd8e4 | INT_SEXT@0x7dd8e4, CALL@0x7dd948 |
| ShadowNum | (register, 0x4058, 2) | 0x7dd7ac | INT_SEXT@0x7dd7ac, INT_ADD@0x7dd7bc, INT_SLESS@0x7dd7cc, MULTIEQUAL@0x7dd8e4 |
| pCVar7 | (register, 0x4058, 8) | 0x7dd780 | PTRSUB@0x7dd780, PTRSUB@0x7dd78c, PTRADD@0x7dd79c, PTRSUB@0x7dd7e0, PTRSUB@0x7dd7f4, PT... |

### SSA Def-Use Graph

Nodes: 62 | Edges: 205

## Decompiler AST

Nodes: 875 | Edges: 874

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dd6a4 | — |
| block_1 | BlockNode | B1 | 0x7dd6cc | — |
| block_2 | BlockNode | B2 | 0x7dd6cc | — |
| block_3 | BlockNode | B3 | 0x7dd6ec | — |
| block_4 | BlockNode | B4 | 0x7dd6f8 | — |
| block_5 | BlockNode | B5 | 0x7dd708 | — |
| block_6 | BlockNode | B6 | 0x7dd71c | — |
| block_7 | BlockNode | B7 | 0x7dd770 | — |
| block_8 | BlockNode | B8 | 0x7dd780 | — |
| block_9 | BlockNode | B9 | 0x7dd78c | — |
| block_10 | BlockNode | B10 | 0x7dd794 | — |
| block_11 | BlockNode | B11 | 0x7dd7a4 | — |
| block_12 | BlockNode | B12 | 0x7dd7ac | — |
| block_13 | BlockNode | B13 | 0x7dd7bc | — |
| block_14 | BlockNode | B14 | 0x7dd7d0 | — |
| block_15 | BlockNode | B15 | 0x7dd7e0 | — |
| block_16 | BlockNode | B16 | 0x7dd7f4 | — |
| block_17 | BlockNode | B17 | 0x7dd84c | — |
| block_18 | BlockNode | B18 | 0x7dd85c | — |
| block_19 | BlockNode | B19 | 0x7dd870 | — |
| block_20 | BlockNode | B20 | 0x7dd88c | — |
| block_21 | BlockNode | B21 | 0x7dd898 | — |
| block_22 | BlockNode | B22 | 0x7dd8a4 | — |
| block_23 | BlockNode | B23 | 0x7dd8b0 | — |
| block_24 | BlockNode | B24 | 0x7dd808 | — |
| block_25 | BlockNode | B25 | 0x7dd8bc | — |
| block_26 | BlockNode | B26 | 0x7dd8d0 | — |
| block_27 | BlockNode | B27 | 0x7dd8dc | — |
| block_28 | BlockNode | B28 | 0x7dd8e4 | — |
| block_29 | BlockNode | B29 | 0x7dd958 | — |
| block_30 | BlockNode | B30 | 0x7dd954 | — |
| block_31 | BlockNode | B31 | 0x7dd954 | — |
| stmt_0 | StmtNode | load | 0x7dd6b8 | 0 |
| expr_1 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000465, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7dd6b8 | 1 |
| expr_3 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dd6b8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7dd6b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dd6b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000465, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dd6b8 | 5 |
| expr_11 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001dd, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dd6c0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dd6c0 | 7 |
| expr_15 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dd6c0 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ed, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dd6c4 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dd6c8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7dd6cc | 11 |
| expr_23 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dd6cc | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000697, 8), (unique, 0x1000069f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dd6cc | 13 |
| expr_27 | ExprNode | (unique, 0x10000697, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dd6cc | 14 |
| expr_29 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x100006d5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dd6cc | 15 |
| expr_31 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7dd6d0 | 16 |
| expr_33 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000604, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7dd6d0 | 17 |
| expr_35 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dd6d0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000047d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dd6d0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000485, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dd6d0 | 20 |
| expr_41 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x1000047d, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dd6d0 | 21 |
| expr_43 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x10000485, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dd6d0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000604, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dd6d0 | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005b4, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7dd6d4 | 24 |
| expr_49 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7dd6d8 | 25 |
| expr_51 | ExprNode | (register, 0x5260, 4) (register, 0x5200, 4), (register, 0x5260, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7dd6dc | 26 |
| expr_53 | ExprNode | (register, 0x5240, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7dd6e0 | 27 |
| expr_55 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7dd6e4 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7dd6e4 | 29 |
| expr_59 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7dd6e8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7dd6f8, 1), (register, 0x101, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7dd6ec | 31 |
| expr_63 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7dd6f0 | 32 |
| expr_65 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x7dd6f4 | 33 |
| expr_67 | ExprNode | None (ram, 0x7dd954, 1), (register, 0x100, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7dd6fc | 34 |
| expr_69 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x7dd704 | 35 |
| expr_71 | ExprNode | None (ram, 0x7dd770, 1), (register, 0x101, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7dd70c | 36 |
| expr_73 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7dd710 | 37 |
| expr_75 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (const, 0x3f400000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7dd714 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (register, 0x5240, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7dd718 | 39 |
| expr_79 | ExprNode | None (ram, 0x7dd770, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7dd71c | 40 |
| expr_81 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5260, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7dd728 | 41 |
| expr_83 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4020, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7dd738 | 42 |
| expr_85 | ExprNode | (register, 0x50c0, 4) (const, 0xc0800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7dd73c | 43 |
| expr_87 | ExprNode | (register, 0x5260, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7dd740 | 44 |
| expr_89 | ExprNode | (register, 0x52a0, 4) (unique, 0x10000099, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7dd740 | 45 |
| expr_91 | ExprNode | (unique, 0x10000099, 4) (register, 0x4028, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x7dd744 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x50c0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7dd744 | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7dd748 | 48 |
| expr_97 | ExprNode | (register, 0x5240, 4) (unique, 0x1000009d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7dd748 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009d, 4) (register, 0x4030, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7dd74c | 50 |
| expr_101 | ExprNode | (register, 0x5280, 4) (unique, 0x100000a1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7dd74c | 51 |
| expr_103 | ExprNode | (unique, 0x100000a1, 4) (register, 0x4038, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7dd750 | 52 |
| expr_105 | ExprNode | (register, 0x5260, 4) (register, 0x50c0, 4), (register, 0x5260, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7dd754 | 53 |
| expr_107 | ExprNode | (register, 0x52a0, 4) (register, 0x50c0, 4), (register, 0x52a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7dd758 | 54 |
| expr_109 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (register, 0x5240, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7dd75c | 55 |
| expr_111 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x5280, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7dd760 | 56 |
| expr_113 | ExprNode | (register, 0x4020, 4) (register, 0x5260, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7dd760 | 57 |
| expr_115 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7dd764 | 58 |
| expr_117 | ExprNode | (register, 0x4028, 4) (register, 0x52a0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7dd764 | 59 |
| expr_119 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7dd768 | 60 |
| expr_121 | ExprNode | (register, 0x4030, 4) (register, 0x5240, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7dd768 | 61 |
| expr_123 | ExprNode | (register, 0x4030, 1) (register, 0x4030, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7dd76c | 62 |
| expr_125 | ExprNode | (register, 0x4038, 4) (register, 0x50c0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7dd76c | 63 |
| expr_127 | ExprNode | (register, 0x4038, 1) (register, 0x4038, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7dd770 | 64 |
| expr_129 | ExprNode | (register, 0x4020, 2) (register, 0x4020, 2), (register, 0x4020, 2), (register... | — | — |
| stmt_130 | StmtNode | assignment | 0x7dd770 | 65 |
| expr_131 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (register, 0x4028, 1), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x7dd770 | 66 |
| expr_133 | ExprNode | (register, 0x4030, 1) (register, 0x4030, 1), (register, 0x4030, 1), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x7dd770 | 67 |
| expr_135 | ExprNode | (register, 0x4038, 1) (register, 0x4038, 1), (register, 0x4038, 1), (register... | — | — |
| stmt_136 | StmtNode | assignment | 0x7dd774 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7dd778 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_140 | StmtNode | load | 0x7dd780 | 70 |
| expr_141 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000495, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7dd780 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7dd780 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7dd780 | 73 |
| expr_147 | ExprNode | (unique, 0x10000495, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7dd784 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7dd788 | 75 |
| expr_151 | ExprNode | None (ram, 0x7dd794, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7dd78c | 76 |
| expr_153 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7dd78c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7dd790 | 78 |
| expr_157 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7dd790 | 79 |
| expr_159 | ExprNode | None (ram, 0x7dd7e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7dd794 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7dd79c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x50, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7dd7a0 | 82 |
| expr_165 | ExprNode | (unique, 0x2400, 1) (const, 0x2e, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7dd7a0 | 83 |
| expr_167 | ExprNode | None (ram, 0x7dd780, 1), (unique, 0x2400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7dd7a4 | 84 |
| expr_169 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_170 | StmtNode | assignment | 0x7dd7a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100006c1, 2) (register, 0x4058, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x7dd7ac | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x7dd7ac | 87 |
| expr_175 | ExprNode | (register, 0x4058, 2) (unique, 0x100006c1, 2), (unique, 0x100006c3, 2) | — | — |
| stmt_176 | StmtNode | load | 0x7dd7b4 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7dd7b4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xdf5ba8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7dd7b4 | 90 |
| expr_181 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_182 | StmtNode | assignment | 0x7dd7b4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7dd7b8 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x7dd7b8 | 93 |
| expr_187 | ExprNode | None (ram, 0x7dd844, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7dd7bc | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x7dd7cc | 95 |
| expr_191 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 2), (const, 0x2f, 2) | — | — |
| stmt_192 | StmtNode | branch | 0x7dd7cc | 96 |
| expr_193 | ExprNode | None (ram, 0x7dd7ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7dd7cc | 97 |
| expr_195 | ExprNode | (unique, 0x100006c3, 2) (unique, 0x22f00, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7dd7d4 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 2), (const, 0x30, 2) | — | — |
| stmt_198 | StmtNode | branch | 0x7dd7d8 | 99 |
| expr_199 | ExprNode | None (ram, 0x7dd8e4, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x7dd7e0 | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100005c4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7dd7e0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7dd7e0 | 102 |
| expr_205 | ExprNode | (unique, 0x100004b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7dd7e0 | 103 |
| expr_207 | ExprNode | (unique, 0x100005c4, 8) (unique, 0x100004b5, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7dd7e4 | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (register, 0x50c0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7dd7e8 | 105 |
| expr_211 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7dd7ec | 106 |
| expr_213 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7dd7f0 | 107 |
| expr_215 | ExprNode | None (ram, 0x7dd84c, 1), (register, 0x100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x7dd7f4 | 108 |
| expr_217 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7dd7f4 | 109 |
| expr_219 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7dd7f4 | 110 |
| expr_221 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100004bd, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7dd7f4 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cc, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7dd7f8 | 112 |
| expr_225 | ExprNode | (register, 0x5220, 4) (register, 0x5200, 4), (register, 0x5220, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7dd7fc | 113 |
| expr_227 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7dd800 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x7dd804 | 115 |
| expr_231 | ExprNode | None (ram, 0x7dd84c, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | store | 0x7dd808 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7dd808 | 117 |
| expr_235 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7dd808 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7dd808 | 119 |
| expr_239 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1f1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7dd808 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x42, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7dd80c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7dd80c | 122 |
| expr_245 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7dd80c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7dd80c | 124 |
| expr_249 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1f3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7dd80c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x38, 8) | — | — |
| stmt_252 | StmtNode | store | 0x7dd810 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x7dd810 | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7dd810 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7dd810 | 129 |
| expr_259 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1f6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7dd810 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x40, 8) | — | — |
| stmt_262 | StmtNode | store | 0x7dd814 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7dd814 | 132 |
| expr_265 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1f9, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7dd814 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f9, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7dd814 | 134 |
| expr_269 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1f9, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7dd814 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x43, 8) | — | — |
| stmt_272 | StmtNode | store | 0x7dd818 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x7dd818 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1fc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7dd818 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7dd818 | 139 |
| expr_279 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1fc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7dd818 | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x44, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7dd81c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7dd81c | 142 |
| expr_285 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ff, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7dd81c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1ff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7dd81c | 144 |
| expr_289 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x1ff, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7dd81c | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x45, 8) | — | — |
| stmt_292 | StmtNode | store | 0x7dd82c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7dd82c | 147 |
| expr_295 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x206, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7dd82c | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x206, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7dd82c | 149 |
| expr_299 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x206, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7dd82c | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x46, 8) | — | — |
| stmt_302 | StmtNode | store | 0x7dd830 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | store | 0x7dd830 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7dd830 | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x208, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7dd830 | 154 |
| expr_309 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x20a, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7dd830 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x208, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7dd830 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7dd830 | 157 |
| expr_315 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x208, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7dd830 | 158 |
| expr_317 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x20a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7dd830 | 159 |
| expr_319 | ExprNode | (unique, 0x282500, 8) (register, 0x4058, 8), (const, 0x34, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7dd830 | 160 |
| expr_321 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7dd830 | 161 |
| expr_323 | ExprNode | (unique, 0x1000068f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_324 | StmtNode | store | 0x7dd838 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x7dd838 | 163 |
| expr_327 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x210, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7dd838 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x210, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7dd838 | 165 |
| expr_331 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x210, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7dd838 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (register, 0x4058, 8), (const, 0x48, 8) | — | — |
| stmt_334 | StmtNode | store | 0x7dd83c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000068f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7dd83c | 168 |
| expr_337 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x212, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7dd83c | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x212, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7dd83c | 170 |
| expr_341 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x212, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7dd83c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7dd854 | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7dd858 | 173 |
| expr_347 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x100, 1) | — | — |
| stmt_348 | StmtNode | load | 0x7dd85c | 174 |
| expr_349 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7dd85c | 175 |
| expr_351 | ExprNode | (unique, 0x10000525, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7dd85c | 176 |
| expr_353 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x10000525, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7dd85c | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005dc, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7dd860 | 178 |
| expr_357 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7dd864 | 179 |
| expr_359 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7dd868 | 180 |
| expr_361 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7dd86c | 181 |
| expr_363 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x100, 1) | — | — |
| stmt_364 | StmtNode | load | 0x7dd870 | 182 |
| expr_365 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7dd870 | 183 |
| expr_367 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7dd870 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7dd874 | 185 |
| expr_371 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7dd874 | 186 |
| expr_373 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7dd874 | 187 |
| expr_375 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x1000053d, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7dd874 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ec, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7dd878 | 189 |
| expr_379 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7dd87c | 190 |
| expr_381 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7dd884 | 191 |
| expr_383 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (const, 0x40000000, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x7dd888 | 192 |
| expr_385 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x100, 1) | — | — |
| stmt_386 | StmtNode | load | 0x7dd88c | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7dd88c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7dd890 | 195 |
| expr_391 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x7dd894 | 196 |
| expr_393 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x101, 1) | — | — |
| stmt_394 | StmtNode | load | 0x7dd898 | 197 |
| expr_395 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7dd898 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x24, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7dd89c | 199 |
| expr_399 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7dd8a0 | 200 |
| expr_401 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x101, 1) | — | — |
| stmt_402 | StmtNode | load | 0x7dd8a4 | 201 |
| expr_403 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7dd8a4 | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x28, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7dd8a8 | 203 |
| expr_407 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x7dd8ac | 204 |
| expr_409 | ExprNode | None (ram, 0x7dd8bc, 1), (register, 0x101, 1) | — | — |
| stmt_410 | StmtNode | load | 0x7dd8b0 | 205 |
| expr_411 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7dd8b0 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x2c, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7dd8b4 | 207 |
| expr_415 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x7dd8b8 | 208 |
| expr_417 | ExprNode | None (ram, 0x7dd808, 1), (register, 0x101, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x7dd8c4 | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 2) (unique, 0x10000095, 2), (const, 0x1, 2) | — | — |
| stmt_420 | StmtNode | assignment | 0x7dd8c4 | 210 |
| expr_421 | ExprNode | (unique, 0x10000095, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7dd8cc | 211 |
| expr_423 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4060, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7dd8d0 | 212 |
| expr_425 | ExprNode | (unique, 0x100006b7, 8) (unique, 0x100006a7, 8), (unique, 0x100006af, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7dd8d0 | 213 |
| expr_427 | ExprNode | (register, 0x4060, 8) (unique, 0x100006b7, 8) | — | — |
| stmt_428 | StmtNode | load | 0x7dd8d4 | 214 |
| expr_429 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7dd8d4 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x58, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7dd8d8 | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x7dd8d8 | 217 |
| expr_435 | ExprNode | None (ram, 0x7dd8d0, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x7dd8d8 | 218 |
| expr_437 | ExprNode | (unique, 0x100006af, 8) (register, 0x4060, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7dd8dc | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7dd8dc | 220 |
| expr_441 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2d3, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7dd8dc | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d3, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7dd8dc | 222 |
| expr_445 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100006c5, 8), (const, 0x2d3, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7dd8dc | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x58, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7dd8dc | 224 |
| expr_449 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4060, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7dd8dc | 225 |
| expr_451 | ExprNode | (ram, 0xdf6aa8, 8) (unique, 0x100006cd, 8) | — | — |
| stmt_452 | StmtNode | store | 0x7dd8e0 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | store | 0x7dd8e0 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7dd8e0 | 228 |
| expr_457 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2d9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7dd8e0 | 229 |
| expr_459 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2db, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7dd8e0 | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d9, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7dd8e0 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2db, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7dd8e0 | 232 |
| expr_465 | ExprNode | (ram, 0xdf6aa8, 8) (ram, 0xdf6aa8, 8), (const, 0x2d9, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7dd8e0 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dd6b8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000465, 8) | exact |
| 1 | 0x7dd6b8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x7dd6b8 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7dd6b8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7dd6b8 | (unique, 0x10000465, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7dd6b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001dd, 8), (const, 0x4, 8) | inferred |
| 6 | 0x7dd6c0 | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 7 | 0x7dd6c0 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7dd6c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ed, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7dd6c4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 10 | 0x7dd6c8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7dd6cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7dd6cc | (unique, 0x3b500, 8) = phi((unique, 0x10000697, 8), (unique, 0x1000069f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000697, 8), (unique, 0x1000069f, 8) | inferred |
| 13 | 0x7dd6cc | (unique, 0x10000697, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000697, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x7dd6cc | (unique, 0x1000069f, 8) = copy((unique, 0x100006d5, 8)) | (unique, 0x1000069f, 8) | (unique, 0x100006d5, 8) | inferred |
| 15 | 0x7dd6cc | (unique, 0x100006d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006d5, 8) | (unique, 0x23700, 8) | inferred |
| 16 | 0x7dd6d0 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000604, 8) | exact |
| 17 | 0x7dd6d0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x7dd6d0 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7dd6d0 | (unique, 0x10000485, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000485, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7dd6d0 | (unique, 0x100005ac, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7dd6d0 | (unique, 0x100005b4, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x10000485, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7dd6d0 | (unique, 0x10000604, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7dd6d0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005b4, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7dd6d4 | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7dd6d8 | (register, 0x5260, 4) = float_sub((register, 0x5200, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5200, 4), (register, 0x5260, 4) | inferred |
| 26 | 0x7dd6dc | (register, 0x5240, 4) = float_sub((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 27 | 0x7dd6e0 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 28 | 0x7dd6e4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 29 | 0x7dd6e4 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x7dd6e8 | if ((register, 0x101, 1)) goto (ram, 0x7dd6f8, 1) |  | (ram, 0x7dd6f8, 1), (register, 0x101, 1) | inferred |
| 31 | 0x7dd6ec | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 32 | 0x7dd6f0 | (register, 0x100, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 33 | 0x7dd6f4 | if ((register, 0x100, 1)) goto (ram, 0x7dd954, 1) |  | (ram, 0x7dd954, 1), (register, 0x100, 1) | inferred |
| 34 | 0x7dd6fc | (register, 0x101, 1) = float_notequal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 35 | 0x7dd704 | if ((register, 0x101, 1)) goto (ram, 0x7dd770, 1) |  | (ram, 0x7dd770, 1), (register, 0x101, 1) | inferred |
| 36 | 0x7dd70c | (register, 0x5240, 4) = float_sqrt((register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4) | inferred |
| 37 | 0x7dd710 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (const, 0x3f400000, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (const, 0x3f400000, 4) | inferred |
| 38 | 0x7dd714 | (register, 0x100, 1) = float_lessequal((register, 0x5260, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (register, 0x5240, 4) | inferred |
| 39 | 0x7dd718 | if ((register, 0x100, 1)) goto (ram, 0x7dd770, 1) |  | (ram, 0x7dd770, 1), (register, 0x100, 1) | inferred |
| 40 | 0x7dd71c | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 41 | 0x7dd728 | (unique, 0x7cb00, 4) = int_sext((register, 0x4020, 2)) | (unique, 0x7cb00, 4) | (register, 0x4020, 2) | inferred |
| 42 | 0x7dd738 | (register, 0x50c0, 4) = float_div((const, 0xc0800000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (const, 0xc0800000, 4), (register, 0x50c0, 4) | inferred |
| 43 | 0x7dd73c | (register, 0x5260, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5260, 4) | (unique, 0x7cb00, 4) | inferred |
| 44 | 0x7dd740 | (register, 0x52a0, 4) = int2float((unique, 0x10000099, 4)) | (register, 0x52a0, 4) | (unique, 0x10000099, 4) | inferred |
| 45 | 0x7dd740 | (unique, 0x10000099, 4) = int_zext((register, 0x4028, 1)) | (unique, 0x10000099, 4) | (register, 0x4028, 1) | inferred |
| 46 | 0x7dd744 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 47 | 0x7dd744 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 48 | 0x7dd748 | (register, 0x5240, 4) = int2float((unique, 0x1000009d, 4)) | (register, 0x5240, 4) | (unique, 0x1000009d, 4) | inferred |
| 49 | 0x7dd748 | (unique, 0x1000009d, 4) = int_zext((register, 0x4030, 1)) | (unique, 0x1000009d, 4) | (register, 0x4030, 1) | inferred |
| 50 | 0x7dd74c | (register, 0x5280, 4) = int2float((unique, 0x100000a1, 4)) | (register, 0x5280, 4) | (unique, 0x100000a1, 4) | inferred |
| 51 | 0x7dd74c | (unique, 0x100000a1, 4) = int_zext((register, 0x4038, 1)) | (unique, 0x100000a1, 4) | (register, 0x4038, 1) | inferred |
| 52 | 0x7dd750 | (register, 0x5260, 4) = float_mult((register, 0x50c0, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x50c0, 4), (register, 0x5260, 4) | inferred |
| 53 | 0x7dd754 | (register, 0x52a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x50c0, 4), (register, 0x52a0, 4) | inferred |
| 54 | 0x7dd758 | (register, 0x5240, 4) = float_mult((register, 0x50c0, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5240, 4) | inferred |
| 55 | 0x7dd75c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x5280, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x5280, 4) | inferred |
| 56 | 0x7dd760 | (register, 0x4020, 4) = trunc((register, 0x5260, 4)) | (register, 0x4020, 4) | (register, 0x5260, 4) | inferred |
| 57 | 0x7dd760 | (register, 0x4020, 2) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 2) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 58 | 0x7dd764 | (register, 0x4028, 4) = trunc((register, 0x52a0, 4)) | (register, 0x4028, 4) | (register, 0x52a0, 4) | inferred |
| 59 | 0x7dd764 | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 60 | 0x7dd768 | (register, 0x4030, 4) = trunc((register, 0x5240, 4)) | (register, 0x4030, 4) | (register, 0x5240, 4) | inferred |
| 61 | 0x7dd768 | (register, 0x4030, 1) = subpiece((register, 0x4030, 4), (const, 0x0, 4)) | (register, 0x4030, 1) | (register, 0x4030, 4), (const, 0x0, 4) | inferred |
| 62 | 0x7dd76c | (register, 0x4038, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4038, 4) | (register, 0x50c0, 4) | inferred |
| 63 | 0x7dd76c | (register, 0x4038, 1) = subpiece((register, 0x4038, 4), (const, 0x0, 4)) | (register, 0x4038, 1) | (register, 0x4038, 4), (const, 0x0, 4) | inferred |
| 64 | 0x7dd770 | (register, 0x4020, 2) = phi((register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2)) | (register, 0x4020, 2) | (register, 0x4020, 2), (register, 0x4020, 2), (register, 0x4020, 2) | inferred |
| 65 | 0x7dd770 | (register, 0x4028, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 66 | 0x7dd770 | (register, 0x4030, 1) = phi((register, 0x4030, 1), (register, 0x4030, 1), (register, 0x4030, 1)) | (register, 0x4030, 1) | (register, 0x4030, 1), (register, 0x4030, 1), (register, 0x4030, 1) | inferred |
| 67 | 0x7dd770 | (register, 0x4038, 1) = phi((register, 0x4038, 1), (register, 0x4038, 1), (register, 0x4038, 1)) | (register, 0x4038, 1) | (register, 0x4038, 1), (register, 0x4038, 1), (register, 0x4038, 1) | inferred |
| 68 | 0x7dd774 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 69 | 0x7dd778 | (register, 0x4040, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 70 | 0x7dd780 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000495, 8) | exact |
| 71 | 0x7dd780 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x7dd780 | (register, 0x4058, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x7dd780 | (unique, 0x10000495, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7dd784 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x7dd788 | if ((register, 0x108, 1)) goto (ram, 0x7dd794, 1) |  | (ram, 0x7dd794, 1), (register, 0x108, 1) | inferred |
| 76 | 0x7dd78c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7dd78c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7dd790 | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7dd790 | if ((unique, 0x31400, 1)) goto (ram, 0x7dd7e0, 1) |  | (ram, 0x7dd7e0, 1), (unique, 0x31400, 1) | inferred |
| 80 | 0x7dd794 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 81 | 0x7dd79c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 82 | 0x7dd7a0 | (unique, 0x2400, 1) = int_sless((const, 0x2e, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x2e, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x7dd7a0 | if ((unique, 0x2400, 1)) goto (ram, 0x7dd780, 1) |  | (ram, 0x7dd780, 1), (unique, 0x2400, 1) | inferred |
| 84 | 0x7dd7a4 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 85 | 0x7dd7a8 | (unique, 0x100006c1, 2) = copy((register, 0x4058, 2)) | (unique, 0x100006c1, 2) | (register, 0x4058, 2) | inferred |
| 86 | 0x7dd7ac | (register, 0x4040, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4040, 8) | (register, 0x4058, 2) | inferred |
| 87 | 0x7dd7ac | (register, 0x4058, 2) = phi((unique, 0x100006c1, 2), (unique, 0x100006c3, 2)) | (register, 0x4058, 2) | (unique, 0x100006c1, 2), (unique, 0x100006c3, 2) | inferred |
| 88 | 0x7dd7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7dd7b4 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 90 | 0x7dd7b4 | (unique, 0x1000033d, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x50, 8)) | (unique, 0x1000033d, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x50, 8) | inferred |
| 91 | 0x7dd7b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 92 | 0x7dd7b8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7dd7b8 | if ((unique, 0x31600, 1)) goto (ram, 0x7dd844, 1) |  | (ram, 0x7dd844, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x7dd7bc | (unique, 0x22f00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 95 | 0x7dd7cc | (unique, 0x2400, 1) = int_sless((register, 0x4058, 2), (const, 0x2f, 2)) | (unique, 0x2400, 1) | (register, 0x4058, 2), (const, 0x2f, 2) | inferred |
| 96 | 0x7dd7cc | if ((unique, 0x2400, 1)) goto (ram, 0x7dd7ac, 1) |  | (ram, 0x7dd7ac, 1), (unique, 0x2400, 1) | inferred |
| 97 | 0x7dd7cc | (unique, 0x100006c3, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100006c3, 2) | (unique, 0x22f00, 2) | inferred |
| 98 | 0x7dd7d4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 2), (const, 0x30, 2)) | (register, 0x108, 1) | (unique, 0x22f00, 2), (const, 0x30, 2) | inferred |
| 99 | 0x7dd7d8 | if ((register, 0x108, 1)) goto (ram, 0x7dd8e4, 1) |  | (ram, 0x7dd8e4, 1), (register, 0x108, 1) | inferred |
| 100 | 0x7dd7e0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100005c4, 8) | exact |
| 101 | 0x7dd7e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 102 | 0x7dd7e0 | (unique, 0x100004b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7dd7e0 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7dd7e4 | (register, 0x50c0, 4) = float_sub((register, 0x5220, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (register, 0x50c0, 4) | inferred |
| 105 | 0x7dd7e8 | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 106 | 0x7dd7ec | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 107 | 0x7dd7f0 | if ((register, 0x100, 1)) goto (ram, 0x7dd84c, 1) |  | (ram, 0x7dd84c, 1), (register, 0x100, 1) | inferred |
| 108 | 0x7dd7f4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x7dd7f4 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x100004bd, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 110 | 0x7dd7f4 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7dd7f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cc, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7dd7f8 | (register, 0x5220, 4) = float_sub((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 113 | 0x7dd7fc | (register, 0x5220, 4) = float_abs((register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4) | inferred |
| 114 | 0x7dd800 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x7dd804 | if ((register, 0x100, 1)) goto (ram, 0x7dd84c, 1) |  | (ram, 0x7dd84c, 1), (register, 0x100, 1) | inferred |
| 116 | 0x7dd808 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 117 | 0x7dd808 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f1, 4) | inferred |
| 118 | 0x7dd808 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f1, 4) | inferred |
| 119 | 0x7dd808 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1f1, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1f1, 4) | inferred |
| 120 | 0x7dd808 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x42, 8) | inferred |
| 121 | 0x7dd80c | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 122 | 0x7dd80c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f3, 4) | inferred |
| 123 | 0x7dd80c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f3, 4) | inferred |
| 124 | 0x7dd80c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1f3, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1f3, 4) | inferred |
| 125 | 0x7dd80c | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x38, 8) | inferred |
| 126 | 0x7dd810 | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 127 | 0x7dd810 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f6, 4) | inferred |
| 128 | 0x7dd810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f6, 4) | inferred |
| 129 | 0x7dd810 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1f6, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1f6, 4) | inferred |
| 130 | 0x7dd810 | (unique, 0xbe00, 8) = ptrsub((register, 0x4058, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x40, 8) | inferred |
| 131 | 0x7dd814 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 132 | 0x7dd814 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f9, 4) | inferred |
| 133 | 0x7dd814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 134 | 0x7dd814 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1f9, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1f9, 4) | inferred |
| 135 | 0x7dd814 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x43, 8) | inferred |
| 136 | 0x7dd818 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 137 | 0x7dd818 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fc, 4) | inferred |
| 138 | 0x7dd818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fc, 4) | inferred |
| 139 | 0x7dd818 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1fc, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1fc, 4) | inferred |
| 140 | 0x7dd818 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x44, 8) | inferred |
| 141 | 0x7dd81c | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 142 | 0x7dd81c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ff, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ff, 4) | inferred |
| 143 | 0x7dd81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ff, 4) | inferred |
| 144 | 0x7dd81c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1ff, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1ff, 4) | inferred |
| 145 | 0x7dd81c | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x45, 8) | inferred |
| 146 | 0x7dd82c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 147 | 0x7dd82c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x206, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x206, 4) | inferred |
| 148 | 0x7dd82c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x206, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x206, 4) | inferred |
| 149 | 0x7dd82c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x206, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x206, 4) | inferred |
| 150 | 0x7dd82c | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x46, 8) | inferred |
| 151 | 0x7dd830 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 152 | 0x7dd830 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 153 | 0x7dd830 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x208, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x208, 4) | inferred |
| 154 | 0x7dd830 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x20a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x20a, 4) | inferred |
| 155 | 0x7dd830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 156 | 0x7dd830 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 157 | 0x7dd830 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x208, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x208, 4) | inferred |
| 158 | 0x7dd830 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x20a, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x20a, 4) | inferred |
| 159 | 0x7dd830 | (unique, 0x282500, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 160 | 0x7dd830 | (unique, 0xef00, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 161 | 0x7dd830 | (unique, 0x1000068f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000068f, 4) | (ram, 0xcdc558, 4) | inferred |
| 162 | 0x7dd838 | *((unique, 0xbc00, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0x0, 1) | exact |
| 163 | 0x7dd838 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x210, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x210, 4) | inferred |
| 164 | 0x7dd838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x210, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x210, 4) | inferred |
| 165 | 0x7dd838 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x210, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x210, 4) | inferred |
| 166 | 0x7dd838 | (unique, 0xbc00, 8) = ptrsub((register, 0x4058, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4058, 8), (const, 0x48, 8) | inferred |
| 167 | 0x7dd83c | *((unique, 0xc000, 8)) = (unique, 0x1000068f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000068f, 4) | exact |
| 168 | 0x7dd83c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x212, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x212, 4) | inferred |
| 169 | 0x7dd83c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 170 | 0x7dd83c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x212, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x212, 4) | inferred |
| 171 | 0x7dd83c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 172 | 0x7dd854 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3d4ccccd, 4) | inferred |
| 173 | 0x7dd858 | if ((register, 0x100, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x100, 1) | inferred |
| 174 | 0x7dd85c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7dd85c | (unique, 0x10000525, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000525, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 176 | 0x7dd85c | (unique, 0x100005dc, 8) = ptrsub((unique, 0x10000525, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x10000525, 8), (const, 0x0, 8) | inferred |
| 177 | 0x7dd85c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005dc, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7dd860 | (register, 0x50c0, 4) = float_sub((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 179 | 0x7dd864 | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 180 | 0x7dd868 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x3d4ccccd, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x3d4ccccd, 4) | inferred |
| 181 | 0x7dd86c | if ((register, 0x100, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x100, 1) | inferred |
| 182 | 0x7dd870 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 183 | 0x7dd870 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7dd870 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x8, 8) | inferred |
| 185 | 0x7dd874 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7dd874 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x1000053d, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 187 | 0x7dd874 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x1000053d, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7dd874 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ec, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7dd878 | (register, 0x50c0, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 190 | 0x7dd87c | (register, 0x50c0, 4) = float_abs((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 191 | 0x7dd884 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (const, 0x40000000, 4) | inferred |
| 192 | 0x7dd888 | if ((register, 0x100, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x100, 1) | inferred |
| 193 | 0x7dd88c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x7dd88c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 195 | 0x7dd890 | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 196 | 0x7dd894 | if ((register, 0x101, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x101, 1) | inferred |
| 197 | 0x7dd898 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x7dd898 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x24, 8) | inferred |
| 199 | 0x7dd89c | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x7dd8a0 | if ((register, 0x101, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x101, 1) | inferred |
| 201 | 0x7dd8a4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x7dd8a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x28, 8) | inferred |
| 203 | 0x7dd8a8 | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 204 | 0x7dd8ac | if ((register, 0x101, 1)) goto (ram, 0x7dd8bc, 1) |  | (ram, 0x7dd8bc, 1), (register, 0x101, 1) | inferred |
| 205 | 0x7dd8b0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x7dd8b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x2c, 8) | inferred |
| 207 | 0x7dd8b4 | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 208 | 0x7dd8b8 | if ((register, 0x101, 1)) goto (ram, 0x7dd808, 1) |  | (ram, 0x7dd808, 1), (register, 0x101, 1) | inferred |
| 209 | 0x7dd8c4 | (unique, 0x22f00, 2) = (unique, 0x10000095, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (unique, 0x10000095, 2), (const, 0x1, 2) | exact |
| 210 | 0x7dd8c4 | (unique, 0x10000095, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x10000095, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 211 | 0x7dd8cc | (unique, 0x100006a7, 8) = copy((register, 0x4060, 8)) | (unique, 0x100006a7, 8) | (register, 0x4060, 8) | inferred |
| 212 | 0x7dd8d0 | (unique, 0x100006b7, 8) = phi((unique, 0x100006a7, 8), (unique, 0x100006af, 8)) | (unique, 0x100006b7, 8) | (unique, 0x100006a7, 8), (unique, 0x100006af, 8) | inferred |
| 213 | 0x7dd8d0 | (register, 0x4060, 8) = copy((unique, 0x100006b7, 8)) | (register, 0x4060, 8) | (unique, 0x100006b7, 8) | inferred |
| 214 | 0x7dd8d4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x7dd8d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x58, 8) | inferred |
| 216 | 0x7dd8d8 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7dd8d8 | if ((unique, 0x31400, 1)) goto (ram, 0x7dd8d0, 1) |  | (ram, 0x7dd8d0, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x7dd8d8 | (unique, 0x100006af, 8) = copy((register, 0x4060, 8)) | (unique, 0x100006af, 8) | (register, 0x4060, 8) | inferred |
| 219 | 0x7dd8dc | *((unique, 0xc200, 8)) = (ram, 0xdf6aa8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0xdf6aa8, 8) | exact |
| 220 | 0x7dd8dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d3, 4) | inferred |
| 221 | 0x7dd8dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d3, 4) | inferred |
| 222 | 0x7dd8dc | (unique, 0x100006cd, 8) = indirect((unique, 0x100006c5, 8), (const, 0x2d3, 4)) | (unique, 0x100006cd, 8) | (unique, 0x100006c5, 8), (const, 0x2d3, 4) | inferred |
| 223 | 0x7dd8dc | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x58, 8) | inferred |
| 224 | 0x7dd8dc | (unique, 0x100006c5, 8) = copy((register, 0x4060, 8)) | (unique, 0x100006c5, 8) | (register, 0x4060, 8) | inferred |
| 225 | 0x7dd8dc | (ram, 0xdf6aa8, 8) = copy((unique, 0x100006cd, 8)) | (ram, 0xdf6aa8, 8) | (unique, 0x100006cd, 8) | inferred |
| 226 | 0x7dd8e0 | *((unique, 0x1000056d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000056d, 8), (const, 0x0, 8) | exact |
| 227 | 0x7dd8e0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 228 | 0x7dd8e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d9, 4) | inferred |
| 229 | 0x7dd8e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2db, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2db, 4) | inferred |
| 230 | 0x7dd8e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d9, 4) | inferred |
| 231 | 0x7dd8e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2db, 4) | inferred |
| 232 | 0x7dd8e0 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x2d9, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x2d9, 4) | inferred |
| 233 | 0x7dd8e0 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x2db, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x2db, 4) | inferred |
| 234 | 0x7dd8e0 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7dd8e0 | (unique, 0x74100, 8) = ptrsub((register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 236 | 0x7dd8e4 | (register, 0x4058, 8) = int_sext((register, 0x4040, 2)) | (register, 0x4058, 8) | (register, 0x4040, 2) | inferred |
| 237 | 0x7dd8e4 | (register, 0x4040, 2) = phi((unique, 0x100006c3, 2), (unique, 0x22f00, 2), (register, 0x4058, 2)) | (register, 0x4040, 2) | (unique, 0x100006c3, 2), (unique, 0x22f00, 2), (register, 0x4058, 2) | inferred |
| 238 | 0x7dd8e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 239 | 0x7dd8e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 240 | 0x7dd8e4 | (ram, 0xdf6aa8, 8) = phi((ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | inferred |
| 241 | 0x7dd8ec | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 242 | 0x7dd8ec | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 243 | 0x7dd8ec | (register, 0x4098, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (register, 0x4098, 8) | (unique, 0x100000ad, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 244 | 0x7dd8f0 | *((unique, 0x1000057d, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x1000057d, 8), (register, 0x4000, 8) | exact |
| 245 | 0x7dd8f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x170, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x170, 4) | inferred |
| 246 | 0x7dd8f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x170, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x170, 4) | inferred |
| 247 | 0x7dd8f0 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x170, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x170, 4) | inferred |
| 248 | 0x7dd8f0 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000057d, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7dd8f4 | *((unique, 0xbc00, 8)) = (register, 0x4008, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4008, 1) | exact |
| 250 | 0x7dd8f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x173, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x173, 4) | inferred |
| 251 | 0x7dd8f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 252 | 0x7dd8f4 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x173, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x173, 4) | inferred |
| 253 | 0x7dd8f4 | (unique, 0x10000185, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000185, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 254 | 0x7dd8f4 | (unique, 0x1000034d, 8) = ptradd((unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000185, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 255 | 0x7dd8f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000034d, 8), (const, 0x42, 8) | inferred |
| 256 | 0x7dd8f8 | *((unique, 0xc200, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4010, 8) | exact |
| 257 | 0x7dd8f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x175, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x175, 4) | inferred |
| 258 | 0x7dd8f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 259 | 0x7dd8f8 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x175, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x175, 4) | inferred |
| 260 | 0x7dd8f8 | (unique, 0x10000165, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000165, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 261 | 0x7dd8f8 | (unique, 0x1000035d, 8) = ptradd((unique, 0x10000165, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000165, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 262 | 0x7dd8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035d, 8), (const, 0x38, 8) | inferred |
| 263 | 0x7dd8fc | *((unique, 0xbe00, 8)) = (register, 0x4020, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4020, 2) | exact |
| 264 | 0x7dd8fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x178, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x178, 4) | inferred |
| 265 | 0x7dd8fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 266 | 0x7dd8fc | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x178, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x178, 4) | inferred |
| 267 | 0x7dd8fc | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 268 | 0x7dd8fc | (unique, 0x1000036d, 8) = ptradd((unique, 0x10000175, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000175, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 269 | 0x7dd8fc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000036d, 8), (const, 0x40, 8) | inferred |
| 270 | 0x7dd900 | *((unique, 0xbc00, 8)) = (register, 0x4028, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4028, 1) | exact |
| 271 | 0x7dd900 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17b, 4) | inferred |
| 272 | 0x7dd900 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 273 | 0x7dd900 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x17b, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x17b, 4) | inferred |
| 274 | 0x7dd900 | (unique, 0x10000195, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000195, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 275 | 0x7dd900 | (unique, 0x1000037d, 8) = ptradd((unique, 0x10000195, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000195, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 276 | 0x7dd900 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x43, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037d, 8), (const, 0x43, 8) | inferred |
| 277 | 0x7dd904 | *((unique, 0xbc00, 8)) = (register, 0x4030, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4030, 1) | exact |
| 278 | 0x7dd904 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x17e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x17e, 4) | inferred |
| 279 | 0x7dd904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 280 | 0x7dd904 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x17e, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x17e, 4) | inferred |
| 281 | 0x7dd904 | (unique, 0x100001a5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100001a5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 282 | 0x7dd904 | (unique, 0x1000038d, 8) = ptradd((unique, 0x100001a5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000038d, 8) | (unique, 0x100001a5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 283 | 0x7dd904 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038d, 8), (const, 0x44, 8) | inferred |
| 284 | 0x7dd908 | *((unique, 0xbc00, 8)) = (register, 0x4038, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4038, 1) | exact |
| 285 | 0x7dd908 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x181, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x181, 4) | inferred |
| 286 | 0x7dd908 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x181, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x181, 4) | inferred |
| 287 | 0x7dd908 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x181, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x181, 4) | inferred |
| 288 | 0x7dd908 | (unique, 0x100001b5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100001b5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 289 | 0x7dd908 | (unique, 0x1000039d, 8) = ptradd((unique, 0x100001b5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100001b5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 290 | 0x7dd908 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000039d, 8), (const, 0x45, 8) | inferred |
| 291 | 0x7dd90c | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 292 | 0x7dd90c | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 293 | 0x7dd90c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x183, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x183, 4) | inferred |
| 294 | 0x7dd90c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x185, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x185, 4) | inferred |
| 295 | 0x7dd90c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 296 | 0x7dd90c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x185, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x185, 4) | inferred |
| 297 | 0x7dd90c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x183, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x183, 4) | inferred |
| 298 | 0x7dd90c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x185, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x185, 4) | inferred |
| 299 | 0x7dd90c | (unique, 0x10000145, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000145, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 300 | 0x7dd90c | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 301 | 0x7dd90c | (unique, 0x100003ad, 8) = ptradd((unique, 0x10000145, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000145, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 302 | 0x7dd90c | (unique, 0xef00, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ad, 8), (const, 0x30, 8) | inferred |
| 303 | 0x7dd90c | (unique, 0x100003bd, 8) = ptradd((unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000155, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 304 | 0x7dd90c | (unique, 0x282500, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x34, 8)) | (unique, 0x282500, 8) | (unique, 0x100003bd, 8), (const, 0x34, 8) | inferred |
| 305 | 0x7dd910 | (unique, 0x10000637, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000637, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7dd910 | (unique, 0x1000063f, 8) = ptrsub((unique, 0x10000637, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (unique, 0x10000637, 8), (const, 0x0, 8) | inferred |
| 307 | 0x7dd910 | (unique, 0x10000647, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7dd910 | (unique, 0x1000064f, 8) = ptrsub((unique, 0x10000647, 8), (const, 0x4, 8)) | (unique, 0x1000064f, 8) | (unique, 0x10000647, 8), (const, 0x4, 8) | inferred |
| 309 | 0x7dd910 | (unique, 0x10000657, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000657, 4) | (const, 0x1b1, 4), (unique, 0x1000063f, 8) | exact |
| 310 | 0x7dd910 | (unique, 0x1000065b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000065b, 4) | (const, 0x1b1, 4), (unique, 0x1000064f, 8) | exact |
| 311 | 0x7dd920 | *((unique, 0x1000066f, 8)) = (unique, 0x10000657, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066f, 8), (unique, 0x10000657, 4) | exact |
| 312 | 0x7dd920 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x18e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x18e, 4) | inferred |
| 313 | 0x7dd920 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 314 | 0x7dd920 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x18e, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x18e, 4) | inferred |
| 315 | 0x7dd920 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 316 | 0x7dd920 | (unique, 0x100003cd, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100000e5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 317 | 0x7dd920 | (unique, 0x1000065f, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x14, 8)) | (unique, 0x1000065f, 8) | (unique, 0x100003cd, 8), (const, 0x14, 8) | inferred |
| 318 | 0x7dd920 | (unique, 0x10000667, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x1000065f, 8), (const, 0x0, 8) | inferred |
| 319 | 0x7dd920 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000667, 8), (const, 0x0, 8) | inferred |
| 320 | 0x7dd920 | (unique, 0x10000677, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x14, 8)) | (unique, 0x10000677, 8) | (unique, 0x100003cd, 8), (const, 0x14, 8) | inferred |
| 321 | 0x7dd920 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x0, 8) | inferred |
| 322 | 0x7dd920 | (unique, 0x10000687, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x4, 8)) | (unique, 0x10000687, 8) | (unique, 0x1000067f, 8), (const, 0x4, 8) | inferred |
| 323 | 0x7dd920 | *((unique, 0x10000687, 8)) = (unique, 0x1000065b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000687, 8), (unique, 0x1000065b, 4) | exact |
| 324 | 0x7dd920 | (unique, 0x10000693, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000693, 4) | (ram, 0xcdc558, 4) | inferred |
| 325 | 0x7dd924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 326 | 0x7dd924 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 327 | 0x7dd924 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x8, 8) | inferred |
| 328 | 0x7dd930 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 329 | 0x7dd930 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 330 | 0x7dd930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x197, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x197, 4) | inferred |
| 331 | 0x7dd930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x199, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x199, 4) | inferred |
| 332 | 0x7dd930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 333 | 0x7dd930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x199, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x199, 4) | inferred |
| 334 | 0x7dd930 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x197, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x197, 4) | inferred |
| 335 | 0x7dd930 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x199, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x199, 4) | inferred |
| 336 | 0x7dd930 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 337 | 0x7dd930 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 338 | 0x7dd930 | (unique, 0x100003dd, 8) = ptradd((unique, 0x10000105, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000105, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 339 | 0x7dd930 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100003dd, 8), (const, 0x20, 8) | inferred |
| 340 | 0x7dd930 | (unique, 0x100003ed, 8) = ptradd((unique, 0x10000115, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000115, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 341 | 0x7dd930 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x24, 8)) | (unique, 0x282500, 8) | (unique, 0x100003ed, 8), (const, 0x24, 8) | inferred |
| 342 | 0x7dd934 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 343 | 0x7dd934 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 344 | 0x7dd934 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19b, 4) | inferred |
| 345 | 0x7dd934 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x19d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x19d, 4) | inferred |
| 346 | 0x7dd934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 347 | 0x7dd934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 348 | 0x7dd934 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x19b, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x19b, 4) | inferred |
| 349 | 0x7dd934 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x19d, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x19d, 4) | inferred |
| 350 | 0x7dd934 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 351 | 0x7dd934 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 352 | 0x7dd934 | (unique, 0x100003fd, 8) = ptradd((unique, 0x10000125, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000125, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 353 | 0x7dd934 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (unique, 0x100003fd, 8), (const, 0x28, 8) | inferred |
| 354 | 0x7dd934 | (unique, 0x1000040d, 8) = ptradd((unique, 0x10000135, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000135, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 355 | 0x7dd934 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x2c, 8)) | (unique, 0x282500, 8) | (unique, 0x1000040d, 8), (const, 0x2c, 8) | inferred |
| 356 | 0x7dd938 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 357 | 0x7dd938 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a0, 4) | inferred |
| 358 | 0x7dd938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a0, 4) | inferred |
| 359 | 0x7dd938 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1a0, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1a0, 4) | inferred |
| 360 | 0x7dd938 | (unique, 0x100001c5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100001c5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 361 | 0x7dd938 | (unique, 0x1000041d, 8) = ptradd((unique, 0x100001c5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000041d, 8) | (unique, 0x100001c5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 362 | 0x7dd938 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041d, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041d, 8), (const, 0x46, 8) | inferred |
| 363 | 0x7dd93c | (unique, 0xbc00, 8) = (unique, 0x51700, 8) + (const, 0xdf5bf0, 8) | (unique, 0xbc00, 8) | (unique, 0x51700, 8), (const, 0xdf5bf0, 8) | exact |
| 364 | 0x7dd93c | *((unique, 0x100006dd, 8)) = (stack, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006dd, 8), (stack, 0x0, 1) | exact |
| 365 | 0x7dd93c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a3, 4) | inferred |
| 366 | 0x7dd93c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 367 | 0x7dd93c | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1a3, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1a3, 4) | inferred |
| 368 | 0x7dd93c | (unique, 0x100006dd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006dd, 8) | (unique, 0xbc00, 8) | inferred |
| 369 | 0x7dd940 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 370 | 0x7dd940 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a5, 4) | inferred |
| 371 | 0x7dd940 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a5, 4) | inferred |
| 372 | 0x7dd940 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1a5, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1a5, 4) | inferred |
| 373 | 0x7dd940 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 374 | 0x7dd940 | (unique, 0x1000042d, 8) = ptradd((unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x1000042d, 8) | (unique, 0x100000f5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 375 | 0x7dd940 | (unique, 0x10000435, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x14, 8)) | (unique, 0x10000435, 8) | (unique, 0x1000042d, 8), (const, 0x14, 8) | inferred |
| 376 | 0x7dd940 | (unique, 0x10000595, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 377 | 0x7dd940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000595, 8), (const, 0x8, 8) | inferred |
| 378 | 0x7dd944 | *((unique, 0xc000, 8)) = (unique, 0x10000693, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000693, 4) | exact |
| 379 | 0x7dd944 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a7, 4) | inferred |
| 380 | 0x7dd944 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 381 | 0x7dd944 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1a7, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1a7, 4) | inferred |
| 382 | 0x7dd944 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 383 | 0x7dd944 | (unique, 0x10000445, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000445, 8) | (unique, 0x100000d5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 384 | 0x7dd944 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000445, 8), (const, 0x10, 8) | inferred |
| 385 | 0x7dd948 | (ram, 0x7dd99c, 8)((register, 0x4040, 2)) |  | (ram, 0x7dd99c, 8), (register, 0x4040, 2) | inferred |
| 386 | 0x7dd948 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1a9, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1a9, 4) | inferred |
| 387 | 0x7dd948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 388 | 0x7dd948 | (ram, 0xdf6aa8, 8) = indirect((ram, 0xdf6aa8, 8), (const, 0x1a9, 4)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (const, 0x1a9, 4) | inferred |
| 389 | 0x7dd94c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x7dd94c | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xdf5ba8, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xdf5ba8, 8) | inferred |
| 391 | 0x7dd94c | (unique, 0x10000455, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x4058, 8), (const, 0x50, 8)) | (unique, 0x10000455, 8) | (unique, 0x100000c5, 8), (register, 0x4058, 8), (const, 0x50, 8) | inferred |
| 392 | 0x7dd94c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 393 | 0x7dd950 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 394 | 0x7dd950 | if ((unique, 0x31600, 1)) goto (ram, 0x7dd964, 1) |  | (ram, 0x7dd964, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x7dd954 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 396 | 0x7dd954 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 397 | 0x7dd954 | (ram, 0xdf6aa8, 8) = phi((ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8), (ram, 0xdf6aa8, 8) | inferred |
| 398 | 0x7dd958 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 399 | 0x7dd958 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 400 | 0x7dd958 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 401 | 0x7dd960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 402 | 0x7dd960 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 403 | 0x7dd960 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 404 | 0x7dd960 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 405 | 0x7dd960 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 406 | 0x7dd960 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 407 | 0x7dd960 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 408 | 0x7dd960 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 409 | 0x7dd960 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 410 | 0x7dd960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 411 | 0x7dd960 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 412 | 0x7dd960 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 413 | 0x7dd960 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 414 | 0x7dd960 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 415 | 0x7dd960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 416 | 0x7dd960 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 417 | 0x7dd960 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 418 | 0x7dd960 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 419 | 0x7dd960 | (ram, 0xdf6aa8, 8) = copy((ram, 0xdf6aa8, 8)) | (ram, 0xdf6aa8, 8) | (ram, 0xdf6aa8, 8) | inferred |
| 420 | 0x7dd960 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bFromTree | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd6a4\n0x7dd6cc"]
    BB1["Block 1\n0x7dd6cc\n0x7dd6cc"]
    BB2["Block 2\n0x7dd6cc\n0x7dd6e8"]
    BB3["Block 3\n0x7dd6ec\n0x7dd6f4"]
    BB4["Block 4\n0x7dd6f8\n0x7dd704"]
    BB5["Block 5\n0x7dd708\n0x7dd718"]
    BB6["Block 6\n0x7dd71c\n0x7dd76c"]
    BB7["Block 7\n0x7dd770\n0x7dd77c"]
    BB8["Block 8\n0x7dd780\n0x7dd788"]
    BB9["Block 9\n0x7dd78c\n0x7dd790"]
    BB10["Block 10\n0x7dd794\n0x7dd7a0"]
    BB11["Block 11\n0x7dd7a4\n0x7dd7a8"]
    BB12["Block 12\n0x7dd7ac\n0x7dd7b8"]
    BB13["Block 13\n0x7dd7bc\n0x7dd7cc"]
    BB14["Block 14\n0x7dd7d0\n0x7dd7d8"]
    BB15["Block 15\n0x7dd7e0\n0x7dd7f0"]
    BB16["Block 16\n0x7dd7f4\n0x7dd804"]
    BB17["Block 17\n0x7dd84c\n0x7dd858"]
    BB18["Block 18\n0x7dd85c\n0x7dd86c"]
    BB19["Block 19\n0x7dd870\n0x7dd888"]
    BB20["Block 20\n0x7dd88c\n0x7dd894"]
    BB21["Block 21\n0x7dd898\n0x7dd8a0"]
    BB22["Block 22\n0x7dd8a4\n0x7dd8ac"]
    BB23["Block 23\n0x7dd8b0\n0x7dd8b8"]
    BB24["Block 24\n0x7dd808\n0x7dd960"]
    BB25["Block 25\n0x7dd8bc\n0x7dd8cc"]
    BB26["Block 26\n0x7dd8d0\n0x7dd8d8"]
    BB27["Block 27\n0x7dd8dc\n0x7dd8e0"]
    BB28["Block 28\n0x7dd8e4\n0x7dd950"]
    BB29["Block 29\n0x7dd958\n0x7dd968"]
    BB30["Block 30\n0x7dd954\n0x7dd960"]
    BB31["Block 31\n0x7dd954\n0x7dd960"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB8
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB28
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd6a4 | 0x7dd6cc | 0 | 2 |
| 1 | 0x7dd6cc | 0x7dd6cc | 1 | 1 |
| 2 | 0x7dd6cc | 0x7dd6e8 | 2 | 2 |
| 3 | 0x7dd6ec | 0x7dd6f4 | 1 | 2 |
| 4 | 0x7dd6f8 | 0x7dd704 | 2 | 2 |
| 5 | 0x7dd708 | 0x7dd718 | 1 | 2 |
| 6 | 0x7dd71c | 0x7dd76c | 1 | 1 |
| 7 | 0x7dd770 | 0x7dd77c | 3 | 1 |
| 8 | 0x7dd780 | 0x7dd788 | 2 | 2 |
| 9 | 0x7dd78c | 0x7dd790 | 1 | 2 |
| 10 | 0x7dd794 | 0x7dd7a0 | 2 | 2 |
| 11 | 0x7dd7a4 | 0x7dd7a8 | 1 | 1 |
| 12 | 0x7dd7ac | 0x7dd7b8 | 2 | 2 |
| 13 | 0x7dd7bc | 0x7dd7cc | 1 | 2 |
| 14 | 0x7dd7d0 | 0x7dd7d8 | 1 | 2 |
| 15 | 0x7dd7e0 | 0x7dd7f0 | 1 | 2 |
| 16 | 0x7dd7f4 | 0x7dd804 | 1 | 2 |
| 17 | 0x7dd84c | 0x7dd858 | 2 | 2 |
| 18 | 0x7dd85c | 0x7dd86c | 1 | 2 |
| 19 | 0x7dd870 | 0x7dd888 | 1 | 2 |
| 20 | 0x7dd88c | 0x7dd894 | 1 | 2 |
| 21 | 0x7dd898 | 0x7dd8a0 | 1 | 2 |
| 22 | 0x7dd8a4 | 0x7dd8ac | 1 | 2 |
| 23 | 0x7dd8b0 | 0x7dd8b8 | 1 | 2 |
| 24 | 0x7dd808 | 0x7dd960 | 2 | 0 |
| 25 | 0x7dd8bc | 0x7dd8cc | 7 | 1 |
| 26 | 0x7dd8d0 | 0x7dd8d8 | 2 | 2 |
| 27 | 0x7dd8dc | 0x7dd8e0 | 1 | 1 |
| 28 | 0x7dd8e4 | 0x7dd950 | 3 | 2 |
| 29 | 0x7dd958 | 0x7dd968 | 1 | 0 |
| 30 | 0x7dd954 | 0x7dd960 | 2 | 0 |
| 31 | 0x7dd954 | 0x7dd960 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd6a4\n0x7dd6eb"]
    BB1["Block 1\n0x7dd6ec\n0x7dd6f7"]
    BB2["Block 2\n0x7dd6f8\n0x7dd707"]
    BB3["Block 3\n0x7dd708\n0x7dd71b"]
    BB4["Block 4\n0x7dd71c\n0x7dd76f"]
    BB5["Block 5\n0x7dd770\n0x7dd77f"]
    BB6["Block 6\n0x7dd780\n0x7dd78b"]
    BB7["Block 7\n0x7dd78c\n0x7dd793"]
    BB8["Block 8\n0x7dd794\n0x7dd7a3"]
    BB9["Block 9\n0x7dd7a4\n0x7dd7ab"]
    BB10["Block 10\n0x7dd7ac\n0x7dd7bb"]
    BB11["Block 11\n0x7dd7bc\n0x7dd7cf"]
    BB12["Block 12\n0x7dd7d0\n0x7dd7db"]
    BB13["Block 13\n0x7dd7dc\n0x7dd7df"]
    BB14["Block 14\n0x7dd7e0\n0x7dd7f3"]
    BB15["Block 15\n0x7dd7f4\n0x7dd807"]
    BB16["Block 16\n0x7dd808\n0x7dd843"]
    BB17["Block 17\n0x7dd844\n0x7dd84b"]
    BB18["Block 18\n0x7dd84c\n0x7dd85b"]
    BB19["Block 19\n0x7dd85c\n0x7dd86f"]
    BB20["Block 20\n0x7dd870\n0x7dd88b"]
    BB21["Block 21\n0x7dd88c\n0x7dd897"]
    BB22["Block 22\n0x7dd898\n0x7dd8a3"]
    BB23["Block 23\n0x7dd8a4\n0x7dd8af"]
    BB24["Block 24\n0x7dd8b0\n0x7dd8bb"]
    BB25["Block 25\n0x7dd8bc\n0x7dd8cf"]
    BB26["Block 26\n0x7dd8d0\n0x7dd8db"]
    BB27["Block 27\n0x7dd8dc\n0x7dd8e3"]
    BB28["Block 28\n0x7dd8e4\n0x7dd953"]
    BB29["Block 29\n0x7dd954\n0x7dd957"]
    BB30["Block 30\n0x7dd958\n0x7dd963"]
    BB31["Block 31\n0x7dd964\n0x7dd96b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB29
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB29
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB30
    BB17 -->|"UNCONDITIONAL JUMP"| BB28
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB16
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dd6a4 | 0x7dd6eb | 18 |
| 1 | 0x7dd6ec | 0x7dd6f7 | 3 |
| 2 | 0x7dd6f8 | 0x7dd707 | 4 |
| 3 | 0x7dd708 | 0x7dd71b | 5 |
| 4 | 0x7dd71c | 0x7dd76f | 21 |
| 5 | 0x7dd770 | 0x7dd77f | 4 |
| 6 | 0x7dd780 | 0x7dd78b | 3 |
| 7 | 0x7dd78c | 0x7dd793 | 2 |
| 8 | 0x7dd794 | 0x7dd7a3 | 4 |
| 9 | 0x7dd7a4 | 0x7dd7ab | 2 |
| 10 | 0x7dd7ac | 0x7dd7bb | 4 |
| 11 | 0x7dd7bc | 0x7dd7cf | 5 |
| 12 | 0x7dd7d0 | 0x7dd7db | 3 |
| 13 | 0x7dd7dc | 0x7dd7df | 1 |
| 14 | 0x7dd7e0 | 0x7dd7f3 | 5 |
| 15 | 0x7dd7f4 | 0x7dd807 | 5 |
| 16 | 0x7dd808 | 0x7dd843 | 15 |
| 17 | 0x7dd844 | 0x7dd84b | 2 |
| 18 | 0x7dd84c | 0x7dd85b | 4 |
| 19 | 0x7dd85c | 0x7dd86f | 5 |
| 20 | 0x7dd870 | 0x7dd88b | 7 |
| 21 | 0x7dd88c | 0x7dd897 | 3 |
| 22 | 0x7dd898 | 0x7dd8a3 | 3 |
| 23 | 0x7dd8a4 | 0x7dd8af | 3 |
| 24 | 0x7dd8b0 | 0x7dd8bb | 3 |
| 25 | 0x7dd8bc | 0x7dd8cf | 5 |
| 26 | 0x7dd8d0 | 0x7dd8db | 3 |
| 27 | 0x7dd8dc | 0x7dd8e3 | 2 |
| 28 | 0x7dd8e4 | 0x7dd953 | 28 |
| 29 | 0x7dd954 | 0x7dd957 | 1 |
| 30 | 0x7dd958 | 0x7dd963 | 3 |
| 31 | 0x7dd964 | 0x7dd96b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 9 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 15 | 24 |
| 17 | 25 |
| 25 | 26 |
| 26 | 27 |
| 8 | 28 |
| 28 | 29 |
| 2 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SideX | float |
| parameter | ForwardY | float |
| parameter | Brightness | typedef Int16 sword |
| parameter | SideY | float |
| parameter | Green | typedef UInt8 uchar |
| parameter | Red | typedef UInt8 uchar |
| parameter | ShadowDepth | float |
| parameter | Blue | typedef UInt8 uchar |
| parameter | MaxDist | float |
| parameter | TextureScale | float |
| parameter | Margin | float |
| parameter | bFromTree | bool |
| parameter | ID | typedef u_native ulong |
| parameter | pTexture | RwTexture * |
| parameter | Type | typedef UInt8 uchar |
| parameter | ForwardX | float |
| parameter | pCoors | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000056d, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000057d, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x1000066f, 8) |
| global_write | addr: (unique, 0x10000687, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    StoreStaticShadow["StoreStaticShadow"]
    StoreShadowForVehicle_caller["StoreShadowForVehicle"]
    StoreShadowForVehicle_caller --> StoreStaticShadow
    StoreCarLightShadow_caller["StoreCarLightShadow"]
    StoreCarLightShadow_caller --> StoreStaticShadow
    StoreShadowForPole_caller["StoreShadowForPole"]
    StoreShadowForPole_caller --> StoreStaticShadow
    StoreStaticShadow_caller["StoreStaticShadow"]
    StoreStaticShadow_caller --> StoreStaticShadow
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> StoreStaticShadow
    GeneratePolysForStaticShadow_callee["GeneratePolysForStaticShadow"]
    StoreStaticShadow -->|"call"| GeneratePolysForStaticShadow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreShadowForVehicle` | `CShadows` | `0x7dde2c` |
| `StoreCarLightShadow` | `CShadows` | `0x7de444` |
| `StoreShadowForPole` | `CShadows` | `0x7dec0c` |
| `StoreStaticShadow` | `CShadows` | `0x31eea0` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GeneratePolysForStaticShadow` | `CShadows` | `0x7dd99c` | `0x7dd948` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940800` | — | — | DATA | No | Yes |
| `0x31eeac` | CShadows::StoreStaticShadow | CShadows | COMPUTED_CALL | Yes | Yes |
| `0x8869d0` | — | — | INDIRECTION | No | Yes |
| `0x90b8c0` | — | — | DATA | No | Yes |
| `0x7de374` | CShadows::StoreShadowForVehicle | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de598` | CShadows::StoreCarLightShadow | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dee54` | CShadows::StoreShadowForPole | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1e28` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShadows::StoreStaticShadow | CShadows | WRITE | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

