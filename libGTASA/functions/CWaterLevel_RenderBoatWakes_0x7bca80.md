# Function: `RenderBoatWakes`

> **Qualified Name:** `CWaterLevel::RenderBoatWakes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bca80` |
| **Signature** | `void RenderBoatWakes(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x7bca80` .. `0x7bce5f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4562
DWARF DIE: 11e796c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bca80
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderBoatWakes(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: FillBoatList @ 0x330a90 | CBoat
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RenderWakeSegment @ 0x7bfacc | CWaterLevel
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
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
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBoat * | CBoat
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:4562
   DWARF DIE: 11e796c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderBoatWakes(void)

{
  bool bVar1;
  short sVar2;
  CSimpleTransform *pCVar3;
  CColModel *pCVar4;
  void *pvVar5;
  float *in_x4;
  float *in_x5;
  uint uVar6;
  CMatrix *pCVar7;
  CBoat *this;
  short sVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_b4;
  float local_b0;
  float local_ac;
  CVector2D local_a8;
  CVector2D local_a0;
  CVector2D local_98;
  CVector2D local_48;
  
                    /* Unresolved local var: float fWaveZ@[???]
                       Unresolved local var: int16 LoopBoats@[???]
                       Unresolved local var: bool bRenderSegment@[???]
                       Unresolved local var: CBoat * pBoat@[???]
                       Unresolved local var: float fWakeAlphaA@[???]
                       Unresolved local var: float fBoatWidth@[???]
                       Unresolved local var: float fWakeWidthA@[???]
                       Unresolved local var: float fDirnLengthTemp@[???]
                       Unresolved local var: float fWakeWidthB@[???]
                       Unresolved local var: float fWakeAlphaB@[???]
                       Unresolved local var: CVector2D vec2dD@[???]
                       Unresolved local var: CVector2D vec2dC@[???]
                       Unresolved local var: CVector2D vec2dB@[???]
                       Unresolved local var: CVector2D vec2dA@[???]
                       Unresolved local var: CVector2D vec2dDirA@[???]
                       Unresolved local var: CVector2D vec2dDirB@[???]
                       Unresolved local var: float fTimeWidthMult@[???] */
  RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpWaterWakeTex->raster);
  CBoat::FillBoatList();
  local_b4 = -0.03;
  sVar8 = 0;
  do {
    this = CBoat::apFrameWakeGeneratingBoats[sVar8];
    if (this == (CBoat *)0x0) break;
                    /* Begin: lexical_block_0
                       Unresolved local var: float fade@[???]
                       Unresolved local var: float distToBoat@[???]
                       Unresolved local var: float widthMult@[???]
                       Unresolved local var: CVector camToBoat@[???] */
    pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    fVar21 = pCVar7->xy;
    fVar22 = pCVar7->yy;
    pCVar4 = CEntity::GetColModel((CEntity *)this);
    fVar10 = (float)NEON_ucvtf((uint)this->m_fWakeBoatSpeed[0]);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    local_ac = (fVar10 * 0.01 + 0.15) * 0.0;
    fVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x * 0.65;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    fVar18 = fVar11 * 0.4;
    if ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x1cc) {
      fVar18 = fVar11;
    }
    pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar7->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar12 = (pCVar3->m_translate).super_RwV3d.x;
    uVar13 = (pCVar3->m_translate).super_RwV3d.y;
    pCVar3 = &TheCamera.super_CPlaceable.m_transform;
    if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
    }
    uVar14 = (pCVar3->m_translate).super_RwV3d.x;
    uVar16 = (pCVar3->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = SQRT(((float)uVar12 - (float)uVar14) * ((float)uVar12 - (float)uVar14) +
                  ((float)uVar13 - (float)uVar16) * ((float)uVar13 - (float)uVar16) + 0.0);
    if (50.0 < fVar11) {
                    /* Begin: lexical_block_0_7
                       Unresolved local var: float fade@[???] */
      local_ac = local_ac * ((80.0 - fVar11) / 30.0);
    }
                    /* Begin: lexical_block_0_8 - Disjoint
                       Unresolved local var: int16 nWakePoint@[???] */
    uVar6 = (uint)this->m_nNumWakeCoords;
    if (1 < this->m_nNumWakeCoords) {
      fVar10 = fVar18 + fVar18 * ((CBoat::WAKE_LIFETIME - this->m_fWakePtCounters[0]) /
                                 CBoat::WAKE_LIFETIME) * (fVar10 * 0.01 * 4.0 + 0.5);
      iVar9 = 1;
      do {
        sVar2 = (short)iVar9;
        local_98.x = this->m_vecWakeCoords[(long)iVar9 + -1].x;
        local_98.y = this->m_vecWakeCoords[(long)iVar9 + -1].y;
        local_a8.x = this->m_vecWakeCoords[sVar2].x;
        local_a8.y = this->m_vecWakeCoords[sVar2].y;
        fVar19 = local_98.y - local_a8.y;
        fVar20 = local_98.x - local_a8.x;
        fVar15 = fVar19 * fVar19 + fVar20 * fVar20;
        if (fVar15 <= 9.0) {
LAB_007bccb0:
          bVar1 = true;
        }
        else {
          fVar15 = SQRT(fVar15);
                    /* Begin: inline CVector2D operator/(CVector2D * v, float f) */
          fVar17 = 1.0 / fVar15;
                    /* Begin: inline CVector2D operator*(CVector2D * v, float f)
                       Begin: inline CVector2D operator*(float f, CVector2D * v) */
          fVar20 = fVar20 * fVar17;
          fVar19 = fVar19 * fVar17;
          if (fVar15 <= 13.0) goto LAB_007bccb0;
          bVar1 = false;
        }
        local_48.x = local_98.x - fVar10 * fVar22;
        local_48.y = fVar10 * fVar21 + local_98.y;
        local_98.x = fVar10 * fVar22 + local_98.x;
        local_98.y = local_98.y - fVar10 * fVar21;
        fVar15 = (float)NEON_ucvtf((uint)this->m_fWakeBoatSpeed[sVar2]);
        fVar22 = (float)(int)sVar2;
        fVar10 = fVar18 + fVar18 * ((CBoat::WAKE_LIFETIME - this->m_fWakePtCounters[sVar2]) /
                                   CBoat::WAKE_LIFETIME) * (fVar15 * 0.01 * 4.0 + 0.5);
        local_a0.x = fVar19 * fVar10 + local_a8.x;
        local_a0.y = local_a8.y - fVar20 * fVar10;
        local_a8.x = local_a8.x - fVar19 * fVar10;
        local_a8.y = fVar20 * fVar10 + local_a8.y;
        fVar21 = 160.0 - (fVar22 / (float)uVar6) * 160.0;
        if (sVar2 < 3) {
          fVar21 = (fVar22 / 3.0) * fVar21;
        }
        fVar21 = fVar21 * (fVar15 * 0.01 + 0.15);
                    /* Begin: lexical_block_0_8_2
                       Unresolved local var: float fade@[???] */
        fVar15 = ((80.0 - fVar11) / 30.0) * fVar21;
        if (fVar11 <= 50.0) {
          fVar15 = fVar21;
        }
        local_b0 = fVar15;
        if (bVar1) {
          RenderWakeSegment(&local_48,&local_98,&local_a0,&local_a8,in_x4,in_x5,&local_ac,&local_b0,
                            &local_b4);
          uVar6 = (uint)this->m_nNumWakeCoords;
        }
        iVar9 = (int)(short)(sVar2 + 1);
        fVar21 = fVar20;
        fVar22 = fVar19;
        local_ac = fVar15;
      } while (iVar9 < (int)uVar6);
    }
    bVar1 = sVar8 < 3;
    sVar8 = sVar8 + 1;
  } while (bVar1);
                    /* Begin: inline void RenderAndEmptyRenderBuffer(void) */
  if (TempBufferVerticesStored != 0) {
    LittleTest();
    pvVar5 = RwIm3DTransform(TempVertexBuffer.m_3d,TempBufferVerticesStored,(RwMatrix *)0x0,1);
    if (pvVar5 != (void *)0x0) {
      RwIm3DRenderIndexedPrimitive
                (rwPRIMTYPETRILIST,TempBufferRenderIndexList,TempBufferIndicesStored);
      RwIm3DEnd();
    }
  }
  TempBufferVerticesStored = 0;
  TempBufferIndicesStored = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bcabc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e0, 8)` | Load value from memory address |
| 1 | `0x7bcabc` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(ram, 0xdbd078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bcac0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x7bcac0` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7bcac0` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7bcac0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7bcac0` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7bcac0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7bcac0` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bcac0` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bcac0` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bcac4` | **CALL** | `` | `(ram, 0x330a90, 8)` | Direct function call |
| 21 | `0x7bcac4` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bcac4` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7bcac4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bcac4` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7bcac4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bcac4` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7bcac4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7bcac4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7bcaec` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0xbcf5c28f, 4)` | Direct copy/assignment of a value |
| 39 | `0x7bcb1c` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 40 | `0x7bcb20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7bcb44` | **COPY** | `(unique, 0x100005a0, 2)` | `(register, 0x40a0, 2)` | Direct copy/assignment of a value |
| 42 | `0x7bcb48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7bcb48` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7bcb48` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7bcb48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x7bcb48` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(unique, 0x100005a0, 2), (unique, 0x100005a2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x7bcb48` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x7bcb48` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7bcb48` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7bcb48` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7bcb48` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7bcb4c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x7bcb4c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(const, 0x0, 8), (const, 0xda26e0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7bcb4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7bcb50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x7bcb50` | **CBRANCH** | `` | `(ram, 0x7bcdd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7bcb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x7bcb54` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7bcb54` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7bcb54` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7bcb54` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7bcb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000460, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7bcb5c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 74 | `0x7bcb5c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 75 | `0x7bcb5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7bcb5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7bcb60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100005a4, 8)` | Direct function call |
| 78 | `0x7bcb60` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7bcb60` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7bcb60` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7bcb60` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7bcb60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7bcb60` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7bcb60` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7bcb60` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7bcb60` | **CAST** | `(unique, 0x100005a4, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 97 | `0x7bcb64` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x7bcb64` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x7bcb64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7bcb6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c0, 8)` | Load value from memory address |
| 101 | `0x7bcb6c` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7bcb6c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7bcb6c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7bcb6c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7bcb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7bcb74` | **CALLOTHER** | `(unique, 0x100005ac, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x7bcb74` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| 108 | `0x7bcb78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 109 | `0x7bcb80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 110 | `0x7bcb80` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7bcb80` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7bcb80` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7bcb80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000470, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7bcb88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x7bcb88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7bcb8c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 117 | `0x7bcb90` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 118 | `0x7bcb98` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f266666, 4)` | Floating-point multiplication |
| 119 | `0x7bcba0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 120 | `0x7bcba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x7bcba4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7bcba4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7bcba4` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7bcba4` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7bcba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7bcbac` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 127 | `0x7bcbb0` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7bcbb0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7bcbb0` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7bcbb0` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x10000410, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7bcbb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000490, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7bcbb4` | **CBRANCH** | `` | `(ram, 0x7bcbb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7bcbb4` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 134 | `0x7bcbb4` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 135 | `0x7bcbb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x7bcbb8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000578, 4), (unique, 0x1000057c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7bcbbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bcbc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7bcbc0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000558, 8), (unique, 0x10000560, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7bcbc0` | **COPY** | `(unique, 0x10000558, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x7bcbc0` | **COPY** | `(unique, 0x10000560, 8)` | `(unique, 0x100005b0, 8)` | Direct copy/assignment of a value |
| 142 | `0x7bcbc0` | **CAST** | `(unique, 0x100005b0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x7bcbc4` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7bcbc4` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bcbc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000180, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7bcbc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x7bcbcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7bcbd0` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x100004f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7bcbd0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e8, 8)` | Load value from memory address |
| 155 | `0x7bcbd0` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 156 | `0x7bcbd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7bcbd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000548, 8), (unique, 0x10000550, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7bcbd4` | **COPY** | `(unique, 0x10000548, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x7bcbd4` | **COPY** | `(unique, 0x10000550, 8)` | `(unique, 0x100005b8, 8)` | Direct copy/assignment of a value |
| 160 | `0x7bcbd4` | **CAST** | `(unique, 0x100005b8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 161 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7bcbd8` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7bcbd8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000518, 8)` | Load value from memory address |
| 168 | `0x7bcbd8` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 169 | `0x7bcbe0` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x100005c0, 4), (unique, 0x100005c4, 4)` | Floating-point subtraction |
| 170 | `0x7bcbe0` | **FLOAT_SUB** | `(register, 0x5084, 4)` | `(unique, 0x100005c8, 4), (unique, 0x100005cc, 4)` | Floating-point subtraction |
| 171 | `0x7bcbe0` | **CAST** | `(unique, 0x100005c0, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 172 | `0x7bcbe0` | **CAST** | `(unique, 0x100005c4, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 173 | `0x7bcbe0` | **CAST** | `(unique, 0x100005c8, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 174 | `0x7bcbe0` | **CAST** | `(unique, 0x100005cc, 4)` | `(register, 0x50a4, 4)` | Type cast without changing bit representation |
| 175 | `0x7bcbe4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 176 | `0x7bcbe4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 177 | `0x7bcbe8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5084, 4)` | Floating-point addition |
| 178 | `0x7bcbec` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point addition |
| 179 | `0x7bcbf0` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 180 | `0x7bcbfc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x42480000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 181 | `0x7bcbfc` | **CBRANCH** | `` | `(ram, 0x7bcc18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7bcc08` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x42a00000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 183 | `0x7bcc0c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 184 | `0x7bcc10` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 185 | `0x7bcc18` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 186 | `0x7bcc18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 187 | `0x7bcc18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7bcc18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7bcc1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 190 | `0x7bcc20` | **CBRANCH** | `` | `(ram, 0x7bcdc0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7bcc20` | **COPY** | `(unique, 0x10000590, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 192 | `0x7bcc2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 193 | `0x7bcc2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 194 | `0x7bcc34` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0x98cf78, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 195 | `0x7bcc38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x98cf78, 4)` | Floating-point division |
| 196 | `0x7bcc40` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x42a00000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 197 | `0x7bcc44` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 198 | `0x7bcc48` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (const, 0x41f00000, 4)` | Floating-point division |
| 199 | `0x7bcc4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 200 | `0x7bcc4c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x7bcc50` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 202 | `0x7bcc50` | **COPY** | `(unique, 0x10000568, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 203 | `0x7bcc50` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 204 | `0x7bcc50` | **COPY** | `(unique, 0x10000598, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 205 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000568, 4), (unique, 0x1000056c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000570, 4), (unique, 0x10000574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7bcc54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x7bcc54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x7bcc54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000598, 4), (unique, 0x10000594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x7bcc54` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x7bcc54` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x7bcc54` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x7bcc54` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x7bcc54` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x7bcc58` | **INT_SEXT** | `(unique, 0x10000538, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 220 | `0x7bcc58` | **INT_SEXT** | `(unique, 0x10000540, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 221 | `0x7bcc5c` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 222 | `0x7bcc5c` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x7bcc5c` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4098, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7bcc5c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000340, 8), (unique, 0xb500, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7bcc60` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 226 | `0x7bcc60` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 227 | `0x7bcc60` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4098, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7bcc60` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4098, 8), (const, 0x840, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7bcc60` | **INT_ADD** | `(unique, 0x10000430, 8)` | `(unique, 0x10000538, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 230 | `0x7bcc60` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000360, 8), (unique, 0x10000430, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7bcc60` | **INT_ADD** | `(unique, 0x10000440, 8)` | `(unique, 0x10000540, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 232 | `0x7bcc60` | **PTRADD** | `(unique, 0x10000448, 8)` | `(unique, 0x10000380, 8), (unique, 0x10000440, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x7bcc60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7bcc60` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7bcc64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a8, 8)` | Load value from memory address |
| 236 | `0x7bcc64` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 237 | `0x7bcc64` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7bcc64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x22800, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7bcc6c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x7bcc6c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 241 | `0x7bcc70` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 242 | `0x7bcc74` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 243 | `0x7bcc78` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 244 | `0x7bcc7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 245 | `0x7bcc7c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7bcc84` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 247 | `0x7bcc84` | **CBRANCH** | `` | `(ram, 0x7bccb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x7bcc88` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 249 | `0x7bcc90` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50a0, 4)` | Floating-point division |
| 250 | `0x7bcc9c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 251 | `0x7bcca0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 252 | `0x7bcca4` | **CBRANCH** | `` | `(ram, 0x7bccb0, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7bcca4` | **FLOAT_LESSEQUAL** | `(unique, 0x100000a9, 1)` | `(register, 0x50a0, 4), (const, 0x41500000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7bcca8` | **COPY** | `(unique, 0x100000bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 255 | `0x7bccac` | **BRANCH** | `` | `(ram, 0x7bccb4, 1)` | Unconditional jump to target address |
| 256 | `0x7bccb0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x7bccb0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x7bccb0` | **COPY** | `(unique, 0x100000bb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 259 | `0x7bccb4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x7bccb4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x7bccb4` | **MULTIEQUAL** | `(unique, 0x100000b9, 1)` | `(unique, 0x100000bc, 1), (unique, 0x100000bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x7bccb8` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x7bccb8` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x7bccb8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4098, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7bccb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003a0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7bccc0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x51e0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 267 | `0x7bccc4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 268 | `0x7bcccc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x7bcccc` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4098, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7bcccc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c0, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7bccd0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 272 | `0x7bccd4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 273 | `0x7bccd8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 274 | `0x7bccdc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 275 | `0x7bcce4` | **CALLOTHER** | `(unique, 0x100005d0, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x7bcce4` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| 277 | `0x7bccec` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 278 | `0x7bccf4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 279 | `0x7bccf8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x7bccf8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 281 | `0x7bccfc` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point division |
| 282 | `0x7bcd00` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(ram, 0x98cf78, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 283 | `0x7bcd04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| 284 | `0x7bcd08` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (ram, 0x98cf78, 4)` | Floating-point division |
| 285 | `0x7bcd14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 286 | `0x7bcd14` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 287 | `0x7bcd18` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 288 | `0x7bcd1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 289 | `0x7bcd1c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 290 | `0x7bcd20` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5160, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 291 | `0x7bcd24` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 292 | `0x7bcd28` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 293 | `0x7bcd2c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 294 | `0x7bcd30` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 295 | `0x7bcd34` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 296 | `0x7bcd4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x43200000, 4)` | Floating-point multiplication |
| 297 | `0x7bcd4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x43200000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 298 | `0x7bcd50` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7cb00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 299 | `0x7bcd50` | **CBRANCH** | `` | `(ram, 0x7bcd60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7bcd58` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point division |
| 301 | `0x7bcd5c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x7bcd60` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7bcd64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 304 | `0x7bcd68` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 305 | `0x7bcd6c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 306 | `0x7bcd74` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| 307 | `0x7bcd74` | **CBRANCH** | `` | `(ram, 0x7bcd78, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 308 | `0x7bcd74` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 309 | `0x7bcd74` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 310 | `0x7bcd78` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(unique, 0x10000580, 4), (unique, 0x10000584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7bcd7c` | **CBRANCH** | `` | `(ram, 0x7bcda4, 1), (unique, 0x100000b9, 1)` | Conditional branch based on boolean condition |
| 312 | `0x7bcd7c` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 313 | `0x7bcd80` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7bcd84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7bcd88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x7bcd8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x7bcd90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x7bcd94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x7bcd9c` | **CALL** | `` | `(ram, 0x7bfacc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 320 | `0x7bcd9c` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7bcd9c` | **INDIRECT** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000058c, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x50e0, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5200, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5060, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5080, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5220, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7bcd9c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5240, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7bcd9c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x7bcd9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7bcd9c` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7bcd9c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7bcd9c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7bcda0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 339 | `0x7bcda0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 340 | `0x7bcda0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x83c, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7bcda4` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0xb300, 2), (const, 0x1, 2)` | Integer addition |
| 342 | `0x7bcda4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7bcda4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7bcda4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x5200, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5220, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7bcda4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7bcda4` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7bcda4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7bcda4` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7bcda4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7bcda4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7bcda8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x100005d4, 2)` | Sign-extend integer to a larger bit-width |
| 361 | `0x7bcda8` | **CAST** | `(unique, 0x100005d4, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 362 | `0x7bcdbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100005d6, 4)` | Signed integer less-than (<) |
| 363 | `0x7bcdbc` | **CBRANCH** | `` | `(ram, 0x7bcc54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7bcdbc` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 365 | `0x7bcdbc` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 366 | `0x7bcdbc` | **COPY** | `(unique, 0x10000594, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 367 | `0x7bcdbc` | **CAST** | `(unique, 0x100005d6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 368 | `0x7bcdc0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7bcdc0` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000590, 4), (unique, 0x10000594, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x7bcdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x7bcdc0` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x7bcdc0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x7bcdc0` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x7bcdc0` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x7bcdc0` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x7bcdc4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 387 | `0x7bcdd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 2), (const, 0x3, 2)` | Signed integer less-than (<) |
| 388 | `0x7bcdd0` | **CBRANCH** | `` | `(ram, 0x7bcb48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7bcdd0` | **COPY** | `(unique, 0x100005a2, 2)` | `(unique, 0x22f00, 2)` | Direct copy/assignment of a value |
| 390 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x7bcdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x7bcdd4` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x7bcdd4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x7bcdd4` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x7bcdd4` | **MULTIEQUAL** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (ram, 0xe206f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x7bcdd4` | **MULTIEQUAL** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (ram, 0xe206fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x7bcde0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe206fc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 407 | `0x7bcde0` | **CBRANCH** | `` | `(ram, 0x7bce24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 408 | `0x7bcde4` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 409 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7bcde4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7bcde4` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7bcde4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7bcde4` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7bcde4` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7bcde4` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7bcdfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x100005da, 8), (ram, 0xe206fc, 4), (con...` | Direct function call |
| 426 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7bcdfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7bcdfc` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7bcdfc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7bcdfc` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7bcdfc` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7bcdfc` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7bcdfc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7bcdfc` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x7bce00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 445 | `0x7bce00` | **CBRANCH** | `` | `(ram, 0x7bce24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 446 | `0x7bce1c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100000d8, 8), (ram, 0...` | Direct function call |
| 447 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7bce1c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7bce1c` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7bce1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7bce1c` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7bce1c` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7bce1c` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x7bce1c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(const, 0x0, 8), (const, 0xe1e6f8, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x7bce20` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 465 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7bce20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7bce20` | **INDIRECT** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7bce20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7bce20` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7bce20` | **INDIRECT** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7bce20` | **INDIRECT** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7bce24` | **COPY** | `(ram, 0xe206fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 482 | `0x7bce24` | **MULTIEQUAL** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x7bce24` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x7bce24` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x7bce54` | **COPY** | `(ram, 0xe206f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 486 | `0x7bce5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 487 | `0x7bce5c` | **COPY** | `(ram, 0x98cf78, 4)` | `(ram, 0x98cf78, 4)` | Direct copy/assignment of a value |
| 488 | `0x7bce5c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 489 | `0x7bce5c` | **COPY** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8)` | Direct copy/assignment of a value |
| 490 | `0x7bce5c` | **COPY** | `(ram, 0xe206f8, 4)` | `(ram, 0xe206f8, 4)` | Direct copy/assignment of a value |
| 491 | `0x7bce5c` | **COPY** | `(ram, 0xe206fc, 4)` | `(ram, 0xe206fc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_ac | (unique, 0x10000590, 4) | ? | — | 3496 | 4119 | 623 |
| local_ac | (unique, 0x10000594, 4) | ? | — | 3496 | 4120 | 624 |
| local_ac | (unique, 0x10000598, 4) | ? | — | 3497 | 4121 | 624 |
| local_ac | (register, 0x5060, 4) | ? | — | 231 | 3500 | 3269 |
| local_ac | (register, 0x5060, 4) | ? | — | 419 | 3500 | 3081 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3487 | 3487 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3487 | 3488 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3488 | 3498 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3489 | 3499 | 10 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3489 | 3489 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3500 | 4121 | 621 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3490 | 3497 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3490 | 3490 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3496 | 3499 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3491 | 3499 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3491 | 3492 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3492 | 3493 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3493 | 3494 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3494 | 3494 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 994 | 995 | 1 |
| bVar1 | (unique, 0x100000b9, 1) | ? | — | 896 | 3870 | 2974 |
| bVar1 | (unique, 0x100000bb, 1) | ? | — | 3870 | 3872 | 2 |
| bVar1 | (unique, 0x100000bc, 1) | ? | — | 3870 | 3873 | 3 |
| local_b0 | (unique, 0x1000058c, 4) | ? | — | 3476 | 4118 | 642 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3473 | 3473 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3473 | 3474 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3474 | 3484 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3475 | 3485 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3475 | 3482 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3476 | 3481 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3481 | 3482 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3482 | 3485 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3477 | 3485 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3477 | 3478 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3478 | 3479 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3479 | 3480 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3480 | 3480 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 86 | 3470 | 3384 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3461 | 3471 | 10 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3461 | 3469 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3462 | 3469 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3462 | 3467 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3467 | 3469 | 2 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3468 | 3471 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3463 | 3471 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3463 | 3464 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3464 | 3465 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3465 | 3466 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3466 | 3466 | 0 |
| sVar2 | (unique, 0xb300, 2) | ? | — | 510 | 4104 | 3594 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1345 | 4086 | 2741 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1342 | 4095 | 2753 |
| pCVar3 | (unique, 0x10000548, 8) | ? | — | 1342 | 4105 | 2763 |
| pCVar3 | (unique, 0x10000550, 8) | ? | — | 1342 | 4106 | 2764 |
| pCVar3 | (unique, 0x10000558, 8) | ? | — | 1345 | 4107 | 2762 |
| pCVar3 | (unique, 0x10000560, 8) | ? | — | 1345 | 4108 | 2763 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 174 | 3965 | 3791 |
| local_98 | (register, 0x5060, 4) | ? | — | 684 | 3566 | 2882 |
| local_98 | (register, 0x5060, 4) | ? | — | 521 | 684 | 163 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3558 | 3558 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3558 | 3559 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3559 | 3569 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3560 | 3570 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3560 | 3567 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3561 | 3566 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3566 | 3567 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3567 | 3570 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3562 | 3570 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3562 | 3563 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3563 | 3564 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3564 | 3565 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3565 | 3565 | 0 |
| pvVar5 | (register, 0x4000, 8) | ? | — | 1015 | 1016 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1621 | 1623 | 2 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1614 | 1622 | 8 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1614 | 1623 | 9 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1620 | 1622 | 2 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1615 | 1620 | 5 |
| in_x4 | (register, 0x4020, 8) | ? | — | 936 | 1622 | 686 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1613 | 1623 | 10 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1612 | 1613 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 1612 | 1612 | 0 |
| local_a0 | (register, 0x50e0, 4) | ? | — | 770 | 3538 | 2768 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3530 | 3530 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3530 | 3531 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3531 | 3541 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3532 | 3542 | 10 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3532 | 3539 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3533 | 3538 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3538 | 3539 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3539 | 3542 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3534 | 3542 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3534 | 3535 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3535 | 3536 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3536 | 3537 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3537 | 3537 | 0 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1635 | 1637 | 2 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1628 | 1636 | 8 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1628 | 1637 | 9 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1634 | 1636 | 2 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1629 | 1634 | 5 |
| in_x5 | (register, 0x4028, 8) | ? | — | 936 | 1636 | 700 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1627 | 1637 | 10 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1626 | 1627 | 1 |
| in_x5 | (register, 0x4028, 8) | ? | — | 1626 | 1626 | 0 |
| local_a8 | (register, 0x5000, 4) | ? | — | 780 | 3510 | 2730 |
| local_a8 | (register, 0x5000, 4) | ? | — | 533 | 780 | 247 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3502 | 3502 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3502 | 3503 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3503 | 3513 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3504 | 3514 | 10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3504 | 3511 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3505 | 3510 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3510 | 3511 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3511 | 3514 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3506 | 3514 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3506 | 3507 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3507 | 3508 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3508 | 3509 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3509 | 3509 | 0 |
| uVar6 | (register, 0x4040, 4) | ? | — | 715 | 3310 | 2595 |
| uVar6 | (register, 0x4040, 4) | ? | — | 428 | 3308 | 2880 |
| uVar6 | (register, 0x4040, 4) | ? | — | 3308 | 4135 | 827 |
| uVar6 | (register, 0x4040, 4) | ? | — | 939 | 3310 | 2371 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 159 | 3962 | 3803 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 260 | 3975 | 3715 |
| this | (register, 0x4098, 8) | ? | — | 155 | 4125 | 3970 |
| sVar8 | (unique, 0x100005a0, 2) | ? | — | 3852 | 4123 | 271 |
| sVar8 | (unique, 0x100005a2, 2) | ? | — | 3852 | 4124 | 272 |
| sVar8 | (register, 0x40a0, 2) | ? | — | 150 | 3853 | 3703 |
| iVar9 | (unique, 0x7cb00, 4) | ? | — | 948 | 3267 | 2319 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 1210 | 4102 | 2892 |
| iVar9 | (register, 0x40c8, 4) | ? | — | 3267 | 3269 | 2 |
| fVar10 | (register, 0x5020, 4) | ? | — | 200 | 4126 | 3926 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 652 | 3265 | 2613 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 490 | 3265 | 2775 |
| fVar10 | (register, 0x51e0, 4) | ? | — | 759 | 3265 | 2506 |
| fVar11 | (register, 0x5040, 4) | ? | — | 238 | 4114 | 3876 |
| fVar11 | (register, 0x5100, 4) | ? | — | 372 | 880 | 508 |
| local_48 | (register, 0x5220, 4) | ? | — | 674 | 3720 | 3046 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3712 | 3712 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3712 | 3713 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3713 | 3723 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3714 | 3724 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3714 | 3721 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3715 | 3720 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3720 | 3721 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3721 | 3724 | 3 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3716 | 3724 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3716 | 3717 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3717 | 3718 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3718 | 3719 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 3719 | 3719 | 0 |
| uVar12 | (register, 0x5080, 4) | ? | — | 4090 | 4129 | 39 |
| uVar13 | (register, 0x5084, 4) | ? | — | 4091 | 4131 | 40 |
| uVar14 | (register, 0x50a0, 4) | ? | — | 4099 | 4130 | 31 |
| fVar15 | (unique, 0x10000580, 4) | ? | — | 3327 | 4115 | 788 |
| fVar15 | (unique, 0x10000584, 4) | ? | — | 3327 | 4116 | 789 |
| fVar15 | (register, 0x5060, 4) | ? | — | 731 | 4133 | 3402 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 583 | 3345 | 2762 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 567 | 583 | 16 |
| fVar15 | (register, 0x51a0, 4) | ? | — | 3327 | 4120 | 793 |
| uVar16 | (register, 0x50a4, 4) | ? | — | 4100 | 4132 | 32 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 593 | 620 | 27 |
| fVar18 | (unique, 0x10000578, 4) | ? | — | 3232 | 4113 | 881 |
| fVar18 | (unique, 0x1000057c, 4) | ? | — | 3232 | 4114 | 882 |
| fVar18 | (register, 0x5140, 4) | ? | — | 479 | 3232 | 2753 |
| fVar19 | (register, 0x5160, 4) | ? | — | 760 | 4112 | 3352 |
| fVar19 | (register, 0x5160, 4) | ? | — | 620 | 3218 | 2598 |
| fVar19 | (register, 0x5160, 4) | ? | — | 3217 | 3218 | 1 |
| fVar19 | (register, 0x5160, 4) | ? | — | 551 | 3218 | 2667 |
| fVar20 | (register, 0x5180, 4) | ? | — | 765 | 4110 | 3345 |
| fVar20 | (register, 0x5180, 4) | ? | — | 615 | 3210 | 2595 |
| fVar20 | (register, 0x5180, 4) | ? | — | 3209 | 3210 | 1 |
| fVar20 | (register, 0x5180, 4) | ? | — | 556 | 3210 | 2654 |
| fVar21 | (unique, 0x10000568, 4) | ? | — | 3207 | 4109 | 902 |
| fVar21 | (unique, 0x1000056c, 4) | ? | — | 3207 | 4110 | 903 |
| fVar21 | (register, 0x5000, 4) | ? | — | 856 | 4116 | 3260 |
| fVar21 | (register, 0x5000, 4) | ? | — | 856 | 1800 | 944 |
| fVar21 | (register, 0x5000, 4) | ? | — | 819 | 1800 | 981 |
| fVar21 | (register, 0x5000, 4) | ? | — | 834 | 1800 | 966 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 657 | 3207 | 2550 |
| fVar21 | (register, 0x51a0, 4) | ? | — | 162 | 4109 | 3947 |
| fVar22 | (unique, 0x10000570, 4) | ? | — | 3215 | 4111 | 896 |
| fVar22 | (unique, 0x10000574, 4) | ? | — | 3215 | 4112 | 897 |
| fVar22 | (register, 0x5040, 4) | ? | — | 710 | 829 | 119 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 652 | 3215 | 2563 |
| fVar22 | (register, 0x51c0, 4) | ? | — | 168 | 4111 | 3943 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7bcc18 | COPY@0x7bcc20, COPY@0x7bcc50 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7bcc54 | INDIRECT@0x7bcd9c |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| bVar1 | (unique, 0x100000b9, 1) | 0x7bccb4 | CBRANCH@0x7bcd7c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcdc0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7bcc54 | INDIRECT@0x7bcd9c, MULTIEQUAL@0x7bcda4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcc54, MULTIEQUAL@0x7bcdc0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7bcbc0 | PTRSUB@0x7bcbd0, PTRSUB@0x7bcbd0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x7bcbd4 | PTRSUB@0x7bcbd8, PTRSUB@0x7bcbd8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcdc0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| in_x4 | (register, 0x4020, 8) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48 |
| in_x4 | (register, 0x4020, 8) | 0x7bcb48 | INDIRECT@0x7bcb60 |
| in_x4 | (register, 0x4020, 8) | 0x7bcda4 | MULTIEQUAL@0x7bcc54, MULTIEQUAL@0x7bcdc0 |
| in_x4 | (register, 0x4020, 8) | 0x7bcc54 | INDIRECT@0x7bcd9c, CALL@0x7bcd9c, MULTIEQUAL@0x7bcda4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcdc0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| in_x5 | (register, 0x4028, 8) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48 |
| in_x5 | (register, 0x4028, 8) | 0x7bcb48 | INDIRECT@0x7bcb60 |
| in_x5 | (register, 0x4028, 8) | 0x7bcda4 | MULTIEQUAL@0x7bcc54, MULTIEQUAL@0x7bcdc0 |
| in_x5 | (register, 0x4028, 8) | 0x7bcc54 | INDIRECT@0x7bcd9c, CALL@0x7bcd9c, MULTIEQUAL@0x7bcda4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcdc0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| uVar6 | (register, 0x4040, 4) | 0x7bcc54 | INT_ZEXT@0x7bccf8, MULTIEQUAL@0x7bcda4 |
| uVar6 | (register, 0x4040, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcc54, CAST@0x7bcdbc |
| sVar8 | (register, 0x40a0, 2) | 0x7bcb48 | INT_SEXT@0x7bcb48, INT_ADD@0x7bcdc4, INT_SLESS@0x7bcdd0 |
| iVar9 | (register, 0x40c8, 4) | 0x7bcc54 | SUBPIECE@0x7bcc5c, INT_SEXT@0x7bcc58, INT_SEXT@0x7bcc58 |
| fVar10 | (register, 0x51e0, 4) | 0x7bcc54 | FLOAT_MULT@0x7bccc0, FLOAT_MULT@0x7bccc4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7bcb48 | INDIRECT@0x7bcb60, MULTIEQUAL@0x7bcdd4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7bcda4 | MULTIEQUAL@0x7bcdc0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7bcdc0 | MULTIEQUAL@0x7bcb48, MULTIEQUAL@0x7bcdd4 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x7bcdd4 | INDIRECT@0x7bcde4 |
| fVar15 | (register, 0x51a0, 4) | 0x7bcd78 | COPY@0x7bcd7c, COPY@0x7bcdbc |
| fVar18 | (register, 0x5140, 4) | 0x7bcbb8 | FLOAT_MULT@0x7bcc44, FLOAT_ADD@0x7bcc4c, FLOAT_MULT@0x7bcd18, FLOAT_ADD@0x7bcd1c |
| fVar19 | (register, 0x5160, 4) | 0x7bccb4 | FLOAT_MULT@0x7bcd20, COPY@0x7bcdbc |
| fVar19 | (register, 0x5160, 4) | 0x7bccb0 | MULTIEQUAL@0x7bccb4 |
| fVar20 | (register, 0x5180, 4) | 0x7bccb4 | FLOAT_MULT@0x7bcd24, COPY@0x7bcdbc |
| fVar20 | (register, 0x5180, 4) | 0x7bccb0 | MULTIEQUAL@0x7bccb4 |
| fVar21 | (register, 0x5000, 4) | 0x7bcd60 | FLOAT_MULT@0x7bcd68 |
| fVar21 | (register, 0x51a0, 4) | 0x7bcc54 | FLOAT_MULT@0x7bccc4 |
| fVar22 | (register, 0x51c0, 4) | 0x7bcc54 | FLOAT_MULT@0x7bccc0 |

### SSA Def-Use Graph

Nodes: 188 | Edges: 452

## Decompiler AST

Nodes: 1013 | Edges: 1012

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bca80 | — |
| block_1 | BlockNode | B1 | 0x7bcb48 | — |
| block_2 | BlockNode | B2 | 0x7bcb54 | — |
| block_3 | BlockNode | B3 | 0x7bcbb4 | — |
| block_4 | BlockNode | B4 | 0x7bcbb8 | — |
| block_5 | BlockNode | B5 | 0x7bcbc0 | — |
| block_6 | BlockNode | B6 | 0x7bcbc0 | — |
| block_7 | BlockNode | B7 | 0x7bcbd4 | — |
| block_8 | BlockNode | B8 | 0x7bcbd4 | — |
| block_9 | BlockNode | B9 | 0x7bcc00 | — |
| block_10 | BlockNode | B10 | 0x7bcc18 | — |
| block_11 | BlockNode | B11 | 0x7bcc24 | — |
| block_12 | BlockNode | B12 | 0x7bcc54 | — |
| block_13 | BlockNode | B13 | 0x7bcc88 | — |
| block_14 | BlockNode | B14 | 0x7bccb0 | — |
| block_15 | BlockNode | B15 | 0x7bcca8 | — |
| block_16 | BlockNode | B16 | 0x7bccb4 | — |
| block_17 | BlockNode | B17 | 0x7bcd54 | — |
| block_18 | BlockNode | B18 | 0x7bcd60 | — |
| block_19 | BlockNode | B19 | 0x7bcd74 | — |
| block_20 | BlockNode | B20 | 0x7bcd78 | — |
| block_21 | BlockNode | B21 | 0x7bcd80 | — |
| block_22 | BlockNode | B22 | 0x7bcda4 | — |
| block_23 | BlockNode | B23 | 0x7bcdc0 | — |
| block_24 | BlockNode | B24 | 0x7bcdd4 | — |
| block_25 | BlockNode | B25 | 0x7bcde4 | — |
| block_26 | BlockNode | B26 | 0x7bce04 | — |
| block_27 | BlockNode | B27 | 0x7bce24 | — |
| stmt_0 | StmtNode | load | 0x7bcabc | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100000e0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bcabc | 1 |
| expr_3 | ExprNode | (unique, 0x100000e0, 8) (ram, 0xdbd078, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7bcac0 | 2 |
| expr_5 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bcac0 | 3 |
| expr_7 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x3b, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bcac0 | 4 |
| expr_9 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x3b, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bcac0 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bcac0 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bcac0 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bcac0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bcac0 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bcac0 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bcac0 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bcac0 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bcac0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bcac0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bcac0 | 15 |
| expr_31 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x3b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bcac0 | 16 |
| expr_33 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bcac0 | 17 |
| expr_35 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x3b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bcac0 | 18 |
| expr_37 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bcac0 | 19 |
| expr_39 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3b, 4) | — | — |
| stmt_40 | StmtNode | call | 0x7bcac4 | 20 |
| expr_41 | ExprNode | None (ram, 0x330a90, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bcac4 | 21 |
| expr_43 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bcac4 | 22 |
| expr_45 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bcac4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bcac4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bcac4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bcac4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bcac4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7bcac4 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bcac4 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bcac4 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bcac4 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bcac4 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bcac4 | 33 |
| expr_67 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bcac4 | 34 |
| expr_69 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bcac4 | 35 |
| expr_71 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bcac4 | 36 |
| expr_73 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bcac4 | 37 |
| expr_75 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0x3d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bcaec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff4c, 4) (const, 0xbcf5c28f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bcb1c | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bcb20 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bcb44 | 41 |
| expr_83 | ExprNode | (unique, 0x100005a0, 2) (register, 0x40a0, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bcb48 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bcb48 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bcb48 | 44 |
| expr_89 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bcb48 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x7bcb48 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x7bcb48 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x7bcb48 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x7bcb48 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x7bcb48 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x7bcb48 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x7bcb48 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x7bcb48 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x7bcb48 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x7bcb48 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x7bcb48 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 2) (unique, 0x100005a0, 2), (unique, 0x100005a2, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bcb48 | 57 |
| expr_115 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bcb48 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bcb48 | 59 |
| expr_119 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bcb48 | 60 |
| expr_121 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bcb48 | 61 |
| expr_123 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_124 | StmtNode | load | 0x7bcb4c | 62 |
| expr_125 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bcb4c | 63 |
| expr_127 | ExprNode | (unique, 0x100000c8, 8) (const, 0x0, 8), (const, 0xda26e0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bcb4c | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x7bcb50 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x7bcb50 | 66 |
| expr_133 | ExprNode | None (ram, 0x7bcdd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x7bcb54 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bcb54 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bcb54 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bcb54 | 70 |
| expr_141 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bcb54 | 71 |
| expr_143 | ExprNode | (unique, 0x10000460, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bcb54 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000460, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7bcb5c | 73 |
| expr_147 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7bcb5c | 74 |
| expr_149 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bcb5c | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bcb5c | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7bcb60 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100005a4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bcb60 | 78 |
| expr_157 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0xae, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bcb60 | 79 |
| expr_159 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (const, 0xae, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bcb60 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xae, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bcb60 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xae, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bcb60 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xae, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bcb60 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bcb60 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0xae, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bcb60 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xae, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bcb60 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0xae, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bcb60 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bcb60 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0xae, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bcb60 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bcb60 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bcb60 | 91 |
| expr_183 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (const, 0xae, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bcb60 | 92 |
| expr_185 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xae, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bcb60 | 93 |
| expr_187 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0xae, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bcb60 | 94 |
| expr_189 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (const, 0xae, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bcb60 | 95 |
| expr_191 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (const, 0xae, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bcb60 | 96 |
| expr_193 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7bcb64 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bcb64 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bcb64 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x9c0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7bcb6c | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002c0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bcb6c | 101 |
| expr_203 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bcb6c | 102 |
| expr_205 | ExprNode | (unique, 0x10000138, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bcb6c | 103 |
| expr_207 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bcb6c | 104 |
| expr_209 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bcb6c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c8, 8), (const, 0xc, 8) | — | — |
| stmt_212 | StmtNode | call | 0x7bcb74 | 106 |
| expr_213 | ExprNode | (unique, 0x100005ac, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bcb74 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (unique, 0x100005ac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bcb78 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_218 | StmtNode | load | 0x7bcb80 | 109 |
| expr_219 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bcb80 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bcb80 | 111 |
| expr_223 | ExprNode | (unique, 0x100003f0, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bcb80 | 112 |
| expr_225 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100003f0, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bcb80 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000470, 8), (const, 0x32, 8) | — | — |
| stmt_228 | StmtNode | load | 0x7bcb88 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bcb88 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x940, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bcb8c | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bcb90 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bcb98 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f266666, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bcba0 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1cc, 2) | — | — |
| stmt_240 | StmtNode | load | 0x7bcba4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bcba4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000158, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7bcba4 | 122 |
| expr_245 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bcba4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000400, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bcba4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000400, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bcba4 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000480, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bcbac | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bcbb0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000168, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bcbb0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bcbb0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000410, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bcbb0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000490, 8) (unique, 0x10000410, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bcbb0 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000490, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x7bcbb4 | 132 |
| expr_265 | ExprNode | None (ram, 0x7bcbb8, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bcbb4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000578, 4) (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bcbb4 | 134 |
| expr_269 | ExprNode | (unique, 0x1000057c, 4) (register, 0x5040, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bcbb8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bcbb8 | 136 |
| expr_273 | ExprNode | (register, 0x5140, 4) (unique, 0x10000578, 4), (unique, 0x1000057c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bcbbc | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x7bcbc0 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7bcbc0 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000558, 8), (unique, 0x10000560, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bcbc0 | 140 |
| expr_281 | ExprNode | (unique, 0x10000558, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bcbc0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000560, 8) (unique, 0x100005b0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bcbc0 | 142 |
| expr_285 | ExprNode | (unique, 0x100005b0, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7bcbc4 | 143 |
| expr_287 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bcbc4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bcbc4 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000180, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bcbc8 | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bcbcc | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bcbd0 | 148 |
| expr_297 | ExprNode | (unique, 0x100004d8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bcbd0 | 149 |
| expr_299 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x100004d8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bcbd0 | 150 |
| expr_301 | ExprNode | (unique, 0x100004e8, 8) (unique, 0x100004e0, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bcbd0 | 151 |
| expr_303 | ExprNode | (unique, 0x100004f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bcbd0 | 152 |
| expr_305 | ExprNode | (unique, 0x100004f8, 8) (unique, 0x100004f0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bcbd0 | 153 |
| expr_307 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100004f8, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7bcbd0 | 154 |
| expr_309 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100004e8, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7bcbd0 | 155 |
| expr_311 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x10000500, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x7bcbd4 | 156 |
| expr_313 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bcbd4 | 157 |
| expr_315 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000548, 8), (unique, 0x10000550, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bcbd4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000548, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bcbd4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000550, 8) (unique, 0x100005b8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bcbd4 | 160 |
| expr_321 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7bcbd8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000508, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bcbd8 | 162 |
| expr_325 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bcbd8 | 163 |
| expr_327 | ExprNode | (unique, 0x10000518, 8) (unique, 0x10000510, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bcbd8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000520, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bcbd8 | 165 |
| expr_331 | ExprNode | (unique, 0x10000528, 8) (unique, 0x10000520, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bcbd8 | 166 |
| expr_333 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000528, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | load | 0x7bcbd8 | 167 |
| expr_335 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000518, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7bcbd8 | 168 |
| expr_337 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7bcbe0 | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (unique, 0x100005c0, 4), (unique, 0x100005c4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bcbe0 | 170 |
| expr_341 | ExprNode | (register, 0x5084, 4) (unique, 0x100005c8, 4), (unique, 0x100005cc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bcbe0 | 171 |
| expr_343 | ExprNode | (unique, 0x100005c0, 4) (register, 0x5080, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bcbe0 | 172 |
| expr_345 | ExprNode | (unique, 0x100005c4, 4) (register, 0x50a0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bcbe0 | 173 |
| expr_347 | ExprNode | (unique, 0x100005c8, 4) (register, 0x5084, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bcbe0 | 174 |
| expr_349 | ExprNode | (unique, 0x100005cc, 4) (register, 0x50a4, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bcbe4 | 175 |
| expr_351 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7bcbe4 | 176 |
| expr_353 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bcbe8 | 177 |
| expr_355 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5084, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7bcbec | 178 |
| expr_357 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bcbf0 | 179 |
| expr_359 | ExprNode | (register, 0x5100, 4) (register, 0x5080, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7bcbfc | 180 |
| expr_361 | ExprNode | (unique, 0x2b00, 1) (const, 0x42480000, 4), (register, 0x5100, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x7bcbfc | 181 |
| expr_363 | ExprNode | None (ram, 0x7bcc18, 1), (unique, 0x2b00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bcc08 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (const, 0x42a00000, 4), (register, 0x5100, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bcc0c | 183 |
| expr_367 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x41f00000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bcc10 | 184 |
| expr_369 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_370 | StmtNode | load | 0x7bcc18 | 185 |
| expr_371 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bcc18 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bcc18 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bcc18 | 188 |
| expr_377 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x83c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bcc1c | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (const, 0x1, 2), (unique, 0x4a500, 2) | — | — |
| stmt_380 | StmtNode | branch | 0x7bcc20 | 190 |
| expr_381 | ExprNode | None (ram, 0x7bcdc0, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bcc20 | 191 |
| expr_383 | ExprNode | (unique, 0x10000590, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bcc2c | 192 |
| expr_385 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bcc2c | 193 |
| expr_387 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bcc34 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (ram, 0x98cf78, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bcc38 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bcc40 | 196 |
| expr_393 | ExprNode | (register, 0x5060, 4) (const, 0x42a00000, 4), (register, 0x5100, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bcc44 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bcc48 | 198 |
| expr_397 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (const, 0x41f00000, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bcc4c | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bcc4c | 200 |
| expr_401 | ExprNode | (register, 0x51e0, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bcc50 | 201 |
| expr_403 | ExprNode | (register, 0x40c8, 4) (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7bcc50 | 202 |
| expr_405 | ExprNode | (unique, 0x10000568, 4) (register, 0x51a0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bcc50 | 203 |
| expr_407 | ExprNode | (unique, 0x10000570, 4) (register, 0x51c0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bcc50 | 204 |
| expr_409 | ExprNode | (unique, 0x10000598, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bcc54 | 205 |
| expr_411 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bcc54 | 206 |
| expr_413 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (register, 0x4028, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7bcc54 | 207 |
| expr_415 | ExprNode | (register, 0x51a0, 4) (unique, 0x10000568, 4), (unique, 0x1000056c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7bcc54 | 208 |
| expr_417 | ExprNode | (register, 0x51c0, 4) (unique, 0x10000570, 4), (unique, 0x10000574, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bcc54 | 209 |
| expr_419 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (register, 0x51e0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bcc54 | 210 |
| expr_421 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bcc54 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bcc54 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x7bcc54 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x10000598, 4), (unique, 0x10000594, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bcc54 | 214 |
| expr_429 | ExprNode | (ram, 0x98cf78, 4) (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bcc54 | 215 |
| expr_431 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bcc54 | 216 |
| expr_433 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bcc54 | 217 |
| expr_435 | ExprNode | (ram, 0xe206f8, 4) (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bcc54 | 218 |
| expr_437 | ExprNode | (ram, 0xe206fc, 4) (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bcc58 | 219 |
| expr_439 | ExprNode | (unique, 0x10000538, 8) (register, 0x40c8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bcc58 | 220 |
| expr_441 | ExprNode | (unique, 0x10000540, 8) (register, 0x40c8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bcc5c | 221 |
| expr_443 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bcc5c | 222 |
| expr_445 | ExprNode | (unique, 0xb300, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bcc5c | 223 |
| expr_447 | ExprNode | (unique, 0x10000340, 8) (register, 0x4098, 8), (const, 0x840, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bcc5c | 224 |
| expr_449 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000340, 8), (unique, 0xb500, 8), (const, 0x... | — | — |
| stmt_450 | StmtNode | load | 0x7bcc60 | 225 |
| expr_451 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7bcc60 | 226 |
| expr_453 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bcc60 | 227 |
| expr_455 | ExprNode | (unique, 0x10000360, 8) (register, 0x4098, 8), (const, 0x840, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7bcc60 | 228 |
| expr_457 | ExprNode | (unique, 0x10000380, 8) (register, 0x4098, 8), (const, 0x840, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7bcc60 | 229 |
| expr_459 | ExprNode | (unique, 0x10000430, 8) (unique, 0x10000538, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bcc60 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000360, 8), (unique, 0x10000430, 8), (const,... | — | — |
| stmt_462 | StmtNode | assignment | 0x7bcc60 | 231 |
| expr_463 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000540, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7bcc60 | 232 |
| expr_465 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000380, 8), (unique, 0x10000440, 8), (co... | — | — |
| stmt_466 | StmtNode | assignment | 0x7bcc60 | 233 |
| expr_467 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000448, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7bcc60 | 234 |
| expr_469 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | load | 0x7bcc64 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bcabc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100000e0, 8) | exact |
| 1 | 0x7bcabc | (unique, 0x100000e0, 8) = ptrsub((ram, 0xdbd078, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (ram, 0xdbd078, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7bcac0 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 3 | 0x7bcac0 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x3b, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x3b, 4) | inferred |
| 4 | 0x7bcac0 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x3b, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x3b, 4) | inferred |
| 5 | 0x7bcac0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3b, 4) | inferred |
| 6 | 0x7bcac0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3b, 4) | inferred |
| 7 | 0x7bcac0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x7bcac0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x7bcac0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x7bcac0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3b, 4) | inferred |
| 11 | 0x7bcac0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x7bcac0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3b, 4) | inferred |
| 13 | 0x7bcac0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3b, 4) | inferred |
| 14 | 0x7bcac0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3b, 4) | inferred |
| 15 | 0x7bcac0 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x3b, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x3b, 4) | inferred |
| 16 | 0x7bcac0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3b, 4) | inferred |
| 17 | 0x7bcac0 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x3b, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x3b, 4) | inferred |
| 18 | 0x7bcac0 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3b, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3b, 4) | inferred |
| 19 | 0x7bcac0 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3b, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3b, 4) | inferred |
| 20 | 0x7bcac4 | (ram, 0x330a90, 8)() |  | (ram, 0x330a90, 8) | inferred |
| 21 | 0x7bcac4 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x3d, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x7bcac4 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x3d, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x7bcac4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x7bcac4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x7bcac4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x7bcac4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x7bcac4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3d, 4) | inferred |
| 28 | 0x7bcac4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x7bcac4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x7bcac4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3d, 4) | inferred |
| 31 | 0x7bcac4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3d, 4) | inferred |
| 32 | 0x7bcac4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3d, 4) | inferred |
| 33 | 0x7bcac4 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x3d, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x7bcac4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 35 | 0x7bcac4 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x3d, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x3d, 4) | inferred |
| 36 | 0x7bcac4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3d, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x7bcac4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3d, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3d, 4) | inferred |
| 38 | 0x7bcaec | (stack, 0xffffffffffffff4c, 4) = copy((const, 0xbcf5c28f, 4)) | (stack, 0xffffffffffffff4c, 4) | (const, 0xbcf5c28f, 4) | inferred |
| 39 | 0x7bcb1c | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 40 | 0x7bcb20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 41 | 0x7bcb44 | (unique, 0x100005a0, 2) = copy((register, 0x40a0, 2)) | (unique, 0x100005a0, 2) | (register, 0x40a0, 2) | inferred |
| 42 | 0x7bcb48 | (register, 0x4040, 8) = int_sext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 43 | 0x7bcb48 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 44 | 0x7bcb48 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 45 | 0x7bcb48 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 46 | 0x7bcb48 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 47 | 0x7bcb48 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 48 | 0x7bcb48 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 49 | 0x7bcb48 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 50 | 0x7bcb48 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 51 | 0x7bcb48 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 52 | 0x7bcb48 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 53 | 0x7bcb48 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 54 | 0x7bcb48 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 55 | 0x7bcb48 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 56 | 0x7bcb48 | (register, 0x40a0, 2) = phi((unique, 0x100005a0, 2), (unique, 0x100005a2, 2)) | (register, 0x40a0, 2) | (unique, 0x100005a0, 2), (unique, 0x100005a2, 2) | inferred |
| 57 | 0x7bcb48 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 58 | 0x7bcb48 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 59 | 0x7bcb48 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 60 | 0x7bcb48 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 61 | 0x7bcb48 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 62 | 0x7bcb4c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x7bcb4c | (unique, 0x100000c8, 8) = ptrsub((const, 0x0, 8), (const, 0xda26e0, 8)) | (unique, 0x100000c8, 8) | (const, 0x0, 8), (const, 0xda26e0, 8) | inferred |
| 64 | 0x7bcb4c | (unique, 0xe300, 8) = ptradd((unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 65 | 0x7bcb50 | (unique, 0x31600, 1) = int_equal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7bcb50 | if ((unique, 0x31600, 1)) goto (ram, 0x7bcdd4, 1) |  | (ram, 0x7bcdd4, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x7bcb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x7bcb54 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7bcb54 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7bcb54 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7bcb54 | (unique, 0x10000460, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7bcb54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000460, 8), (const, 0x18, 8) | inferred |
| 73 | 0x7bcb5c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 74 | 0x7bcb5c | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 75 | 0x7bcb5c | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 76 | 0x7bcb5c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 77 | 0x7bcb60 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100005a4, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100005a4, 8) | inferred |
| 78 | 0x7bcb60 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0xae, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0xae, 4) | inferred |
| 79 | 0x7bcb60 | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0xae, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0xae, 4) | inferred |
| 80 | 0x7bcb60 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xae, 4) | inferred |
| 81 | 0x7bcb60 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xae, 4) | inferred |
| 82 | 0x7bcb60 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xae, 4) | inferred |
| 83 | 0x7bcb60 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xae, 4) | inferred |
| 84 | 0x7bcb60 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xae, 4) | inferred |
| 85 | 0x7bcb60 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xae, 4) | inferred |
| 86 | 0x7bcb60 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xae, 4) | inferred |
| 87 | 0x7bcb60 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xae, 4) | inferred |
| 88 | 0x7bcb60 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xae, 4) | inferred |
| 89 | 0x7bcb60 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xae, 4) | inferred |
| 90 | 0x7bcb60 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xae, 4) | inferred |
| 91 | 0x7bcb60 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0xae, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0xae, 4) | inferred |
| 92 | 0x7bcb60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xae, 4) | inferred |
| 93 | 0x7bcb60 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0xae, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0xae, 4) | inferred |
| 94 | 0x7bcb60 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0xae, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0xae, 4) | inferred |
| 95 | 0x7bcb60 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0xae, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0xae, 4) | inferred |
| 96 | 0x7bcb60 | (unique, 0x100005a4, 8) = cast((register, 0x4098, 8)) | (unique, 0x100005a4, 8) | (register, 0x4098, 8) | inferred |
| 97 | 0x7bcb64 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x7bcb64 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 99 | 0x7bcb64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x9c0, 8) | inferred |
| 100 | 0x7bcb6c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002c0, 8) | exact |
| 101 | 0x7bcb6c | (unique, 0x10000128, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7bcb6c | (unique, 0x10000138, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7bcb6c | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7bcb6c | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7bcb6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c8, 8), (const, 0xc, 8) | inferred |
| 106 | 0x7bcb74 | (unique, 0x100005ac, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100005ac, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x7bcb74 | (register, 0x5020, 4) = cast((unique, 0x100005ac, 4)) | (register, 0x5020, 4) | (unique, 0x100005ac, 4) | inferred |
| 108 | 0x7bcb78 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c23d70a, 4) | inferred |
| 109 | 0x7bcb80 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 110 | 0x7bcb80 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7bcb80 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7bcb80 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7bcb80 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000470, 8), (const, 0x32, 8) | inferred |
| 114 | 0x7bcb88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x7bcb88 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x940, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x940, 8) | inferred |
| 116 | 0x7bcb8c | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (const, 0x3e19999a, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (const, 0x3e19999a, 4) | inferred |
| 117 | 0x7bcb90 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 118 | 0x7bcb98 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f266666, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f266666, 4) | inferred |
| 119 | 0x7bcba0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1cc, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1cc, 2) | inferred |
| 120 | 0x7bcba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x7bcba4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7bcba4 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7bcba4 | (unique, 0x10000400, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7bcba4 | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000400, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000400, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7bcba4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0x18, 8) | inferred |
| 126 | 0x7bcbac | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x3ecccccd, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x3ecccccd, 4) | inferred |
| 127 | 0x7bcbb0 | (unique, 0x10000168, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7bcbb0 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7bcbb0 | (unique, 0x10000410, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7bcbb0 | (unique, 0x10000490, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x10000410, 8), (const, 0x0, 8) | inferred |
| 131 | 0x7bcbb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000490, 8), (const, 0x8, 8) | inferred |
| 132 | 0x7bcbb4 | if ((register, 0x108, 1)) goto (ram, 0x7bcbb8, 1) |  | (ram, 0x7bcbb8, 1), (register, 0x108, 1) | inferred |
| 133 | 0x7bcbb4 | (unique, 0x10000578, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000578, 4) | (register, 0x5080, 4) | inferred |
| 134 | 0x7bcbb4 | (unique, 0x1000057c, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000057c, 4) | (register, 0x5040, 4) | inferred |
| 135 | 0x7bcbb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7bcbb8 | (register, 0x5140, 4) = phi((unique, 0x10000578, 4), (unique, 0x1000057c, 4)) | (register, 0x5140, 4) | (unique, 0x10000578, 4), (unique, 0x1000057c, 4) | inferred |
| 137 | 0x7bcbbc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 138 | 0x7bcbc0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x7bcbc0 | (unique, 0x3b500, 8) = phi((unique, 0x10000558, 8), (unique, 0x10000560, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000558, 8), (unique, 0x10000560, 8) | inferred |
| 140 | 0x7bcbc0 | (unique, 0x10000558, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000558, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x7bcbc0 | (unique, 0x10000560, 8) = copy((unique, 0x100005b0, 8)) | (unique, 0x10000560, 8) | (unique, 0x100005b0, 8) | inferred |
| 142 | 0x7bcbc0 | (unique, 0x100005b0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b0, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x7bcbc4 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 144 | 0x7bcbc4 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7bcbc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000180, 8), (const, 0x8, 8) | inferred |
| 146 | 0x7bcbc8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7bcbcc | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 148 | 0x7bcbd0 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7bcbd0 | (unique, 0x100004e0, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x100004d8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7bcbd0 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x100004e0, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7bcbd0 | (unique, 0x100004f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7bcbd0 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7bcbd0 | (unique, 0x10000500, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x4, 8)) | (unique, 0x10000500, 8) | (unique, 0x100004f8, 8), (const, 0x4, 8) | inferred |
| 154 | 0x7bcbd0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100004e8, 8) | exact |
| 155 | 0x7bcbd0 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 156 | 0x7bcbd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 157 | 0x7bcbd4 | (unique, 0x3b500, 8) = phi((unique, 0x10000548, 8), (unique, 0x10000550, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000548, 8), (unique, 0x10000550, 8) | inferred |
| 158 | 0x7bcbd4 | (unique, 0x10000548, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000548, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x7bcbd4 | (unique, 0x10000550, 8) = copy((unique, 0x100005b8, 8)) | (unique, 0x10000550, 8) | (unique, 0x100005b8, 8) | inferred |
| 160 | 0x7bcbd4 | (unique, 0x100005b8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b8, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x7bcbd8 | (unique, 0x10000508, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7bcbd8 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000508, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7bcbd8 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 164 | 0x7bcbd8 | (unique, 0x10000520, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7bcbd8 | (unique, 0x10000528, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x10000520, 8), (const, 0x0, 8) | inferred |
| 166 | 0x7bcbd8 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x4, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7bcbd8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000518, 8) | exact |
| 168 | 0x7bcbd8 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 169 | 0x7bcbe0 | (register, 0x5080, 4) = float_sub((unique, 0x100005c0, 4), (unique, 0x100005c4, 4)) | (register, 0x5080, 4) | (unique, 0x100005c0, 4), (unique, 0x100005c4, 4) | inferred |
| 170 | 0x7bcbe0 | (register, 0x5084, 4) = float_sub((unique, 0x100005c8, 4), (unique, 0x100005cc, 4)) | (register, 0x5084, 4) | (unique, 0x100005c8, 4), (unique, 0x100005cc, 4) | inferred |
| 171 | 0x7bcbe0 | (unique, 0x100005c0, 4) = cast((register, 0x5080, 4)) | (unique, 0x100005c0, 4) | (register, 0x5080, 4) | inferred |
| 172 | 0x7bcbe0 | (unique, 0x100005c4, 4) = cast((register, 0x50a0, 4)) | (unique, 0x100005c4, 4) | (register, 0x50a0, 4) | inferred |
| 173 | 0x7bcbe0 | (unique, 0x100005c8, 4) = cast((register, 0x5084, 4)) | (unique, 0x100005c8, 4) | (register, 0x5084, 4) | inferred |
| 174 | 0x7bcbe0 | (unique, 0x100005cc, 4) = cast((register, 0x50a4, 4)) | (unique, 0x100005cc, 4) | (register, 0x50a4, 4) | inferred |
| 175 | 0x7bcbe4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 176 | 0x7bcbe4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 177 | 0x7bcbe8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5084, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5084, 4) | inferred |
| 178 | 0x7bcbec | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x0, 4) | inferred |
| 179 | 0x7bcbf0 | (register, 0x5100, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5080, 4) | inferred |
| 180 | 0x7bcbfc | (unique, 0x2b00, 1) = float_less((const, 0x42480000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x42480000, 4), (register, 0x5100, 4) | inferred |
| 181 | 0x7bcbfc | if ((unique, 0x2b00, 1)) goto (ram, 0x7bcc18, 1) |  | (ram, 0x7bcc18, 1), (unique, 0x2b00, 1) | inferred |
| 182 | 0x7bcc08 | (register, 0x5080, 4) = float_sub((const, 0x42a00000, 4), (register, 0x5100, 4)) | (register, 0x5080, 4) | (const, 0x42a00000, 4), (register, 0x5100, 4) | inferred |
| 183 | 0x7bcc0c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x41f00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x41f00000, 4) | inferred |
| 184 | 0x7bcc10 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 185 | 0x7bcc18 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 186 | 0x7bcc18 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 187 | 0x7bcc18 | (stack, 0xffffffffffffff54, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 188 | 0x7bcc18 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x83c, 8) | inferred |
| 189 | 0x7bcc1c | (register, 0x105, 1) = int_less((const, 0x1, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1, 2), (unique, 0x4a500, 2) | inferred |
| 190 | 0x7bcc20 | if ((register, 0x105, 1)) goto (ram, 0x7bcdc0, 1) |  | (ram, 0x7bcdc0, 1), (register, 0x105, 1) | inferred |
| 191 | 0x7bcc20 | (unique, 0x10000590, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000590, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 192 | 0x7bcc2c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 193 | 0x7bcc2c | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 194 | 0x7bcc34 | (register, 0x5000, 4) = float_sub((ram, 0x98cf78, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98cf78, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x7bcc38 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (ram, 0x98cf78, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x98cf78, 4) | inferred |
| 196 | 0x7bcc40 | (register, 0x5060, 4) = float_sub((const, 0x42a00000, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (const, 0x42a00000, 4), (register, 0x5100, 4) | inferred |
| 197 | 0x7bcc44 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x7bcc48 | (register, 0x5120, 4) = float_div((register, 0x5060, 4), (const, 0x41f00000, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (const, 0x41f00000, 4) | inferred |
| 199 | 0x7bcc4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x7bcc4c | (register, 0x51e0, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x7bcc50 | (register, 0x40c8, 4) = copy((const, 0x1, 4)) | (register, 0x40c8, 4) | (const, 0x1, 4) | inferred |
| 202 | 0x7bcc50 | (unique, 0x10000568, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000568, 4) | (register, 0x51a0, 4) | inferred |
| 203 | 0x7bcc50 | (unique, 0x10000570, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000570, 4) | (register, 0x51c0, 4) | inferred |
| 204 | 0x7bcc50 | (unique, 0x10000598, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000598, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 205 | 0x7bcc54 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 206 | 0x7bcc54 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 207 | 0x7bcc54 | (register, 0x51a0, 4) = phi((unique, 0x10000568, 4), (unique, 0x1000056c, 4)) | (register, 0x51a0, 4) | (unique, 0x10000568, 4), (unique, 0x1000056c, 4) | inferred |
| 208 | 0x7bcc54 | (register, 0x51c0, 4) = phi((unique, 0x10000570, 4), (unique, 0x10000574, 4)) | (register, 0x51c0, 4) | (unique, 0x10000570, 4), (unique, 0x10000574, 4) | inferred |
| 209 | 0x7bcc54 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 210 | 0x7bcc54 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x7cb00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x7cb00, 4) | inferred |
| 211 | 0x7bcc54 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 212 | 0x7bcc54 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 213 | 0x7bcc54 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x10000598, 4), (unique, 0x10000594, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000598, 4), (unique, 0x10000594, 4) | inferred |
| 214 | 0x7bcc54 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 215 | 0x7bcc54 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 216 | 0x7bcc54 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 217 | 0x7bcc54 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 218 | 0x7bcc54 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 219 | 0x7bcc58 | (unique, 0x10000538, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x10000538, 8) | (register, 0x40c8, 4) | inferred |
| 220 | 0x7bcc58 | (unique, 0x10000540, 8) = int_sext((register, 0x40c8, 4)) | (unique, 0x10000540, 8) | (register, 0x40c8, 4) | inferred |
| 221 | 0x7bcc5c | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 222 | 0x7bcc5c | (unique, 0xb300, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 223 | 0x7bcc5c | (unique, 0x10000340, 8) = ptrsub((register, 0x4098, 8), (const, 0x840, 8)) | (unique, 0x10000340, 8) | (register, 0x4098, 8), (const, 0x840, 8) | inferred |
| 224 | 0x7bcc5c | (unique, 0x22800, 8) = ptradd((unique, 0x10000340, 8), (unique, 0xb500, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (unique, 0x10000340, 8), (unique, 0xb500, 8), (const, 0x8, 8) | inferred |
| 225 | 0x7bcc60 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 226 | 0x7bcc60 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 227 | 0x7bcc60 | (unique, 0x10000360, 8) = ptrsub((register, 0x4098, 8), (const, 0x840, 8)) | (unique, 0x10000360, 8) | (register, 0x4098, 8), (const, 0x840, 8) | inferred |
| 228 | 0x7bcc60 | (unique, 0x10000380, 8) = ptrsub((register, 0x4098, 8), (const, 0x840, 8)) | (unique, 0x10000380, 8) | (register, 0x4098, 8), (const, 0x840, 8) | inferred |
| 229 | 0x7bcc60 | (unique, 0x10000430, 8) = (unique, 0x10000538, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000430, 8) | (unique, 0x10000538, 8), (const, 0xffffffffffffffff, 8) | exact |
| 230 | 0x7bcc60 | (unique, 0xef00, 8) = ptradd((unique, 0x10000360, 8), (unique, 0x10000430, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000360, 8), (unique, 0x10000430, 8), (const, 0x8, 8) | inferred |
| 231 | 0x7bcc60 | (unique, 0x10000440, 8) = (unique, 0x10000540, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000440, 8) | (unique, 0x10000540, 8), (const, 0xffffffffffffffff, 8) | exact |
| 232 | 0x7bcc60 | (unique, 0x10000448, 8) = ptradd((unique, 0x10000380, 8), (unique, 0x10000440, 8), (const, 0x8, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000380, 8), (unique, 0x10000440, 8), (const, 0x8, 8) | inferred |
| 233 | 0x7bcc60 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | inferred |
| 234 | 0x7bcc60 | (unique, 0x100004a0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7bcc64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004a8, 8) | exact |
| 236 | 0x7bcc64 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 237 | 0x7bcc64 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7bcc64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x22800, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x22800, 8), (const, 0x4, 8) | inferred |
| 239 | 0x7bcc6c | (register, 0x4050, 8) = int_sext((unique, 0xb300, 2)) | (register, 0x4050, 8) | (unique, 0xb300, 2) | inferred |
| 240 | 0x7bcc6c | (register, 0x4050, 8) = int_sext((unique, 0xb300, 2)) | (register, 0x4050, 8) | (unique, 0xb300, 2) | inferred |
| 241 | 0x7bcc70 | (register, 0x5160, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 242 | 0x7bcc74 | (register, 0x5180, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 243 | 0x7bcc78 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 244 | 0x7bcc7c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 245 | 0x7bcc7c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7bcc84 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x41100000, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (const, 0x41100000, 4) | inferred |
| 247 | 0x7bcc84 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bccb0, 1) |  | (ram, 0x7bccb0, 1), (unique, 0x2b00, 1) | inferred |
| 248 | 0x7bcc88 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 249 | 0x7bcc90 | (register, 0x50c0, 4) = float_div((const, 0x3f800000, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (const, 0x3f800000, 4), (register, 0x50a0, 4) | inferred |
| 250 | 0x7bcc9c | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x50c0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x50c0, 4) | inferred |
| 251 | 0x7bcca0 | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x50c0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x50c0, 4) | inferred |
| 252 | 0x7bcca4 | if ((unique, 0x100000a9, 1)) goto (ram, 0x7bccb0, 1) |  | (ram, 0x7bccb0, 1), (unique, 0x100000a9, 1) | inferred |
| 253 | 0x7bcca4 | (unique, 0x100000a9, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x41500000, 4)) | (unique, 0x100000a9, 1) | (register, 0x50a0, 4), (const, 0x41500000, 4) | inferred |
| 254 | 0x7bcca8 | (unique, 0x100000bc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000bc, 1) | (const, 0x0, 1) | inferred |
| 255 | 0x7bccac | branch((ram, 0x7bccb4, 1)) |  | (ram, 0x7bccb4, 1) | inferred |
| 256 | 0x7bccb0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 257 | 0x7bccb0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 258 | 0x7bccb0 | (unique, 0x100000bb, 1) = copy((const, 0x1, 1)) | (unique, 0x100000bb, 1) | (const, 0x1, 1) | inferred |
| 259 | 0x7bccb4 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 260 | 0x7bccb4 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 261 | 0x7bccb4 | (unique, 0x100000b9, 1) = phi((unique, 0x100000bc, 1), (unique, 0x100000bb, 1)) | (unique, 0x100000b9, 1) | (unique, 0x100000bc, 1), (unique, 0x100000bb, 1) | inferred |
| 262 | 0x7bccb8 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x7bccb8 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 264 | 0x7bccb8 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x9c0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4098, 8), (const, 0x9c0, 8) | inferred |
| 265 | 0x7bccb8 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003a0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003a0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 266 | 0x7bccc0 | (register, 0x50c0, 4) = float_mult((register, 0x51e0, 4), (register, 0x51c0, 4)) | (register, 0x50c0, 4) | (register, 0x51e0, 4), (register, 0x51c0, 4) | inferred |
| 267 | 0x7bccc4 | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (register, 0x51a0, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x51a0, 4) | inferred |
| 268 | 0x7bcccc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x7bcccc | (unique, 0x100003c0, 8) = ptrsub((register, 0x4098, 8), (const, 0x940, 8)) | (unique, 0x100003c0, 8) | (register, 0x4098, 8), (const, 0x940, 8) | inferred |
| 270 | 0x7bcccc | (unique, 0xc000, 8) = ptradd((unique, 0x100003c0, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c0, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 271 | 0x7bccd0 | (register, 0x5220, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 272 | 0x7bccd4 | (register, 0x5240, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 273 | 0x7bccd8 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 274 | 0x7bccdc | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 275 | 0x7bcce4 | (unique, 0x100005d0, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x100005d0, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 276 | 0x7bcce4 | (register, 0x5060, 4) = cast((unique, 0x100005d0, 4)) | (register, 0x5060, 4) | (unique, 0x100005d0, 4) | inferred |
| 277 | 0x7bccec | (unique, 0x7cb00, 4) = int_sext((unique, 0xb300, 2)) | (unique, 0x7cb00, 4) | (unique, 0xb300, 2) | inferred |
| 278 | 0x7bccf4 | (register, 0x5040, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x5040, 4) | (unique, 0x7cb00, 4) | inferred |
| 279 | 0x7bccf8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x2b9700, 8) | (register, 0x4040, 4) | inferred |
| 280 | 0x7bccf8 | (register, 0x50c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x50c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 281 | 0x7bccfc | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 282 | 0x7bcd00 | (register, 0x50c0, 4) = float_sub((ram, 0x98cf78, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (ram, 0x98cf78, 4), (register, 0x5200, 4) | inferred |
| 283 | 0x7bcd04 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3c23d70a, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3c23d70a, 4) | inferred |
| 284 | 0x7bcd08 | (register, 0x50a0, 4) = float_div((register, 0x50c0, 4), (ram, 0x98cf78, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (ram, 0x98cf78, 4) | inferred |
| 285 | 0x7bcd14 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x40800000, 4) | inferred |
| 286 | 0x7bcd14 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 287 | 0x7bcd18 | (register, 0x50a0, 4) = float_mult((register, 0x5140, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x50a0, 4) | inferred |
| 288 | 0x7bcd1c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 289 | 0x7bcd1c | (register, 0x51e0, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 290 | 0x7bcd20 | (register, 0x50a0, 4) = float_mult((register, 0x5160, 4), (register, 0x51e0, 4)) | (register, 0x50a0, 4) | (register, 0x5160, 4), (register, 0x51e0, 4) | inferred |
| 291 | 0x7bcd24 | (register, 0x50c0, 4) = float_mult((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x50c0, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 292 | 0x7bcd28 | (register, 0x50e0, 4) = float_add((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 293 | 0x7bcd2c | (register, 0x5200, 4) = float_sub((register, 0x5020, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x5020, 4), (register, 0x50c0, 4) | inferred |
| 294 | 0x7bcd30 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 295 | 0x7bcd34 | (register, 0x5020, 4) = float_add((register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 296 | 0x7bcd4c | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x43200000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x43200000, 4) | inferred |
| 297 | 0x7bcd4c | (register, 0x5000, 4) = float_sub((const, 0x43200000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x43200000, 4), (unique, 0x190f00, 4) | inferred |
| 298 | 0x7bcd50 | (unique, 0x2800, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (unique, 0x7cb00, 4), (const, 0x3, 4) | inferred |
| 299 | 0x7bcd50 | if ((unique, 0x2800, 1)) goto (ram, 0x7bcd60, 1) |  | (ram, 0x7bcd60, 1), (unique, 0x2800, 1) | inferred |
| 300 | 0x7bcd58 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 301 | 0x7bcd5c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x7bcd60 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x7bcd64 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (const, 0x3e19999a, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3e19999a, 4) | inferred |
| 304 | 0x7bcd68 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 305 | 0x7bcd6c | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 306 | 0x7bcd74 | (unique, 0x4100, 1) = float_lessequal((register, 0x5100, 4), (const, 0x42480000, 4)) | (unique, 0x4100, 1) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 307 | 0x7bcd74 | if ((unique, 0x4100, 1)) goto (ram, 0x7bcd78, 1) |  | (ram, 0x7bcd78, 1), (unique, 0x4100, 1) | inferred |
| 308 | 0x7bcd74 | (unique, 0x10000580, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000580, 4) | (register, 0x5020, 4) | inferred |
| 309 | 0x7bcd74 | (unique, 0x10000584, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000584, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x7bcd78 | (register, 0x51a0, 4) = phi((unique, 0x10000580, 4), (unique, 0x10000584, 4)) | (register, 0x51a0, 4) | (unique, 0x10000580, 4), (unique, 0x10000584, 4) | inferred |
| 311 | 0x7bcd7c | if ((unique, 0x100000b9, 1)) goto (ram, 0x7bcda4, 1) |  | (ram, 0x7bcda4, 1), (unique, 0x100000b9, 1) | inferred |
| 312 | 0x7bcd7c | (unique, 0x1000058c, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000058c, 4) | (register, 0x51a0, 4) | inferred |
| 313 | 0x7bcd80 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 314 | 0x7bcd84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 315 | 0x7bcd88 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 316 | 0x7bcd8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 317 | 0x7bcd90 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 318 | 0x7bcd94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 319 | 0x7bcd9c | (ram, 0x7bfacc, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x4028, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x7bfacc, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 320 | 0x7bcd9c | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x3a8, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x3a8, 4) | inferred |
| 321 | 0x7bcd9c | (register, 0x4028, 8) = indirect((register, 0x4028, 8), (const, 0x3a8, 4)) | (register, 0x4028, 8) | (register, 0x4028, 8), (const, 0x3a8, 4) | inferred |
| 322 | 0x7bcd9c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3a8, 4) | inferred |
| 323 | 0x7bcd9c | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000058c, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000058c, 4), (const, 0x3a8, 4) | inferred |
| 324 | 0x7bcd9c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3a8, 4) | inferred |
| 325 | 0x7bcd9c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5000, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (const, 0x3a8, 4) | inferred |
| 326 | 0x7bcd9c | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x5020, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (const, 0x3a8, 4) | inferred |
| 327 | 0x7bcd9c | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x50e0, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x50e0, 4), (const, 0x3a8, 4) | inferred |
| 328 | 0x7bcd9c | (stack, 0xffffffffffffff64, 4) = indirect((register, 0x5200, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5200, 4), (const, 0x3a8, 4) | inferred |
| 329 | 0x7bcd9c | (stack, 0xffffffffffffff68, 4) = indirect((register, 0x5060, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5060, 4), (const, 0x3a8, 4) | inferred |
| 330 | 0x7bcd9c | (stack, 0xffffffffffffff6c, 4) = indirect((register, 0x5080, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5080, 4), (const, 0x3a8, 4) | inferred |
| 331 | 0x7bcd9c | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5220, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5220, 4), (const, 0x3a8, 4) | inferred |
| 332 | 0x7bcd9c | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x5240, 4), (const, 0x3a8, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5240, 4), (const, 0x3a8, 4) | inferred |
| 333 | 0x7bcd9c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x3a8, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x3a8, 4) | inferred |
| 334 | 0x7bcd9c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a8, 4) | inferred |
| 335 | 0x7bcd9c | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x3a8, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x3a8, 4) | inferred |
| 336 | 0x7bcd9c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3a8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3a8, 4) | inferred |
| 337 | 0x7bcd9c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3a8, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3a8, 4) | inferred |
| 338 | 0x7bcda0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 339 | 0x7bcda0 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 340 | 0x7bcda0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4098, 8), (const, 0x83c, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x83c, 8) | inferred |
| 341 | 0x7bcda4 | (unique, 0x7c800, 2) = (unique, 0xb300, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0xb300, 2), (const, 0x1, 2) | exact |
| 342 | 0x7bcda4 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 343 | 0x7bcda4 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 344 | 0x7bcda4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 345 | 0x7bcda4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 346 | 0x7bcda4 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000058c, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 347 | 0x7bcda4 | (stack, 0xffffffffffffff58, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 348 | 0x7bcda4 | (stack, 0xffffffffffffff5c, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 349 | 0x7bcda4 | (stack, 0xffffffffffffff60, 4) = phi((register, 0x50e0, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x50e0, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 350 | 0x7bcda4 | (stack, 0xffffffffffffff64, 4) = phi((register, 0x5200, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (register, 0x5200, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 351 | 0x7bcda4 | (stack, 0xffffffffffffff68, 4) = phi((register, 0x5060, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 352 | 0x7bcda4 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5080, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5080, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 353 | 0x7bcda4 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5220, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5220, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 354 | 0x7bcda4 | (stack, 0xffffffffffffffbc, 4) = phi((register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x5240, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 355 | 0x7bcda4 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 356 | 0x7bcda4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 357 | 0x7bcda4 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 358 | 0x7bcda4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 359 | 0x7bcda4 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 360 | 0x7bcda8 | (unique, 0x7cb00, 4) = int_sext((unique, 0x100005d4, 2)) | (unique, 0x7cb00, 4) | (unique, 0x100005d4, 2) | inferred |
| 361 | 0x7bcda8 | (unique, 0x100005d4, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x100005d4, 2) | (unique, 0x7c800, 2) | inferred |
| 362 | 0x7bcdbc | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100005d6, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x100005d6, 4) | inferred |
| 363 | 0x7bcdbc | if ((unique, 0x2400, 1)) goto (ram, 0x7bcc54, 1) |  | (ram, 0x7bcc54, 1), (unique, 0x2400, 1) | inferred |
| 364 | 0x7bcdbc | (unique, 0x1000056c, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000056c, 4) | (register, 0x5180, 4) | inferred |
| 365 | 0x7bcdbc | (unique, 0x10000574, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000574, 4) | (register, 0x5160, 4) | inferred |
| 366 | 0x7bcdbc | (unique, 0x10000594, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000594, 4) | (register, 0x51a0, 4) | inferred |
| 367 | 0x7bcdbc | (unique, 0x100005d6, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005d6, 4) | (register, 0x4040, 4) | inferred |
| 368 | 0x7bcdc0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 369 | 0x7bcdc0 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (register, 0x4028, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (register, 0x4028, 8) | inferred |
| 370 | 0x7bcdc0 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 371 | 0x7bcdc0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 372 | 0x7bcdc0 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x10000590, 4), (unique, 0x10000594, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000590, 4), (unique, 0x10000594, 4) | inferred |
| 373 | 0x7bcdc0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 374 | 0x7bcdc0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 375 | 0x7bcdc0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 376 | 0x7bcdc0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 377 | 0x7bcdc0 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 378 | 0x7bcdc0 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 379 | 0x7bcdc0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 380 | 0x7bcdc0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 381 | 0x7bcdc0 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 382 | 0x7bcdc0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 383 | 0x7bcdc0 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 384 | 0x7bcdc0 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 385 | 0x7bcdc0 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 386 | 0x7bcdc4 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 387 | 0x7bcdd0 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 2), (const, 0x3, 2)) | (unique, 0x2400, 1) | (register, 0x40a0, 2), (const, 0x3, 2) | inferred |
| 388 | 0x7bcdd0 | if ((unique, 0x2400, 1)) goto (ram, 0x7bcb48, 1) |  | (ram, 0x7bcb48, 1), (unique, 0x2400, 1) | inferred |
| 389 | 0x7bcdd0 | (unique, 0x100005a2, 2) = copy((unique, 0x22f00, 2)) | (unique, 0x100005a2, 2) | (unique, 0x22f00, 2) | inferred |
| 390 | 0x7bcdd4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 391 | 0x7bcdd4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 392 | 0x7bcdd4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 393 | 0x7bcdd4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 394 | 0x7bcdd4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 395 | 0x7bcdd4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 396 | 0x7bcdd4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 397 | 0x7bcdd4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 398 | 0x7bcdd4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 399 | 0x7bcdd4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 400 | 0x7bcdd4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 401 | 0x7bcdd4 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 402 | 0x7bcdd4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 403 | 0x7bcdd4 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 404 | 0x7bcdd4 | (ram, 0xe206f8, 4) = phi((ram, 0xe206f8, 4), (ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (ram, 0xe206f8, 4) | inferred |
| 405 | 0x7bcdd4 | (ram, 0xe206fc, 4) = phi((ram, 0xe206fc, 4), (ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (ram, 0xe206fc, 4) | inferred |
| 406 | 0x7bcde0 | (unique, 0x31500, 1) = int_notequal((ram, 0xe206fc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xe206fc, 4), (const, 0x0, 4) | inferred |
| 407 | 0x7bcde0 | if ((unique, 0x31500, 1)) goto (ram, 0x7bce24, 1) |  | (ram, 0x7bce24, 1), (unique, 0x31500, 1) | inferred |
| 408 | 0x7bcde4 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 409 | 0x7bcde4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3ed, 4) | inferred |
| 410 | 0x7bcde4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3ed, 4) | inferred |
| 411 | 0x7bcde4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3ed, 4) | inferred |
| 412 | 0x7bcde4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3ed, 4) | inferred |
| 413 | 0x7bcde4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3ed, 4) | inferred |
| 414 | 0x7bcde4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3ed, 4) | inferred |
| 415 | 0x7bcde4 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3ed, 4) | inferred |
| 416 | 0x7bcde4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3ed, 4) | inferred |
| 417 | 0x7bcde4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3ed, 4) | inferred |
| 418 | 0x7bcde4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3ed, 4) | inferred |
| 419 | 0x7bcde4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3ed, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3ed, 4) | inferred |
| 420 | 0x7bcde4 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x3ed, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x3ed, 4) | inferred |
| 421 | 0x7bcde4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3ed, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3ed, 4) | inferred |
| 422 | 0x7bcde4 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x3ed, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x3ed, 4) | inferred |
| 423 | 0x7bcde4 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3ed, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3ed, 4) | inferred |
| 424 | 0x7bcde4 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3ed, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3ed, 4) | inferred |
| 425 | 0x7bcdfc | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x100005da, 8), (ram, 0xe206fc, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x100005da, 8), (ram, 0xe206fc, 4), (c... | inferred |
| 426 | 0x7bcdfc | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x3f7, 4) | inferred |
| 427 | 0x7bcdfc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3f7, 4) | inferred |
| 428 | 0x7bcdfc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3f7, 4) | inferred |
| 429 | 0x7bcdfc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3f7, 4) | inferred |
| 430 | 0x7bcdfc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x3f7, 4) | inferred |
| 431 | 0x7bcdfc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x3f7, 4) | inferred |
| 432 | 0x7bcdfc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x3f7, 4) | inferred |
| 433 | 0x7bcdfc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x3f7, 4) | inferred |
| 434 | 0x7bcdfc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x3f7, 4) | inferred |
| 435 | 0x7bcdfc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x3f7, 4) | inferred |
| 436 | 0x7bcdfc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3f7, 4) | inferred |
| 437 | 0x7bcdfc | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x3f7, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x3f7, 4) | inferred |
| 438 | 0x7bcdfc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3f7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3f7, 4) | inferred |
| 439 | 0x7bcdfc | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x3f7, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x3f7, 4) | inferred |
| 440 | 0x7bcdfc | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x3f7, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x3f7, 4) | inferred |
| 441 | 0x7bcdfc | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x3f7, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x3f7, 4) | inferred |
| 442 | 0x7bcdfc | (unique, 0x100000d0, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x100000d0, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 443 | 0x7bcdfc | (unique, 0x100005da, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 4)) | (unique, 0x100005da, 8) | (unique, 0x100000d0, 8), (const, 0x0, 4) | inferred |
| 444 | 0x7bce00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x7bce00 | if ((unique, 0x31600, 1)) goto (ram, 0x7bce24, 1) |  | (ram, 0x7bce24, 1), (unique, 0x31600, 1) | inferred |
| 446 | 0x7bce1c | (ram, 0x3261c0, 8)((const, 0x3, 4), (unique, 0x100000d8, 8), (ram, 0xe206f8, 4)) |  | (ram, 0x3261c0, 8), (const, 0x3, 4), (unique, 0x100000d8, 8), (ram,... | inferred |
| 447 | 0x7bce1c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x407, 4) | inferred |
| 448 | 0x7bce1c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x407, 4) | inferred |
| 449 | 0x7bce1c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x407, 4) | inferred |
| 450 | 0x7bce1c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x407, 4) | inferred |
| 451 | 0x7bce1c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x407, 4) | inferred |
| 452 | 0x7bce1c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x407, 4) | inferred |
| 453 | 0x7bce1c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x407, 4) | inferred |
| 454 | 0x7bce1c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x407, 4) | inferred |
| 455 | 0x7bce1c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x407, 4) | inferred |
| 456 | 0x7bce1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x407, 4) | inferred |
| 457 | 0x7bce1c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x407, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x407, 4) | inferred |
| 458 | 0x7bce1c | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x407, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x407, 4) | inferred |
| 459 | 0x7bce1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x407, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x407, 4) | inferred |
| 460 | 0x7bce1c | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x407, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x407, 4) | inferred |
| 461 | 0x7bce1c | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x407, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x407, 4) | inferred |
| 462 | 0x7bce1c | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x407, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x407, 4) | inferred |
| 463 | 0x7bce1c | (unique, 0x100000d8, 8) = ptrsub((const, 0x0, 8), (const, 0xe1e6f8, 8)) | (unique, 0x100000d8, 8) | (const, 0x0, 8), (const, 0xe1e6f8, 8) | inferred |
| 464 | 0x7bce20 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 465 | 0x7bce20 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x409, 4) | inferred |
| 466 | 0x7bce20 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x409, 4) | inferred |
| 467 | 0x7bce20 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x409, 4) | inferred |
| 468 | 0x7bce20 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x409, 4) | inferred |
| 469 | 0x7bce20 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x409, 4) | inferred |
| 470 | 0x7bce20 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x409, 4) | inferred |
| 471 | 0x7bce20 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x409, 4) | inferred |
| 472 | 0x7bce20 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x409, 4) | inferred |
| 473 | 0x7bce20 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x409, 4) | inferred |
| 474 | 0x7bce20 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x409, 4) | inferred |
| 475 | 0x7bce20 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x409, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x409, 4) | inferred |
| 476 | 0x7bce20 | (ram, 0x98cf78, 4) = indirect((ram, 0x98cf78, 4), (const, 0x409, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (const, 0x409, 4) | inferred |
| 477 | 0x7bce20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x409, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x409, 4) | inferred |
| 478 | 0x7bce20 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x409, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x409, 4) | inferred |
| 479 | 0x7bce20 | (ram, 0xe206f8, 4) = indirect((ram, 0xe206f8, 4), (const, 0x409, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4), (const, 0x409, 4) | inferred |
| 480 | 0x7bce20 | (ram, 0xe206fc, 4) = indirect((ram, 0xe206fc, 4), (const, 0x409, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4), (const, 0x409, 4) | inferred |
| 481 | 0x7bce24 | (ram, 0xe206fc, 4) = copy((const, 0x0, 4)) | (ram, 0xe206fc, 4) | (const, 0x0, 4) | inferred |
| 482 | 0x7bce24 | (ram, 0x98cf78, 4) = phi((ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4), (ram, 0x98cf78, 4), (ram, 0x98cf78, 4) | inferred |
| 483 | 0x7bce24 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 484 | 0x7bce24 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 485 | 0x7bce54 | (ram, 0xe206f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe206f8, 4) | (const, 0x0, 4) | inferred |
| 486 | 0x7bce5c | return  |  | (const, 0x0, 8) | inferred |
| 487 | 0x7bce5c | (ram, 0x98cf78, 4) = copy((ram, 0x98cf78, 4)) | (ram, 0x98cf78, 4) | (ram, 0x98cf78, 4) | inferred |
| 488 | 0x7bce5c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 489 | 0x7bce5c | (ram, 0xdbd078, 8) = copy((ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8) | inferred |
| 490 | 0x7bce5c | (ram, 0xe206f8, 4) = copy((ram, 0xe206f8, 4)) | (ram, 0xe206f8, 4) | (ram, 0xe206f8, 4) | inferred |
| 491 | 0x7bce5c | (ram, 0xe206fc, 4) = copy((ram, 0xe206fc, 4)) | (ram, 0xe206fc, 4) | (ram, 0xe206fc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x7bca80\n0x7bcb44"]
    BB1["Block 1\n0x7bcb48\n0x7bcb50"]
    BB2["Block 2\n0x7bcb54\n0x7bcbb4"]
    BB3["Block 3\n0x7bcbb4\n0x7bcbb4"]
    BB4["Block 4\n0x7bcbb8\n0x7bcbc0"]
    BB5["Block 5\n0x7bcbc0\n0x7bcbc0"]
    BB6["Block 6\n0x7bcbc0\n0x7bcbd4"]
    BB7["Block 7\n0x7bcbd4\n0x7bcbd4"]
    BB8["Block 8\n0x7bcbd4\n0x7bcbfc"]
    BB9["Block 9\n0x7bcc00\n0x7bcc14"]
    BB10["Block 10\n0x7bcc18\n0x7bcc20"]
    BB11["Block 11\n0x7bcc24\n0x7bcc50"]
    BB12["Block 12\n0x7bcc54\n0x7bcc84"]
    BB13["Block 13\n0x7bcc88\n0x7bcca4"]
    BB14["Block 14\n0x7bccb0\n0x7bccb0"]
    BB15["Block 15\n0x7bcca8\n0x7bccac"]
    BB16["Block 16\n0x7bccb4\n0x7bcd50"]
    BB17["Block 17\n0x7bcd54\n0x7bcd5c"]
    BB18["Block 18\n0x7bcd60\n0x7bcd74"]
    BB19["Block 19\n0x7bcd74\n0x7bcd74"]
    BB20["Block 20\n0x7bcd78\n0x7bcd7c"]
    BB21["Block 21\n0x7bcd80\n0x7bcda0"]
    BB22["Block 22\n0x7bcda4\n0x7bcdbc"]
    BB23["Block 23\n0x7bcdc0\n0x7bcdd0"]
    BB24["Block 24\n0x7bcdd4\n0x7bcde0"]
    BB25["Block 25\n0x7bcde4\n0x7bce00"]
    BB26["Block 26\n0x7bce04\n0x7bce20"]
    BB27["Block 27\n0x7bce24\n0x7bce5c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB12
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB1
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bca80 | 0x7bcb44 | 0 | 1 |
| 1 | 0x7bcb48 | 0x7bcb50 | 2 | 2 |
| 2 | 0x7bcb54 | 0x7bcbb4 | 1 | 2 |
| 3 | 0x7bcbb4 | 0x7bcbb4 | 1 | 1 |
| 4 | 0x7bcbb8 | 0x7bcbc0 | 2 | 2 |
| 5 | 0x7bcbc0 | 0x7bcbc0 | 1 | 1 |
| 6 | 0x7bcbc0 | 0x7bcbd4 | 2 | 2 |
| 7 | 0x7bcbd4 | 0x7bcbd4 | 1 | 1 |
| 8 | 0x7bcbd4 | 0x7bcbfc | 2 | 2 |
| 9 | 0x7bcc00 | 0x7bcc14 | 1 | 1 |
| 10 | 0x7bcc18 | 0x7bcc20 | 2 | 2 |
| 11 | 0x7bcc24 | 0x7bcc50 | 1 | 1 |
| 12 | 0x7bcc54 | 0x7bcc84 | 2 | 2 |
| 13 | 0x7bcc88 | 0x7bcca4 | 1 | 2 |
| 14 | 0x7bccb0 | 0x7bccb0 | 2 | 1 |
| 15 | 0x7bcca8 | 0x7bccac | 1 | 1 |
| 16 | 0x7bccb4 | 0x7bcd50 | 2 | 2 |
| 17 | 0x7bcd54 | 0x7bcd5c | 1 | 1 |
| 18 | 0x7bcd60 | 0x7bcd74 | 2 | 2 |
| 19 | 0x7bcd74 | 0x7bcd74 | 1 | 1 |
| 20 | 0x7bcd78 | 0x7bcd7c | 2 | 2 |
| 21 | 0x7bcd80 | 0x7bcda0 | 1 | 1 |
| 22 | 0x7bcda4 | 0x7bcdbc | 2 | 2 |
| 23 | 0x7bcdc0 | 0x7bcdd0 | 2 | 2 |
| 24 | 0x7bcdd4 | 0x7bcde0 | 2 | 2 |
| 25 | 0x7bcde4 | 0x7bce00 | 1 | 2 |
| 26 | 0x7bce04 | 0x7bce20 | 1 | 1 |
| 27 | 0x7bce24 | 0x7bce5c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7bca80\n0x7bcb47"]
    BB1["Block 1\n0x7bcb48\n0x7bcb53"]
    BB2["Block 2\n0x7bcb54\n0x7bcbff"]
    BB3["Block 3\n0x7bcc00\n0x7bcc17"]
    BB4["Block 4\n0x7bcc18\n0x7bcc23"]
    BB5["Block 5\n0x7bcc24\n0x7bcc53"]
    BB6["Block 6\n0x7bcc54\n0x7bcc87"]
    BB7["Block 7\n0x7bcc88\n0x7bcca7"]
    BB8["Block 8\n0x7bcca8\n0x7bccaf"]
    BB9["Block 9\n0x7bccb0\n0x7bccb3"]
    BB10["Block 10\n0x7bccb4\n0x7bcd53"]
    BB11["Block 11\n0x7bcd54\n0x7bcd5f"]
    BB12["Block 12\n0x7bcd60\n0x7bcd7f"]
    BB13["Block 13\n0x7bcd80\n0x7bcda3"]
    BB14["Block 14\n0x7bcda4\n0x7bcdbf"]
    BB15["Block 15\n0x7bcdc0\n0x7bcdd3"]
    BB16["Block 16\n0x7bcdd4\n0x7bcde3"]
    BB17["Block 17\n0x7bcde4\n0x7bce03"]
    BB18["Block 18\n0x7bce04\n0x7bce23"]
    BB19["Block 19\n0x7bce24\n0x7bce5f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB1
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bca80 | 0x7bcb47 | 50 |
| 1 | 0x7bcb48 | 0x7bcb53 | 3 |
| 2 | 0x7bcb54 | 0x7bcbff | 43 |
| 3 | 0x7bcc00 | 0x7bcc17 | 6 |
| 4 | 0x7bcc18 | 0x7bcc23 | 3 |
| 5 | 0x7bcc24 | 0x7bcc53 | 12 |
| 6 | 0x7bcc54 | 0x7bcc87 | 13 |
| 7 | 0x7bcc88 | 0x7bcca7 | 8 |
| 8 | 0x7bcca8 | 0x7bccaf | 2 |
| 9 | 0x7bccb0 | 0x7bccb3 | 1 |
| 10 | 0x7bccb4 | 0x7bcd53 | 40 |
| 11 | 0x7bcd54 | 0x7bcd5f | 3 |
| 12 | 0x7bcd60 | 0x7bcd7f | 8 |
| 13 | 0x7bcd80 | 0x7bcda3 | 9 |
| 14 | 0x7bcda4 | 0x7bcdbf | 7 |
| 15 | 0x7bcdc0 | 0x7bcdd3 | 5 |
| 16 | 0x7bcdd4 | 0x7bcde3 | 4 |
| 17 | 0x7bcde4 | 0x7bce03 | 8 |
| 18 | 0x7bce04 | 0x7bce23 | 8 |
| 19 | 0x7bce24 | 0x7bce5f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 10 | 23 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x330a90, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x7bfacc, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderBoatWakes["RenderBoatWakes"]
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderBoatWakes
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderBoatWakes -->|"call"| RwRenderStateSet_callee
    FillBoatList_callee["FillBoatList"]
    RenderBoatWakes -->|"call"| FillBoatList_callee
    GetColModel_callee["GetColModel"]
    RenderBoatWakes -->|"call"| GetColModel_callee
    None_callee[""]
    RenderBoatWakes -->|"call"| None_callee
    None_callee[""]
    RenderBoatWakes -->|"call"| None_callee
    RenderWakeSegment_callee["RenderWakeSegment"]
    RenderBoatWakes -->|"call"| RenderWakeSegment_callee
    LittleTest_callee["LittleTest"]
    RenderBoatWakes -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderBoatWakes -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderBoatWakes -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderBoatWakes -->|"call"| RwIm3DEnd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7bcac0` | No | Yes | RwRenderStateSet |
| `FillBoatList` | `CBoat` | `0x330a90` | `0x7bcac4` | No | Yes | FillBoatList |
| `GetColModel` | `CEntity` | `0x324040` | `0x7bcb60` | No | Yes | GetColModel |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bcb74` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7bcce4` | No | No |  |
| `RenderWakeSegment` | `CWaterLevel` | `0x7bfacc` | `0x7bcd9c` | No | No |  |
| `LittleTest` | `—` | `0x31e480` | `0x7bcde4` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7bcdfc` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7bce1c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7bce20` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e50` | — | — | INDIRECTION | No | Yes |
| `0x908458` | — | — | DATA | No | Yes |
| `0x7bc568` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

