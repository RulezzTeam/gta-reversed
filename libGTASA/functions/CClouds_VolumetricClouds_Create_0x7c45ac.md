# Function: `VolumetricClouds_Create`

> **Qualified Name:** `CClouds::VolumetricClouds_Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c45ac` |
| **Signature** | `Int32 VolumetricClouds_Create(CVector * pPos)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CClouds` |
| **Class** | `CClouds` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 234 |
| **Body Range** | `0x7c45ac` .. `0x7c4953` |

## Function Metadata

**Comment:**

clouds.cpp:1581
DWARF DIE: 1204c5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c45ac
 * Qualified namespace: CClouds
 * Class / struct (namespace): CClouds
 * Signature: Int32 VolumetricClouds_Create(CVector * pPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: RwReal * | RwReal
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* clouds.cpp:1581
   DWARF DIE: 1204c5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CClouds::VolumetricClouds_Create(CVector *pPos)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  RwReal *pRVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
                    /* Unresolved local var: float fSizeFactor@[???]
                       Unresolved local var: float minRandomSizeX@[???]
                       Unresolved local var: float minRandomSizeY@[???]
                       Unresolved local var: float minRandomSizeZ@[???]
                       Unresolved local var: float maxRandomSizeY@[???]
                       Unresolved local var: float maxRandomSizeX@[???]
                       Unresolved local var: float maxRandomSizeZ@[???] */
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar3 = rand();
  fVar13 = m_fVolumetricCloudMaxDistance;
  fVar11 = (float)iVar3 * 4.656613e-10 * 4.0 + 1.0;
  fVar12 = fVar11 * 20.0;
  if (pPos == (CVector *)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: float maxRandomDistanceY@[???]
                       Unresolved local var: float maxRandomDistanceX@[???]
                       Unresolved local var: float maxRandomDistanceZ@[???]
                       Unresolved local var: CVector posMain@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    fVar14 = m_fVolumetricCloudMaxDistance * 0.25;
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
    pCVar2 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    fVar18 = (pCVar2->m_translate).super_RwV3d.x;
    fVar17 = (pCVar2->m_translate).super_RwV3d.y;
    fVar16 = (pCVar2->m_translate).super_RwV3d.z;
    fVar15 = fVar11 * 100.0 - fVar12;
    fVar19 = m_fVolumetricCloudMaxDistance + m_fVolumetricCloudMaxDistance;
    lVar7 = 0x492;
    lVar9 = 0;
    do {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: Int32 i@[???] */
      *(undefined1 *)
       ((long)&CScripted2dEffects::ms_effectPairs[0x3d].m_pairs[3].m_iPartnerTask2 + lVar7 + 2) = 1;
      *(undefined1 *)
       ((long)&CScripted2dEffects::ms_effectPairs[0x3f].m_pairs[0].m_iEffect2 + lVar7 + 2) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      *(int *)(ms_vc.bUsed + lVar7 * 4) =
           (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 92.0) + 0x24;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.x + lVar9) =
           fVar12 + (float)iVar3 * 4.656613e-10 * fVar15;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.y + lVar9) =
           fVar12 + (float)iVar3 * 4.656613e-10 * fVar15;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.z + lVar9) =
           fVar12 + (float)iVar3 * 4.656613e-10 * (fVar11 * 40.0 - fVar12);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.x + lVar9) =
           fVar18 + (fVar19 * (float)iVar3 * 4.656613e-10 - fVar13);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.y + lVar9) =
           fVar17 + (fVar19 * (float)iVar3 * 4.656613e-10 - fVar13);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar3 = rand();
      lVar6 = lVar9 + 0xc;
      lVar7 = lVar7 + 1;
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.z + lVar9) =
           fVar16 + ((fVar14 + fVar14) * (float)iVar3 * 4.656613e-10 - fVar14);
      lVar9 = lVar6;
    } while (lVar6 != 0x870);
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVector pos@[???]
                       Unresolved local var: Int32 numCloudModelsPerCloud@[???]
                       Unresolved local var: Int32 randomPositionShift@[???] */
    fVar13 = (pPos->super_RwV3d).z;
    iVar8 = (int)(fVar11 * 3.0);
    pRVar10 = &(pPos->super_RwV3d).y;
    fVar14 = fVar11 * 100.0 - fVar12;
    fVar18 = (float)(iVar8 << 1);
    iVar3 = 0;
                    /* Begin: lexical_block_1_0
                       Unresolved local var: Int32 n@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: Int32 i@[???]
                       Begin: inline Int32 VolumetricClouds_GetFirstFreeSlot(void)
                       Begin: lexical_block_1_0_0_0_0 */
    while (0 < m_VolumetricCloudsUsedNum) {
      fVar15 = *pRVar10;
      fVar17 = (pPos->super_RwV3d).x;
      lVar9 = 0;
      lVar7 = 0x492;
      while (*(char *)((long)&CScripted2dEffects::ms_effectPairs[0x3d].m_pairs[3].m_iPartnerTask2 +
                      lVar7 + 2) != '\0') {
        lVar6 = lVar7 + -0x491;
        lVar7 = lVar7 + 1;
        lVar9 = lVar9 + 0xc;
        if (m_VolumetricCloudsUsedNum <= lVar6) {
          return -1;
        }
      }
      if ((int)lVar7 == 0x491) {
        return -1;
      }
      *(undefined1 *)
       ((long)&CScripted2dEffects::ms_effectPairs[0x3d].m_pairs[3].m_iPartnerTask2 + lVar7 + 2) = 1;
      *(undefined1 *)
       ((long)&CScripted2dEffects::ms_effectPairs[0x3f].m_pairs[0].m_iEffect2 + lVar7 + 2) = 1;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      *(int *)(ms_vc.bUsed + lVar7 * 4) =
           (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 92.0) + 0x24;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.x + lVar9) =
           fVar12 + (float)iVar5 * 4.656613e-10 * fVar14;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.y + lVar9) =
           fVar12 + (float)iVar5 * 4.656613e-10 * fVar14;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
      iVar5 = rand();
      *(float *)((long)&ms_vc.size[0].super_RwV3d.z + lVar9) =
           fVar12 + (float)iVar5 * 4.656613e-10 * (fVar11 * 40.0 - fVar12);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      pPos = (CVector *)((long)&ms_vc.pos[0].super_RwV3d.x + lVar9);
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.x + lVar9) =
           fVar17 + (float)((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * fVar18) - iVar8);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      pRVar10 = (RwReal *)((long)&ms_vc.pos[0].super_RwV3d.y + lVar9);
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.y + lVar9) =
           fVar15 + (float)((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * fVar18) - iVar8);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      fVar13 = fVar13 + (float)((int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * fVar18) - iVar8);
      *(float *)((long)&ms_vc.pos[0].super_RwV3d.z + lVar9) = fVar13;
      bVar1 = 3 < iVar3;
      iVar3 = iVar3 + 1;
      if (bVar1) {
        return -1;
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c45dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1 | `0x7c45dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c45dc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c45dc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c45dc` | **COPY** | `(unique, 0x1000085c, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 5 | `0x7c45e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 6 | `0x7c4600` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 7 | `0x7c4604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 8 | `0x7c4604` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 9 | `0x7c4610` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 10 | `0x7c4614` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 11 | `0x7c4618` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 12 | `0x7c461c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x7c461c` | **CBRANCH** | `` | `(ram, 0x7c47cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c4620` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 15 | `0x7c4624` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x7c4624` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c4624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000242, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7c4648` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 19 | `0x7c4654` | **TRUNC** | `(register, 0x40b8, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x7c4658` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Left bit shift |
| 21 | `0x7c465c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x7c4660` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7c4660` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7c4664` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 25 | `0x7c4668` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x4fd00, 4)` | P-code operation |
| 26 | `0x7c4670` | **COPY** | `(unique, 0x10000880, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7c4674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xdc4d1c, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x7c4674` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x7c4674` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x7c4674` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7c4674` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000880, 4), (unique, 0x10000884, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7c4674` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c4674` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c4674` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c467c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdc4d1c, 4)` | Signed integer less-than (<) |
| 36 | `0x7c467c` | **CBRANCH** | `` | `(ram, 0x7c4924, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7c4680` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 38 | `0x7c4684` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 39 | `0x7c4684` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7c4684` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7c4688` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x7c468c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x492, 8)` | Direct copy/assignment of a value |
| 43 | `0x7c4690` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7c4690` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7c4694` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7c4694` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x10000102, 8), (const, 0x3d, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x7c4694` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c4694` | **INT_ADD** | `(unique, 0x10000554, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer addition |
| 49 | `0x7c4694` | **PTRADD** | `(unique, 0x1000055c, 8)` | `(unique, 0x1000035a, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7c4694` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7c4694` | **INT_ADD** | `(unique, 0x10000920, 8)` | `(unique, 0x10000918, 8), (unique, 0x10000554, 8)` | Integer addition |
| 52 | `0x7c4694` | **CAST** | `(unique, 0x10000918, 8)` | `(unique, 0x10000564, 8)` | Type cast without changing bit representation |
| 53 | `0x7c4694` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000920, 8)` | Type cast without changing bit representation |
| 54 | `0x7c4698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 55 | `0x7c469c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x7c469c` | **CBRANCH** | `` | `(ram, 0x7c46b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7c46a0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffb6f, 8)` | Integer addition |
| 58 | `0x7c46a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x7c46ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc, 8)` | Integer addition |
| 60 | `0x7c46b0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 61 | `0x7c46b0` | **CBRANCH** | `` | `(ram, 0x7c4690, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7c46b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 4), (const, 0x491, 4)` | Integer equality comparison (==) |
| 63 | `0x7c46b8` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7c46bc` | **CBRANCH** | `` | `(ram, 0x7c4924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x7c46c4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7c46c4` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x10000112, 8), (const, 0x3d, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x7c46c4` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7c46c4` | **INT_ADD** | `(unique, 0x10000574, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer addition |
| 69 | `0x7c46c4` | **PTRADD** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000037a, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7c46c4` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7c46c4` | **INT_ADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000928, 8), (unique, 0x10000574, 8)` | Integer addition |
| 72 | `0x7c46c4` | **CAST** | `(unique, 0x10000928, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 73 | `0x7c46c4` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000930, 8)` | Type cast without changing bit representation |
| 74 | `0x7c46c8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7c46c8` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x10000132, 8), (const, 0x3f, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7c46c8` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7c46c8` | **INT_ADD** | `(unique, 0x10000594, 8)` | `(register, 0x4098, 8), (const, 0x2, 8)` | Integer addition |
| 78 | `0x7c46c8` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x1000039a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7c46c8` | **INT_ADD** | `(unique, 0x10000940, 8)` | `(unique, 0x10000938, 8), (unique, 0x10000594, 8)` | Integer addition |
| 80 | `0x7c46c8` | **CAST** | `(unique, 0x10000938, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 81 | `0x7c46c8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000940, 8)` | Type cast without changing bit representation |
| 82 | `0x7c46cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1)` | Store value to memory address |
| 83 | `0x7c46cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7c46cc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c46cc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c46d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 87 | `0x7c46d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c46d0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c46d0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c46d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 91 | `0x7c46d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c46d4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7c46d4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7c46dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 95 | `0x7c46e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 96 | `0x7c46e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 97 | `0x7c46e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42b80000, 4)` | Floating-point multiplication |
| 98 | `0x7c46ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 99 | `0x7c46f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x24, 4)` | Integer addition |
| 100 | `0x7c46f4` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Integer multiplication |
| 101 | `0x7c46f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000948, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 102 | `0x7c46f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c46f4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c46f4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7c46f4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7c46f4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7c46f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000282, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7c46f4` | **CAST** | `(unique, 0x10000948, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 109 | `0x7c46f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 110 | `0x7c46f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7c46f8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7c46f8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7c46fc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 114 | `0x7c4700` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 115 | `0x7c4704` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 116 | `0x7c4704` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x7c470c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x7c470c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c470c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7c470c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c470c` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7c470c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x100001e2, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7c470c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7c470c` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7c470c` | **INT_ADD** | `(unique, 0x10000958, 8)` | `(unique, 0x10000950, 8), (register, 0x40c8, 8)` | Integer addition |
| 126 | `0x7c470c` | **CAST** | `(unique, 0x10000950, 8)` | `(unique, 0x100006f4, 8)` | Type cast without changing bit representation |
| 127 | `0x7c470c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000958, 8)` | Type cast without changing bit representation |
| 128 | `0x7c4710` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 129 | `0x7c4710` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7c4710` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7c4710` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7c4714` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 133 | `0x7c4718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 134 | `0x7c471c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 135 | `0x7c471c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x7c4720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 137 | `0x7c4720` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7c4720` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c4720` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c4720` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7c4720` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000202, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7c4720` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7c4720` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x100005bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7c4720` | **INT_ADD** | `(unique, 0x10000968, 8)` | `(unique, 0x10000960, 8), (register, 0x40c8, 8)` | Integer addition |
| 145 | `0x7c4720` | **CAST** | `(unique, 0x10000960, 8)` | `(unique, 0x1000070c, 8)` | Type cast without changing bit representation |
| 146 | `0x7c4720` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000968, 8)` | Type cast without changing bit representation |
| 147 | `0x7c4724` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 148 | `0x7c4724` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7c4724` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7c4724` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c472c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 152 | `0x7c4730` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 153 | `0x7c4734` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 154 | `0x7c4734` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x7c4738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 156 | `0x7c4738` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c4738` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c4738` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c4738` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7c4738` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x10000222, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7c4738` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7c4738` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x100005cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7c4738` | **INT_ADD** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (register, 0x40c8, 8)` | Integer addition |
| 164 | `0x7c4738` | **CAST** | `(unique, 0x10000970, 8)` | `(unique, 0x10000724, 8)` | Type cast without changing bit representation |
| 165 | `0x7c4738` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 166 | `0x7c473c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 167 | `0x7c473c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c473c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7c473c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7c4740` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 171 | `0x7c4744` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 172 | `0x7c4748` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 173 | `0x7c474c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 174 | `0x7c4750` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 175 | `0x7c4754` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 176 | `0x7c4758` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 177 | `0x7c475c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 178 | `0x7c4760` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x7c4760` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x10000162, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7c4760` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7c4760` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7c4760` | **INT_ADD** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (register, 0x40c8, 8)` | Integer addition |
| 183 | `0x7c4760` | **CAST** | `(unique, 0x10000980, 8)` | `(unique, 0x10000734, 8)` | Type cast without changing bit representation |
| 184 | `0x7c4760` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 185 | `0x7c4764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 186 | `0x7c4764` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7c4764` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7c4764` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7c4764` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7c4764` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x10000172, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7c4764` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7c4764` | **PTRSUB** | `(unique, 0x10000744, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7c4764` | **INT_ADD** | `(unique, 0x10000998, 8)` | `(unique, 0x10000990, 8), (register, 0x40c8, 8)` | Integer addition |
| 194 | `0x7c4764` | **CAST** | `(unique, 0x10000990, 8)` | `(unique, 0x10000744, 8)` | Type cast without changing bit representation |
| 195 | `0x7c4764` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000998, 8)` | Type cast without changing bit representation |
| 196 | `0x7c4768` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 197 | `0x7c4768` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c4768` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c4768` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c476c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 201 | `0x7c4770` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 202 | `0x7c4774` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 203 | `0x7c4778` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 204 | `0x7c477c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 205 | `0x7c4780` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 206 | `0x7c4784` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 207 | `0x7c4788` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 208 | `0x7c478c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7c478c` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000192, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7c478c` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7c478c` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x100005fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7c478c` | **INT_ADD** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (register, 0x40c8, 8)` | Integer addition |
| 213 | `0x7c478c` | **CAST** | `(unique, 0x100009a0, 8)` | `(unique, 0x1000075c, 8)` | Type cast without changing bit representation |
| 214 | `0x7c478c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009a8, 8)` | Type cast without changing bit representation |
| 215 | `0x7c4790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x7c4790` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7c4790` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7c4790` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7c4790` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7c4790` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x100001a2, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7c4790` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7c4790` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7c4790` | **INT_ADD** | `(unique, 0x100009b8, 8)` | `(unique, 0x100009b0, 8), (register, 0x40c8, 8)` | Integer addition |
| 224 | `0x7c4790` | **CAST** | `(unique, 0x100009b0, 8)` | `(unique, 0x10000774, 8)` | Type cast without changing bit representation |
| 225 | `0x7c4790` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009b8, 8)` | Type cast without changing bit representation |
| 226 | `0x7c4794` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 227 | `0x7c4794` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c4794` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7c4794` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7c4798` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 231 | `0x7c479c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 232 | `0x7c47a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 233 | `0x7c47a4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 234 | `0x7c47a8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 235 | `0x7c47ac` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4040, 4), (register, 0x40b8, 4)` | Integer subtraction |
| 236 | `0x7c47b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 237 | `0x7c47b8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 238 | `0x7c47bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x7c47c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 240 | `0x7c47c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c47c0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7c47c0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7c47c0` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7c47c0` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x100001c2, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7c47c0` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7c47c0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(unique, 0x1000061c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7c47c0` | **INT_ADD** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 248 | `0x7c47c0` | **CAST** | `(unique, 0x100009c0, 8)` | `(unique, 0x1000078c, 8)` | Type cast without changing bit representation |
| 249 | `0x7c47c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009c8, 8)` | Type cast without changing bit representation |
| 250 | `0x7c47c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 4), (register, 0x40a0, 4)` | Signed integer less-than (<) |
| 251 | `0x7c47c4` | **CBRANCH** | `` | `(ram, 0x7c4674, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 252 | `0x7c47c4` | **COPY** | `(unique, 0x10000884, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 253 | `0x7c47dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 254 | `0x7c47f8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x7c47f8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x7c47f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7c4800` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xdc4d20, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 258 | `0x7c4804` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 259 | `0x7c4808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7c4810` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 261 | `0x7c4814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7c4814` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000860, 8), (unique, 0x10000868, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x7c4814` | **COPY** | `(unique, 0x10000860, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 264 | `0x7c4814` | **COPY** | `(unique, 0x10000868, 8)` | `(unique, 0x10000888, 8)` | Direct copy/assignment of a value |
| 265 | `0x7c4814` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x7c481c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000844, 8)` | Load value from memory address |
| 267 | `0x7c481c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7c481c` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7c481c` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7c4830` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 271 | `0x7c4830` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 272 | `0x7c4830` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7c4830` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7c4830` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(unique, 0x1000063c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7c4830` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x1000064c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7c4830` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7c4830` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7c4838` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 279 | `0x7c483c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | Floating-point addition |
| 280 | `0x7c4840` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x492, 8)` | Direct copy/assignment of a value |
| 281 | `0x7c4840` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 282 | `0x7c4844` | **COPY** | `(unique, 0x10000870, 8)` | `(unique, 0x100000f2, 8)` | Direct copy/assignment of a value |
| 283 | `0x7c4848` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000870, 8), (unique, 0x10000878, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7c4848` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7c4848` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7c4848` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7c4848` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7c484c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7c484c` | **PTRADD** | `(unique, 0x10000472, 8)` | `(unique, 0x10000122, 8), (const, 0x3d, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7c484c` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7c484c` | **INT_ADD** | `(unique, 0x1000065c, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 292 | `0x7c484c` | **PTRADD** | `(unique, 0x10000664, 8)` | `(unique, 0x1000047a, 8), (const, 0x3, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7c484c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x10000664, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7c484c` | **INT_ADD** | `(unique, 0x10000898, 8)` | `(unique, 0x10000890, 8), (unique, 0x1000065c, 8)` | Integer addition |
| 295 | `0x7c484c` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 296 | `0x7c484c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000898, 8)` | Type cast without changing bit representation |
| 297 | `0x7c4850` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(const, 0x0, 8), (const, 0xdc24c8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7c4850` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x10000142, 8), (const, 0x3f, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x7c4850` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7c4850` | **INT_ADD** | `(unique, 0x1000067c, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer addition |
| 301 | `0x7c4850` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x1000049a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7c4850` | **INT_ADD** | `(unique, 0x100008a8, 8)` | `(unique, 0x100008a0, 8), (unique, 0x1000067c, 8)` | Integer addition |
| 303 | `0x7c4850` | **CAST** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 304 | `0x7c4850` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 305 | `0x7c4854` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1)` | Store value to memory address |
| 306 | `0x7c4854` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7c4854` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7c4854` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7c4858` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1)` | Store value to memory address |
| 310 | `0x7c4858` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c4858` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c4858` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7c485c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 314 | `0x7c485c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7c485c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7c485c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7c4864` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 318 | `0x7c4868` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 319 | `0x7c486c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 320 | `0x7c4870` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42b80000, 4)` | Floating-point multiplication |
| 321 | `0x7c4874` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 322 | `0x7c4878` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x24, 4)` | Integer addition |
| 323 | `0x7c487c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Integer multiplication |
| 324 | `0x7c487c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 325 | `0x7c487c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7c487c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c487c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c487c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7c487c` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7c487c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000030a, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7c487c` | **CAST** | `(unique, 0x100008b0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 332 | `0x7c4880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 333 | `0x7c4880` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7c4880` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7c4880` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c4884` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 337 | `0x7c4888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 338 | `0x7c488c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 339 | `0x7c488c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 340 | `0x7c4894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 341 | `0x7c4894` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7c4894` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c4894` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c4894` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7c4894` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100001f2, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7c4894` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x100004b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7c4894` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7c4894` | **INT_ADD** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (register, 0x4098, 8)` | Integer addition |
| 349 | `0x7c4894` | **CAST** | `(unique, 0x100008b8, 8)` | `(unique, 0x100007c4, 8)` | Type cast without changing bit representation |
| 350 | `0x7c4894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8)` | Type cast without changing bit representation |
| 351 | `0x7c4898` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 352 | `0x7c4898` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7c4898` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7c4898` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7c489c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 356 | `0x7c48a0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 357 | `0x7c48a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 358 | `0x7c48a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 359 | `0x7c48a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 360 | `0x7c48a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7c48a8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7c48a8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7c48a8` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x7c48a8` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000212, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7c48a8` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7c48a8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100006a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7c48a8` | **INT_ADD** | `(unique, 0x100008d0, 8)` | `(unique, 0x100008c8, 8), (register, 0x4098, 8)` | Integer addition |
| 368 | `0x7c48a8` | **CAST** | `(unique, 0x100008c8, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 369 | `0x7c48a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008d0, 8)` | Type cast without changing bit representation |
| 370 | `0x7c48ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 371 | `0x7c48ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7c48ac` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7c48ac` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7c48b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 375 | `0x7c48b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 376 | `0x7c48bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 377 | `0x7c48bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 378 | `0x7c48c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 379 | `0x7c48c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7c48c0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7c48c0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7c48c0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x7c48c0` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000232, 8), (const, 0x9d8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7c48c0` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7c48c0` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x100006b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x7c48c0` | **INT_ADD** | `(unique, 0x100008e0, 8)` | `(unique, 0x100008d8, 8), (register, 0x4098, 8)` | Integer addition |
| 387 | `0x7c48c0` | **CAST** | `(unique, 0x100008d8, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 388 | `0x7c48c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008e0, 8)` | Type cast without changing bit representation |
| 389 | `0x7c48c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 390 | `0x7c48c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c48c4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c48c4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7c48cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 394 | `0x7c48d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 395 | `0x7c48d4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 396 | `0x7c48d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000085c, 4)` | Floating-point subtraction |
| 397 | `0x7c48d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 398 | `0x7c48dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 399 | `0x7c48dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c48dc` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c48dc` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7c48dc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7c48dc` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000182, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7c48dc` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7c48dc` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7c48dc` | **INT_ADD** | `(unique, 0x100008f0, 8)` | `(unique, 0x100008e8, 8), (register, 0x4098, 8)` | Integer addition |
| 407 | `0x7c48dc` | **CAST** | `(unique, 0x100008e8, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 408 | `0x7c48dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100008f0, 8)` | Type cast without changing bit representation |
| 409 | `0x7c48e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 410 | `0x7c48e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7c48e0` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7c48e0` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7c48e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 414 | `0x7c48e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 415 | `0x7c48ec` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 416 | `0x7c48ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (unique, 0x1000085c, 4)` | Floating-point subtraction |
| 417 | `0x7c48f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 418 | `0x7c48f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 419 | `0x7c48f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7c48f4` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7c48f4` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7c48f4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7c48f4` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100001b2, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7c48f4` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x10000512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7c48f4` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x100006d4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7c48f4` | **INT_ADD** | `(unique, 0x10000900, 8)` | `(unique, 0x100008f8, 8), (register, 0x4098, 8)` | Integer addition |
| 427 | `0x7c48f4` | **CAST** | `(unique, 0x100008f8, 8)` | `(unique, 0x1000081c, 8)` | Type cast without changing bit representation |
| 428 | `0x7c48f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000900, 8)` | Type cast without changing bit representation |
| 429 | `0x7c48f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 430 | `0x7c48f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7c48f8` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c48f8` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c4900` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 434 | `0x7c4904` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 435 | `0x7c4908` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Integer addition |
| 436 | `0x7c490c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 437 | `0x7c490c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 438 | `0x7c4910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x870, 8)` | Integer inequality comparison (!=) |
| 439 | `0x7c4914` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 440 | `0x7c4918` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 441 | `0x7c491c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 442 | `0x7c491c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7c491c` | **INDIRECT** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7c491c` | **INDIRECT** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7c491c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xdc4d28, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7c491c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x100001d2, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7c491c` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7c491c` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x100006e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7c491c` | **INT_ADD** | `(unique, 0x10000910, 8)` | `(unique, 0x10000908, 8), (register, 0x4098, 8)` | Integer addition |
| 450 | `0x7c491c` | **CAST** | `(unique, 0x10000908, 8)` | `(unique, 0x10000834, 8)` | Type cast without changing bit representation |
| 451 | `0x7c491c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000910, 8)` | Type cast without changing bit representation |
| 452 | `0x7c4920` | **CBRANCH** | `` | `(ram, 0x7c4848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 453 | `0x7c4920` | **COPY** | `(unique, 0x10000878, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 454 | `0x7c4924` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7c4924` | **MULTIEQUAL** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7c4924` | **MULTIEQUAL** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7c4950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 458 | `0x7c4950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 459 | `0x7c4950` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 460 | `0x7c4950` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 461 | `0x7c4950` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 462 | `0x7c4950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 463 | `0x7c4950` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 464 | `0x7c4950` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 465 | `0x7c4950` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 466 | `0x7c4950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 467 | `0x7c4950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 468 | `0x7c4950` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 469 | `0x7c4950` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 470 | `0x7c4950` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 471 | `0x7c4950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 472 | `0x7c4950` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 473 | `0x7c4950` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 474 | `0x7c4950` | **COPY** | `(ram, 0xdc4d1c, 4)` | `(ram, 0xdc4d1c, 4)` | Direct copy/assignment of a value |
| 475 | `0x7c4950` | **COPY** | `(ram, 0xdc4d20, 4)` | `(ram, 0xdc4d20, 4)` | Direct copy/assignment of a value |
| 476 | `0x7c4950` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| TRUNC | P-code operation |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 603 | 604 | 1 |
| pPos | (unique, 0x23700, 8) | ? | — | 1449 | 3336 | 1887 |
| pPos | (register, 0x4000, 8) | ? | — | 120 | 3078 | 2958 |
| pPos | (register, 0x4098, 8) | ? | — | 1449 | 3080 | 1631 |
| iVar3 | (unique, 0x10000880, 4) | ? | — | 2410 | 3302 | 892 |
| iVar3 | (unique, 0x10000884, 4) | ? | — | 2410 | 3303 | 893 |
| iVar3 | (register, 0x4000, 4) | ? | — | 56 | 64 | 8 |
| iVar3 | (register, 0x4000, 4) | ? | — | 781 | 782 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 804 | 805 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 820 | 827 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 842 | 849 | 7 |
| iVar3 | (register, 0x4000, 4) | ? | — | 873 | 874 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 898 | 911 | 13 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 597 | 2410 | 1813 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1071 | 3207 | 2136 |
| pCVar2 | (unique, 0x10000860, 8) | ? | — | 1071 | 3298 | 2227 |
| pCVar2 | (unique, 0x10000868, 8) | ? | — | 1071 | 3299 | 2228 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 253 | 1481 | 1228 |
| lVar9 | (unique, 0x10000870, 8) | ? | — | 1452 | 3300 | 1848 |
| lVar9 | (unique, 0x10000878, 8) | ? | — | 1452 | 3301 | 1849 |
| lVar9 | (register, 0x4098, 8) | ? | — | 924 | 3269 | 2345 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 253 | 3248 | 2995 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 218 | 1481 | 1263 |
| iVar8 | (register, 0x40b8, 4) | ? | — | 165 | 572 | 407 |
| fVar11 | (register, 0x5020, 4) | ? | — | 93 | 148 | 55 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1482 | 3174 | 1692 |
| pRVar10 | (unique, 0x23700, 8) | ? | — | 1482 | 3340 | 1858 |
| pRVar10 | (register, 0x40d0, 8) | ? | — | 207 | 1482 | 1275 |
| iVar5 | (register, 0x4000, 4) | ? | — | 407 | 408 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 430 | 431 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 446 | 453 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 741 | 748 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 367 | 374 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 468 | 469 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 510 | 511 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 552 | 553 | 1 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 952 | 1461 | 509 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 237 | 1451 | 1214 |
| lVar7 | (register, 0x4098, 8) | ? | — | 233 | 3184 | 2951 |
| lVar7 | (register, 0x4098, 8) | ? | — | 219 | 1451 | 1232 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 777 | 3213 | 2436 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 723 | 1461 | 738 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 924 | 3301 | 2377 |
| lVar6 | (register, 0x4048, 8) | ? | — | 233 | 257 | 24 |
| fVar17 | (register, 0x5160, 4) | ? | — | 700 | 890 | 190 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 213 | 495 | 282 |
| fVar16 | (register, 0x51a0, 4) | ? | — | 706 | 944 | 238 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 718 | 884 | 166 |
| fVar18 | (register, 0x5000, 4) | ? | — | 684 | 865 | 181 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 183 | 565 | 382 |
| fVar13 | (unique, 0x1000085c, 4) | ? | — | 860 | 3297 | 2437 |
| fVar13 | (register, 0x5140, 4) | ? | — | 589 | 2402 | 1813 |
| fVar13 | (register, 0x5140, 4) | ? | — | 128 | 2402 | 2274 |
| fVar13 | (register, 0x5140, 4) | ? | — | 589 | 2402 | 1813 |
| fVar12 | (register, 0x5120, 4) | ? | — | 105 | 838 | 733 |
| fVar15 | (register, 0x5140, 4) | ? | — | 713 | 815 | 102 |
| fVar15 | (register, 0x5180, 4) | ? | — | 207 | 537 | 330 |
| fVar14 | (register, 0x5000, 4) | ? | — | 648 | 929 | 281 |
| fVar14 | (register, 0x5160, 4) | ? | — | 178 | 441 | 263 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPos | CVector * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPos | (register, 0x4098, 8) | 0x7c4674 | PTRSUB@0x7c4684 |
| iVar3 | (register, 0x40a0, 4) | 0x7c4674 | INT_ADD@0x7c47bc, INT_SLESS@0x7c47c4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7c4814 | PTRSUB@0x7c481c, PTRSUB@0x7c4830, PTRSUB@0x7c4830 |
| lVar9 | (register, 0x4098, 8) | 0x7c4848 | INT_ADD@0x7c4894, INT_ADD@0x7c48a8, INT_ADD@0x7c48c0, INT_ADD@0x7c48dc, INT_ADD@0x7c48f... |
| lVar9 | (register, 0x40c8, 8) | 0x7c4690 | INT_ADD@0x7c46ac, INT_ADD@0x7c470c, INT_ADD@0x7c4720, INT_ADD@0x7c4738, INT_ADD@0x7c476... |
| pRVar10 | (register, 0x40d0, 8) | 0x7c4674 | LOAD@0x7c4680 |
| lVar7 | (register, 0x4098, 8) | 0x7c4690 | INT_ADD@0x7c4694, INT_ADD@0x7c46a0, INT_ADD@0x7c46a4, SUBPIECE@0x7c46b8, INT_ADD@0x7c46... |
| lVar7 | (register, 0x40a0, 8) | 0x7c4848 | INT_ADD@0x7c484c, INT_ADD@0x7c4850, INT_MULT@0x7c487c, INT_ADD@0x7c4918 |
| fVar13 | (register, 0x5140, 4) | 0x7c4674 | FLOAT_ADD@0x7c47b8 |

### SSA Def-Use Graph

Nodes: 59 | Edges: 171

## Decompiler AST

Nodes: 971 | Edges: 970

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c45ac | — |
| block_1 | BlockNode | B1 | 0x7c47cc | — |
| block_2 | BlockNode | B2 | 0x7c4814 | — |
| block_3 | BlockNode | B3 | 0x7c4814 | — |
| block_4 | BlockNode | B4 | 0x7c4848 | — |
| block_5 | BlockNode | B5 | 0x7c4620 | — |
| block_6 | BlockNode | B6 | 0x7c4674 | — |
| block_7 | BlockNode | B7 | 0x7c4680 | — |
| block_8 | BlockNode | B8 | 0x7c4690 | — |
| block_9 | BlockNode | B9 | 0x7c46a0 | — |
| block_10 | BlockNode | B10 | 0x7c4924 | — |
| block_11 | BlockNode | B11 | 0x7c46b8 | — |
| block_12 | BlockNode | B12 | 0x7c4924 | — |
| block_13 | BlockNode | B13 | 0x7c46c0 | — |
| block_14 | BlockNode | B14 | 0x7c4924 | — |
| block_15 | BlockNode | B15 | 0x7c4924 | — |
| stmt_0 | StmtNode | call | 0x7c45dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c45dc | 1 |
| expr_3 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x38, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c45dc | 2 |
| expr_5 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x38, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c45dc | 3 |
| expr_7 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x38, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c45dc | 4 |
| expr_9 | ExprNode | (unique, 0x1000085c, 4) (ram, 0xdc4d20, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c45e8 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c4600 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c4604 | 7 |
| expr_15 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c4604 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c4610 | 9 |
| expr_19 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c4614 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (const, 0x42c80000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c4618 | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x42200000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c461c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7c461c | 13 |
| expr_27 | ExprNode | None (ram, 0x7c47cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c4620 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_30 | StmtNode | load | 0x7c4624 | 15 |
| expr_31 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c4624 | 16 |
| expr_33 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c4624 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000242, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c4648 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c4654 | 19 |
| expr_39 | ExprNode | (register, 0x40b8, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c4658 | 20 |
| expr_41 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c465c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c4660 | 22 |
| expr_45 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c4660 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c4664 | 24 |
| expr_49 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c4668 | 25 |
| expr_51 | ExprNode | (register, 0x51e0, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c4670 | 26 |
| expr_53 | ExprNode | (unique, 0x10000880, 4) (register, 0x40a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c4674 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (ram, 0xdc4d1c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c4674 | 28 |
| expr_57 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c4674 | 29 |
| expr_59 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c4674 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c4674 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000880, 4), (unique, 0x10000884, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c4674 | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c4674 | 33 |
| expr_67 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c4674 | 34 |
| expr_69 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c467c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdc4d1c, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7c467c | 36 |
| expr_73 | ExprNode | None (ram, 0x7c4924, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7c4680 | 37 |
| expr_75 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7c4684 | 38 |
| expr_77 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c4684 | 39 |
| expr_79 | ExprNode | (unique, 0x10000262, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c4684 | 40 |
| expr_81 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c4688 | 41 |
| expr_83 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c468c | 42 |
| expr_85 | ExprNode | (register, 0x4098, 8) (const, 0x492, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c4690 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c4690 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c4694 | 45 |
| expr_91 | ExprNode | (unique, 0x10000102, 8) (const, 0x0, 8), (const, 0xdc24c8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c4694 | 46 |
| expr_93 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000102, 8), (const, 0x3d, 8), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x7c4694 | 47 |
| expr_95 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c4694 | 48 |
| expr_97 | ExprNode | (unique, 0x10000554, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c4694 | 49 |
| expr_99 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x1000035a, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c4694 | 50 |
| expr_101 | ExprNode | (unique, 0x10000564, 8) (unique, 0x1000055c, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c4694 | 51 |
| expr_103 | ExprNode | (unique, 0x10000920, 8) (unique, 0x10000918, 8), (unique, 0x10000554, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c4694 | 52 |
| expr_105 | ExprNode | (unique, 0x10000918, 8) (unique, 0x10000564, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c4694 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (unique, 0x10000920, 8) | — | — |
| stmt_108 | StmtNode | load | 0x7c4698 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c469c | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x7c469c | 56 |
| expr_113 | ExprNode | None (ram, 0x7c46b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c46a0 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (register, 0x4098, 8), (const, 0xfffffffffffffb6f, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c46a4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c46ac | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0xc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c46b0 | 60 |
| expr_121 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7c46b0 | 61 |
| expr_123 | ExprNode | None (ram, 0x7c4690, 1), (unique, 0x2400, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c46b8 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4098, 4), (const, 0x491, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c46b8 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x7c46bc | 64 |
| expr_129 | ExprNode | None (ram, 0x7c4924, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c46c4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000112, 8) (const, 0x0, 8), (const, 0xdc24c8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c46c4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000112, 8), (const, 0x3d, 8), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x7c46c4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c46c4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000574, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c46c4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000037a, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_140 | StmtNode | assignment | 0x7c46c4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000584, 8) (unique, 0x1000057c, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c46c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000930, 8) (unique, 0x10000928, 8), (unique, 0x10000574, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c46c4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000928, 8) (unique, 0x10000584, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c46c4 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (unique, 0x10000930, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c46c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000132, 8) (const, 0x0, 8), (const, 0xdc24c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c46c8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000392, 8) (unique, 0x10000132, 8), (const, 0x3f, 8), (const, 0x... | — | — |
| stmt_152 | StmtNode | assignment | 0x7c46c8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c46c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000594, 8) (register, 0x4098, 8), (const, 0x2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c46c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x1000039a, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c46c8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000940, 8) (unique, 0x10000938, 8), (unique, 0x10000594, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c46c8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000938, 8) (unique, 0x1000059c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c46c8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (unique, 0x10000940, 8) | — | — |
| stmt_164 | StmtNode | store | 0x7c46cc | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c46cc | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c46cc | 84 |
| expr_169 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x16a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c46cc | 85 |
| expr_171 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x16a, 4) | — | — |
| stmt_172 | StmtNode | store | 0x7c46d0 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c46d0 | 87 |
| expr_175 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c46d0 | 88 |
| expr_177 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x16d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c46d0 | 89 |
| expr_179 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x16d, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7c46d4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c46d4 | 91 |
| expr_183 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x16f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c46d4 | 92 |
| expr_185 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x16f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c46d4 | 93 |
| expr_187 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x16f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c46dc | 94 |
| expr_189 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c46e0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c46e4 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c46e8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42b80000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c46ec | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c46f0 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x24, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c46f4 | 100 |
| expr_201 | ExprNode | (unique, 0xda00, 8) (register, 0x4098, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | store | 0x7c46f4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000948, 8), (unique, 0x22f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c46f4 | 102 |
| expr_205 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x195, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c46f4 | 103 |
| expr_207 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x195, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c46f4 | 104 |
| expr_209 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x195, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c46f4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000152, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c46f4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c46f4 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000282, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | assignment | 0x7c46f4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000948, 8) (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | call | 0x7c46f8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c46f8 | 110 |
| expr_221 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x197, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c46f8 | 111 |
| expr_223 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x197, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c46f8 | 112 |
| expr_225 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x197, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c46fc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c4700 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c4704 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c4704 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | store | 0x7c470c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c470c | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c470c | 119 |
| expr_239 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1ac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c470c | 120 |
| expr_241 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1ac, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c470c | 121 |
| expr_243 | ExprNode | (unique, 0x100001e2, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c470c | 122 |
| expr_245 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100001e2, 8), (const, 0x9d8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c470c | 123 |
| expr_247 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100003b2, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c470c | 124 |
| expr_249 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7c470c | 125 |
| expr_251 | ExprNode | (unique, 0x10000958, 8) (unique, 0x10000950, 8), (register, 0x40c8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c470c | 126 |
| expr_253 | ExprNode | (unique, 0x10000950, 8) (unique, 0x100006f4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c470c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000958, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7c4710 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c4710 | 129 |
| expr_259 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1ae, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c4710 | 130 |
| expr_261 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1ae, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c4710 | 131 |
| expr_263 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1ae, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c4714 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c4718 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c471c | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c471c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | store | 0x7c4720 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c4720 | 137 |
| expr_275 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1bc, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c4720 | 138 |
| expr_277 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1bc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c4720 | 139 |
| expr_279 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1bc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c4720 | 140 |
| expr_281 | ExprNode | (unique, 0x10000202, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7c4720 | 141 |
| expr_283 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000202, 8), (const, 0x9d8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c4720 | 142 |
| expr_285 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x100003ca, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c4720 | 143 |
| expr_287 | ExprNode | (unique, 0x1000070c, 8) (unique, 0x100005bc, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c4720 | 144 |
| expr_289 | ExprNode | (unique, 0x10000968, 8) (unique, 0x10000960, 8), (register, 0x40c8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c4720 | 145 |
| expr_291 | ExprNode | (unique, 0x10000960, 8) (unique, 0x1000070c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c4720 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000968, 8) | — | — |
| stmt_294 | StmtNode | call | 0x7c4724 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c4724 | 148 |
| expr_297 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1be, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7c4724 | 149 |
| expr_299 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1be, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c4724 | 150 |
| expr_301 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1be, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c472c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c4730 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c4734 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c4734 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | store | 0x7c4738 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c4738 | 156 |
| expr_313 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c4738 | 157 |
| expr_315 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1d2, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c4738 | 158 |
| expr_317 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1d2, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c4738 | 159 |
| expr_319 | ExprNode | (unique, 0x10000222, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c4738 | 160 |
| expr_321 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x10000222, 8), (const, 0x9d8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c4738 | 161 |
| expr_323 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c4738 | 162 |
| expr_325 | ExprNode | (unique, 0x10000724, 8) (unique, 0x100005cc, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c4738 | 163 |
| expr_327 | ExprNode | (unique, 0x10000978, 8) (unique, 0x10000970, 8), (register, 0x40c8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c4738 | 164 |
| expr_329 | ExprNode | (unique, 0x10000970, 8) (unique, 0x10000724, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7c4738 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000978, 8) | — | — |
| stmt_332 | StmtNode | call | 0x7c473c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c473c | 167 |
| expr_335 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1d4, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c473c | 168 |
| expr_337 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1d4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c473c | 169 |
| expr_339 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1d4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c4740 | 170 |
| expr_341 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c4744 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c4748 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c474c | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c4750 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c4754 | 175 |
| expr_351 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40b8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c4758 | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c475c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c4760 | 178 |
| expr_357 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c4760 | 179 |
| expr_359 | ExprNode | (unique, 0x100003fa, 8) (unique, 0x10000162, 8), (const, 0x168, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c4760 | 180 |
| expr_361 | ExprNode | (unique, 0x100005dc, 8) (unique, 0x100003fa, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7c4760 | 181 |
| expr_363 | ExprNode | (unique, 0x10000734, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c4760 | 182 |
| expr_365 | ExprNode | (unique, 0x10000988, 8) (unique, 0x10000980, 8), (register, 0x40c8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c4760 | 183 |
| expr_367 | ExprNode | (unique, 0x10000980, 8) (unique, 0x10000734, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c4760 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000988, 8) | — | — |
| stmt_370 | StmtNode | store | 0x7c4764 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c4764 | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1fc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c4764 | 187 |
| expr_375 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1fc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c4764 | 188 |
| expr_377 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1fc, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7c4764 | 189 |
| expr_379 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c4764 | 190 |
| expr_381 | ExprNode | (unique, 0x10000412, 8) (unique, 0x10000172, 8), (const, 0x168, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c4764 | 191 |
| expr_383 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x10000412, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c4764 | 192 |
| expr_385 | ExprNode | (unique, 0x10000744, 8) (unique, 0x100005ec, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c4764 | 193 |
| expr_387 | ExprNode | (unique, 0x10000998, 8) (unique, 0x10000990, 8), (register, 0x40c8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c4764 | 194 |
| expr_389 | ExprNode | (unique, 0x10000990, 8) (unique, 0x10000744, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c4764 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000998, 8) | — | — |
| stmt_392 | StmtNode | call | 0x7c4768 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c4768 | 197 |
| expr_395 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x1fe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c4768 | 198 |
| expr_397 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x1fe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c4768 | 199 |
| expr_399 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x1fe, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c476c | 200 |
| expr_401 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c4770 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c4774 | 202 |
| expr_405 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c4778 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c477c | 204 |
| expr_409 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7c4780 | 205 |
| expr_411 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40b8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c4784 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c4788 | 207 |
| expr_415 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x5000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c478c | 208 |
| expr_417 | ExprNode | (unique, 0x10000192, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c478c | 209 |
| expr_419 | ExprNode | (unique, 0x1000042a, 8) (unique, 0x10000192, 8), (const, 0x168, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c478c | 210 |
| expr_421 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x1000042a, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c478c | 211 |
| expr_423 | ExprNode | (unique, 0x1000075c, 8) (unique, 0x100005fc, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c478c | 212 |
| expr_425 | ExprNode | (unique, 0x100009a8, 8) (unique, 0x100009a0, 8), (register, 0x40c8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7c478c | 213 |
| expr_427 | ExprNode | (unique, 0x100009a0, 8) (unique, 0x1000075c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c478c | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009a8, 8) | — | — |
| stmt_430 | StmtNode | store | 0x7c4790 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c4790 | 216 |
| expr_433 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x226, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c4790 | 217 |
| expr_435 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x226, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c4790 | 218 |
| expr_437 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x226, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c4790 | 219 |
| expr_439 | ExprNode | (unique, 0x100001a2, 8) (const, 0x0, 8), (const, 0xdc4d28, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c4790 | 220 |
| expr_441 | ExprNode | (unique, 0x10000442, 8) (unique, 0x100001a2, 8), (const, 0x168, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c4790 | 221 |
| expr_443 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x10000442, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c4790 | 222 |
| expr_445 | ExprNode | (unique, 0x10000774, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c4790 | 223 |
| expr_447 | ExprNode | (unique, 0x100009b8, 8) (unique, 0x100009b0, 8), (register, 0x40c8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c4790 | 224 |
| expr_449 | ExprNode | (unique, 0x100009b0, 8) (unique, 0x10000774, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c4790 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009b8, 8) | — | — |
| stmt_452 | StmtNode | call | 0x7c4794 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c4794 | 227 |
| expr_455 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x228, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c4794 | 228 |
| expr_457 | ExprNode | (ram, 0xdc4d1c, 4) (ram, 0xdc4d1c, 4), (const, 0x228, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7c4794 | 229 |
| expr_459 | ExprNode | (ram, 0xdc4d20, 4) (ram, 0xdc4d20, 4), (const, 0x228, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c4798 | 230 |
| expr_461 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c479c | 231 |
| expr_463 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c47a0 | 232 |
| expr_465 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c47a4 | 233 |
| expr_467 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51e0, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c47a8 | 234 |
| expr_469 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c47ac | 235 |
| expr_471 | ExprNode | (unique, 0x79a00, 4) (register, 0x4040, 4), (register, 0x40b8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c47b0 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 4) (unique, 0x79a00, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7c47b8 | 237 |
| expr_475 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c47bc | 238 |
| expr_477 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_478 | StmtNode | store | 0x7c47c0 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c47c0 | 240 |
| expr_481 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x25a, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7c47c0 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c45dc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 1 | 0x7c45dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x38, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x38, 4) | inferred |
| 2 | 0x7c45dc | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x38, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x38, 4) | inferred |
| 3 | 0x7c45dc | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x38, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x38, 4) | inferred |
| 4 | 0x7c45dc | (unique, 0x1000085c, 4) = copy((ram, 0xdc4d20, 4)) | (unique, 0x1000085c, 4) | (ram, 0xdc4d20, 4) | inferred |
| 5 | 0x7c45e8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 6 | 0x7c4600 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 7 | 0x7c4604 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 8 | 0x7c4604 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 9 | 0x7c4610 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x41a00000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 10 | 0x7c4614 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 11 | 0x7c4618 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42200000, 4) | inferred |
| 12 | 0x7c461c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7c461c | if ((unique, 0x31600, 1)) goto (ram, 0x7c47cc, 1) |  | (ram, 0x7c47cc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7c4620 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 15 | 0x7c4624 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x7c4624 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c4624 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000242, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7c4648 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 19 | 0x7c4654 | (register, 0x40b8, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b8, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x7c4658 | (unique, 0x4fd00, 4) = int_left((register, 0x40b8, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | inferred |
| 21 | 0x7c465c | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x7c4660 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7c4660 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | inferred |
| 24 | 0x7c4664 | (register, 0x5160, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 25 | 0x7c4668 | (register, 0x51e0, 4) = int2float((unique, 0x4fd00, 4)) | (register, 0x51e0, 4) | (unique, 0x4fd00, 4) | inferred |
| 26 | 0x7c4670 | (unique, 0x10000880, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000880, 4) | (register, 0x40a0, 4) | inferred |
| 27 | 0x7c4674 | (register, 0x4040, 8) = int_sext((ram, 0xdc4d1c, 4)) | (register, 0x4040, 8) | (ram, 0xdc4d1c, 4) | inferred |
| 28 | 0x7c4674 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x7c4674 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x7c4674 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 31 | 0x7c4674 | (register, 0x40a0, 4) = phi((unique, 0x10000880, 4), (unique, 0x10000884, 4)) | (register, 0x40a0, 4) | (unique, 0x10000880, 4), (unique, 0x10000884, 4) | inferred |
| 32 | 0x7c4674 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 33 | 0x7c4674 | (ram, 0xdc4d1c, 4) = phi((ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4) | inferred |
| 34 | 0x7c4674 | (ram, 0xdc4d20, 4) = phi((ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | inferred |
| 35 | 0x7c467c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdc4d1c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdc4d1c, 4) | inferred |
| 36 | 0x7c467c | if ((unique, 0x2400, 1)) goto (ram, 0x7c4924, 1) |  | (ram, 0x7c4924, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x7c4680 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 38 | 0x7c4684 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 39 | 0x7c4684 | (unique, 0x10000262, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7c4684 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7c4688 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x7c468c | (register, 0x4098, 8) = copy((const, 0x492, 8)) | (register, 0x4098, 8) | (const, 0x492, 8) | inferred |
| 43 | 0x7c4690 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x7c4690 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x7c4694 | (unique, 0x10000102, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000102, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 46 | 0x7c4694 | (unique, 0x10000352, 8) = ptradd((unique, 0x10000102, 8), (const, 0x3d, 8), (const, 0x94, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000102, 8), (const, 0x3d, 8), (const, 0x94, 8) | inferred |
| 47 | 0x7c4694 | (unique, 0x1000035a, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x4, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x4, 8) | inferred |
| 48 | 0x7c4694 | (unique, 0x10000554, 8) = (register, 0x4098, 8) + (const, 0x2, 8) | (unique, 0x10000554, 8) | (register, 0x4098, 8), (const, 0x2, 8) | exact |
| 49 | 0x7c4694 | (unique, 0x1000055c, 8) = ptradd((unique, 0x1000035a, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x1000055c, 8) | (unique, 0x1000035a, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 50 | 0x7c4694 | (unique, 0x10000564, 8) = ptrsub((unique, 0x1000055c, 8), (const, 0x18, 8)) | (unique, 0x10000564, 8) | (unique, 0x1000055c, 8), (const, 0x18, 8) | inferred |
| 51 | 0x7c4694 | (unique, 0x10000920, 8) = (unique, 0x10000918, 8) + (unique, 0x10000554, 8) | (unique, 0x10000920, 8) | (unique, 0x10000918, 8), (unique, 0x10000554, 8) | exact |
| 52 | 0x7c4694 | (unique, 0x10000918, 8) = cast((unique, 0x10000564, 8)) | (unique, 0x10000918, 8) | (unique, 0x10000564, 8) | inferred |
| 53 | 0x7c4694 | (register, 0x4048, 8) = cast((unique, 0x10000920, 8)) | (register, 0x4048, 8) | (unique, 0x10000920, 8) | inferred |
| 54 | 0x7c4698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 55 | 0x7c469c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 56 | 0x7c469c | if ((unique, 0x31500, 1)) goto (ram, 0x7c46b8, 1) |  | (ram, 0x7c46b8, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x7c46a0 | (register, 0x4048, 8) = (register, 0x4098, 8) + (const, 0xfffffffffffffb6f, 8) | (register, 0x4048, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffb6f, 8) | exact |
| 58 | 0x7c46a4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8) | exact |
| 59 | 0x7c46ac | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc, 8) | exact |
| 60 | 0x7c46b0 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 61 | 0x7c46b0 | if ((unique, 0x2400, 1)) goto (ram, 0x7c4690, 1) |  | (ram, 0x7c4690, 1), (unique, 0x2400, 1) | inferred |
| 62 | 0x7c46b8 | (register, 0x108, 1) = int_equal((register, 0x4098, 4), (const, 0x491, 4)) | (register, 0x108, 1) | (register, 0x4098, 4), (const, 0x491, 4) | inferred |
| 63 | 0x7c46b8 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7c46bc | if ((register, 0x108, 1)) goto (ram, 0x7c4924, 1) |  | (ram, 0x7c4924, 1), (register, 0x108, 1) | inferred |
| 65 | 0x7c46c4 | (unique, 0x10000112, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000112, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 66 | 0x7c46c4 | (unique, 0x10000372, 8) = ptradd((unique, 0x10000112, 8), (const, 0x3d, 8), (const, 0x94, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000112, 8), (const, 0x3d, 8), (const, 0x94, 8) | inferred |
| 67 | 0x7c46c4 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x4, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x4, 8) | inferred |
| 68 | 0x7c46c4 | (unique, 0x10000574, 8) = (register, 0x4098, 8) + (const, 0x2, 8) | (unique, 0x10000574, 8) | (register, 0x4098, 8), (const, 0x2, 8) | exact |
| 69 | 0x7c46c4 | (unique, 0x1000057c, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000037a, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 70 | 0x7c46c4 | (unique, 0x10000584, 8) = ptrsub((unique, 0x1000057c, 8), (const, 0x18, 8)) | (unique, 0x10000584, 8) | (unique, 0x1000057c, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7c46c4 | (unique, 0x10000930, 8) = (unique, 0x10000928, 8) + (unique, 0x10000574, 8) | (unique, 0x10000930, 8) | (unique, 0x10000928, 8), (unique, 0x10000574, 8) | exact |
| 72 | 0x7c46c4 | (unique, 0x10000928, 8) = cast((unique, 0x10000584, 8)) | (unique, 0x10000928, 8) | (unique, 0x10000584, 8) | inferred |
| 73 | 0x7c46c4 | (register, 0x4048, 8) = cast((unique, 0x10000930, 8)) | (register, 0x4048, 8) | (unique, 0x10000930, 8) | inferred |
| 74 | 0x7c46c8 | (unique, 0x10000132, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000132, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 75 | 0x7c46c8 | (unique, 0x10000392, 8) = ptradd((unique, 0x10000132, 8), (const, 0x3f, 8), (const, 0x94, 8)) | (unique, 0x10000392, 8) | (unique, 0x10000132, 8), (const, 0x3f, 8), (const, 0x94, 8) | inferred |
| 76 | 0x7c46c8 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x4, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x4, 8) | inferred |
| 77 | 0x7c46c8 | (unique, 0x10000594, 8) = (register, 0x4098, 8) + (const, 0x2, 8) | (unique, 0x10000594, 8) | (register, 0x4098, 8), (const, 0x2, 8) | exact |
| 78 | 0x7c46c8 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x10, 8)) | (unique, 0x1000059c, 8) | (unique, 0x1000039a, 8), (const, 0x10, 8) | inferred |
| 79 | 0x7c46c8 | (unique, 0x10000940, 8) = (unique, 0x10000938, 8) + (unique, 0x10000594, 8) | (unique, 0x10000940, 8) | (unique, 0x10000938, 8), (unique, 0x10000594, 8) | exact |
| 80 | 0x7c46c8 | (unique, 0x10000938, 8) = cast((unique, 0x1000059c, 8)) | (unique, 0x10000938, 8) | (unique, 0x1000059c, 8) | inferred |
| 81 | 0x7c46c8 | (register, 0x4040, 8) = cast((unique, 0x10000940, 8)) | (register, 0x4040, 8) | (unique, 0x10000940, 8) | inferred |
| 82 | 0x7c46cc | *((register, 0x4048, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | exact |
| 83 | 0x7c46cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16a, 4) | inferred |
| 84 | 0x7c46cc | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x16a, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x16a, 4) | inferred |
| 85 | 0x7c46cc | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x16a, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x16a, 4) | inferred |
| 86 | 0x7c46d0 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 87 | 0x7c46d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16d, 4) | inferred |
| 88 | 0x7c46d0 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x16d, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x16d, 4) | inferred |
| 89 | 0x7c46d0 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x16d, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x16d, 4) | inferred |
| 90 | 0x7c46d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 91 | 0x7c46d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16f, 4) | inferred |
| 92 | 0x7c46d4 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x16f, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x16f, 4) | inferred |
| 93 | 0x7c46d4 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x16f, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x16f, 4) | inferred |
| 94 | 0x7c46dc | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 95 | 0x7c46e0 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 96 | 0x7c46e4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 97 | 0x7c46e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42b80000, 4) | inferred |
| 98 | 0x7c46ec | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 99 | 0x7c46f0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x24, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x24, 4) | exact |
| 100 | 0x7c46f4 | (unique, 0xda00, 8) = int_mult((register, 0x4098, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x4098, 8), (const, 0x4, 8) | inferred |
| 101 | 0x7c46f4 | *((unique, 0x10000948, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000948, 8), (unique, 0x22f00, 4) | exact |
| 102 | 0x7c46f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x195, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x195, 4) | inferred |
| 103 | 0x7c46f4 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x195, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x195, 4) | inferred |
| 104 | 0x7c46f4 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x195, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x195, 4) | inferred |
| 105 | 0x7c46f4 | (unique, 0x10000152, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000152, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 106 | 0x7c46f4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7c46f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000282, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000282, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 108 | 0x7c46f4 | (unique, 0x10000948, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000948, 8) | (unique, 0xe300, 8) | inferred |
| 109 | 0x7c46f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 110 | 0x7c46f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x197, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x197, 4) | inferred |
| 111 | 0x7c46f8 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x197, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x197, 4) | inferred |
| 112 | 0x7c46f8 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x197, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x197, 4) | inferred |
| 113 | 0x7c46fc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 114 | 0x7c4700 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 115 | 0x7c4704 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 116 | 0x7c4704 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x7c470c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 118 | 0x7c470c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ac, 4) | inferred |
| 119 | 0x7c470c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1ac, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1ac, 4) | inferred |
| 120 | 0x7c470c | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1ac, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1ac, 4) | inferred |
| 121 | 0x7c470c | (unique, 0x100001e2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001e2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 122 | 0x7c470c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x9d8, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100001e2, 8), (const, 0x9d8, 8) | inferred |
| 123 | 0x7c470c | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7c470c | (unique, 0x100006f4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7c470c | (unique, 0x10000958, 8) = (unique, 0x10000950, 8) + (register, 0x40c8, 8) | (unique, 0x10000958, 8) | (unique, 0x10000950, 8), (register, 0x40c8, 8) | exact |
| 126 | 0x7c470c | (unique, 0x10000950, 8) = cast((unique, 0x100006f4, 8)) | (unique, 0x10000950, 8) | (unique, 0x100006f4, 8) | inferred |
| 127 | 0x7c470c | (unique, 0xc000, 8) = cast((unique, 0x10000958, 8)) | (unique, 0xc000, 8) | (unique, 0x10000958, 8) | inferred |
| 128 | 0x7c4710 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 129 | 0x7c4710 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ae, 4) | inferred |
| 130 | 0x7c4710 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1ae, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1ae, 4) | inferred |
| 131 | 0x7c4710 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1ae, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1ae, 4) | inferred |
| 132 | 0x7c4714 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 133 | 0x7c4718 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 134 | 0x7c471c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 135 | 0x7c471c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x7c4720 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 137 | 0x7c4720 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1bc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1bc, 4) | inferred |
| 138 | 0x7c4720 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1bc, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1bc, 4) | inferred |
| 139 | 0x7c4720 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1bc, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1bc, 4) | inferred |
| 140 | 0x7c4720 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 141 | 0x7c4720 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x9d8, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000202, 8), (const, 0x9d8, 8) | inferred |
| 142 | 0x7c4720 | (unique, 0x100005bc, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7c4720 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x100005bc, 8), (const, 0x4, 8)) | (unique, 0x1000070c, 8) | (unique, 0x100005bc, 8), (const, 0x4, 8) | inferred |
| 144 | 0x7c4720 | (unique, 0x10000968, 8) = (unique, 0x10000960, 8) + (register, 0x40c8, 8) | (unique, 0x10000968, 8) | (unique, 0x10000960, 8), (register, 0x40c8, 8) | exact |
| 145 | 0x7c4720 | (unique, 0x10000960, 8) = cast((unique, 0x1000070c, 8)) | (unique, 0x10000960, 8) | (unique, 0x1000070c, 8) | inferred |
| 146 | 0x7c4720 | (unique, 0xc000, 8) = cast((unique, 0x10000968, 8)) | (unique, 0xc000, 8) | (unique, 0x10000968, 8) | inferred |
| 147 | 0x7c4724 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 148 | 0x7c4724 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1be, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1be, 4) | inferred |
| 149 | 0x7c4724 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1be, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1be, 4) | inferred |
| 150 | 0x7c4724 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1be, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1be, 4) | inferred |
| 151 | 0x7c472c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 152 | 0x7c4730 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 153 | 0x7c4734 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x7c4734 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x7c4738 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 156 | 0x7c4738 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d2, 4) | inferred |
| 157 | 0x7c4738 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1d2, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1d2, 4) | inferred |
| 158 | 0x7c4738 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1d2, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1d2, 4) | inferred |
| 159 | 0x7c4738 | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 160 | 0x7c4738 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x9d8, 8)) | (unique, 0x100003e2, 8) | (unique, 0x10000222, 8), (const, 0x9d8, 8) | inferred |
| 161 | 0x7c4738 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7c4738 | (unique, 0x10000724, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x8, 8)) | (unique, 0x10000724, 8) | (unique, 0x100005cc, 8), (const, 0x8, 8) | inferred |
| 163 | 0x7c4738 | (unique, 0x10000978, 8) = (unique, 0x10000970, 8) + (register, 0x40c8, 8) | (unique, 0x10000978, 8) | (unique, 0x10000970, 8), (register, 0x40c8, 8) | exact |
| 164 | 0x7c4738 | (unique, 0x10000970, 8) = cast((unique, 0x10000724, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000724, 8) | inferred |
| 165 | 0x7c4738 | (unique, 0xc000, 8) = cast((unique, 0x10000978, 8)) | (unique, 0xc000, 8) | (unique, 0x10000978, 8) | inferred |
| 166 | 0x7c473c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 167 | 0x7c473c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1d4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1d4, 4) | inferred |
| 168 | 0x7c473c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1d4, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1d4, 4) | inferred |
| 169 | 0x7c473c | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1d4, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1d4, 4) | inferred |
| 170 | 0x7c4740 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 171 | 0x7c4744 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 172 | 0x7c4748 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 173 | 0x7c474c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 174 | 0x7c4750 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x7c4754 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40b8, 4) | exact |
| 176 | 0x7c4758 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 177 | 0x7c475c | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x7c4760 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 179 | 0x7c4760 | (unique, 0x100003fa, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x168, 8)) | (unique, 0x100003fa, 8) | (unique, 0x10000162, 8), (const, 0x168, 8) | inferred |
| 180 | 0x7c4760 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 181 | 0x7c4760 | (unique, 0x10000734, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7c4760 | (unique, 0x10000988, 8) = (unique, 0x10000980, 8) + (register, 0x40c8, 8) | (unique, 0x10000988, 8) | (unique, 0x10000980, 8), (register, 0x40c8, 8) | exact |
| 183 | 0x7c4760 | (unique, 0x10000980, 8) = cast((unique, 0x10000734, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000734, 8) | inferred |
| 184 | 0x7c4760 | (unique, 0x23700, 8) = cast((unique, 0x10000988, 8)) | (unique, 0x23700, 8) | (unique, 0x10000988, 8) | inferred |
| 185 | 0x7c4764 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 186 | 0x7c4764 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fc, 4) | inferred |
| 187 | 0x7c4764 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1fc, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1fc, 4) | inferred |
| 188 | 0x7c4764 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1fc, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1fc, 4) | inferred |
| 189 | 0x7c4764 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 190 | 0x7c4764 | (unique, 0x10000412, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x168, 8)) | (unique, 0x10000412, 8) | (unique, 0x10000172, 8), (const, 0x168, 8) | inferred |
| 191 | 0x7c4764 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 192 | 0x7c4764 | (unique, 0x10000744, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x10000744, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7c4764 | (unique, 0x10000998, 8) = (unique, 0x10000990, 8) + (register, 0x40c8, 8) | (unique, 0x10000998, 8) | (unique, 0x10000990, 8), (register, 0x40c8, 8) | exact |
| 194 | 0x7c4764 | (unique, 0x10000990, 8) = cast((unique, 0x10000744, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000744, 8) | inferred |
| 195 | 0x7c4764 | (unique, 0xc000, 8) = cast((unique, 0x10000998, 8)) | (unique, 0xc000, 8) | (unique, 0x10000998, 8) | inferred |
| 196 | 0x7c4768 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 197 | 0x7c4768 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1fe, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1fe, 4) | inferred |
| 198 | 0x7c4768 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x1fe, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x1fe, 4) | inferred |
| 199 | 0x7c4768 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x1fe, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x1fe, 4) | inferred |
| 200 | 0x7c476c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 201 | 0x7c4770 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 202 | 0x7c4774 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 203 | 0x7c4778 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 204 | 0x7c477c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 205 | 0x7c4780 | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40b8, 4) | exact |
| 206 | 0x7c4784 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 207 | 0x7c4788 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 208 | 0x7c478c | (unique, 0x10000192, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000192, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 209 | 0x7c478c | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x168, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000192, 8), (const, 0x168, 8) | inferred |
| 210 | 0x7c478c | (unique, 0x100005fc, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 211 | 0x7c478c | (unique, 0x1000075c, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x4, 8)) | (unique, 0x1000075c, 8) | (unique, 0x100005fc, 8), (const, 0x4, 8) | inferred |
| 212 | 0x7c478c | (unique, 0x100009a8, 8) = (unique, 0x100009a0, 8) + (register, 0x40c8, 8) | (unique, 0x100009a8, 8) | (unique, 0x100009a0, 8), (register, 0x40c8, 8) | exact |
| 213 | 0x7c478c | (unique, 0x100009a0, 8) = cast((unique, 0x1000075c, 8)) | (unique, 0x100009a0, 8) | (unique, 0x1000075c, 8) | inferred |
| 214 | 0x7c478c | (unique, 0x23700, 8) = cast((unique, 0x100009a8, 8)) | (unique, 0x23700, 8) | (unique, 0x100009a8, 8) | inferred |
| 215 | 0x7c4790 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 216 | 0x7c4790 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x226, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x226, 4) | inferred |
| 217 | 0x7c4790 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x226, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x226, 4) | inferred |
| 218 | 0x7c4790 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x226, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x226, 4) | inferred |
| 219 | 0x7c4790 | (unique, 0x100001a2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001a2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 220 | 0x7c4790 | (unique, 0x10000442, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x168, 8)) | (unique, 0x10000442, 8) | (unique, 0x100001a2, 8), (const, 0x168, 8) | inferred |
| 221 | 0x7c4790 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7c4790 | (unique, 0x10000774, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0x4, 8)) | (unique, 0x10000774, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | inferred |
| 223 | 0x7c4790 | (unique, 0x100009b8, 8) = (unique, 0x100009b0, 8) + (register, 0x40c8, 8) | (unique, 0x100009b8, 8) | (unique, 0x100009b0, 8), (register, 0x40c8, 8) | exact |
| 224 | 0x7c4790 | (unique, 0x100009b0, 8) = cast((unique, 0x10000774, 8)) | (unique, 0x100009b0, 8) | (unique, 0x10000774, 8) | inferred |
| 225 | 0x7c4790 | (unique, 0xc000, 8) = cast((unique, 0x100009b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009b8, 8) | inferred |
| 226 | 0x7c4794 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 227 | 0x7c4794 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x228, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x228, 4) | inferred |
| 228 | 0x7c4794 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x228, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x228, 4) | inferred |
| 229 | 0x7c4794 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x228, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x228, 4) | inferred |
| 230 | 0x7c4798 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 231 | 0x7c479c | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 232 | 0x7c47a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 233 | 0x7c47a4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 234 | 0x7c47a8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 235 | 0x7c47ac | (unique, 0x79a00, 4) = (register, 0x4040, 4) - (register, 0x40b8, 4) | (unique, 0x79a00, 4) | (register, 0x4040, 4), (register, 0x40b8, 4) | exact |
| 236 | 0x7c47b0 | (register, 0x5000, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5000, 4) | (unique, 0x79a00, 4) | inferred |
| 237 | 0x7c47b8 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x7c47bc | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 239 | 0x7c47c0 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 240 | 0x7c47c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x25a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x25a, 4) | inferred |
| 241 | 0x7c47c0 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x25a, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x25a, 4) | inferred |
| 242 | 0x7c47c0 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x25a, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x25a, 4) | inferred |
| 243 | 0x7c47c0 | (unique, 0x100001c2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001c2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 244 | 0x7c47c0 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x168, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100001c2, 8), (const, 0x168, 8) | inferred |
| 245 | 0x7c47c0 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7c47c0 | (unique, 0x1000078c, 8) = ptrsub((unique, 0x1000061c, 8), (const, 0x8, 8)) | (unique, 0x1000078c, 8) | (unique, 0x1000061c, 8), (const, 0x8, 8) | inferred |
| 247 | 0x7c47c0 | (unique, 0x100009c8, 8) = (unique, 0x100009c0, 8) + (register, 0x40c8, 8) | (unique, 0x100009c8, 8) | (unique, 0x100009c0, 8), (register, 0x40c8, 8) | exact |
| 248 | 0x7c47c0 | (unique, 0x100009c0, 8) = cast((unique, 0x1000078c, 8)) | (unique, 0x100009c0, 8) | (unique, 0x1000078c, 8) | inferred |
| 249 | 0x7c47c0 | (unique, 0xc000, 8) = cast((unique, 0x100009c8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009c8, 8) | inferred |
| 250 | 0x7c47c4 | (unique, 0x2400, 1) = int_sless((const, 0x3, 4), (register, 0x40a0, 4)) | (unique, 0x2400, 1) | (const, 0x3, 4), (register, 0x40a0, 4) | inferred |
| 251 | 0x7c47c4 | if ((unique, 0x2400, 1)) goto (ram, 0x7c4674, 1) |  | (ram, 0x7c4674, 1), (unique, 0x2400, 1) | inferred |
| 252 | 0x7c47c4 | (unique, 0x10000884, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000884, 4) | (unique, 0x22f00, 4) | inferred |
| 253 | 0x7c47dc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 254 | 0x7c47f8 | (unique, 0x100000fa, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000fa, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 255 | 0x7c47f8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 256 | 0x7c47f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 257 | 0x7c4800 | (register, 0x5000, 4) = float_mult((ram, 0xdc4d20, 4), (const, 0x3e800000, 4)) | (register, 0x5000, 4) | (ram, 0xdc4d20, 4), (const, 0x3e800000, 4) | inferred |
| 258 | 0x7c4804 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 259 | 0x7c4808 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 260 | 0x7c4810 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 261 | 0x7c4814 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x7c4814 | (unique, 0x3b500, 8) = phi((unique, 0x10000860, 8), (unique, 0x10000868, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000860, 8), (unique, 0x10000868, 8) | inferred |
| 263 | 0x7c4814 | (unique, 0x10000860, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000860, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x7c4814 | (unique, 0x10000868, 8) = copy((unique, 0x10000888, 8)) | (unique, 0x10000868, 8) | (unique, 0x10000888, 8) | inferred |
| 265 | 0x7c4814 | (unique, 0x10000888, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x7c481c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000844, 8) | exact |
| 267 | 0x7c481c | (unique, 0x10000634, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7c481c | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7c481c | (unique, 0x10000844, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x0, 8)) | (unique, 0x10000844, 8) | (unique, 0x1000079c, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7c4830 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 271 | 0x7c4830 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 272 | 0x7c4830 | (unique, 0x1000063c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7c4830 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7c4830 | (unique, 0x100007a4, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x0, 8)) | (unique, 0x100007a4, 8) | (unique, 0x1000063c, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7c4830 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x1000064c, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x1000064c, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7c4830 | (unique, 0xef00, 8) = ptrsub((unique, 0x100007a4, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100007a4, 8), (const, 0x4, 8) | inferred |
| 277 | 0x7c4830 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007b4, 8), (const, 0x8, 8) | inferred |
| 278 | 0x7c4838 | (register, 0x5140, 4) = float_sub((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 279 | 0x7c483c | (register, 0x51e0, 4) = float_add((ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)) | (register, 0x51e0, 4) | (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | inferred |
| 280 | 0x7c4840 | (register, 0x40a0, 8) = copy((const, 0x492, 8)) | (register, 0x40a0, 8) | (const, 0x492, 8) | inferred |
| 281 | 0x7c4840 | (unique, 0x100000f2, 8) = copy((const, 0x0, 8)) | (unique, 0x100000f2, 8) | (const, 0x0, 8) | inferred |
| 282 | 0x7c4844 | (unique, 0x10000870, 8) = copy((unique, 0x100000f2, 8)) | (unique, 0x10000870, 8) | (unique, 0x100000f2, 8) | inferred |
| 283 | 0x7c4848 | (register, 0x4098, 8) = phi((unique, 0x10000870, 8), (unique, 0x10000878, 8)) | (register, 0x4098, 8) | (unique, 0x10000870, 8), (unique, 0x10000878, 8) | inferred |
| 284 | 0x7c4848 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x7c4848 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 286 | 0x7c4848 | (ram, 0xdc4d1c, 4) = phi((ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4) | inferred |
| 287 | 0x7c4848 | (ram, 0xdc4d20, 4) = phi((ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | inferred |
| 288 | 0x7c484c | (unique, 0x10000122, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000122, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 289 | 0x7c484c | (unique, 0x10000472, 8) = ptradd((unique, 0x10000122, 8), (const, 0x3d, 8), (const, 0x94, 8)) | (unique, 0x10000472, 8) | (unique, 0x10000122, 8), (const, 0x3d, 8), (const, 0x94, 8) | inferred |
| 290 | 0x7c484c | (unique, 0x1000047a, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x4, 8)) | (unique, 0x1000047a, 8) | (unique, 0x10000472, 8), (const, 0x4, 8) | inferred |
| 291 | 0x7c484c | (unique, 0x1000065c, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x1000065c, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 292 | 0x7c484c | (unique, 0x10000664, 8) = ptradd((unique, 0x1000047a, 8), (const, 0x3, 8), (const, 0x24, 8)) | (unique, 0x10000664, 8) | (unique, 0x1000047a, 8), (const, 0x3, 8), (const, 0x24, 8) | inferred |
| 293 | 0x7c484c | (unique, 0x1000066c, 8) = ptrsub((unique, 0x10000664, 8), (const, 0x18, 8)) | (unique, 0x1000066c, 8) | (unique, 0x10000664, 8), (const, 0x18, 8) | inferred |
| 294 | 0x7c484c | (unique, 0x10000898, 8) = (unique, 0x10000890, 8) + (unique, 0x1000065c, 8) | (unique, 0x10000898, 8) | (unique, 0x10000890, 8), (unique, 0x1000065c, 8) | exact |
| 295 | 0x7c484c | (unique, 0x10000890, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0x10000890, 8) | (unique, 0x1000066c, 8) | inferred |
| 296 | 0x7c484c | (register, 0x4048, 8) = cast((unique, 0x10000898, 8)) | (register, 0x4048, 8) | (unique, 0x10000898, 8) | inferred |
| 297 | 0x7c4850 | (unique, 0x10000142, 8) = ptrsub((const, 0x0, 8), (const, 0xdc24c8, 8)) | (unique, 0x10000142, 8) | (const, 0x0, 8), (const, 0xdc24c8, 8) | inferred |
| 298 | 0x7c4850 | (unique, 0x10000492, 8) = ptradd((unique, 0x10000142, 8), (const, 0x3f, 8), (const, 0x94, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000142, 8), (const, 0x3f, 8), (const, 0x94, 8) | inferred |
| 299 | 0x7c4850 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x4, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000492, 8), (const, 0x4, 8) | inferred |
| 300 | 0x7c4850 | (unique, 0x1000067c, 8) = (register, 0x40a0, 8) + (const, 0x2, 8) | (unique, 0x1000067c, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 301 | 0x7c4850 | (unique, 0x10000684, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x10, 8)) | (unique, 0x10000684, 8) | (unique, 0x1000049a, 8), (const, 0x10, 8) | inferred |
| 302 | 0x7c4850 | (unique, 0x100008a8, 8) = (unique, 0x100008a0, 8) + (unique, 0x1000067c, 8) | (unique, 0x100008a8, 8) | (unique, 0x100008a0, 8), (unique, 0x1000067c, 8) | exact |
| 303 | 0x7c4850 | (unique, 0x100008a0, 8) = cast((unique, 0x10000684, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000684, 8) | inferred |
| 304 | 0x7c4850 | (register, 0x4040, 8) = cast((unique, 0x100008a8, 8)) | (register, 0x4040, 8) | (unique, 0x100008a8, 8) | inferred |
| 305 | 0x7c4854 | *((register, 0x4048, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x1, 1) | exact |
| 306 | 0x7c4854 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e0, 4) | inferred |
| 307 | 0x7c4854 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x2e0, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x2e0, 4) | inferred |
| 308 | 0x7c4854 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x2e0, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x2e0, 4) | inferred |
| 309 | 0x7c4858 | *((register, 0x4040, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 1) | exact |
| 310 | 0x7c4858 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e3, 4) | inferred |
| 311 | 0x7c4858 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x2e3, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x2e3, 4) | inferred |
| 312 | 0x7c4858 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x2e3, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x2e3, 4) | inferred |
| 313 | 0x7c485c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 314 | 0x7c485c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2e5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2e5, 4) | inferred |
| 315 | 0x7c485c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x2e5, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x2e5, 4) | inferred |
| 316 | 0x7c485c | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x2e5, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x2e5, 4) | inferred |
| 317 | 0x7c4864 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 318 | 0x7c4868 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 319 | 0x7c486c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 320 | 0x7c4870 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42b80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42b80000, 4) | inferred |
| 321 | 0x7c4874 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 322 | 0x7c4878 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x24, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x24, 4) | exact |
| 323 | 0x7c487c | (unique, 0xda00, 8) = int_mult((register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 324 | 0x7c487c | *((unique, 0x100008b0, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b0, 8), (unique, 0x22f00, 4) | exact |
| 325 | 0x7c487c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30b, 4) | inferred |
| 326 | 0x7c487c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x30b, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x30b, 4) | inferred |
| 327 | 0x7c487c | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x30b, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x30b, 4) | inferred |
| 328 | 0x7c487c | (unique, 0x1000015a, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 329 | 0x7c487c | (unique, 0x1000030a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 330 | 0x7c487c | (unique, 0xe300, 8) = ptradd((unique, 0x1000030a, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000030a, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 331 | 0x7c487c | (unique, 0x100008b0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100008b0, 8) | (unique, 0xe300, 8) | inferred |
| 332 | 0x7c4880 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 333 | 0x7c4880 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x30d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x30d, 4) | inferred |
| 334 | 0x7c4880 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x30d, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x30d, 4) | inferred |
| 335 | 0x7c4880 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x30d, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x30d, 4) | inferred |
| 336 | 0x7c4884 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 337 | 0x7c4888 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 338 | 0x7c488c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 339 | 0x7c488c | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 340 | 0x7c4894 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 341 | 0x7c4894 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x322, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x322, 4) | inferred |
| 342 | 0x7c4894 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x322, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x322, 4) | inferred |
| 343 | 0x7c4894 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x322, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x322, 4) | inferred |
| 344 | 0x7c4894 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 345 | 0x7c4894 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x9d8, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100001f2, 8), (const, 0x9d8, 8) | inferred |
| 346 | 0x7c4894 | (unique, 0x10000694, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x100004b2, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7c4894 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 348 | 0x7c4894 | (unique, 0x100008c0, 8) = (unique, 0x100008b8, 8) + (register, 0x4098, 8) | (unique, 0x100008c0, 8) | (unique, 0x100008b8, 8), (register, 0x4098, 8) | exact |
| 349 | 0x7c4894 | (unique, 0x100008b8, 8) = cast((unique, 0x100007c4, 8)) | (unique, 0x100008b8, 8) | (unique, 0x100007c4, 8) | inferred |
| 350 | 0x7c4894 | (unique, 0xc000, 8) = cast((unique, 0x100008c0, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c0, 8) | inferred |
| 351 | 0x7c4898 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 352 | 0x7c4898 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x324, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x324, 4) | inferred |
| 353 | 0x7c4898 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x324, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x324, 4) | inferred |
| 354 | 0x7c4898 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x324, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x324, 4) | inferred |
| 355 | 0x7c489c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 356 | 0x7c48a0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 357 | 0x7c48a4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 358 | 0x7c48a4 | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 359 | 0x7c48a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 360 | 0x7c48a8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x332, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x332, 4) | inferred |
| 361 | 0x7c48a8 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x332, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x332, 4) | inferred |
| 362 | 0x7c48a8 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x332, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x332, 4) | inferred |
| 363 | 0x7c48a8 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 364 | 0x7c48a8 | (unique, 0x100004ca, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x9d8, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000212, 8), (const, 0x9d8, 8) | inferred |
| 365 | 0x7c48a8 | (unique, 0x100006a4, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 366 | 0x7c48a8 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x4, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100006a4, 8), (const, 0x4, 8) | inferred |
| 367 | 0x7c48a8 | (unique, 0x100008d0, 8) = (unique, 0x100008c8, 8) + (register, 0x4098, 8) | (unique, 0x100008d0, 8) | (unique, 0x100008c8, 8), (register, 0x4098, 8) | exact |
| 368 | 0x7c48a8 | (unique, 0x100008c8, 8) = cast((unique, 0x100007dc, 8)) | (unique, 0x100008c8, 8) | (unique, 0x100007dc, 8) | inferred |
| 369 | 0x7c48a8 | (unique, 0xc000, 8) = cast((unique, 0x100008d0, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d0, 8) | inferred |
| 370 | 0x7c48ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 371 | 0x7c48ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x334, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x334, 4) | inferred |
| 372 | 0x7c48ac | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x334, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x334, 4) | inferred |
| 373 | 0x7c48ac | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x334, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x334, 4) | inferred |
| 374 | 0x7c48b4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 375 | 0x7c48b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 376 | 0x7c48bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 377 | 0x7c48bc | (register, 0x5000, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 378 | 0x7c48c0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 379 | 0x7c48c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x348, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x348, 4) | inferred |
| 380 | 0x7c48c0 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x348, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x348, 4) | inferred |
| 381 | 0x7c48c0 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x348, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x348, 4) | inferred |
| 382 | 0x7c48c0 | (unique, 0x10000232, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000232, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 383 | 0x7c48c0 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x9d8, 8)) | (unique, 0x100004e2, 8) | (unique, 0x10000232, 8), (const, 0x9d8, 8) | inferred |
| 384 | 0x7c48c0 | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 385 | 0x7c48c0 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x100006b4, 8), (const, 0x8, 8)) | (unique, 0x100007f4, 8) | (unique, 0x100006b4, 8), (const, 0x8, 8) | inferred |
| 386 | 0x7c48c0 | (unique, 0x100008e0, 8) = (unique, 0x100008d8, 8) + (register, 0x4098, 8) | (unique, 0x100008e0, 8) | (unique, 0x100008d8, 8), (register, 0x4098, 8) | exact |
| 387 | 0x7c48c0 | (unique, 0x100008d8, 8) = cast((unique, 0x100007f4, 8)) | (unique, 0x100008d8, 8) | (unique, 0x100007f4, 8) | inferred |
| 388 | 0x7c48c0 | (unique, 0xc000, 8) = cast((unique, 0x100008e0, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e0, 8) | inferred |
| 389 | 0x7c48c4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 390 | 0x7c48c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x34a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x34a, 4) | inferred |
| 391 | 0x7c48c4 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x34a, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x34a, 4) | inferred |
| 392 | 0x7c48c4 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x34a, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x34a, 4) | inferred |
| 393 | 0x7c48cc | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 394 | 0x7c48d0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 395 | 0x7c48d4 | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x7c48d4 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000085c, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x1000085c, 4) | inferred |
| 397 | 0x7c48d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 398 | 0x7c48dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 399 | 0x7c48dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x367, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x367, 4) | inferred |
| 400 | 0x7c48dc | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x367, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x367, 4) | inferred |
| 401 | 0x7c48dc | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x367, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x367, 4) | inferred |
| 402 | 0x7c48dc | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 403 | 0x7c48dc | (unique, 0x100004fa, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x168, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000182, 8), (const, 0x168, 8) | inferred |
| 404 | 0x7c48dc | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7c48dc | (unique, 0x10000804, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 406 | 0x7c48dc | (unique, 0x100008f0, 8) = (unique, 0x100008e8, 8) + (register, 0x4098, 8) | (unique, 0x100008f0, 8) | (unique, 0x100008e8, 8), (register, 0x4098, 8) | exact |
| 407 | 0x7c48dc | (unique, 0x100008e8, 8) = cast((unique, 0x10000804, 8)) | (unique, 0x100008e8, 8) | (unique, 0x10000804, 8) | inferred |
| 408 | 0x7c48dc | (unique, 0xc000, 8) = cast((unique, 0x100008f0, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f0, 8) | inferred |
| 409 | 0x7c48e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 410 | 0x7c48e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x369, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x369, 4) | inferred |
| 411 | 0x7c48e0 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x369, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x369, 4) | inferred |
| 412 | 0x7c48e0 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x369, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x369, 4) | inferred |
| 413 | 0x7c48e4 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 414 | 0x7c48e8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 415 | 0x7c48ec | (unique, 0x199c00, 4) = float_mult((register, 0x51e0, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 416 | 0x7c48ec | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (unique, 0x1000085c, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (unique, 0x1000085c, 4) | inferred |
| 417 | 0x7c48f0 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 418 | 0x7c48f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 419 | 0x7c48f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x380, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x380, 4) | inferred |
| 420 | 0x7c48f4 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x380, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x380, 4) | inferred |
| 421 | 0x7c48f4 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x380, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x380, 4) | inferred |
| 422 | 0x7c48f4 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 423 | 0x7c48f4 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x168, 8)) | (unique, 0x10000512, 8) | (unique, 0x100001b2, 8), (const, 0x168, 8) | inferred |
| 424 | 0x7c48f4 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x10000512, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7c48f4 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x100006d4, 8), (const, 0x4, 8)) | (unique, 0x1000081c, 8) | (unique, 0x100006d4, 8), (const, 0x4, 8) | inferred |
| 426 | 0x7c48f4 | (unique, 0x10000900, 8) = (unique, 0x100008f8, 8) + (register, 0x4098, 8) | (unique, 0x10000900, 8) | (unique, 0x100008f8, 8), (register, 0x4098, 8) | exact |
| 427 | 0x7c48f4 | (unique, 0x100008f8, 8) = cast((unique, 0x1000081c, 8)) | (unique, 0x100008f8, 8) | (unique, 0x1000081c, 8) | inferred |
| 428 | 0x7c48f4 | (unique, 0xc000, 8) = cast((unique, 0x10000900, 8)) | (unique, 0xc000, 8) | (unique, 0x10000900, 8) | inferred |
| 429 | 0x7c48f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 430 | 0x7c48f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x382, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x382, 4) | inferred |
| 431 | 0x7c48f8 | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x382, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x382, 4) | inferred |
| 432 | 0x7c48f8 | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x382, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x382, 4) | inferred |
| 433 | 0x7c4900 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 434 | 0x7c4904 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 435 | 0x7c4908 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0xc, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0xc, 8) | exact |
| 436 | 0x7c490c | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 437 | 0x7c490c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 438 | 0x7c4910 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x870, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x870, 8) | inferred |
| 439 | 0x7c4914 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x7c4918 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 441 | 0x7c491c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 442 | 0x7c491c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3bd, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3bd, 4) | inferred |
| 443 | 0x7c491c | (ram, 0xdc4d1c, 4) = indirect((ram, 0xdc4d1c, 4), (const, 0x3bd, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (const, 0x3bd, 4) | inferred |
| 444 | 0x7c491c | (ram, 0xdc4d20, 4) = indirect((ram, 0xdc4d20, 4), (const, 0x3bd, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (const, 0x3bd, 4) | inferred |
| 445 | 0x7c491c | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xdc4d28, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xdc4d28, 8) | inferred |
| 446 | 0x7c491c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x168, 8)) | (unique, 0x1000052a, 8) | (unique, 0x100001d2, 8), (const, 0x168, 8) | inferred |
| 447 | 0x7c491c | (unique, 0x100006e4, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7c491c | (unique, 0x10000834, 8) = ptrsub((unique, 0x100006e4, 8), (const, 0x8, 8)) | (unique, 0x10000834, 8) | (unique, 0x100006e4, 8), (const, 0x8, 8) | inferred |
| 449 | 0x7c491c | (unique, 0x10000910, 8) = (unique, 0x10000908, 8) + (register, 0x4098, 8) | (unique, 0x10000910, 8) | (unique, 0x10000908, 8), (register, 0x4098, 8) | exact |
| 450 | 0x7c491c | (unique, 0x10000908, 8) = cast((unique, 0x10000834, 8)) | (unique, 0x10000908, 8) | (unique, 0x10000834, 8) | inferred |
| 451 | 0x7c491c | (unique, 0xc000, 8) = cast((unique, 0x10000910, 8)) | (unique, 0xc000, 8) | (unique, 0x10000910, 8) | inferred |
| 452 | 0x7c4920 | if ((register, 0x108, 1)) goto (ram, 0x7c4848, 1) |  | (ram, 0x7c4848, 1), (register, 0x108, 1) | inferred |
| 453 | 0x7c4920 | (unique, 0x10000878, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000878, 8) | (unique, 0x23700, 8) | inferred |
| 454 | 0x7c4924 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 455 | 0x7c4924 | (ram, 0xdc4d1c, 4) = phi((ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4), (ram, 0xdc4d1c, 4) | inferred |
| 456 | 0x7c4924 | (ram, 0xdc4d20, 4) = phi((ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4), (ram, 0xdc4d20, 4) | inferred |
| 457 | 0x7c4950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 458 | 0x7c4950 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 459 | 0x7c4950 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 460 | 0x7c4950 | (ram, 0xdc4d1c, 4) = copy((ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4) | inferred |
| 461 | 0x7c4950 | (ram, 0xdc4d20, 4) = copy((ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4) | inferred |
| 462 | 0x7c4950 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 463 | 0x7c4950 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 464 | 0x7c4950 | (ram, 0xdc4d1c, 4) = copy((ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4) | inferred |
| 465 | 0x7c4950 | (ram, 0xdc4d20, 4) = copy((ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4) | inferred |
| 466 | 0x7c4950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 467 | 0x7c4950 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 468 | 0x7c4950 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 469 | 0x7c4950 | (ram, 0xdc4d1c, 4) = copy((ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4) | inferred |
| 470 | 0x7c4950 | (ram, 0xdc4d20, 4) = copy((ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4) | inferred |
| 471 | 0x7c4950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 472 | 0x7c4950 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 473 | 0x7c4950 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 474 | 0x7c4950 | (ram, 0xdc4d1c, 4) = copy((ram, 0xdc4d1c, 4)) | (ram, 0xdc4d1c, 4) | (ram, 0xdc4d1c, 4) | inferred |
| 475 | 0x7c4950 | (ram, 0xdc4d20, 4) = copy((ram, 0xdc4d20, 4)) | (ram, 0xdc4d20, 4) | (ram, 0xdc4d20, 4) | inferred |
| 476 | 0x7c4950 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7c45ac\n0x7c461c"]
    BB1["Block 1\n0x7c47cc\n0x7c4814"]
    BB2["Block 2\n0x7c4814\n0x7c4814"]
    BB3["Block 3\n0x7c4814\n0x7c4844"]
    BB4["Block 4\n0x7c4848\n0x7c4920"]
    BB5["Block 5\n0x7c4620\n0x7c4670"]
    BB6["Block 6\n0x7c4674\n0x7c467c"]
    BB7["Block 7\n0x7c4680\n0x7c468c"]
    BB8["Block 8\n0x7c4690\n0x7c469c"]
    BB9["Block 9\n0x7c46a0\n0x7c46b0"]
    BB10["Block 10\n0x7c4924\n0x7c4950"]
    BB11["Block 11\n0x7c46b8\n0x7c46bc"]
    BB12["Block 12\n0x7c4924\n0x7c4950"]
    BB13["Block 13\n0x7c46c0\n0x7c47c4"]
    BB14["Block 14\n0x7c4924\n0x7c4950"]
    BB15["Block 15\n0x7c4924\n0x7c4950"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB6
    BB13 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c45ac | 0x7c461c | 0 | 2 |
| 1 | 0x7c47cc | 0x7c4814 | 1 | 2 |
| 2 | 0x7c4814 | 0x7c4814 | 1 | 1 |
| 3 | 0x7c4814 | 0x7c4844 | 2 | 1 |
| 4 | 0x7c4848 | 0x7c4920 | 2 | 2 |
| 5 | 0x7c4620 | 0x7c4670 | 1 | 1 |
| 6 | 0x7c4674 | 0x7c467c | 2 | 2 |
| 7 | 0x7c4680 | 0x7c468c | 1 | 1 |
| 8 | 0x7c4690 | 0x7c469c | 2 | 2 |
| 9 | 0x7c46a0 | 0x7c46b0 | 1 | 2 |
| 10 | 0x7c4924 | 0x7c4950 | 1 | 0 |
| 11 | 0x7c46b8 | 0x7c46bc | 1 | 2 |
| 12 | 0x7c4924 | 0x7c4950 | 1 | 0 |
| 13 | 0x7c46c0 | 0x7c47c4 | 1 | 2 |
| 14 | 0x7c4924 | 0x7c4950 | 1 | 0 |
| 15 | 0x7c4924 | 0x7c4950 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7c45ac\n0x7c461f"]
    BB1["Block 1\n0x7c4620\n0x7c4673"]
    BB2["Block 2\n0x7c4674\n0x7c467f"]
    BB3["Block 3\n0x7c4680\n0x7c468f"]
    BB4["Block 4\n0x7c4690\n0x7c469f"]
    BB5["Block 5\n0x7c46a0\n0x7c46b3"]
    BB6["Block 6\n0x7c46b4\n0x7c46b7"]
    BB7["Block 7\n0x7c46b8\n0x7c46bf"]
    BB8["Block 8\n0x7c46c0\n0x7c47c7"]
    BB9["Block 9\n0x7c47c8\n0x7c47cb"]
    BB10["Block 10\n0x7c47cc\n0x7c4847"]
    BB11["Block 11\n0x7c4848\n0x7c4923"]
    BB12["Block 12\n0x7c4924\n0x7c4953"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c45ac | 0x7c461f | 29 |
| 1 | 0x7c4620 | 0x7c4673 | 21 |
| 2 | 0x7c4674 | 0x7c467f | 3 |
| 3 | 0x7c4680 | 0x7c468f | 4 |
| 4 | 0x7c4690 | 0x7c469f | 4 |
| 5 | 0x7c46a0 | 0x7c46b3 | 5 |
| 6 | 0x7c46b4 | 0x7c46b7 | 1 |
| 7 | 0x7c46b8 | 0x7c46bf | 2 |
| 8 | 0x7c46c0 | 0x7c47c7 | 66 |
| 9 | 0x7c47c8 | 0x7c47cb | 1 |
| 10 | 0x7c47cc | 0x7c4847 | 31 |
| 11 | 0x7c4848 | 0x7c4923 | 55 |
| 12 | 0x7c4924 | 0x7c4953 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 11 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000948, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100008b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    VolumetricClouds_Create["VolumetricClouds_Create"]
    VolumetricCloudsRender_caller["VolumetricCloudsRender"]
    VolumetricCloudsRender_caller --> VolumetricClouds_Create
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
    rand_callee["rand"]
    VolumetricClouds_Create -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VolumetricCloudsRender` | `CClouds` | `0x7c4974` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c45dc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c46d4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c46f8` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4710` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4724` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c473c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4768` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4794` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c485c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4880` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c4898` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c48ac` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c48c4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c48e0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7c48f8` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8860a8` | — | — | INDIRECTION | No | Yes |
| `0x908fe0` | — | — | DATA | No | Yes |
| `0x7c4d20` | CClouds::VolumetricCloudsRender | CClouds | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CClouds`

```mermaid
classDiagram
    class CClouds {
        undefined ?
        Update()
        RenderSkyPolys()
        Init()
        RenderBottomFromHeight()
        Render()
    }
    note "No inheritance relations found"
```

