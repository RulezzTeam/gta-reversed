# Function: `RenderFogEffect`

> **Qualified Name:** `CPointLights::RenderFogEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d6068` |
| **Signature** | `void RenderFogEffect(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPointLights` |
| **Class** | `CPointLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 462 |
| **Body Range** | `0x7d6068` .. `0x7d679f` |

## Function Metadata

**Comment:**

PointLights.cpp:359
DWARF DIE: 1253ce1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d6068
 * Qualified namespace: CPointLights
 * Class / struct (namespace): CPointLights
 * Signature: void RenderFogEffect(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: InitSpriteBuffer @ 0x326f80 | CSprite
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * CALLEE: CalcScreenCoors @ 0x32db40 | CSprite
 * CALLEE: RenderBufferedOneXLUSprite_Rotate_Aspect @ 0x32bfd0 | CSprite
 * CALLEE: ProcessVerticalLineUsingCache @ 0x7d67a0 | CPointLights
 * CALLEE: FlushSpriteBuffer @ 0x320ba0 | CSprite
 * TYPE: uint | uint
 * TYPE: RwReal * | RwReal
 * TYPE: CRegisteredPointLight * | CRegisteredPointLight
 * TYPE: long | long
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
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CSprite * | CSprite
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PointLights.cpp:359
   DWARF DIE: 1253ce1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPointLights::RenderFogEffect(void)

{
  int iVar1;
  int iVar2;
  RwReal *pRVar3;
  uint uVar4;
  CSimpleTransform *pCVar5;
  byte bVar6;
  bool bVar7;
  CSprite *extraout_x0;
  CSprite *extraout_x0_00;
  CSprite *extraout_x0_01;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  RwReal *pRVar11;
  long lVar12;
  CRegisteredPointLight *pCVar13;
  RwReal *pRVar14;
  uint uVar15;
  CVector *pCVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  CVector Coors;
  float local_13c;
  RwV3d local_110;
  float local_100;
  float fStack_fc;
  RwV3d local_f8;
  CEntity *pCStack_e8;
  CColPoint CStack_e0;
  RwV3d local_b0;
  CSprite *this;
  
                    /* Unresolved local var: uint32 decreaseFogTexBanding@[???]
                       Unresolved local var: float EFFECTSIZERADIUS@[DW_OP_constu: 1091567616;
                       DW_OP_stack_value]
                       Unresolved local var: float OurFoggyness@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float RelY@[???]
                       Unresolved local var: float RelX@[???]
                       Unresolved local var: float Dot@[???]
                       Unresolved local var: float LengthRelSqr@[???]
                       Unresolved local var: float LengthSideSqr@[???]
                       Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: float RelZ@[???]
                       Unresolved local var: float LengthRel@[???]
                       Unresolved local var: float I@[???]
                       Unresolved local var: float Dist@[???]
                       Unresolved local var: float CamDist@[???]
                       Unresolved local var: CVector EndPoint@[???]
                       Unresolved local var: CVector ScreenCoors@[???]
                       Begin: inline bool IsCutsceneRunning(void) */
  if (!CCutsceneMgr::ms_running) {
    RwRenderStateSet(rwRENDERSTATEFOGENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
    RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATESRCBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATEDESTBLEND,(void *)0x2);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,gpCloudTex[0]->raster);
    CSprite::InitSpriteBuffer();
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 Light@[???] */
    this = extraout_x0;
    if (0 < NumLights) {
      local_13c = 0.4;
      lVar12 = 0;
      do {
        pCVar13 = aLights + lVar12;
        uVar9 = (uint)aLights[lVar12].FogEffect;
        if (uVar9 - 1 < 2) {
          fVar22 = CWeather::Foggyness;
          if (uVar9 != 1) {
            fVar22 = local_13c;
          }
          fVar17 = 9.0;
          if (uVar9 != 1) {
            fVar17 = 3.0;
          }
          if (fVar22 != 0.0) {
            bVar6 = aLights[lVar12].Type;
            if ((bVar6 - 3 < 2) || (bVar6 == 0)) {
                    /* Begin: lexical_block_1_3
                       Unresolved local var: float ZVal@[???] */
              Coors.super_RwV3d.x = (pCVar13->Coors).super_RwV3d.x;
              pRVar11 = &aLights[lVar12].Coors.super_RwV3d.y;
              Coors.super_RwV3d.y = *pRVar11;
              Coors.super_RwV3d.z = aLights[lVar12].Coors.super_RwV3d.z;
              bVar7 = ProcessVerticalLineUsingCache(Coors,&local_110.x);
              this = (CSprite *)(ulong)bVar7;
              if (bVar7) {
                fVar18 = (pCVar13->Coors).super_RwV3d.x;
                    /* Begin: lexical_block_1_3_0 - Disjoint
                       Unresolved local var: int32 LoopX@[???] */
                uVar9 = (uint)(fVar18 - fVar17);
                if ((int)uVar9 < 0) {
                  uVar9 = uVar9 + 1;
                }
                uVar9 = uVar9 & 0xfffffffe;
                iVar1 = (int)(fVar17 + fVar18) + 2;
                if ((int)uVar9 <= iVar1) {
                  uVar8 = (uint)(*pRVar11 - fVar17);
                  if ((int)uVar8 < 0) {
                    uVar8 = uVar8 + 1;
                  }
                  fVar18 = local_110.x + 1.6;
                  iVar2 = (int)(fVar17 + *pRVar11) + 2;
                  do {
                    /* Begin: lexical_block_1_3_0_0
                       Unresolved local var: int32 LoopY@[???] */
                    if ((int)(uVar8 & 0xfffffffe) <= iVar2) {
                      uVar10 = uVar9;
                      if ((int)uVar9 < 0) {
                        uVar10 = uVar9 + 1;
                      }
                      fVar19 = (float)(int)uVar9;
                      uVar15 = uVar8 & 0xfffffffe;
                      do {
                    /* Begin: lexical_block_1_3_0_0_0
                       Unresolved local var: Int16 RandomKey@[???] */
                        uVar4 = uVar15;
                        if ((int)uVar15 < 0) {
                          uVar4 = uVar15 + 1;
                        }
                        uVar4 = (int)(uVar10 ^ uVar4) >> 1;
                        if ((uVar4 & 1) != 0) {
                          fVar21 = (float)(int)uVar15;
                          fVar23 = fVar19 - (pCVar13->Coors).super_RwV3d.x;
                          fVar23 = SQRT((fVar21 - *pRVar11) * (fVar21 - *pRVar11) + fVar23 * fVar23)
                          ;
                          if (fVar23 < fVar17) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                            pCVar5 = &TheCamera.super_CPlaceable.m_transform;
                            if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
                              pCVar5 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
                            }
                            fVar20 = fVar21 - (pCVar5->m_translate).super_RwV3d.y;
                            fVar24 = fVar19 - (pCVar5->m_translate).super_RwV3d.x;
                            fVar24 = SQRT(fVar20 * fVar20 + fVar24 * fVar24);
                            if (fVar24 < 15.0) {
                    /* Begin: lexical_block_1_3_0_0_0_3 - Disjoint
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???] */
                              fVar20 = 1.0;
                              if (7.5 <= fVar24) {
                                fVar20 = (fVar24 + -7.5) / -7.5 + 1.0;
                              }
                              local_f8.x = fVar19;
                              local_f8.y = fVar21;
                              local_f8.z = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                              bVar7 = CSprite::CalcScreenCoors
                                                (&local_f8,&local_b0,&fStack_fc,&local_100,true,true
                                                );
                              this = (CSprite *)(ulong)bVar7;
                              if (bVar7) {
                    /* Begin: lexical_block_1_3_0_0_0_3_1 - Disjoint
                       Unresolved local var: float RecipZ@[???] */
                                uVar4 = uVar4 >> 1 & 7;
                                fVar23 = fVar23 / fVar17;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                                fVar20 = (fVar22 * 37.0 - fVar22 * 37.0 * fVar23 * fVar23) * fVar20;
                                CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect
                                          (local_b0.x,local_b0.y,local_b0.z,
                                           FogSizes[uVar4] * fStack_fc,
                                           FogSizes[uVar4] * local_100 * 0.7,
                                           (UInt8)(int)(fVar20 * aLights[lVar12].Red),
                                           (UInt8)(int)(fVar20 * aLights[lVar12].Green),
                                           (UInt8)(int)(fVar20 * aLights[lVar12].Blue),
                                           (Int16)(int)fVar20,1.0 / local_b0.z,
                                           (float)((double)(CTimer::m_snTimeInMilliseconds +
                                                            uVar4 * 0x8fc & 0x7fff) *
                                                  0.000191650390625),0xff);
                                this = extraout_x0_01;
                              }
                            }
                          }
                        }
                        uVar15 = uVar15 + 2;
                      } while ((int)uVar15 <= iVar2);
                    }
                    uVar9 = uVar9 + 2;
                  } while ((int)uVar9 <= iVar1);
                }
              }
            }
            else if (bVar6 == 1) {
              pCVar16 = &aLights[lVar12].Dir;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              pRVar14 = &aLights[lVar12].Dir.super_RwV3d.y;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
              fVar21 = (pCVar13->Coors).super_RwV3d.x;
              pRVar11 = &aLights[lVar12].Coors.super_RwV3d.y;
              fVar17 = *pRVar11;
              fVar19 = fVar21 + (pCVar16->super_RwV3d).x * 12.0;
              fVar18 = fVar19;
              if (fVar19 <= fVar21) {
                fVar18 = fVar21;
              }
              fVar19 = (float)NEON_fminnm(fVar19,fVar21);
                    /* Begin: lexical_block_1_2 - Disjoint
                       Unresolved local var: int32 LoopX@[???] */
              uVar8 = (uint)(fVar19 + -5.0);
              uVar9 = uVar8 + 3;
              if (-1 < (int)uVar8) {
                uVar9 = uVar8;
              }
              uVar9 = uVar9 & 0xfffffffc;
              iVar1 = (int)(fVar18 + 5.0) + 4;
              if ((int)uVar9 <= iVar1) {
                fVar19 = fVar17 + *pRVar14 * 12.0;
                fVar18 = fVar19;
                if (fVar17 <= fVar19) {
                  fVar18 = fVar17;
                  fVar17 = fVar19;
                }
                uVar10 = (uint)(fVar18 + -5.0);
                uVar8 = uVar10 + 3;
                if (-1 < (int)uVar10) {
                  uVar8 = uVar10;
                }
                pRVar3 = &aLights[lVar12].Coors.super_RwV3d.z;
                iVar2 = (int)(fVar17 + 5.0) + 4;
                do {
                    /* Begin: lexical_block_1_2_0
                       Unresolved local var: int32 LoopY@[???] */
                  if ((int)(uVar8 & 0xfffffffc) <= iVar2) {
                    fVar17 = (float)(int)uVar9;
                    uVar10 = uVar8 & 0xfffffffc;
                    do {
                    /* Begin: lexical_block_1_2_0_0
                       Unresolved local var: Int16 RandomKey@[???] */
                      if (((uVar10 ^ uVar9) >> 2 & 1) != 0) {
                        fVar23 = (float)(int)uVar10;
                        fVar21 = fVar23 - *pRVar11;
                        fVar18 = fVar17 - (pCVar13->Coors).super_RwV3d.x;
                        fVar19 = fVar21 * *pRVar14 + (pCVar16->super_RwV3d).x * fVar18;
                        if (((0.0 < fVar19) && (fVar19 < 12.0)) &&
                           ((fVar21 * fVar21 + fVar18 * fVar18) - fVar19 * fVar19 < 25.0)) {
                    /* Begin: lexical_block_1_2_0_0_0 - Disjoint
                       Unresolved local var: CVector WorldCoors@[???] */
                          local_f8.z = *pRVar3 + 10.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                          local_f8.x = fVar17;
                          local_f8.y = fVar23;
                          bVar7 = CWorld::ProcessVerticalLine
                                            ((CVector *)&local_f8,local_f8.z + -20.0,&CStack_e0,
                                             &pCStack_e8,true,false,false,false,true,false,
                                             (CStoredCollPoly *)0x0);
                          this = (CSprite *)(ulong)bVar7;
                          if (bVar7) {
                            fVar21 = fVar23 - *pRVar11;
                            local_f8.z = CStack_e0.m_vecPosition.super_RwV3d.z + 1.3;
                            fVar18 = fVar17 - (pCVar13->Coors).super_RwV3d.x;
                            fVar19 = local_f8.z - *pRVar3;
                            fVar24 = fVar21 * *pRVar14 + (pCVar16->super_RwV3d).x * fVar18 +
                                     aLights[lVar12].Dir.super_RwV3d.z * fVar19;
                            if ((0.0 < fVar24) && (fVar24 < 12.0)) {
                              fVar19 = fVar21 * fVar21 + fVar18 * fVar18 + fVar19 * fVar19;
                              fVar18 = fVar19 - fVar24 * fVar24;
                              if (fVar18 < 25.0) {
                    /* Begin: lexical_block_1_2_0_0_0_0 - Disjoint
                       Unresolved local var: float ScaleY@[???]
                       Unresolved local var: float ScaleX@[???] */
                                local_110.x = fVar17;
                                local_110.y = fVar23;
                                local_110.z = local_f8.z;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                                bVar7 = CSprite::CalcScreenCoors
                                                  (&local_110,&local_b0,&fStack_fc,&local_100,true,
                                                   true);
                                this = (CSprite *)(ulong)bVar7;
                                if (bVar7) {
                    /* Begin: lexical_block_1_2_0_0_0_0_1 - Disjoint
                       Unresolved local var: float RecipZ@[???] */
                                  fVar19 = (fVar22 * 50.0 * fVar24) / SQRT(fVar19);
                                  fVar19 = fVar19 - fVar19 * (fVar24 / 12.0) * (fVar24 / 12.0);
                                  fVar18 = SQRT(fVar18) / 5.0;
                                  fVar19 = fVar19 - fVar19 * fVar18 * fVar18;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                                  CSprite::RenderBufferedOneXLUSprite_Rotate_Aspect
                                            (local_b0.x,local_b0.y,local_b0.z,
                                             FogSizes[(uVar10 ^ uVar9) >> 3 & 7] * fStack_fc,
                                             FogSizes[(uVar10 ^ uVar9) >> 3 & 7] * local_100,
                                             (UInt8)(int)(fVar19 * aLights[lVar12].Red),
                                             (UInt8)(int)(fVar19 * aLights[lVar12].Green),
                                             (UInt8)(int)(fVar19 * aLights[lVar12].Blue),
                                             (Int16)(int)fVar19,1.0 / local_b0.z,
                                             (float)((double)(CTimer::m_snTimeInMilliseconds &
                                                             0x1fff) * 0.0007666015625),0xff);
                                  this = extraout_x0_00;
                                }
                              }
                            }
                          }
                        }
                      }
                      uVar10 = uVar10 + 4;
                    } while ((int)uVar10 <= iVar2);
                  }
                  uVar9 = uVar9 + 4;
                } while ((int)uVar9 <= iVar1);
              }
            }
          }
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < NumLights);
    }
    CSprite::FlushSpriteBuffer(this);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d6074` | **CBRANCH** | `` | `(ram, 0x7d607c, 1), (unique, 0x100005a3, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7d6074` | **BOOL_NEGATE** | `(unique, 0x100005a3, 1)` | `(ram, 0xca8925, 1)` | Boolean NOT (logical negation) |
| 2 | `0x7d6078` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x7d6078` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 4 | `0x7d6078` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 5 | `0x7d6078` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 6 | `0x7d6078` | **COPY** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8)` | Direct copy/assignment of a value |
| 7 | `0x7d6078` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 8 | `0x7d6078` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 9 | `0x7d60b4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8)` | Direct function call |
| 10 | `0x7d60b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7d60b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7d60b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7d60b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7d60b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7d60b4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7d60b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7d60b4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7d60b4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7d60b4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7d60c0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 29 | `0x7d60c0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7d60c0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7d60c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7d60c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7d60c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7d60c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7d60c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7d60c0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7d60c0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7d60c0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7d60cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 48 | `0x7d60cc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7d60cc` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7d60cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7d60cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7d60cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7d60cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7d60cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7d60cc` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7d60cc` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7d60cc` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7d60d8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 67 | `0x7d60d8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7d60d8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7d60d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7d60d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7d60d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7d60d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7d60d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7d60d8` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7d60d8` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7d60d8` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7d60e4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8)` | Direct function call |
| 86 | `0x7d60e4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7d60e4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7d60e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7d60e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7d60e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7d60e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7d60e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7d60e4` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7d60e4` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7d60e4` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7d60f0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8)` | Direct function call |
| 105 | `0x7d60f0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7d60f0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7d60f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7d60f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7d60f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7d60f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7d60f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7d60f0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7d60f0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7d60f0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7d6104` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8)` | Load value from memory address |
| 124 | `0x7d6104` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7d6108` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 126 | `0x7d6108` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7d6108` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7d6108` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7d6108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7d6108` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7d6108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7d6108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7d6108` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7d6108` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7d6108` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7d610c` | **CALL** | `` | `(ram, 0x326f80, 8)` | Direct function call |
| 145 | `0x7d610c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7d610c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7d610c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7d610c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7d610c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7d610c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7d610c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7d610c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7d610c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7d610c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7d610c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7d6120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xde9c18, 4)` | Signed integer less-than (<) |
| 165 | `0x7d6120` | **CBRANCH** | `` | `(ram, 0x7d676c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7d6120` | **COPY** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 167 | `0x7d6138` | **COPY** | `(stack, 0xfffffffffffffec4, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 168 | `0x7d6148` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x7d6158` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 170 | `0x7d617c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100006ac, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7d617c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7d617c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| 173 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7d617c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7d617c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7d6188` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7d6188` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x100001aa, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7d618c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x7d618c` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7d618c` | **PTRADD** | `(unique, 0x100003ba, 8)` | `(unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7d618c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ba, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7d6190` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 198 | `0x7d6190` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x7d6198` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 200 | `0x7d6198` | **CBRANCH** | `` | `(ram, 0x7d6754, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7d61a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7d61b0` | **CBRANCH** | `` | `(ram, 0x7d61b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7d61b0` | **COPY** | `(unique, 0x100006c8, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 204 | `0x7d61b0` | **COPY** | `(unique, 0x100006cc, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |
| 205 | `0x7d61b4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41100000, 4)` | Direct copy/assignment of a value |
| 206 | `0x7d61b4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100006cc, 4), (unique, 0x100006c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7d61b8` | **CBRANCH** | `` | `(ram, 0x7d61bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7d61b8` | **COPY** | `(unique, 0x100006d0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 209 | `0x7d61b8` | **COPY** | `(unique, 0x100006d4, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 210 | `0x7d61bc` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100006d0, 4), (unique, 0x100006d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x7d61bc` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 212 | `0x7d61c0` | **CBRANCH** | `` | `(ram, 0x7d6754, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 213 | `0x7d61d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 214 | `0x7d61d4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7d61d4` | **PTRADD** | `(unique, 0x100003ca, 8)` | `(unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x7d61d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ca, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7d61d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 218 | `0x7d61d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 219 | `0x7d61dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 220 | `0x7d61e0` | **CBRANCH** | `` | `(ram, 0x7d6504, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7d61e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x7d61e4` | **CBRANCH** | `` | `(ram, 0x7d6504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7d61e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 224 | `0x7d61ec` | **CBRANCH** | `` | `(ram, 0x7d6754, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 225 | `0x7d6200` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a4, 8)` | Load value from memory address |
| 226 | `0x7d6200` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7d6200` | **PTRADD** | `(unique, 0x100003da, 8)` | `(unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7d6200` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100003da, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7d6200` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7d6200` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7d6208` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 232 | `0x7d6208` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7d6208` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000202, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7d6208` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003ea, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7d6208` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7d6208` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100004e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7d620c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000634, 8)` | Load value from memory address |
| 238 | `0x7d620c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7d620c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(unique, 0x100004f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7d620c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x100005b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7d6214` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 242 | `0x7d6214` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7d6214` | **PTRADD** | `(unique, 0x10000402, 8)` | `(unique, 0x100001b2, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x7d6214` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7d6214` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7d6214` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x100004fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7d6218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 248 | `0x7d6218` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 249 | `0x7d621c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 250 | `0x7d621c` | **CBRANCH** | `` | `(ram, 0x7d6220, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7d621c` | **COPY** | `(unique, 0x100006bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 252 | `0x7d621c` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 253 | `0x7d6220` | **CALLOTHER** | `(unique, 0x1000075c, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 254 | `0x7d6220` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100006bc, 4), (unique, 0x100006c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x7d6220` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| 256 | `0x7d6228` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 257 | `0x7d6230` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 258 | `0x7d6234` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 259 | `0x7d6238` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 260 | `0x7d623c` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000760, 4)` | Signed integer less-than (<) |
| 261 | `0x7d623c` | **CAST** | `(unique, 0x10000760, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 262 | `0x7d6240` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 263 | `0x7d6240` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000688, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x7d6240` | **COPY** | `(unique, 0x10000684, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 265 | `0x7d6240` | **COPY** | `(unique, 0x10000688, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 266 | `0x7d6244` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 267 | `0x7d6248` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 268 | `0x7d624c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Integer addition |
| 269 | `0x7d6258` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000764, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 270 | `0x7d6258` | **CBRANCH** | `` | `(ram, 0x7d6754, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7d6258` | **CAST** | `(unique, 0x10000764, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 272 | `0x7d6268` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point multiplication |
| 273 | `0x7d6268` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 274 | `0x7d6274` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 275 | `0x7d6278` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 276 | `0x7d6280` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7d6280` | **PTRADD** | `(unique, 0x1000041a, 8)` | `(unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x7d6280` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(unique, 0x1000041a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x7d6280` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000422, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7d6280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000050b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7d6284` | **CBRANCH** | `` | `(ram, 0x7d6288, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 282 | `0x7d6284` | **COPY** | `(unique, 0x100006d8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 283 | `0x7d6284` | **COPY** | `(unique, 0x100006e8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 284 | `0x7d6288` | **COPY** | `(unique, 0x100006dc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 285 | `0x7d6288` | **COPY** | `(unique, 0x100006ec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 286 | `0x7d628c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006d8, 4), (unique, 0x100006dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7d628c` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x100006e8, 4), (unique, 0x100006ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7d6294` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7d6294` | **PTRADD** | `(unique, 0x10000432, 8)` | `(unique, 0x10000222, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7d6294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000432, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7d6298` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x1000015b, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 292 | `0x7d62a4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7d62a4` | **PTRADD** | `(unique, 0x10000442, 8)` | `(unique, 0x10000242, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7d62a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000442, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7d62a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 296 | `0x7d62b0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 297 | `0x7d62b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer addition |
| 298 | `0x7d62b8` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000768, 4)` | Signed integer less-than (<) |
| 299 | `0x7d62b8` | **CAST** | `(unique, 0x10000768, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 300 | `0x7d62bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7d62bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000067c, 4), (unique, 0x10000680, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x7d62bc` | **COPY** | `(unique, 0x1000067c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 303 | `0x7d62bc` | **COPY** | `(unique, 0x10000680, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 304 | `0x7d62c0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 305 | `0x7d62c4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x7d62c4` | **PTRADD** | `(unique, 0x10000452, 8)` | `(unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x7d62c4` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x10000452, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x7d62c4` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7d62c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7d62c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer addition |
| 311 | `0x7d62cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 312 | `0x7d62d0` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x7d62d0` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000262, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7d62d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x7d62dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7d62dc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7d62dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7d62dc` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x7d62e4` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000076c, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 336 | `0x7d62e4` | **CBRANCH** | `` | `(ram, 0x7d64f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7d62e4` | **CAST** | `(unique, 0x1000076c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 338 | `0x7d62ec` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(unique, 0x10000770, 4)` | P-code operation |
| 339 | `0x7d62ec` | **COPY** | `(unique, 0x100006e0, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 340 | `0x7d62ec` | **CAST** | `(unique, 0x10000770, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 341 | `0x7d62f0` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x40d0, 4), (register, 0x40a8, 4)` | Bitwise exclusive OR |
| 342 | `0x7d62f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x7d62f0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100006e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x7d62f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7d62f0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7d62f4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3fe00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x7d62f4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 364 | `0x7d62f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x7d62f4` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x7d62f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 367 | `0x7d62fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 368 | `0x7d62fc` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7d62fc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7d62fc` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x7d6300` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 372 | `0x7d6304` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005dc, 8)` | Load value from memory address |
| 373 | `0x7d6304` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x7d6304` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7d6308` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000774, 4)` | P-code operation |
| 376 | `0x7d6308` | **CAST** | `(unique, 0x10000774, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 377 | `0x7d630c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 378 | `0x7d6310` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 379 | `0x7d6314` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 380 | `0x7d6318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 381 | `0x7d6318` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 382 | `0x7d6320` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 383 | `0x7d6320` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x7d6324` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 385 | `0x7d6328` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 386 | `0x7d632c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 387 | `0x7d6330` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 388 | `0x7d6330` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 389 | `0x7d6334` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 390 | `0x7d6334` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 391 | `0x7d633c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 392 | `0x7d6340` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x7d6344` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 394 | `0x7d634c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x7d6350` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x7d6354` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point addition |
| 397 | `0x7d6360` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 398 | `0x7d6364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7d6388` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000778, 8), (register, 0x5000, 4), (...` | Direct function call |
| 400 | `0x7d6388` | **INT_ZEXT** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 401 | `0x7d6388` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7d6388` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7d6388` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000700, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000708, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7d6388` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7d6388` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7d6388` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7d6388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7d6388` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x7d6388` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x7d6388` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x7d6388` | **COPY** | `(unique, 0x10000700, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 420 | `0x7d6388` | **COPY** | `(unique, 0x10000708, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 421 | `0x7d6388` | **CAST** | `(unique, 0x10000778, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 422 | `0x7d6388` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000780, 8)` | Type cast without changing bit representation |
| 423 | `0x7d638c` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 424 | `0x7d639c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 425 | `0x7d63a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 426 | `0x7d63a4` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7d63a4` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7d63a4` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x100005e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7d63a8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 430 | `0x7d63ac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 431 | `0x7d63b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 432 | `0x7d63b0` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x40e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7d63b0` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x7d63b4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 435 | `0x7d63b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 436 | `0x7d63bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3fa66666, 4)` | Floating-point addition |
| 437 | `0x7d63c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 438 | `0x7d63c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 439 | `0x7d63c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 440 | `0x7d63c8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 441 | `0x7d63cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 442 | `0x7d63d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 443 | `0x7d63d0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 444 | `0x7d63dc` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (unique, 0x1000015a, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7d63dc` | **FLOAT_LESS** | `(unique, 0x1000015a, 1)` | `(const, 0x0, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 446 | `0x7d63e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 447 | `0x7d63e4` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x7d63e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 449 | `0x7d63ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 450 | `0x7d63ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 451 | `0x7d63f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 452 | `0x7d63f0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 453 | `0x7d63f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 454 | `0x7d63f4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 455 | `0x7d63fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 456 | `0x7d6400` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7d6404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7d6408` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7d640c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7d6410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x7d6424` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 462 | `0x7d6424` | **INT_ZEXT** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 463 | `0x7d6424` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x100006f0, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7d6424` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x100006f4, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7d6424` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x100006f8, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7d6424` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7d6424` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7d6424` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7d6424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7d6424` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7d6424` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7d6424` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x3e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x7d6424` | **COPY** | `(unique, 0x100006f0, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 482 | `0x7d6424` | **COPY** | `(unique, 0x100006f4, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 483 | `0x7d6424` | **COPY** | `(unique, 0x100006f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 484 | `0x7d6424` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000788, 8)` | Type cast without changing bit representation |
| 485 | `0x7d6428` | **CBRANCH** | `` | `(ram, 0x7d64e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 486 | `0x7d6434` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4)` | Floating-point square root |
| 487 | `0x7d6438` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5120, 4), (const, 0x41400000, 4)` | Floating-point division |
| 488 | `0x7d643c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 489 | `0x7d6444` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 490 | `0x7d6448` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 491 | `0x7d644c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 492 | `0x7d6450` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 493 | `0x7d6458` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5160, 4)` | Floating-point square root |
| 494 | `0x7d645c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 495 | `0x7d645c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 496 | `0x7d6464` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 497 | `0x7d6468` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point division |
| 498 | `0x7d6470` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3fe00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 499 | `0x7d6470` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 500 | `0x7d6470` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x7d6474` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 502 | `0x7d647c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 503 | `0x7d647c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 504 | `0x7d6480` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 505 | `0x7d6480` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(const, 0x0, 8), (const, 0x8647e8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7d6480` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000192, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7d6490` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 508 | `0x7d6494` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 509 | `0x7d6498` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 510 | `0x7d649c` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 511 | `0x7d64ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 512 | `0x7d64b0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 513 | `0x7d64bc` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x50e0, 4)` | P-code operation |
| 514 | `0x7d64c0` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 515 | `0x7d64c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fff, 4)` | Bitwise AND |
| 516 | `0x7d64c8` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 517 | `0x7d64c8` | **INT2FLOAT** | `(register, 0x50e0, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 518 | `0x7d64cc` | **FLOAT_MULT** | `(register, 0x50c0, 8)` | `(register, 0x50e0, 8), (const, 0x3f491eb851eb851f, 8)` | Floating-point multiplication |
| 519 | `0x7d64d0` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 520 | `0x7d64d4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 521 | `0x7d64d8` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8)` | P-code operation |
| 522 | `0x7d64e0` | **CALL** | `` | `(ram, 0x32bfd0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 523 | `0x7d64e0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 524 | `0x7d64e0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7d64e0` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 526 | `0x7d64e0` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x7d64e0` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x7d64e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7d64e0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x7d64e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7d64e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7d64e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7d64e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7d64e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7d64e0` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7d64e0` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7d64e0` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7d64e0` | **COPY** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 547 | `0x7d64e4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x4, 4)` | Integer addition |
| 548 | `0x7d64e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x7d64e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7d64e4` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7d64ec` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000790, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 568 | `0x7d64ec` | **CBRANCH** | `` | `(ram, 0x7d62f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 569 | `0x7d64ec` | **CAST** | `(unique, 0x10000790, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 570 | `0x7d64f0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7d64f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x7d64f0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x7d64f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Integer addition |
| 590 | `0x7d64fc` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000794, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 591 | `0x7d64fc` | **CBRANCH** | `` | `(ram, 0x7d62dc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x7d64fc` | **CAST** | `(unique, 0x10000794, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 593 | `0x7d6508` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 594 | `0x7d6508` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7d6508` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7d6508` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x100005f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7d6514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x7d651c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 599 | `0x7d651c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7d651c` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100001c2, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x7d651c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7d651c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7d651c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000553, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x7d6520` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x7d6520` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x7d6520` | **PTRADD** | `(unique, 0x10000492, 8)` | `(unique, 0x100001e2, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x7d6520` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x7d6520` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7d6520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x7d6524` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7d67a0, 8), (VARIABLE, 0x0, 12), (unique, 0x10000710, 8)` | Direct function call |
| 611 | `0x7d6524` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 612 | `0x7d6524` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 613 | `0x7d6524` | **INT_ZEXT** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 614 | `0x7d6524` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7d6524` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7d6524` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x7d6524` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x7d6524` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x7d6524` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x7d6524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7d6524` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7d6524` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7d6524` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7d6524` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 633 | `0x7d6524` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 634 | `0x7d6528` | **CBRANCH** | `` | `(ram, 0x7d6750, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 635 | `0x7d652c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 636 | `0x7d652c` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x7d652c` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7d652c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x1000060c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7d6530` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 640 | `0x7d6534` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 641 | `0x7d6538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 642 | `0x7d653c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000720, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 643 | `0x7d653c` | **CAST** | `(unique, 0x10000720, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 644 | `0x7d6540` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 645 | `0x7d6544` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 646 | `0x7d6544` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 647 | `0x7d6544` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x7d6548` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 649 | `0x7d654c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 650 | `0x7d6558` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000724, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 651 | `0x7d6558` | **CBRANCH** | `` | `(ram, 0x7d6750, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 652 | `0x7d6558` | **CAST** | `(unique, 0x10000724, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 653 | `0x7d655c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 654 | `0x7d656c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (const, 0x42140000, 4)` | Floating-point multiplication |
| 655 | `0x7d6570` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 656 | `0x7d6574` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 657 | `0x7d6580` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 658 | `0x7d6584` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000728, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 659 | `0x7d6584` | **CAST** | `(unique, 0x10000728, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 660 | `0x7d6588` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 661 | `0x7d6588` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 662 | `0x7d6588` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x7d6590` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x7d6590` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000232, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x7d6590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004aa, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x7d6598` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7d6598` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000252, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x7d6598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ba, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x7d65a0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 670 | `0x7d65a4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x3fcccccd, 4)` | Floating-point addition |
| 671 | `0x7d65a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 672 | `0x7d65ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x34700, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 673 | `0x7d65b0` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(const, 0x0, 8), (const, 0xde9c20, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x7d65b0` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000272, 8), (register, 0x40a0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x7d65b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004ca, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x7d65b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x7d65b4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x24300, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x7d65b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7d65b4` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7d65b8` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000072c, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 697 | `0x7d65b8` | **CBRANCH** | `` | `(ram, 0x7d6740, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 698 | `0x7d65b8` | **CAST** | `(unique, 0x1000072c, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 699 | `0x7d65bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000730, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 700 | `0x7d65bc` | **CAST** | `(unique, 0x10000730, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 701 | `0x7d65c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 702 | `0x7d65c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 703 | `0x7d65c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000678, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x7d65c0` | **COPY** | `(unique, 0x10000678, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 705 | `0x7d65c8` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x10000734, 4)` | P-code operation |
| 706 | `0x7d65c8` | **CAST** | `(unique, 0x10000734, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 707 | `0x7d65cc` | **COPY** | `(unique, 0x100006e4, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 708 | `0x7d65d0` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000738, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 709 | `0x7d65d0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x7d65d0` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x100006e4, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7d65d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x7d65d0` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x7d65d0` | **CAST** | `(unique, 0x10000738, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 730 | `0x7d65d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 731 | `0x7d65d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 732 | `0x7d65d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000674, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7d65d4` | **COPY** | `(unique, 0x10000674, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 734 | `0x7d65d8` | **INT_SRIGHT** | `(unique, 0x3fe00, 4)` | `(unique, 0x1000073c, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 735 | `0x7d65d8` | **INT_XOR** | `(unique, 0x1000014e, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | Bitwise exclusive OR |
| 736 | `0x7d65d8` | **CAST** | `(unique, 0x1000073c, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| 737 | `0x7d65dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x3fe00, 4), (const, 0x1, 4)` | Bitwise AND |
| 738 | `0x7d65dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 739 | `0x7d65dc` | **CBRANCH** | `` | `(ram, 0x7d6734, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 740 | `0x7d65e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 741 | `0x7d65e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 742 | `0x7d65e4` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7d65e4` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7d65e4` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7d65e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000740, 4)` | P-code operation |
| 746 | `0x7d65e8` | **CAST** | `(unique, 0x10000740, 4)` | `(register, 0x40e0, 4)` | Type cast without changing bit representation |
| 747 | `0x7d65ec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 748 | `0x7d65f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 749 | `0x7d65f4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 750 | `0x7d65f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 751 | `0x7d65f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 752 | `0x7d65fc` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 753 | `0x7d6600` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 754 | `0x7d6604` | **CBRANCH** | `` | `(ram, 0x7d6734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 755 | `0x7d6618` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7d6618` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x7d6618` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000372, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x7d661c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x7d6620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 760 | `0x7d6624` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 761 | `0x7d6624` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000068c, 8), (unique, 0x10000694, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x7d6624` | **COPY** | `(unique, 0x1000068c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 763 | `0x7d6624` | **COPY** | `(unique, 0x10000694, 8)` | `(unique, 0x10000744, 8)` | Direct copy/assignment of a value |
| 764 | `0x7d6624` | **CAST** | `(unique, 0x10000744, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 765 | `0x7d6628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 766 | `0x7d6628` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 767 | `0x7d6628` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x7d6628` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7d6628` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7d6628` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7d6628` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x1000061c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x7d6628` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000624, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x7d662c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 774 | `0x7d6630` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 775 | `0x7d6634` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 776 | `0x7d6638` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 777 | `0x7d6638` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 778 | `0x7d663c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 779 | `0x7d6644` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x41700000, 4)` | Floating-point less-than |
| 780 | `0x7d6648` | **CBRANCH** | `` | `(ram, 0x7d6734, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 781 | `0x7d6650` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40f00000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 782 | `0x7d6658` | **CBRANCH** | `` | `(ram, 0x7d666c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 783 | `0x7d6658` | **COPY** | `(unique, 0x100006c4, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 784 | `0x7d6660` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0f00000, 4)` | Floating-point addition |
| 785 | `0x7d6664` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc0f00000, 4)` | Floating-point division |
| 786 | `0x7d6668` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 787 | `0x7d666c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100006c4, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7d666c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x7d6670` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x7d6674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x7d6678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x7d668c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 793 | `0x7d668c` | **INT_ZEXT** | `(unique, 0x1000074c, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 794 | `0x7d668c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7d668c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7d668c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x100006fc, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000704, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000070c, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x7d668c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7d668c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7d668c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7d668c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7d668c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7d668c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7d668c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x72d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x7d668c` | **COPY** | `(unique, 0x100006fc, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 813 | `0x7d668c` | **COPY** | `(unique, 0x10000704, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 814 | `0x7d668c` | **COPY** | `(unique, 0x1000070c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 815 | `0x7d668c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 816 | `0x7d6690` | **CBRANCH** | `` | `(ram, 0x7d6734, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 817 | `0x7d6698` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x3fe00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 818 | `0x7d6698` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 819 | `0x7d66a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 820 | `0x7d66ac` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 821 | `0x7d66b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point division |
| 822 | `0x7d66b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 823 | `0x7d66b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 824 | `0x7d66c4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 825 | `0x7d66c4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 826 | `0x7d66c4` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(const, 0x0, 8), (const, 0x8647e8, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x7d66c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000019a, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x7d66d0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 829 | `0x7d66d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 830 | `0x7d66d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 831 | `0x7d66d8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 832 | `0x7d66e0` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 833 | `0x7d66e8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 834 | `0x7d66ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff04, 4)` | Floating-point multiplication |
| 835 | `0x7d66f0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (stack, 0xffffffffffffff00, 4)` | Floating-point multiplication |
| 836 | `0x7d66fc` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x81f00, 4), (const, 0x8fc, 4)` | Integer multiplication |
| 837 | `0x7d66fc` | **INT_ADD** | `(unique, 0x51400, 4)` | `(ram, 0xcdc558, 4), (unique, 0x51200, 4)` | Integer addition |
| 838 | `0x7d6700` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 839 | `0x7d6704` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 840 | `0x7d670c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Bitwise AND |
| 841 | `0x7d6710` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 842 | `0x7d6714` | **INT_ZEXT** | `(unique, 0x2b9100, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 843 | `0x7d6714` | **INT2FLOAT** | `(register, 0x50c0, 8)` | `(unique, 0x2b9100, 8)` | P-code operation |
| 844 | `0x7d6718` | **FLOAT_MULT** | `(register, 0x50c0, 8)` | `(register, 0x50c0, 8), (const, 0x3f291eb851eb851f, 8)` | Floating-point multiplication |
| 845 | `0x7d671c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 846 | `0x7d6720` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point division |
| 847 | `0x7d6724` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 848 | `0x7d6728` | **FLOAT2FLOAT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8)` | P-code operation |
| 849 | `0x7d6730` | **CALL** | `` | `(ram, 0x32bfd0, 8), (stack, 0xffffffffffffff50, 4), (stack, 0xfffffff...` | Direct function call |
| 850 | `0x7d6730` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 851 | `0x7d6730` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x7d6730` | **SUBPIECE** | `(register, 0x4008, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 853 | `0x7d6730` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 854 | `0x7d6730` | **SUBPIECE** | `(register, 0x4018, 2)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 855 | `0x7d6730` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7d6730` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7d6730` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x7d6730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x7d6730` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x7d6730` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x7d6730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x7d6730` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x7d6730` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x7d6730` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x7d6730` | **COPY** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 874 | `0x7d6734` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer addition |
| 875 | `0x7d6734` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x7d6734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x7d6734` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x7d673c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000754, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 895 | `0x7d673c` | **CBRANCH** | `` | `(ram, 0x7d65d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 896 | `0x7d673c` | **CAST** | `(unique, 0x10000754, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 897 | `0x7d6740` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7d6740` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x7d6740` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7d6744` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x2, 4)` | Integer addition |
| 917 | `0x7d674c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10000758, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 918 | `0x7d674c` | **CBRANCH** | `` | `(ram, 0x7d65b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 919 | `0x7d674c` | **CAST** | `(unique, 0x10000758, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 920 | `0x7d6754` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x7d6754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xde9c18, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x7d6754` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe21708, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x7d675c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 940 | `0x7d6760` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xde9c18, 4)` | Sign-extend integer to a larger bit-width |
| 941 | `0x7d6768` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 942 | `0x7d6768` | **CBRANCH** | `` | `(ram, 0x7d617c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 943 | `0x7d676c` | **CALL** | `` | `(ram, 0x320ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 944 | `0x7d676c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100006ac, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7d676c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7d676c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7d676c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x7d676c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x7d676c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x7d676c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7d676c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x7d676c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x7d676c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x7d676c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x7d676c` | **INDIRECT** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x7d676c` | **INDIRECT** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4), (ram, 0xde9c18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x7d676c` | **INDIRECT** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7d676c` | **MULTIEQUAL** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4), (ram, 0xe21708, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x7d679c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 970 | `0x7d679c` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 971 | `0x7d679c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 972 | `0x7d679c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 973 | `0x7d679c` | **COPY** | `(ram, 0xdc4cd8, 8)` | `(ram, 0xdc4cd8, 8)` | Direct copy/assignment of a value |
| 974 | `0x7d679c` | **COPY** | `(ram, 0xde9c18, 4)` | `(ram, 0xde9c18, 4)` | Direct copy/assignment of a value |
| 975 | `0x7d679c` | **COPY** | `(ram, 0xe21708, 4)` | `(ram, 0xe21708, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| INT_XOR | Bitwise exclusive OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 2026 | 8159 | 6133 |
| uVar15 | (unique, 0x100006e4, 4) | ? | — | 6445 | 8135 | 1690 |
| uVar15 | (register, 0x40e0, 4) | ? | — | 1614 | 8156 | 6542 |
| pRVar14 | (register, 0x40d8, 8) | ? | — | 348 | 8088 | 7740 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 7990 | 8081 | 91 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 1252 | 3640 | 2388 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 1252 | 8058 | 6806 |
| lVar12 | (register, 0x40a0, 8) | ? | — | 150 | 3640 | 3490 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1391 | 2112 | 721 |
| fVar18 | (unique, 0x100006bc, 4) | ? | — | 4521 | 8125 | 3604 |
| fVar18 | (unique, 0x100006c0, 4) | ? | — | 4521 | 8126 | 3605 |
| fVar18 | (unique, 0x100006d8, 4) | ? | — | 6230 | 8132 | 1902 |
| fVar18 | (unique, 0x100006dc, 4) | ? | — | 6230 | 8133 | 1903 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1398 | 1410 | 12 |
| fVar18 | (register, 0x5000, 4) | ? | — | 552 | 6230 | 5678 |
| fVar18 | (register, 0x5000, 4) | ? | — | 677 | 724 | 47 |
| fVar18 | (register, 0x5020, 4) | ? | — | 883 | 939 | 56 |
| fVar18 | (register, 0x5080, 4) | ? | — | 398 | 4521 | 4123 |
| fVar18 | (register, 0x5080, 4) | ? | — | 1068 | 1082 | 14 |
| fVar18 | (register, 0x5100, 4) | ? | — | 1542 | 8145 | 6603 |
| fVar18 | (register, 0x5160, 4) | ? | — | 944 | 6309 | 5365 |
| fVar17 | (unique, 0x1000015b, 4) | ? | — | 533 | 6457 | 5924 |
| fVar17 | (unique, 0x100006d0, 4) | ? | — | 6200 | 8130 | 1930 |
| fVar17 | (unique, 0x100006d4, 4) | ? | — | 6200 | 8131 | 1931 |
| fVar17 | (unique, 0x100006e8, 4) | ? | — | 6457 | 8136 | 1679 |
| fVar17 | (unique, 0x100006ec, 4) | ? | — | 6457 | 8137 | 1680 |
| fVar17 | (register, 0x5000, 4) | ? | — | 361 | 8136 | 7775 |
| fVar17 | (register, 0x5180, 4) | ? | — | 1403 | 6393 | 4990 |
| fVar17 | (register, 0x5180, 4) | ? | — | 631 | 8142 | 7511 |
| pCVar16 | (register, 0x40e0, 8) | ? | — | 8029 | 8074 | 45 |
| fVar22 | (unique, 0x100006c8, 4) | ? | — | 6195 | 8128 | 1933 |
| fVar22 | (unique, 0x100006cc, 4) | ? | — | 6195 | 8129 | 1934 |
| fVar22 | (register, 0x5100, 4) | ? | — | 467 | 6203 | 5736 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1636 | 8143 | 6507 |
| fVar21 | (register, 0x5040, 4) | ? | — | 672 | 719 | 47 |
| fVar21 | (register, 0x5060, 4) | ? | — | 354 | 8126 | 7772 |
| fVar21 | (register, 0x5060, 4) | ? | — | 873 | 934 | 61 |
| fVar20 | (unique, 0x100006c4, 4) | ? | — | 6179 | 8127 | 1948 |
| fVar20 | (register, 0x5000, 4) | ? | — | 1922 | 1974 | 52 |
| fVar20 | (register, 0x5040, 4) | ? | — | 1723 | 1733 | 10 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1922 | 6179 | 4257 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1801 | 6179 | 4378 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1095 | 1137 | 42 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1056 | 1095 | 39 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1032 | 1056 | 24 |
| fVar19 | (register, 0x5020, 4) | ? | — | 461 | 8137 | 7676 |
| fVar19 | (register, 0x5020, 4) | ? | — | 688 | 6266 | 5578 |
| fVar19 | (register, 0x5040, 4) | ? | — | 367 | 8125 | 7758 |
| fVar19 | (register, 0x5040, 4) | ? | — | 386 | 8161 | 7775 |
| fVar19 | (register, 0x5040, 4) | ? | — | 895 | 941 | 46 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 1594 | 8141 | 6547 |
| fVar19 | (register, 0x51a0, 4) | ? | — | 942 | 1009 | 67 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1728 | 1738 | 10 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1740 | 6402 | 4662 |
| fVar24 | (register, 0x5120, 4) | ? | — | 901 | 6456 | 5555 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1885 | 1890 | 5 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1646 | 1656 | 10 |
| fVar23 | (register, 0x5100, 4) | ? | — | 667 | 8144 | 7477 |
| fVar23 | (register, 0x5120, 4) | ? | — | 1658 | 6393 | 4735 |
| pRVar3 | (unique, 0x23700, 8) | ? | — | 748 | 8092 | 7344 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 1550 | 2040 | 490 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 595 | 1221 | 626 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1438 | 2062 | 624 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 432 | 1243 | 811 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1391 | 3123 | 1732 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1837 | 3125 | 1288 |
| bVar7 | (register, 0x4000, 1) | ? | — | 816 | 3119 | 2303 |
| bVar7 | (register, 0x4000, 1) | ? | — | 995 | 3121 | 2126 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 302 | 3413 | 3111 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 2528 | 8084 | 5556 |
| pCVar5 | (unique, 0x1000068c, 8) | ? | — | 2528 | 8119 | 5591 |
| pCVar5 | (unique, 0x10000694, 8) | ? | — | 2528 | 8120 | 5592 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2463 | 6447 | 3984 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1614 | 2463 | 849 |
| uVar4 | (unique, 0x3fe00, 4) | ? | — | 1617 | 1846 | 229 |
| uVar4 | (unique, 0x81f00, 4) | ? | — | 1851 | 1964 | 113 |
| uVar4 | (unique, 0x10000674, 4) | ? | — | 2463 | 8113 | 5650 |
| extraout_x0_01 | (register, 0x4000, 8) | ? | — | 3158 | 8122 | 4964 |
| extraout_x0_00 | (register, 0x4000, 8) | ? | — | 3161 | 8121 | 4960 |
| this | (unique, 0x1000069c, 8) | ? | — | 3163 | 8121 | 4958 |
| this | (unique, 0x100006a4, 8) | ? | — | 3164 | 8122 | 4958 |
| this | (unique, 0x100006ac, 8) | ? | — | 3173 | 8123 | 4950 |
| this | (register, 0x4000, 8) | ? | — | 1271 | 3173 | 1902 |
| this | (register, 0x4000, 8) | ? | — | 3168 | 3174 | 6 |
| this | (register, 0x4000, 8) | ? | — | 3165 | 3168 | 3 |
| this | (register, 0x4000, 8) | ? | — | 3165 | 3167 | 2 |
| this | (register, 0x4000, 8) | ? | — | 3163 | 3166 | 3 |
| this | (register, 0x4000, 8) | ? | — | 3163 | 3166 | 3 |
| this | (register, 0x4000, 8) | ? | — | 3163 | 8169 | 5006 |
| this | (register, 0x4000, 8) | ? | — | 3163 | 8170 | 5007 |
| this | (register, 0x4000, 8) | ? | — | 3167 | 3174 | 7 |
| this | (register, 0x4000, 8) | ? | — | 3168 | 8147 | 4979 |
| this | (register, 0x4000, 8) | ? | — | 3168 | 3172 | 4 |
| this | (register, 0x4000, 8) | ? | — | 3169 | 3172 | 3 |
| this | (register, 0x4000, 8) | ? | — | 3164 | 3170 | 6 |
| this | (register, 0x4000, 8) | ? | — | 3164 | 3170 | 6 |
| this | (register, 0x4000, 8) | ? | — | 3164 | 8158 | 4994 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 3155 | 8123 | 4968 |
| pRVar11 | (register, 0x4098, 8) | ? | — | 1379 | 8098 | 6719 |
| pRVar11 | (register, 0x4098, 8) | ? | — | 361 | 8090 | 7729 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 1207 | 8171 | 6964 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 2466 | 6447 | 3981 |
| uVar10 | (unique, 0x34700, 4) | ? | — | 1590 | 2466 | 876 |
| uVar10 | (unique, 0x10000678, 4) | ? | — | 2466 | 8114 | 5648 |
| uVar10 | (unique, 0x100006e0, 4) | ? | — | 6246 | 8134 | 1888 |
| uVar10 | (register, 0x4048, 4) | ? | — | 559 | 8164 | 7605 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 636 | 8167 | 7531 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 2048 | 8160 | 6112 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1229 | 8172 | 6943 |
| uVar9 | (unique, 0x24300, 4) | ? | — | 1433 | 8149 | 6716 |
| uVar9 | (unique, 0x24300, 4) | ? | — | 427 | 8163 | 7736 |
| uVar9 | (unique, 0x34700, 4) | ? | — | 1433 | 2470 | 1037 |
| uVar9 | (unique, 0x34700, 4) | ? | — | 1431 | 2470 | 1039 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 427 | 2525 | 2098 |
| uVar9 | (unique, 0x10000684, 4) | ? | — | 2525 | 8117 | 5592 |
| uVar9 | (unique, 0x10000688, 4) | ? | — | 2525 | 8118 | 5593 |
| uVar9 | (register, 0x4040, 4) | ? | — | 210 | 3409 | 3199 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1408 | 8148 | 6740 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1590 | 8153 | 6563 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 636 | 8166 | 7530 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1554 | 2469 | 915 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1518 | 2469 | 951 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 599 | 2523 | 1924 |
| uVar8 | (unique, 0x1000067c, 4) | ? | — | 2523 | 8115 | 5592 |
| uVar8 | (unique, 0x10000680, 4) | ? | — | 2523 | 8116 | 5593 |
| uVar8 | (register, 0x4040, 4) | ? | — | 1489 | 8150 | 6661 |
| uVar8 | (register, 0x4040, 4) | ? | — | 396 | 8162 | 7766 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 141 | 8128 | 7987 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6947 | 6947 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6947 | 6948 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6948 | 6949 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6949 | 6950 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6950 | 6951 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6951 | 6952 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6952 | 6953 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6953 | 6954 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6954 | 6973 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6955 | 6973 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6964 | 6966 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6958 | 6965 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6958 | 6962 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1159 | 6962 | 5803 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6960 | 6962 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6962 | 6965 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6964 | 6967 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6955 | 6971 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6968 | 6971 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6956 | 6969 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1953 | 6963 | 5010 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6957 | 6963 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6963 | 6969 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6967 | 6971 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 6967 | 6973 | 6 |
| local_110 | (unique, 0x100006f0, 4) | ? | — | 6878 | 8138 | 1260 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6866 | 6866 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6866 | 6867 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6867 | 6868 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6868 | 6869 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6869 | 6870 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6870 | 6871 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6871 | 6872 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6872 | 6873 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6873 | 6892 | 19 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6874 | 6892 | 18 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6883 | 6885 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6877 | 6884 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6877 | 6881 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6878 | 6881 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6879 | 6881 | 2 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6881 | 6884 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6883 | 6886 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1542 | 6890 | 5348 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6887 | 6890 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6875 | 6888 | 13 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6875 | 6882 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6876 | 6882 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6882 | 6888 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6886 | 6890 | 4 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6886 | 6892 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6880 | 6880 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 6880 | 6891 | 11 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7082 | 7082 | 0 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7082 | 7083 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7083 | 7084 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7084 | 7085 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7085 | 7086 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7086 | 7087 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7087 | 7088 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7088 | 7089 | 1 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7089 | 7108 | 19 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7090 | 7108 | 18 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7099 | 7101 | 2 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7093 | 7100 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 878 | 7097 | 6219 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7094 | 7097 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7095 | 7097 | 2 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7097 | 7100 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7099 | 7102 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7090 | 7106 | 16 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7103 | 7106 | 3 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7091 | 7104 | 13 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7091 | 7098 | 7 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7092 | 7098 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7098 | 7104 | 6 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7102 | 7106 | 4 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | ? | — | 7102 | 7108 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7109 | 7109 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7109 | 7110 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7110 | 7111 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7111 | 7112 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7112 | 7113 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7113 | 7114 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7114 | 7115 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7115 | 7116 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7116 | 7135 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7117 | 7135 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7126 | 7128 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7120 | 7127 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7120 | 7124 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1203 | 7124 | 5921 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7122 | 7124 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7124 | 7127 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7126 | 7129 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7117 | 7133 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7130 | 7133 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7118 | 7131 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2022 | 7125 | 5103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7119 | 7125 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7125 | 7131 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7129 | 7133 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 7129 | 7135 | 6 |
| local_f8 | (unique, 0x100006fc, 4) | ? | — | 7010 | 8141 | 1131 |
| local_f8 | (unique, 0x10000700, 4) | ? | — | 7012 | 8142 | 1130 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7001 | 7001 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7001 | 7002 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7002 | 7003 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7003 | 7004 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7004 | 7005 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7005 | 7006 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7006 | 7007 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7007 | 7008 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7008 | 7027 | 19 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7009 | 7027 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7018 | 7020 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7016 | 7019 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7012 | 7016 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7013 | 7016 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7014 | 7016 | 2 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7016 | 7019 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7018 | 7021 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7009 | 7025 | 16 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7022 | 7025 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7017 | 7023 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7010 | 7017 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7011 | 7017 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7017 | 7023 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7021 | 7025 | 4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7021 | 7027 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7015 | 7015 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 7015 | 7026 | 11 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6974 | 6974 | 0 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6974 | 6975 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6975 | 6976 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6976 | 6977 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6977 | 6978 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6978 | 6979 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6979 | 6980 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6980 | 6981 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6981 | 7000 | 19 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6982 | 7000 | 18 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6991 | 6993 | 2 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6985 | 6992 | 7 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6985 | 6989 | 4 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1154 | 6989 | 5835 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6987 | 6989 | 2 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6989 | 6992 | 3 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6991 | 6994 | 3 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6982 | 6998 | 16 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6995 | 6998 | 3 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6983 | 6996 | 13 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1948 | 6990 | 5042 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6984 | 6990 | 6 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6990 | 6996 | 6 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6994 | 6998 | 4 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 6994 | 7000 | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar15 | (register, 0x40e0, 4) | 0x7d65d0 | CAST@0x7d65d0, COPY@0x7d65d4, INT_ADD@0x7d65d4, CAST@0x7d65e8, INT_ADD@0x7d6734 |
| lVar12 | (register, 0x40a0, 8) | 0x7d617c | PTRADD@0x7d6188, PTRADD@0x7d618c, PTRADD@0x7d61d4, PTRADD@0x7d651c, PTRADD@0x7d6520, PT... |
| fVar18 | (register, 0x5000, 4) | 0x7d628c | FLOAT_ADD@0x7d62a8 |
| fVar18 | (register, 0x5080, 4) | 0x7d6220 | FLOAT_ADD@0x7d6234 |
| fVar17 | (unique, 0x1000015b, 4) | 0x7d628c | FLOAT_ADD@0x7d6298 |
| fVar17 | (register, 0x5180, 4) | 0x7d61bc | FLOAT_SUB@0x7d6530, FLOAT_ADD@0x7d6538, FLOAT_SUB@0x7d6570, FLOAT_ADD@0x7d6580, FLOAT_L... |
| fVar22 | (register, 0x5100, 4) | 0x7d61b4 | FLOAT_NOTEQUAL@0x7d61bc, FLOAT_MULT@0x7d656c, FLOAT_MULT@0x7d6274 |
| fVar20 | (register, 0x5160, 4) | 0x7d666c | FLOAT_MULT@0x7d66d4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x7d6624 | PTRSUB@0x7d6628, PTRSUB@0x7d6628 |
| uVar4 | (unique, 0x34700, 4) | 0x7d65d4 | INT_XOR@0x7d65d8 |
| this | (register, 0x4000, 8) | 0x7d676c | CALL@0x7d676c |
| this | (register, 0x4000, 8) | 0x7d6754 | MULTIEQUAL@0x7d617c, MULTIEQUAL@0x7d676c |
| this | (register, 0x4000, 8) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| this | (register, 0x4000, 8) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| this | (register, 0x4000, 8) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| this | (register, 0x4000, 8) | 0x7d62f0 | MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4 |
| this | (register, 0x4000, 8) | 0x7d617c | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MUL... |
| this | (register, 0x4000, 8) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| this | (register, 0x4000, 8) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| this | (register, 0x4000, 8) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| this | (register, 0x4000, 8) | 0x7d65d0 | MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| uVar10 | (unique, 0x34700, 4) | 0x7d65c0 | INT_XOR@0x7d65d8 |
| uVar10 | (register, 0x40d0, 4) | 0x7d62f0 | INT_XOR@0x7d62f0, CAST@0x7d6308, INT_ADD@0x7d64e4 |
| uVar9 | (unique, 0x34700, 4) | 0x7d6544 | INT_AND@0x7d6548 |
| uVar9 | (unique, 0x3b200, 4) | 0x7d6240 | INT_AND@0x7d6248 |
| uVar9 | (register, 0x40a8, 4) | 0x7d65b4 | CAST@0x7d65bc, COPY@0x7d65c0, INT_ADD@0x7d65c0, CAST@0x7d65c8, INT_ADD@0x7d6744 |
| uVar9 | (register, 0x40a8, 4) | 0x7d62dc | CAST@0x7d62ec, INT_XOR@0x7d62f0, INT_ADD@0x7d64f4 |
| uVar8 | (unique, 0x34700, 4) | 0x7d6588 | INT_AND@0x7d65ac |
| uVar8 | (unique, 0x3b200, 4) | 0x7d62bc | INT_AND@0x7d62cc |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d62f0 | INDIRECT@0x7d6388, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTI... |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d65d0 | INDIRECT@0x7d668c, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d62f0 | INDIRECT@0x7d6388, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTI... |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d65d0 | INDIRECT@0x7d668c, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c, MULTIEQUAL@0x7d676c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x7d676c | INDIRECT@0x7d676c |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d62f0 | INDIRECT@0x7d6388, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTI... |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d65d0 | INDIRECT@0x7d668c, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| CStack_e0 | (stack, 0xffffffffffffff28, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d62f0 | INDIRECT@0x7d6388, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d65d0 | INDIRECT@0x7d668c, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d62f0 | MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d65d0 | MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c, MULTIEQUAL@0x7d676c |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7d676c | INDIRECT@0x7d676c |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d617c | INDIRECT@0x7d6524, MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754, MULTIEQUAL@0x7d6754, MULTI... |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d62dc | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d62f0 | INDIRECT@0x7d6388, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTIEQUAL@0x7d64e4, MULTI... |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d64e4 | MULTIEQUAL@0x7d62f0, MULTIEQUAL@0x7d64f0 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d64f0 | MULTIEQUAL@0x7d62dc, MULTIEQUAL@0x7d6754 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d65b4 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d65d0 | INDIRECT@0x7d668c, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734, MULTIEQUAL@0x7d6734 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d6734 | MULTIEQUAL@0x7d65d0, MULTIEQUAL@0x7d6740 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d6740 | MULTIEQUAL@0x7d65b4, MULTIEQUAL@0x7d6754 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | 0x7d6754 | MULTIEQUAL@0x7d617c |

### SSA Def-Use Graph

Nodes: 285 | Edges: 883

## Decompiler AST

Nodes: 2016 | Edges: 2015

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d6068 | — |
| block_1 | BlockNode | B1 | 0x7d6078 | — |
| block_2 | BlockNode | B2 | 0x7d607c | — |
| block_3 | BlockNode | B3 | 0x7d6124 | — |
| block_4 | BlockNode | B4 | 0x7d617c | — |
| block_5 | BlockNode | B5 | 0x7d619c | — |
| block_6 | BlockNode | B6 | 0x7d61b0 | — |
| block_7 | BlockNode | B7 | 0x7d61b4 | — |
| block_8 | BlockNode | B8 | 0x7d61b8 | — |
| block_9 | BlockNode | B9 | 0x7d61bc | — |
| block_10 | BlockNode | B10 | 0x7d61c4 | — |
| block_11 | BlockNode | B11 | 0x7d61e4 | — |
| block_12 | BlockNode | B12 | 0x7d6504 | — |
| block_13 | BlockNode | B13 | 0x7d652c | — |
| block_14 | BlockNode | B14 | 0x7d6544 | — |
| block_15 | BlockNode | B15 | 0x7d6544 | — |
| block_16 | BlockNode | B16 | 0x7d655c | — |
| block_17 | BlockNode | B17 | 0x7d6588 | — |
| block_18 | BlockNode | B18 | 0x7d6588 | — |
| block_19 | BlockNode | B19 | 0x7d65b4 | — |
| block_20 | BlockNode | B20 | 0x7d65bc | — |
| block_21 | BlockNode | B21 | 0x7d65c0 | — |
| block_22 | BlockNode | B22 | 0x7d65c0 | — |
| block_23 | BlockNode | B23 | 0x7d65d0 | — |
| block_24 | BlockNode | B24 | 0x7d65d4 | — |
| block_25 | BlockNode | B25 | 0x7d65d4 | — |
| block_26 | BlockNode | B26 | 0x7d65e0 | — |
| block_27 | BlockNode | B27 | 0x7d6608 | — |
| block_28 | BlockNode | B28 | 0x7d6624 | — |
| block_29 | BlockNode | B29 | 0x7d6624 | — |
| block_30 | BlockNode | B30 | 0x7d664c | — |
| block_31 | BlockNode | B31 | 0x7d665c | — |
| block_32 | BlockNode | B32 | 0x7d666c | — |
| block_33 | BlockNode | B33 | 0x7d6694 | — |
| block_34 | BlockNode | B34 | 0x7d6734 | — |
| block_35 | BlockNode | B35 | 0x7d6740 | — |
| block_36 | BlockNode | B36 | 0x7d61e8 | — |
| block_37 | BlockNode | B37 | 0x7d61f0 | — |
| block_38 | BlockNode | B38 | 0x7d621c | — |
| block_39 | BlockNode | B39 | 0x7d6220 | — |
| block_40 | BlockNode | B40 | 0x7d6240 | — |
| block_41 | BlockNode | B41 | 0x7d6240 | — |
| block_42 | BlockNode | B42 | 0x7d625c | — |
| block_43 | BlockNode | B43 | 0x7d6284 | — |
| block_44 | BlockNode | B44 | 0x7d628c | — |
| block_45 | BlockNode | B45 | 0x7d62bc | — |
| block_46 | BlockNode | B46 | 0x7d62bc | — |
| block_47 | BlockNode | B47 | 0x7d62dc | — |
| block_48 | BlockNode | B48 | 0x7d62e8 | — |
| block_49 | BlockNode | B49 | 0x7d62f0 | — |
| block_50 | BlockNode | B50 | 0x7d62f8 | — |
| block_51 | BlockNode | B51 | 0x7d6324 | — |
| block_52 | BlockNode | B52 | 0x7d632c | — |
| block_53 | BlockNode | B53 | 0x7d6344 | — |
| block_54 | BlockNode | B54 | 0x7d6390 | — |
| block_55 | BlockNode | B55 | 0x7d63e0 | — |
| block_56 | BlockNode | B56 | 0x7d63e8 | — |
| block_57 | BlockNode | B57 | 0x7d6404 | — |
| block_58 | BlockNode | B58 | 0x7d642c | — |
| block_59 | BlockNode | B59 | 0x7d64e4 | — |
| block_60 | BlockNode | B60 | 0x7d64f0 | — |
| block_61 | BlockNode | B61 | 0x7d6754 | — |
| block_62 | BlockNode | B62 | 0x7d676c | — |
| stmt_0 | StmtNode | branch | 0x7d6074 | 0 |
| expr_1 | ExprNode | None (ram, 0x7d607c, 1), (unique, 0x100005a3, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d6074 | 1 |
| expr_3 | ExprNode | (unique, 0x100005a3, 1) (ram, 0xca8925, 1) | — | — |
| stmt_4 | StmtNode | return | 0x7d6078 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d6078 | 3 |
| expr_7 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d6078 | 4 |
| expr_9 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d6078 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d6078 | 6 |
| expr_13 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d6078 | 7 |
| expr_15 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d6078 | 8 |
| expr_17 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4) | — | — |
| stmt_18 | StmtNode | call | 0x7d60b4 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d60b4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7d60b4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7d60b4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d60b4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d60b4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x4b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7d60b4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d60b4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d60b4 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d60b4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d60b4 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d60b4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d60b4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d60b4 | 22 |
| expr_45 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d60b4 | 23 |
| expr_47 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d60b4 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d60b4 | 25 |
| expr_51 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x4b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d60b4 | 26 |
| expr_53 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x4b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d60b4 | 27 |
| expr_55 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x4b, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7d60c0 | 28 |
| expr_57 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d60c0 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d60c0 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d60c0 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x4f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d60c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d60c0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x4f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d60c0 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x4f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d60c0 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d60c0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d60c0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d60c0 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d60c0 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d60c0 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x4f, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d60c0 | 41 |
| expr_83 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d60c0 | 42 |
| expr_85 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d60c0 | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d60c0 | 44 |
| expr_89 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d60c0 | 45 |
| expr_91 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x4f, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d60c0 | 46 |
| expr_93 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x4f, 4) | — | — |
| stmt_94 | StmtNode | call | 0x7d60cc | 47 |
| expr_95 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d60cc | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d60cc | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d60cc | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d60cc | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d60cc | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d60cc | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d60cc | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d60cc | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x55, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d60cc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x55, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d60cc | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x55, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d60cc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x55, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d60cc | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d60cc | 60 |
| expr_121 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x55, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d60cc | 61 |
| expr_123 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x55, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d60cc | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d60cc | 63 |
| expr_127 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x55, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d60cc | 64 |
| expr_129 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x55, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d60cc | 65 |
| expr_131 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x55, 4) | — | — |
| stmt_132 | StmtNode | call | 0x7d60d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d60d8 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x5b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d60d8 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d60d8 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d60d8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x5b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d60d8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x5b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d60d8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d60d8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x5b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d60d8 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d60d8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d60d8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d60d8 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d60d8 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d60d8 | 79 |
| expr_159 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d60d8 | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d60d8 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d60d8 | 82 |
| expr_165 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x5b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d60d8 | 83 |
| expr_167 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x5b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d60d8 | 84 |
| expr_169 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x5b, 4) | — | — |
| stmt_170 | StmtNode | call | 0x7d60e4 | 85 |
| expr_171 | ExprNode | None (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d60e4 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x5f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d60e4 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x5f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d60e4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x5f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d60e4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x5f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d60e4 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x5f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d60e4 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x5f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d60e4 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d60e4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x5f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d60e4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x5f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d60e4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d60e4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x5f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d60e4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d60e4 | 98 |
| expr_197 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d60e4 | 99 |
| expr_199 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d60e4 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d60e4 | 101 |
| expr_203 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x5f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d60e4 | 102 |
| expr_205 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x5f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d60e4 | 103 |
| expr_207 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x5f, 4) | — | — |
| stmt_208 | StmtNode | call | 0x7d60f0 | 104 |
| expr_209 | ExprNode | None (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d60f0 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x63, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d60f0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x63, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d60f0 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x63, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d60f0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x63, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d60f0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x63, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d60f0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x63, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d60f0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x63, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d60f0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x63, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d60f0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d60f0 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x63, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d60f0 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x63, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d60f0 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x63, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d60f0 | 117 |
| expr_235 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x63, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d60f0 | 118 |
| expr_237 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x63, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d60f0 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d60f0 | 120 |
| expr_241 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x63, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7d60f0 | 121 |
| expr_243 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x63, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7d60f0 | 122 |
| expr_245 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x63, 4) | — | — |
| stmt_246 | StmtNode | load | 0x7d6104 | 123 |
| expr_247 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002a2, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d6104 | 124 |
| expr_249 | ExprNode | (unique, 0x100002a2, 8) (ram, 0xdc4cd8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | call | 0x7d6108 | 125 |
| expr_251 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7d6108 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x6d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d6108 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x6d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d6108 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d6108 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d6108 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x6d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d6108 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d6108 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x6d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7d6108 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x6d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d6108 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7d6108 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d6108 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d6108 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d6108 | 138 |
| expr_277 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x6d, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7d6108 | 139 |
| expr_279 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7d6108 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d6108 | 141 |
| expr_283 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x6d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d6108 | 142 |
| expr_285 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x6d, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d6108 | 143 |
| expr_287 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x6d, 4) | — | — |
| stmt_288 | StmtNode | call | 0x7d610c | 144 |
| expr_289 | ExprNode | None (ram, 0x326f80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7d610c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x6f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d610c | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x6f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d610c | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x6f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7d610c | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x6f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d610c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7d610c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x6f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d610c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x6f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d610c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x6f, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d610c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x6f, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d610c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d610c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7d610c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d610c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d610c | 158 |
| expr_317 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x6f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d610c | 159 |
| expr_319 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x6f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d610c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d610c | 161 |
| expr_323 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (const, 0x6f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7d610c | 162 |
| expr_325 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (const, 0x6f, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7d610c | 163 |
| expr_327 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (const, 0x6f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d6120 | 164 |
| expr_329 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7d6120 | 165 |
| expr_331 | ExprNode | None (ram, 0x7d676c, 1), (unique, 0x2400, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7d6120 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d6138 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffec4, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d6148 | 168 |
| expr_337 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7d6158 | 169 |
| expr_339 | ExprNode | (register, 0x5140, 4) (const, 0x3f800000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7d617c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100006ac, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7d617c | 171 |
| expr_343 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7d617c | 172 |
| expr_345 | ExprNode | (register, 0x51c0, 4) (const, 0x40400000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7d617c | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7d617c | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7d617c | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7d617c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7d617c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7d617c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7d617c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7d617c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7d617c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7d617c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7d617c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7d617c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7d617c | 185 |
| expr_371 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7d617c | 186 |
| expr_373 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7d617c | 187 |
| expr_375 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7d617c | 188 |
| expr_377 | ExprNode | (ram, 0xdc4cd8, 8) (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7d617c | 189 |
| expr_379 | ExprNode | (ram, 0xde9c18, 4) (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7d617c | 190 |
| expr_381 | ExprNode | (ram, 0xe21708, 4) (ram, 0xe21708, 4), (ram, 0xe21708, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7d6188 | 191 |
| expr_383 | ExprNode | (unique, 0x100001aa, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7d6188 | 192 |
| expr_385 | ExprNode | (register, 0x40b8, 8) (unique, 0x100001aa, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_386 | StmtNode | load | 0x7d618c | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7d618c | 194 |
| expr_389 | ExprNode | (unique, 0x10000292, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7d618c | 195 |
| expr_391 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x10000292, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x7d618c | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ba, 8), (const, 0x31, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7d6190 | 197 |
| expr_395 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7d6190 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7d6198 | 199 |
| expr_399 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7d6198 | 200 |
| expr_401 | ExprNode | None (ram, 0x7d6754, 1), (unique, 0x1d00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x7d61a8 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7d61b0 | 202 |
| expr_405 | ExprNode | None (ram, 0x7d61b4, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x7d61b0 | 203 |
| expr_407 | ExprNode | (unique, 0x100006c8, 4) (stack, 0xfffffffffffffec4, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7d61b0 | 204 |
| expr_409 | ExprNode | (unique, 0x100006cc, 4) (ram, 0xe21708, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7d61b4 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x41100000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7d61b4 | 206 |
| expr_413 | ExprNode | (register, 0x5100, 4) (unique, 0x100006cc, 4), (unique, 0x100006c8, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x7d61b8 | 207 |
| expr_415 | ExprNode | None (ram, 0x7d61bc, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7d61b8 | 208 |
| expr_417 | ExprNode | (unique, 0x100006d0, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7d61b8 | 209 |
| expr_419 | ExprNode | (unique, 0x100006d4, 4) (register, 0x51c0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7d61bc | 210 |
| expr_421 | ExprNode | (register, 0x5180, 4) (unique, 0x100006d0, 4), (unique, 0x100006d4, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7d61bc | 211 |
| expr_423 | ExprNode | (register, 0x101, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x7d61c0 | 212 |
| expr_425 | ExprNode | None (ram, 0x7d6754, 1), (register, 0x101, 1) | — | — |
| stmt_426 | StmtNode | load | 0x7d61d4 | 213 |
| expr_427 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7d61d4 | 214 |
| expr_429 | ExprNode | (unique, 0x10000282, 8) (const, 0x0, 8), (const, 0xde9c20, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7d61d4 | 215 |
| expr_431 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x10000282, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_432 | StmtNode | assignment | 0x7d61d4 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003ca, 8), (const, 0x30, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7d61d8 | 217 |
| expr_435 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d6074 | if ((unique, 0x100005a3, 1)) goto (ram, 0x7d607c, 1) |  | (ram, 0x7d607c, 1), (unique, 0x100005a3, 1) | inferred |
| 1 | 0x7d6074 | (unique, 0x100005a3, 1) = bool_negate((ram, 0xca8925, 1)) | (unique, 0x100005a3, 1) | (ram, 0xca8925, 1) | inferred |
| 2 | 0x7d6078 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x7d6078 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 4 | 0x7d6078 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 5 | 0x7d6078 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 6 | 0x7d6078 | (ram, 0xdc4cd8, 8) = copy((ram, 0xdc4cd8, 8)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8) | inferred |
| 7 | 0x7d6078 | (ram, 0xde9c18, 4) = copy((ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4) | inferred |
| 8 | 0x7d6078 | (ram, 0xe21708, 4) = copy((ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4) | inferred |
| 9 | 0x7d60b4 | (ram, 0x321f40, 8)((const, 0xe, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0xe, 4), (const, 0x0, 8) | inferred |
| 10 | 0x7d60b4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x4b, 4) | inferred |
| 11 | 0x7d60b4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x4b, 4) | inferred |
| 12 | 0x7d60b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4b, 4) | inferred |
| 13 | 0x7d60b4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4b, 4) | inferred |
| 14 | 0x7d60b4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x4b, 4) | inferred |
| 15 | 0x7d60b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4b, 4) | inferred |
| 16 | 0x7d60b4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x4b, 4) | inferred |
| 17 | 0x7d60b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4b, 4) | inferred |
| 18 | 0x7d60b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4b, 4) | inferred |
| 19 | 0x7d60b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4b, 4) | inferred |
| 20 | 0x7d60b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4b, 4) | inferred |
| 21 | 0x7d60b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4b, 4) | inferred |
| 22 | 0x7d60b4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4b, 4) | inferred |
| 23 | 0x7d60b4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4b, 4) | inferred |
| 24 | 0x7d60b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 25 | 0x7d60b4 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x4b, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x4b, 4) | inferred |
| 26 | 0x7d60b4 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x4b, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x4b, 4) | inferred |
| 27 | 0x7d60b4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4b, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4b, 4) | inferred |
| 28 | 0x7d60c0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 29 | 0x7d60c0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x4f, 4) | inferred |
| 30 | 0x7d60c0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x4f, 4) | inferred |
| 31 | 0x7d60c0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x4f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x4f, 4) | inferred |
| 32 | 0x7d60c0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4f, 4) | inferred |
| 33 | 0x7d60c0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x4f, 4) | inferred |
| 34 | 0x7d60c0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x4f, 4) | inferred |
| 35 | 0x7d60c0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x4f, 4) | inferred |
| 36 | 0x7d60c0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x4f, 4) | inferred |
| 37 | 0x7d60c0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x4f, 4) | inferred |
| 38 | 0x7d60c0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x4f, 4) | inferred |
| 39 | 0x7d60c0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x4f, 4) | inferred |
| 40 | 0x7d60c0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x4f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x4f, 4) | inferred |
| 41 | 0x7d60c0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4f, 4) | inferred |
| 42 | 0x7d60c0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x4f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x4f, 4) | inferred |
| 43 | 0x7d60c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 44 | 0x7d60c0 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x4f, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x4f, 4) | inferred |
| 45 | 0x7d60c0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x4f, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x4f, 4) | inferred |
| 46 | 0x7d60c0 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x4f, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x4f, 4) | inferred |
| 47 | 0x7d60cc | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 48 | 0x7d60cc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x55, 4) | inferred |
| 49 | 0x7d60cc | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x55, 4) | inferred |
| 50 | 0x7d60cc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x55, 4) | inferred |
| 51 | 0x7d60cc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x55, 4) | inferred |
| 52 | 0x7d60cc | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x55, 4) | inferred |
| 53 | 0x7d60cc | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x55, 4) | inferred |
| 54 | 0x7d60cc | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x55, 4) | inferred |
| 55 | 0x7d60cc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x55, 4) | inferred |
| 56 | 0x7d60cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x55, 4) | inferred |
| 57 | 0x7d60cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x55, 4) | inferred |
| 58 | 0x7d60cc | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x55, 4) | inferred |
| 59 | 0x7d60cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x55, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x55, 4) | inferred |
| 60 | 0x7d60cc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x55, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x55, 4) | inferred |
| 61 | 0x7d60cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x55, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x55, 4) | inferred |
| 62 | 0x7d60cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 63 | 0x7d60cc | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x55, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x55, 4) | inferred |
| 64 | 0x7d60cc | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x55, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x55, 4) | inferred |
| 65 | 0x7d60cc | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x55, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x55, 4) | inferred |
| 66 | 0x7d60d8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 67 | 0x7d60d8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5b, 4) | inferred |
| 68 | 0x7d60d8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5b, 4) | inferred |
| 69 | 0x7d60d8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5b, 4) | inferred |
| 70 | 0x7d60d8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x5b, 4) | inferred |
| 71 | 0x7d60d8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x5b, 4) | inferred |
| 72 | 0x7d60d8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5b, 4) | inferred |
| 73 | 0x7d60d8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x5b, 4) | inferred |
| 74 | 0x7d60d8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x5b, 4) | inferred |
| 75 | 0x7d60d8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5b, 4) | inferred |
| 76 | 0x7d60d8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | inferred |
| 77 | 0x7d60d8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5b, 4) | inferred |
| 78 | 0x7d60d8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5b, 4) | inferred |
| 79 | 0x7d60d8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5b, 4) | inferred |
| 80 | 0x7d60d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5b, 4) | inferred |
| 81 | 0x7d60d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 82 | 0x7d60d8 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x5b, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x5b, 4) | inferred |
| 83 | 0x7d60d8 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x5b, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x5b, 4) | inferred |
| 84 | 0x7d60d8 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x5b, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x5b, 4) | inferred |
| 85 | 0x7d60e4 | (ram, 0x321f40, 8)((const, 0xa, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xa, 4), (const, 0x2, 8) | inferred |
| 86 | 0x7d60e4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x5f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x5f, 4) | inferred |
| 87 | 0x7d60e4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x5f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x5f, 4) | inferred |
| 88 | 0x7d60e4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x5f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x5f, 4) | inferred |
| 89 | 0x7d60e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x5f, 4) | inferred |
| 90 | 0x7d60e4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x5f, 4) | inferred |
| 91 | 0x7d60e4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x5f, 4) | inferred |
| 92 | 0x7d60e4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x5f, 4) | inferred |
| 93 | 0x7d60e4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x5f, 4) | inferred |
| 94 | 0x7d60e4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x5f, 4) | inferred |
| 95 | 0x7d60e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5f, 4) | inferred |
| 96 | 0x7d60e4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x5f, 4) | inferred |
| 97 | 0x7d60e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x5f, 4) | inferred |
| 98 | 0x7d60e4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5f, 4) | inferred |
| 99 | 0x7d60e4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5f, 4) | inferred |
| 100 | 0x7d60e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 101 | 0x7d60e4 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x5f, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x5f, 4) | inferred |
| 102 | 0x7d60e4 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x5f, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x5f, 4) | inferred |
| 103 | 0x7d60e4 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x5f, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x5f, 4) | inferred |
| 104 | 0x7d60f0 | (ram, 0x321f40, 8)((const, 0xb, 4), (const, 0x2, 8)) |  | (ram, 0x321f40, 8), (const, 0xb, 4), (const, 0x2, 8) | inferred |
| 105 | 0x7d60f0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x63, 4) | inferred |
| 106 | 0x7d60f0 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x63, 4) | inferred |
| 107 | 0x7d60f0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x63, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x63, 4) | inferred |
| 108 | 0x7d60f0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x63, 4) | inferred |
| 109 | 0x7d60f0 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x63, 4) | inferred |
| 110 | 0x7d60f0 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x63, 4) | inferred |
| 111 | 0x7d60f0 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x63, 4) | inferred |
| 112 | 0x7d60f0 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x63, 4) | inferred |
| 113 | 0x7d60f0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | inferred |
| 114 | 0x7d60f0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x63, 4) | inferred |
| 115 | 0x7d60f0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x63, 4) | inferred |
| 116 | 0x7d60f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x63, 4) | inferred |
| 117 | 0x7d60f0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x63, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x63, 4) | inferred |
| 118 | 0x7d60f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x63, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x63, 4) | inferred |
| 119 | 0x7d60f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 120 | 0x7d60f0 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x63, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x63, 4) | inferred |
| 121 | 0x7d60f0 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x63, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x63, 4) | inferred |
| 122 | 0x7d60f0 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x63, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x63, 4) | inferred |
| 123 | 0x7d6104 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002a2, 8) | exact |
| 124 | 0x7d6104 | (unique, 0x100002a2, 8) = ptrsub((ram, 0xdc4cd8, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (ram, 0xdc4cd8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7d6108 | (ram, 0x321f40, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 126 | 0x7d6108 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6d, 4) | inferred |
| 127 | 0x7d6108 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6d, 4) | inferred |
| 128 | 0x7d6108 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6d, 4) | inferred |
| 129 | 0x7d6108 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6d, 4) | inferred |
| 130 | 0x7d6108 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6d, 4) | inferred |
| 131 | 0x7d6108 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6d, 4) | inferred |
| 132 | 0x7d6108 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x6d, 4) | inferred |
| 133 | 0x7d6108 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6d, 4) | inferred |
| 134 | 0x7d6108 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6d, 4) | inferred |
| 135 | 0x7d6108 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | inferred |
| 136 | 0x7d6108 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | inferred |
| 137 | 0x7d6108 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | inferred |
| 138 | 0x7d6108 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6d, 4) | inferred |
| 139 | 0x7d6108 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6d, 4) | inferred |
| 140 | 0x7d6108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 141 | 0x7d6108 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x6d, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x6d, 4) | inferred |
| 142 | 0x7d6108 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x6d, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x6d, 4) | inferred |
| 143 | 0x7d6108 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x6d, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x6d, 4) | inferred |
| 144 | 0x7d610c | (ram, 0x326f80, 8)() |  | (ram, 0x326f80, 8) | inferred |
| 145 | 0x7d610c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x6f, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x6f, 4) | inferred |
| 146 | 0x7d610c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6f, 4) | inferred |
| 147 | 0x7d610c | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x6f, 4) | inferred |
| 148 | 0x7d610c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6f, 4) | inferred |
| 149 | 0x7d610c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6f, 4) | inferred |
| 150 | 0x7d610c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x6f, 4) | inferred |
| 151 | 0x7d610c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x6f, 4) | inferred |
| 152 | 0x7d610c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x6f, 4) | inferred |
| 153 | 0x7d610c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x6f, 4) | inferred |
| 154 | 0x7d610c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6f, 4) | inferred |
| 155 | 0x7d610c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6f, 4) | inferred |
| 156 | 0x7d610c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6f, 4) | inferred |
| 157 | 0x7d610c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6f, 4) | inferred |
| 158 | 0x7d610c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6f, 4) | inferred |
| 159 | 0x7d610c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x6f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x6f, 4) | inferred |
| 160 | 0x7d610c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f, 4) | inferred |
| 161 | 0x7d610c | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x6f, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x6f, 4) | inferred |
| 162 | 0x7d610c | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x6f, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x6f, 4) | inferred |
| 163 | 0x7d610c | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x6f, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x6f, 4) | inferred |
| 164 | 0x7d6120 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xde9c18, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xde9c18, 4) | inferred |
| 165 | 0x7d6120 | if ((unique, 0x2400, 1)) goto (ram, 0x7d676c, 1) |  | (ram, 0x7d676c, 1), (unique, 0x2400, 1) | inferred |
| 166 | 0x7d6120 | (unique, 0x100006ac, 8) = copy((register, 0x4000, 8)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8) | inferred |
| 167 | 0x7d6138 | (stack, 0xfffffffffffffec4, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xfffffffffffffec4, 4) | (const, 0x3ecccccd, 4) | inferred |
| 168 | 0x7d6148 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x7d6158 | (register, 0x5140, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5140, 4) | (const, 0x3f800000, 4) | inferred |
| 170 | 0x7d617c | (register, 0x4000, 8) = phi((unique, 0x100006ac, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100006ac, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x7d617c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x7d617c | (register, 0x51c0, 4) = copy((const, 0x40400000, 4)) | (register, 0x51c0, 4) | (const, 0x40400000, 4) | inferred |
| 173 | 0x7d617c | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 174 | 0x7d617c | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 175 | 0x7d617c | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 176 | 0x7d617c | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 177 | 0x7d617c | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 178 | 0x7d617c | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 179 | 0x7d617c | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 180 | 0x7d617c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 181 | 0x7d617c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 182 | 0x7d617c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 183 | 0x7d617c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 184 | 0x7d617c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 185 | 0x7d617c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 186 | 0x7d617c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 187 | 0x7d617c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 188 | 0x7d617c | (ram, 0xdc4cd8, 8) = phi((ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8) | inferred |
| 189 | 0x7d617c | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 190 | 0x7d617c | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 191 | 0x7d6188 | (unique, 0x100001aa, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100001aa, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 192 | 0x7d6188 | (register, 0x40b8, 8) = ptradd((unique, 0x100001aa, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (register, 0x40b8, 8) | (unique, 0x100001aa, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 193 | 0x7d618c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x7d618c | (unique, 0x10000292, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000292, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 195 | 0x7d618c | (unique, 0x100003ba, 8) = ptradd((unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100003ba, 8) | (unique, 0x10000292, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 196 | 0x7d618c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ba, 8), (const, 0x31, 8) | inferred |
| 197 | 0x7d6190 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 198 | 0x7d6190 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x7d6198 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 200 | 0x7d6198 | if ((unique, 0x1d00, 1)) goto (ram, 0x7d6754, 1) |  | (ram, 0x7d6754, 1), (unique, 0x1d00, 1) | inferred |
| 201 | 0x7d61a8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 202 | 0x7d61b0 | if ((register, 0x108, 1)) goto (ram, 0x7d61b4, 1) |  | (ram, 0x7d61b4, 1), (register, 0x108, 1) | inferred |
| 203 | 0x7d61b0 | (unique, 0x100006c8, 4) = copy((stack, 0xfffffffffffffec4, 4)) | (unique, 0x100006c8, 4) | (stack, 0xfffffffffffffec4, 4) | inferred |
| 204 | 0x7d61b0 | (unique, 0x100006cc, 4) = copy((ram, 0xe21708, 4)) | (unique, 0x100006cc, 4) | (ram, 0xe21708, 4) | inferred |
| 205 | 0x7d61b4 | (register, 0x5000, 4) = copy((const, 0x41100000, 4)) | (register, 0x5000, 4) | (const, 0x41100000, 4) | inferred |
| 206 | 0x7d61b4 | (register, 0x5100, 4) = phi((unique, 0x100006cc, 4), (unique, 0x100006c8, 4)) | (register, 0x5100, 4) | (unique, 0x100006cc, 4), (unique, 0x100006c8, 4) | inferred |
| 207 | 0x7d61b8 | if ((register, 0x108, 1)) goto (ram, 0x7d61bc, 1) |  | (ram, 0x7d61bc, 1), (register, 0x108, 1) | inferred |
| 208 | 0x7d61b8 | (unique, 0x100006d0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006d0, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x7d61b8 | (unique, 0x100006d4, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006d4, 4) | (register, 0x51c0, 4) | inferred |
| 210 | 0x7d61bc | (register, 0x5180, 4) = phi((unique, 0x100006d0, 4), (unique, 0x100006d4, 4)) | (register, 0x5180, 4) | (unique, 0x100006d0, 4), (unique, 0x100006d4, 4) | inferred |
| 211 | 0x7d61bc | (register, 0x101, 1) = float_notequal((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 212 | 0x7d61c0 | if ((register, 0x101, 1)) goto (ram, 0x7d6754, 1) |  | (ram, 0x7d6754, 1), (register, 0x101, 1) | inferred |
| 213 | 0x7d61d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 214 | 0x7d61d4 | (unique, 0x10000282, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000282, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 215 | 0x7d61d4 | (unique, 0x100003ca, 8) = ptradd((unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100003ca, 8) | (unique, 0x10000282, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 216 | 0x7d61d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ca, 8), (const, 0x30, 8) | inferred |
| 217 | 0x7d61d8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 218 | 0x7d61d8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 219 | 0x7d61dc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 220 | 0x7d61e0 | if ((register, 0x105, 1)) goto (ram, 0x7d6504, 1) |  | (ram, 0x7d6504, 1), (register, 0x105, 1) | inferred |
| 221 | 0x7d61e4 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 222 | 0x7d61e4 | if ((unique, 0x31500, 1)) goto (ram, 0x7d6504, 1) |  | (ram, 0x7d6504, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x7d61e8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 224 | 0x7d61ec | if ((register, 0x108, 1)) goto (ram, 0x7d6754, 1) |  | (ram, 0x7d6754, 1), (register, 0x108, 1) | inferred |
| 225 | 0x7d6200 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005a4, 8) | exact |
| 226 | 0x7d6200 | (unique, 0x100001f2, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100001f2, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 227 | 0x7d6200 | (unique, 0x100003da, 8) = ptradd((unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100003da, 8) | (unique, 0x100001f2, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 228 | 0x7d6200 | (register, 0x40e0, 8) = ptrsub((unique, 0x100003da, 8), (const, 0xc, 8)) | (register, 0x40e0, 8) | (unique, 0x100003da, 8), (const, 0xc, 8) | inferred |
| 229 | 0x7d6200 | (unique, 0x100004db, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 230 | 0x7d6200 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7d6208 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 232 | 0x7d6208 | (unique, 0x10000202, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000202, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 233 | 0x7d6208 | (unique, 0x100003ea, 8) = ptradd((unique, 0x10000202, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000202, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 234 | 0x7d6208 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0xc, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003ea, 8), (const, 0xc, 8) | inferred |
| 235 | 0x7d6208 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7d6208 | (register, 0x40d8, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x4, 8)) | (register, 0x40d8, 8) | (unique, 0x100004e3, 8), (const, 0x4, 8) | inferred |
| 237 | 0x7d620c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000634, 8) | exact |
| 238 | 0x7d620c | (unique, 0x100004f3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7d620c | (unique, 0x100005b4, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x0, 8)) | (unique, 0x100005b4, 8) | (unique, 0x100004f3, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7d620c | (unique, 0x10000634, 8) = ptrsub((unique, 0x100005b4, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x100005b4, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7d6214 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 242 | 0x7d6214 | (unique, 0x100001b2, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100001b2, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 243 | 0x7d6214 | (unique, 0x10000402, 8) = ptradd((unique, 0x100001b2, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000402, 8) | (unique, 0x100001b2, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 244 | 0x7d6214 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7d6214 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7d6214 | (register, 0x4098, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x4, 8)) | (register, 0x4098, 8) | (unique, 0x100004fb, 8), (const, 0x4, 8) | inferred |
| 247 | 0x7d6218 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x41400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x41400000, 4) | inferred |
| 248 | 0x7d6218 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 249 | 0x7d621c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 250 | 0x7d621c | if ((unique, 0x177b00, 1)) goto (ram, 0x7d6220, 1) |  | (ram, 0x7d6220, 1), (unique, 0x177b00, 1) | inferred |
| 251 | 0x7d621c | (unique, 0x100006bc, 4) = copy((register, 0x5040, 4)) | (unique, 0x100006bc, 4) | (register, 0x5040, 4) | inferred |
| 252 | 0x7d621c | (unique, 0x100006c0, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006c0, 4) | (register, 0x5060, 4) | inferred |
| 253 | 0x7d6220 | (unique, 0x1000075c, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x1000075c, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 254 | 0x7d6220 | (register, 0x5080, 4) = phi((unique, 0x100006bc, 4), (unique, 0x100006c0, 4)) | (register, 0x5080, 4) | (unique, 0x100006bc, 4), (unique, 0x100006c0, 4) | inferred |
| 255 | 0x7d6220 | (register, 0x5040, 4) = cast((unique, 0x1000075c, 4)) | (register, 0x5040, 4) | (unique, 0x1000075c, 4) | inferred |
| 256 | 0x7d6228 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0xc0a00000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xc0a00000, 4) | inferred |
| 257 | 0x7d6230 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 258 | 0x7d6234 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 259 | 0x7d6238 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 260 | 0x7d623c | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000760, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000760, 4) | inferred |
| 261 | 0x7d623c | (unique, 0x10000760, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000760, 4) | (register, 0x4040, 4) | inferred |
| 262 | 0x7d6240 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 263 | 0x7d6240 | (unique, 0x3b200, 4) = phi((unique, 0x10000684, 4), (unique, 0x10000688, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000684, 4), (unique, 0x10000688, 4) | inferred |
| 264 | 0x7d6240 | (unique, 0x10000684, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000684, 4) | (unique, 0x22f00, 4) | inferred |
| 265 | 0x7d6240 | (unique, 0x10000688, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000688, 4) | (register, 0x4040, 4) | inferred |
| 266 | 0x7d6244 | (register, 0x4048, 4) = trunc((register, 0x5060, 4)) | (register, 0x4048, 4) | (register, 0x5060, 4) | inferred |
| 267 | 0x7d6248 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | inferred |
| 268 | 0x7d624c | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | exact |
| 269 | 0x7d6258 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000764, 4), (unique, 0x22f00, 4)) | (unique, 0x2800, 1) | (unique, 0x10000764, 4), (unique, 0x22f00, 4) | inferred |
| 270 | 0x7d6258 | if ((unique, 0x2800, 1)) goto (ram, 0x7d6754, 1) |  | (ram, 0x7d6754, 1), (unique, 0x2800, 1) | inferred |
| 271 | 0x7d6258 | (unique, 0x10000764, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000764, 4) | (unique, 0x24300, 4) | inferred |
| 272 | 0x7d6268 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41400000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41400000, 4) | inferred |
| 273 | 0x7d6268 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 274 | 0x7d6274 | (register, 0x5040, 4) = float_mult((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 275 | 0x7d6278 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 276 | 0x7d6280 | (unique, 0x10000212, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000212, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 277 | 0x7d6280 | (unique, 0x1000041a, 8) = ptradd((unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x1000041a, 8) | (unique, 0x10000212, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 278 | 0x7d6280 | (unique, 0x10000422, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0xc, 8)) | (unique, 0x10000422, 8) | (unique, 0x1000041a, 8), (const, 0xc, 8) | inferred |
| 279 | 0x7d6280 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000422, 8), (const, 0x0, 8) | inferred |
| 280 | 0x7d6280 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000050b, 8), (const, 0x8, 8) | inferred |
| 281 | 0x7d6284 | if ((register, 0x100, 1)) goto (ram, 0x7d6288, 1) |  | (ram, 0x7d6288, 1), (register, 0x100, 1) | inferred |
| 282 | 0x7d6284 | (unique, 0x100006d8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006d8, 4) | (register, 0x5020, 4) | inferred |
| 283 | 0x7d6284 | (unique, 0x100006e8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006e8, 4) | (register, 0x5000, 4) | inferred |
| 284 | 0x7d6288 | (unique, 0x100006dc, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006dc, 4) | (register, 0x5000, 4) | inferred |
| 285 | 0x7d6288 | (unique, 0x100006ec, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006ec, 4) | (register, 0x5020, 4) | inferred |
| 286 | 0x7d628c | (register, 0x5000, 4) = phi((unique, 0x100006d8, 4), (unique, 0x100006dc, 4)) | (register, 0x5000, 4) | (unique, 0x100006d8, 4), (unique, 0x100006dc, 4) | inferred |
| 287 | 0x7d628c | (unique, 0x1000015b, 4) = phi((unique, 0x100006e8, 4), (unique, 0x100006ec, 4)) | (unique, 0x1000015b, 4) | (unique, 0x100006e8, 4), (unique, 0x100006ec, 4) | inferred |
| 288 | 0x7d6294 | (unique, 0x10000222, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000222, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 289 | 0x7d6294 | (unique, 0x10000432, 8) = ptradd((unique, 0x10000222, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000432, 8) | (unique, 0x10000222, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 290 | 0x7d6294 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000432, 8), (const, 0x1c, 8) | inferred |
| 291 | 0x7d6298 | (register, 0x5020, 4) = float_add((unique, 0x1000015b, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (unique, 0x1000015b, 4), (const, 0x40a00000, 4) | inferred |
| 292 | 0x7d62a4 | (unique, 0x10000242, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000242, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 293 | 0x7d62a4 | (unique, 0x10000442, 8) = ptradd((unique, 0x10000242, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000442, 8) | (unique, 0x10000242, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 294 | 0x7d62a4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000442, 8), (const, 0x20, 8) | inferred |
| 295 | 0x7d62a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0a00000, 4) | inferred |
| 296 | 0x7d62b0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 297 | 0x7d62b4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x3, 4) | exact |
| 298 | 0x7d62b8 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000768, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000768, 4) | inferred |
| 299 | 0x7d62b8 | (unique, 0x10000768, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000768, 4) | (register, 0x4048, 4) | inferred |
| 300 | 0x7d62bc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 301 | 0x7d62bc | (unique, 0x3b200, 4) = phi((unique, 0x1000067c, 4), (unique, 0x10000680, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000067c, 4), (unique, 0x10000680, 4) | inferred |
| 302 | 0x7d62bc | (unique, 0x1000067c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000067c, 4) | (unique, 0x22f00, 4) | inferred |
| 303 | 0x7d62bc | (unique, 0x10000680, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000680, 4) | (register, 0x4048, 4) | inferred |
| 304 | 0x7d62c0 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 305 | 0x7d62c4 | (unique, 0x100001d2, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x100001d2, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 306 | 0x7d62c4 | (unique, 0x10000452, 8) = ptradd((unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x10000452, 8) | (unique, 0x100001d2, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 307 | 0x7d62c4 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x10000452, 8), (const, 0x0, 8) | inferred |
| 308 | 0x7d62c4 | (unique, 0x1000051b, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7d62c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051b, 8), (const, 0x8, 8) | inferred |
| 310 | 0x7d62c8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | exact |
| 311 | 0x7d62cc | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xfffffffc, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xfffffffc, 4) | inferred |
| 312 | 0x7d62d0 | (unique, 0x10000262, 8) = ptrsub((const, 0x0, 8), (const, 0xde9c20, 8)) | (unique, 0x10000262, 8) | (const, 0x0, 8), (const, 0xde9c20, 8) | inferred |
| 313 | 0x7d62d0 | (unique, 0x1000046a, 8) = ptradd((unique, 0x10000262, 8), (register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000262, 8), (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 314 | 0x7d62d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046a, 8), (const, 0x24, 8) | inferred |
| 315 | 0x7d62dc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 316 | 0x7d62dc | (register, 0x40a8, 4) = phi((unique, 0x24300, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (unique, 0x24300, 4), (unique, 0x22f00, 4) | inferred |
| 317 | 0x7d62dc | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 318 | 0x7d62dc | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 319 | 0x7d62dc | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 320 | 0x7d62dc | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 321 | 0x7d62dc | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 322 | 0x7d62dc | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 323 | 0x7d62dc | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 324 | 0x7d62dc | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 325 | 0x7d62dc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 326 | 0x7d62dc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 327 | 0x7d62dc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 328 | 0x7d62dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 329 | 0x7d62dc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 330 | 0x7d62dc | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 331 | 0x7d62dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 332 | 0x7d62dc | (ram, 0xdc4cd8, 8) = phi((ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8) | inferred |
| 333 | 0x7d62dc | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 334 | 0x7d62dc | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 335 | 0x7d62e4 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000076c, 4), (unique, 0x22f00, 4)) | (unique, 0x2800, 1) | (unique, 0x1000076c, 4), (unique, 0x22f00, 4) | inferred |
| 336 | 0x7d62e4 | if ((unique, 0x2800, 1)) goto (ram, 0x7d64f0, 1) |  | (ram, 0x7d64f0, 1), (unique, 0x2800, 1) | inferred |
| 337 | 0x7d62e4 | (unique, 0x1000076c, 4) = cast((unique, 0x24300, 4)) | (unique, 0x1000076c, 4) | (unique, 0x24300, 4) | inferred |
| 338 | 0x7d62ec | (register, 0x5180, 4) = int2float((unique, 0x10000770, 4)) | (register, 0x5180, 4) | (unique, 0x10000770, 4) | inferred |
| 339 | 0x7d62ec | (unique, 0x100006e0, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100006e0, 4) | (unique, 0x24300, 4) | inferred |
| 340 | 0x7d62ec | (unique, 0x10000770, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000770, 4) | (register, 0x40a8, 4) | inferred |
| 341 | 0x7d62f0 | (unique, 0x3fe00, 4) = int_xor((register, 0x40d0, 4), (register, 0x40a8, 4)) | (unique, 0x3fe00, 4) | (register, 0x40d0, 4), (register, 0x40a8, 4) | inferred |
| 342 | 0x7d62f0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 343 | 0x7d62f0 | (register, 0x40d0, 4) = phi((unique, 0x100006e0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (unique, 0x100006e0, 4), (unique, 0x22f00, 4) | inferred |
| 344 | 0x7d62f0 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 345 | 0x7d62f0 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 346 | 0x7d62f0 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 347 | 0x7d62f0 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 348 | 0x7d62f0 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 349 | 0x7d62f0 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 350 | 0x7d62f0 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 351 | 0x7d62f0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 352 | 0x7d62f0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 353 | 0x7d62f0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 354 | 0x7d62f0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 355 | 0x7d62f0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 356 | 0x7d62f0 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 357 | 0x7d62f0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 358 | 0x7d62f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 359 | 0x7d62f0 | (ram, 0xdc4cd8, 8) = phi((ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (ram, 0xdc4cd8, 8) | inferred |
| 360 | 0x7d62f0 | (ram, 0xde9c18, 4) = phi((ram, 0xde9c18, 4), (ram, 0xde9c18, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (ram, 0xde9c18, 4) | inferred |
| 361 | 0x7d62f0 | (ram, 0xe21708, 4) = phi((ram, 0xe21708, 4), (ram, 0xe21708, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (ram, 0xe21708, 4) | inferred |
| 362 | 0x7d62f4 | (unique, 0x30900, 4) = int_right((unique, 0x3fe00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x3fe00, 4), (const, 0x2, 4) | inferred |
| 363 | 0x7d62f4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 364 | 0x7d62f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 365 | 0x7d62f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x7d62f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 367 | 0x7d62fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000063c, 8) | exact |
| 368 | 0x7d62fc | (unique, 0x1000052b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 369 | 0x7d62fc | (unique, 0x100005d4, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 370 | 0x7d62fc | (unique, 0x1000063c, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x1000063c, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 371 | 0x7d6300 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 372 | 0x7d6304 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005dc, 8) | exact |
| 373 | 0x7d6304 | (unique, 0x10000533, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 374 | 0x7d6304 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 375 | 0x7d6308 | (register, 0x5100, 4) = int2float((unique, 0x10000774, 4)) | (register, 0x5100, 4) | (unique, 0x10000774, 4) | inferred |
| 376 | 0x7d6308 | (unique, 0x10000774, 4) = cast((register, 0x40d0, 4)) | (unique, 0x10000774, 4) | (register, 0x40d0, 4) | inferred |
| 377 | 0x7d630c | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 378 | 0x7d6310 | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 379 | 0x7d6314 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 380 | 0x7d6318 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 381 | 0x7d6318 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 382 | 0x7d6320 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 383 | 0x7d6320 | if ((unique, 0x2b00, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (unique, 0x2b00, 1) | inferred |
| 384 | 0x7d6324 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x41400000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x41400000, 4) | inferred |
| 385 | 0x7d6328 | if ((register, 0x100, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x100, 1) | inferred |
| 386 | 0x7d632c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 387 | 0x7d6330 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 388 | 0x7d6330 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 389 | 0x7d6334 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 390 | 0x7d6334 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 391 | 0x7d633c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 392 | 0x7d6340 | if ((register, 0x100, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x100, 1) | inferred |
| 393 | 0x7d6344 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 394 | 0x7d634c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 395 | 0x7d6350 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 396 | 0x7d6354 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x41200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x41200000, 4) | inferred |
| 397 | 0x7d6360 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1a00000, 4) | inferred |
| 398 | 0x7d6364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 399 | 0x7d6388 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000778, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000778, 8), (register, 0x5000, 4),... | inferred |
| 400 | 0x7d6388 | (unique, 0x10000780, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000780, 8) | (register, 0x4000, 1) | inferred |
| 401 | 0x7d6388 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x330, 4) | inferred |
| 402 | 0x7d6388 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x330, 4) | inferred |
| 403 | 0x7d6388 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x330, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x330, 4) | inferred |
| 404 | 0x7d6388 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x330, 4) | inferred |
| 405 | 0x7d6388 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x330, 4) | inferred |
| 406 | 0x7d6388 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000700, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000700, 4), (const, 0x330, 4) | inferred |
| 407 | 0x7d6388 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000708, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000708, 4), (const, 0x330, 4) | inferred |
| 408 | 0x7d6388 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x330, 4) | inferred |
| 409 | 0x7d6388 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x330, 4) | inferred |
| 410 | 0x7d6388 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x330, 4) | inferred |
| 411 | 0x7d6388 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x330, 4) | inferred |
| 412 | 0x7d6388 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x330, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x330, 4) | inferred |
| 413 | 0x7d6388 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x330, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x330, 4) | inferred |
| 414 | 0x7d6388 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x330, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x330, 4) | inferred |
| 415 | 0x7d6388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x330, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x330, 4) | inferred |
| 416 | 0x7d6388 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x330, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x330, 4) | inferred |
| 417 | 0x7d6388 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x330, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x330, 4) | inferred |
| 418 | 0x7d6388 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x330, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x330, 4) | inferred |
| 419 | 0x7d6388 | (unique, 0x10000700, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000700, 4) | (register, 0x5180, 4) | inferred |
| 420 | 0x7d6388 | (unique, 0x10000708, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000708, 4) | (register, 0x5100, 4) | inferred |
| 421 | 0x7d6388 | (unique, 0x10000778, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000778, 8) | (unique, 0x23700, 8) | inferred |
| 422 | 0x7d6388 | (register, 0x4000, 8) = cast((unique, 0x10000780, 8)) | (register, 0x4000, 8) | (unique, 0x10000780, 8) | inferred |
| 423 | 0x7d638c | if ((register, 0x4000, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x4000, 1) | inferred |
| 424 | 0x7d639c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 425 | 0x7d63a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000644, 8) | exact |
| 426 | 0x7d63a4 | (unique, 0x1000053b, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7d63a4 | (unique, 0x100005e4, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x0, 8)) | (unique, 0x100005e4, 8) | (unique, 0x1000053b, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7d63a4 | (unique, 0x10000644, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x100005e4, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7d63a8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 430 | 0x7d63ac | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 431 | 0x7d63b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 432 | 0x7d63b0 | (unique, 0x10000543, 8) = ptrsub((register, 0x40e0, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (register, 0x40e0, 8), (const, 0x0, 8) | inferred |
| 433 | 0x7d63b0 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 434 | 0x7d63b4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 435 | 0x7d63b8 | (register, 0x5060, 4) = float_sub((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 436 | 0x7d63bc | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff28, 4), (const, 0x3fa66666, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3fa66666, 4) | inferred |
| 437 | 0x7d63c0 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 438 | 0x7d63c4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 439 | 0x7d63c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 440 | 0x7d63c8 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 441 | 0x7d63cc | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 442 | 0x7d63d0 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 443 | 0x7d63d0 | (register, 0x5120, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 444 | 0x7d63dc | if ((unique, 0x1000015a, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (unique, 0x1000015a, 1) | inferred |
| 445 | 0x7d63dc | (unique, 0x1000015a, 1) = float_less((const, 0x0, 4), (register, 0x5120, 4)) | (unique, 0x1000015a, 1) | (const, 0x0, 4), (register, 0x5120, 4) | inferred |
| 446 | 0x7d63e0 | (register, 0x100, 1) = float_less((register, 0x5120, 4), (const, 0x41400000, 4)) | (register, 0x100, 1) | (register, 0x5120, 4), (const, 0x41400000, 4) | inferred |
| 447 | 0x7d63e4 | if ((register, 0x100, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x100, 1) | inferred |
| 448 | 0x7d63e8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 449 | 0x7d63ec | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 450 | 0x7d63ec | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 451 | 0x7d63f0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 452 | 0x7d63f0 | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 453 | 0x7d63f4 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 454 | 0x7d63f4 | (register, 0x5160, 4) = float_sub((register, 0x51a0, 4), (unique, 0x190f00, 4)) | (register, 0x5160, 4) | (register, 0x51a0, 4), (unique, 0x190f00, 4) | inferred |
| 455 | 0x7d63fc | (register, 0x100, 1) = float_less((register, 0x5160, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (const, 0x41c80000, 4) | inferred |
| 456 | 0x7d6400 | if ((register, 0x100, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x100, 1) | inferred |
| 457 | 0x7d6404 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 458 | 0x7d6408 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 459 | 0x7d640c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 460 | 0x7d6410 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 461 | 0x7d6424 | (register, 0x4000, 1) = (ram, 0x32db40, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x32db40, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 462 | 0x7d6424 | (unique, 0x10000788, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000788, 8) | (register, 0x4000, 1) | inferred |
| 463 | 0x7d6424 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x100006f0, 4), (const, 0x3e3, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x100006f0, 4), (const, 0x3e3, 4) | inferred |
| 464 | 0x7d6424 | (stack, 0xfffffffffffffef4, 4) = indirect((unique, 0x100006f4, 4), (const, 0x3e3, 4)) | (stack, 0xfffffffffffffef4, 4) | (unique, 0x100006f4, 4), (const, 0x3e3, 4) | inferred |
| 465 | 0x7d6424 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x100006f8, 4), (const, 0x3e3, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x100006f8, 4), (const, 0x3e3, 4) | inferred |
| 466 | 0x7d6424 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x3e3, 4) | inferred |
| 467 | 0x7d6424 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x3e3, 4) | inferred |
| 468 | 0x7d6424 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x3e3, 4) | inferred |
| 469 | 0x7d6424 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x3e3, 4) | inferred |
| 470 | 0x7d6424 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x3e3, 4) | inferred |
| 471 | 0x7d6424 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x3e3, 4) | inferred |
| 472 | 0x7d6424 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3e3, 4) | inferred |
| 473 | 0x7d6424 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3e3, 4) | inferred |
| 474 | 0x7d6424 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3e3, 4) | inferred |
| 475 | 0x7d6424 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3e3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3e3, 4) | inferred |
| 476 | 0x7d6424 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3e3, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3e3, 4) | inferred |
| 477 | 0x7d6424 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3e3, 4) | inferred |
| 478 | 0x7d6424 | (ram, 0xdc4cd8, 8) = indirect((ram, 0xdc4cd8, 8), (const, 0x3e3, 4)) | (ram, 0xdc4cd8, 8) | (ram, 0xdc4cd8, 8), (const, 0x3e3, 4) | inferred |
| 479 | 0x7d6424 | (ram, 0xde9c18, 4) = indirect((ram, 0xde9c18, 4), (const, 0x3e3, 4)) | (ram, 0xde9c18, 4) | (ram, 0xde9c18, 4), (const, 0x3e3, 4) | inferred |
| 480 | 0x7d6424 | (ram, 0xe21708, 4) = indirect((ram, 0xe21708, 4), (const, 0x3e3, 4)) | (ram, 0xe21708, 4) | (ram, 0xe21708, 4), (const, 0x3e3, 4) | inferred |
| 481 | 0x7d6424 | (unique, 0x100006f0, 4) = copy((register, 0x5180, 4)) | (unique, 0x100006f0, 4) | (register, 0x5180, 4) | inferred |
| 482 | 0x7d6424 | (unique, 0x100006f4, 4) = copy((register, 0x5100, 4)) | (unique, 0x100006f4, 4) | (register, 0x5100, 4) | inferred |
| 483 | 0x7d6424 | (unique, 0x100006f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006f8, 4) | (register, 0x5000, 4) | inferred |
| 484 | 0x7d6424 | (register, 0x4000, 8) = cast((unique, 0x10000788, 8)) | (register, 0x4000, 8) | (unique, 0x10000788, 8) | inferred |
| 485 | 0x7d6428 | if ((register, 0x4000, 1)) goto (ram, 0x7d64e4, 1) |  | (ram, 0x7d64e4, 1), (register, 0x4000, 1) | inferred |
| 486 | 0x7d6434 | (register, 0x5000, 4) = float_sqrt((register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4) | inferred |
| 487 | 0x7d6438 | (register, 0x5060, 4) = float_div((register, 0x5120, 4), (const, 0x41400000, 4)) | (register, 0x5060, 4) | (register, 0x5120, 4), (const, 0x41400000, 4) | inferred |
| 488 | 0x7d643c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 489 | 0x7d6444 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 490 | 0x7d6448 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 491 | 0x7d644c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x7d6450 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 493 | 0x7d6458 | (register, 0x5080, 4) = float_sqrt((register, 0x5160, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4) | inferred |
| 494 | 0x7d645c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 495 | 0x7d645c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 496 | 0x7d6464 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 497 | 0x7d6468 | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 498 | 0x7d6470 | (unique, 0x81900, 4) = int_right((unique, 0x3fe00, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (unique, 0x3fe00, 4), (const, 0x3, 4) | inferred |
| 499 | 0x7d6470 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -384 | local_180 | undefined1 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 63 | **Edges:** 103

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6068\n0x7d6074"]
    BB1["Block 1\n0x7d6078\n0x7d6078"]
    BB2["Block 2\n0x7d607c\n0x7d6120"]
    BB3["Block 3\n0x7d6124\n0x7d6178"]
    BB4["Block 4\n0x7d617c\n0x7d6198"]
    BB5["Block 5\n0x7d619c\n0x7d61b0"]
    BB6["Block 6\n0x7d61b0\n0x7d61b0"]
    BB7["Block 7\n0x7d61b4\n0x7d61b8"]
    BB8["Block 8\n0x7d61b8\n0x7d61b8"]
    BB9["Block 9\n0x7d61bc\n0x7d61c0"]
    BB10["Block 10\n0x7d61c4\n0x7d61e0"]
    BB11["Block 11\n0x7d61e4\n0x7d61e4"]
    BB12["Block 12\n0x7d6504\n0x7d6528"]
    BB13["Block 13\n0x7d652c\n0x7d6544"]
    BB14["Block 14\n0x7d6544\n0x7d6544"]
    BB15["Block 15\n0x7d6544\n0x7d6558"]
    BB16["Block 16\n0x7d655c\n0x7d6588"]
    BB17["Block 17\n0x7d6588\n0x7d6588"]
    BB18["Block 18\n0x7d6588\n0x7d65b0"]
    BB19["Block 19\n0x7d65b4\n0x7d65b8"]
    BB20["Block 20\n0x7d65bc\n0x7d65c0"]
    BB21["Block 21\n0x7d65c0\n0x7d65c0"]
    BB22["Block 22\n0x7d65c0\n0x7d65cc"]
    BB23["Block 23\n0x7d65d0\n0x7d65d4"]
    BB24["Block 24\n0x7d65d4\n0x7d65d4"]
    BB25["Block 25\n0x7d65d4\n0x7d65dc"]
    BB26["Block 26\n0x7d65e0\n0x7d6604"]
    BB27["Block 27\n0x7d6608\n0x7d6624"]
    BB28["Block 28\n0x7d6624\n0x7d6624"]
    BB29["Block 29\n0x7d6624\n0x7d6648"]
    BB30["Block 30\n0x7d664c\n0x7d6658"]
    BB31["Block 31\n0x7d665c\n0x7d6668"]
    BB32["Block 32\n0x7d666c\n0x7d6690"]
    BB33["Block 33\n0x7d6694\n0x7d6730"]
    BB34["Block 34\n0x7d6734\n0x7d673c"]
    BB35["Block 35\n0x7d6740\n0x7d674c"]
    BB36["Block 36\n0x7d61e8\n0x7d61ec"]
    BB37["Block 37\n0x7d61f0\n0x7d621c"]
    BB38["Block 38\n0x7d621c\n0x7d621c"]
    BB39["Block 39\n0x7d6220\n0x7d6240"]
    BB40["Block 40\n0x7d6240\n0x7d6240"]
    BB41["Block 41\n0x7d6240\n0x7d6258"]
    BB42["Block 42\n0x7d625c\n0x7d6284"]
    BB43["Block 43\n0x7d6284\n0x7d6288"]
    BB44["Block 44\n0x7d628c\n0x7d62bc"]
    BB45["Block 45\n0x7d62bc\n0x7d62bc"]
    BB46["Block 46\n0x7d62bc\n0x7d62d8"]
    BB47["Block 47\n0x7d62dc\n0x7d62e4"]
    BB48["Block 48\n0x7d62e8\n0x7d62ec"]
    BB49["Block 49\n0x7d62f0\n0x7d62f4"]
    BB50["Block 50\n0x7d62f8\n0x7d6320"]
    BB51["Block 51\n0x7d6324\n0x7d6328"]
    BB52["Block 52\n0x7d632c\n0x7d6340"]
    BB53["Block 53\n0x7d6344\n0x7d638c"]
    BB54["Block 54\n0x7d6390\n0x7d63dc"]
    BB55["Block 55\n0x7d63e0\n0x7d63e4"]
    BB56["Block 56\n0x7d63e8\n0x7d6400"]
    BB57["Block 57\n0x7d6404\n0x7d6428"]
    BB58["Block 58\n0x7d642c\n0x7d64e0"]
    BB59["Block 59\n0x7d64e4\n0x7d64ec"]
    BB60["Block 60\n0x7d64f0\n0x7d64fc"]
    BB61["Block 61\n0x7d6754\n0x7d6768"]
    BB62["Block 62\n0x7d676c\n0x7d679c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB62
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB61
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB61
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB36
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB61
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB61
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB23
    BB35 -->|"branch false"| BB61
    BB35 -->|"branch true"| BB19
    BB36 -->|"branch false"| BB61
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB61
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB60
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB59
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB59
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB59
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB59
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB49
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB47
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d6068 | 0x7d6074 | 0 | 2 |
| 1 | 0x7d6078 | 0x7d6078 | 1 | 0 |
| 2 | 0x7d607c | 0x7d6120 | 1 | 2 |
| 3 | 0x7d6124 | 0x7d6178 | 1 | 1 |
| 4 | 0x7d617c | 0x7d6198 | 2 | 2 |
| 5 | 0x7d619c | 0x7d61b0 | 1 | 2 |
| 6 | 0x7d61b0 | 0x7d61b0 | 1 | 1 |
| 7 | 0x7d61b4 | 0x7d61b8 | 2 | 2 |
| 8 | 0x7d61b8 | 0x7d61b8 | 1 | 1 |
| 9 | 0x7d61bc | 0x7d61c0 | 2 | 2 |
| 10 | 0x7d61c4 | 0x7d61e0 | 1 | 2 |
| 11 | 0x7d61e4 | 0x7d61e4 | 1 | 2 |
| 12 | 0x7d6504 | 0x7d6528 | 2 | 2 |
| 13 | 0x7d652c | 0x7d6544 | 1 | 2 |
| 14 | 0x7d6544 | 0x7d6544 | 1 | 1 |
| 15 | 0x7d6544 | 0x7d6558 | 2 | 2 |
| 16 | 0x7d655c | 0x7d6588 | 1 | 2 |
| 17 | 0x7d6588 | 0x7d6588 | 1 | 1 |
| 18 | 0x7d6588 | 0x7d65b0 | 2 | 1 |
| 19 | 0x7d65b4 | 0x7d65b8 | 2 | 2 |
| 20 | 0x7d65bc | 0x7d65c0 | 1 | 2 |
| 21 | 0x7d65c0 | 0x7d65c0 | 1 | 1 |
| 22 | 0x7d65c0 | 0x7d65cc | 2 | 1 |
| 23 | 0x7d65d0 | 0x7d65d4 | 2 | 2 |
| 24 | 0x7d65d4 | 0x7d65d4 | 1 | 1 |
| 25 | 0x7d65d4 | 0x7d65dc | 2 | 2 |
| 26 | 0x7d65e0 | 0x7d6604 | 1 | 2 |
| 27 | 0x7d6608 | 0x7d6624 | 1 | 2 |
| 28 | 0x7d6624 | 0x7d6624 | 1 | 1 |
| 29 | 0x7d6624 | 0x7d6648 | 2 | 2 |
| 30 | 0x7d664c | 0x7d6658 | 1 | 2 |
| 31 | 0x7d665c | 0x7d6668 | 1 | 1 |
| 32 | 0x7d666c | 0x7d6690 | 2 | 2 |
| 33 | 0x7d6694 | 0x7d6730 | 1 | 1 |
| 34 | 0x7d6734 | 0x7d673c | 5 | 2 |
| 35 | 0x7d6740 | 0x7d674c | 2 | 2 |
| 36 | 0x7d61e8 | 0x7d61ec | 1 | 2 |
| 37 | 0x7d61f0 | 0x7d621c | 1 | 2 |
| 38 | 0x7d621c | 0x7d621c | 1 | 1 |
| 39 | 0x7d6220 | 0x7d6240 | 2 | 2 |
| 40 | 0x7d6240 | 0x7d6240 | 1 | 1 |
| 41 | 0x7d6240 | 0x7d6258 | 2 | 2 |
| 42 | 0x7d625c | 0x7d6284 | 1 | 2 |
| 43 | 0x7d6284 | 0x7d6288 | 1 | 1 |
| 44 | 0x7d628c | 0x7d62bc | 2 | 2 |
| 45 | 0x7d62bc | 0x7d62bc | 1 | 1 |
| 46 | 0x7d62bc | 0x7d62d8 | 2 | 1 |
| 47 | 0x7d62dc | 0x7d62e4 | 2 | 2 |
| 48 | 0x7d62e8 | 0x7d62ec | 1 | 1 |
| 49 | 0x7d62f0 | 0x7d62f4 | 2 | 2 |
| 50 | 0x7d62f8 | 0x7d6320 | 1 | 2 |
| 51 | 0x7d6324 | 0x7d6328 | 1 | 2 |
| 52 | 0x7d632c | 0x7d6340 | 1 | 2 |
| 53 | 0x7d6344 | 0x7d638c | 1 | 2 |
| 54 | 0x7d6390 | 0x7d63dc | 1 | 2 |
| 55 | 0x7d63e0 | 0x7d63e4 | 1 | 2 |
| 56 | 0x7d63e8 | 0x7d6400 | 1 | 2 |
| 57 | 0x7d6404 | 0x7d6428 | 1 | 2 |
| 58 | 0x7d642c | 0x7d64e0 | 1 | 1 |
| 59 | 0x7d64e4 | 0x7d64ec | 10 | 2 |
| 60 | 0x7d64f0 | 0x7d64fc | 2 | 2 |
| 61 | 0x7d6754 | 0x7d6768 | 8 | 2 |
| 62 | 0x7d676c | 0x7d679c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x7d6068\n0x7d6077"]
    BB1["Block 1\n0x7d6078\n0x7d607b"]
    BB2["Block 2\n0x7d607c\n0x7d6123"]
    BB3["Block 3\n0x7d6124\n0x7d617b"]
    BB4["Block 4\n0x7d617c\n0x7d619b"]
    BB5["Block 5\n0x7d619c\n0x7d61c3"]
    BB6["Block 6\n0x7d61c4\n0x7d61e3"]
    BB7["Block 7\n0x7d61e4\n0x7d61e7"]
    BB8["Block 8\n0x7d61e8\n0x7d61ef"]
    BB9["Block 9\n0x7d61f0\n0x7d625b"]
    BB10["Block 10\n0x7d625c\n0x7d62db"]
    BB11["Block 11\n0x7d62dc\n0x7d62e7"]
    BB12["Block 12\n0x7d62e8\n0x7d62ef"]
    BB13["Block 13\n0x7d62f0\n0x7d62f7"]
    BB14["Block 14\n0x7d62f8\n0x7d6323"]
    BB15["Block 15\n0x7d6324\n0x7d632b"]
    BB16["Block 16\n0x7d632c\n0x7d6343"]
    BB17["Block 17\n0x7d6344\n0x7d638f"]
    BB18["Block 18\n0x7d6390\n0x7d63df"]
    BB19["Block 19\n0x7d63e0\n0x7d63e7"]
    BB20["Block 20\n0x7d63e8\n0x7d6403"]
    BB21["Block 21\n0x7d6404\n0x7d642b"]
    BB22["Block 22\n0x7d642c\n0x7d64e3"]
    BB23["Block 23\n0x7d64e4\n0x7d64ef"]
    BB24["Block 24\n0x7d64f0\n0x7d64ff"]
    BB25["Block 25\n0x7d6500\n0x7d6503"]
    BB26["Block 26\n0x7d6504\n0x7d652b"]
    BB27["Block 27\n0x7d652c\n0x7d655b"]
    BB28["Block 28\n0x7d655c\n0x7d65b3"]
    BB29["Block 29\n0x7d65b4\n0x7d65bb"]
    BB30["Block 30\n0x7d65bc\n0x7d65cf"]
    BB31["Block 31\n0x7d65d0\n0x7d65df"]
    BB32["Block 32\n0x7d65e0\n0x7d6607"]
    BB33["Block 33\n0x7d6608\n0x7d664b"]
    BB34["Block 34\n0x7d664c\n0x7d665b"]
    BB35["Block 35\n0x7d665c\n0x7d666b"]
    BB36["Block 36\n0x7d666c\n0x7d6693"]
    BB37["Block 37\n0x7d6694\n0x7d6733"]
    BB38["Block 38\n0x7d6734\n0x7d673f"]
    BB39["Block 39\n0x7d6740\n0x7d674f"]
    BB40["Block 40\n0x7d6750\n0x7d6753"]
    BB41["Block 41\n0x7d6754\n0x7d676b"]
    BB42["Block 42\n0x7d676c\n0x7d679f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB42
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB41
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB41
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB26
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB41
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB41
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB13
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB11
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB41
    BB26 -->|"CONDITIONAL JUMP"| BB40
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB40
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB38
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB31
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB29
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB4
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d6068 | 0x7d6077 | 4 |
| 1 | 0x7d6078 | 0x7d607b | 1 |
| 2 | 0x7d607c | 0x7d6123 | 42 |
| 3 | 0x7d6124 | 0x7d617b | 22 |
| 4 | 0x7d617c | 0x7d619b | 8 |
| 5 | 0x7d619c | 0x7d61c3 | 10 |
| 6 | 0x7d61c4 | 0x7d61e3 | 8 |
| 7 | 0x7d61e4 | 0x7d61e7 | 1 |
| 8 | 0x7d61e8 | 0x7d61ef | 2 |
| 9 | 0x7d61f0 | 0x7d625b | 27 |
| 10 | 0x7d625c | 0x7d62db | 32 |
| 11 | 0x7d62dc | 0x7d62e7 | 3 |
| 12 | 0x7d62e8 | 0x7d62ef | 2 |
| 13 | 0x7d62f0 | 0x7d62f7 | 2 |
| 14 | 0x7d62f8 | 0x7d6323 | 11 |
| 15 | 0x7d6324 | 0x7d632b | 2 |
| 16 | 0x7d632c | 0x7d6343 | 6 |
| 17 | 0x7d6344 | 0x7d638f | 19 |
| 18 | 0x7d6390 | 0x7d63df | 20 |
| 19 | 0x7d63e0 | 0x7d63e7 | 2 |
| 20 | 0x7d63e8 | 0x7d6403 | 7 |
| 21 | 0x7d6404 | 0x7d642b | 10 |
| 22 | 0x7d642c | 0x7d64e3 | 46 |
| 23 | 0x7d64e4 | 0x7d64ef | 3 |
| 24 | 0x7d64f0 | 0x7d64ff | 4 |
| 25 | 0x7d6500 | 0x7d6503 | 1 |
| 26 | 0x7d6504 | 0x7d652b | 10 |
| 27 | 0x7d652c | 0x7d655b | 12 |
| 28 | 0x7d655c | 0x7d65b3 | 22 |
| 29 | 0x7d65b4 | 0x7d65bb | 2 |
| 30 | 0x7d65bc | 0x7d65cf | 5 |
| 31 | 0x7d65d0 | 0x7d65df | 4 |
| 32 | 0x7d65e0 | 0x7d6607 | 10 |
| 33 | 0x7d6608 | 0x7d664b | 17 |
| 34 | 0x7d664c | 0x7d665b | 4 |
| 35 | 0x7d665c | 0x7d666b | 4 |
| 36 | 0x7d666c | 0x7d6693 | 10 |
| 37 | 0x7d6694 | 0x7d6733 | 40 |
| 38 | 0x7d6734 | 0x7d673f | 3 |
| 39 | 0x7d6740 | 0x7d674f | 4 |
| 40 | 0x7d6750 | 0x7d6753 | 1 |
| 41 | 0x7d6754 | 0x7d676b | 6 |
| 42 | 0x7d676c | 0x7d679f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 15 | 16 |
| 19 | 20 |
| 25 | 26 |
| 26 | 27 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 11 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 49 | 59 |
| 47 | 60 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x326f80, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32bfd0, 8) |
| call_arg | callee: (ram, 0x7d67a0, 8) |
| call_arg | callee: (ram, 0x32db40, 8) |
| call_arg | callee: (ram, 0x32bfd0, 8) |
| call_arg | callee: (ram, 0x320ba0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderFogEffect["RenderFogEffect"]
    RenderFogEffect_caller["RenderFogEffect"]
    RenderFogEffect_caller --> RenderFogEffect
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    RenderFogEffect -->|"call"| RwRenderStateSet_callee
    InitSpriteBuffer_callee["InitSpriteBuffer"]
    RenderFogEffect -->|"call"| InitSpriteBuffer_callee
    None_callee[""]
    RenderFogEffect -->|"call"| None_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    RenderFogEffect -->|"call"| ProcessVerticalLine_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    RenderFogEffect -->|"call"| CalcScreenCoors_callee
    RenderBufferedOneXLUSprite_Rotate_Aspect_callee["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderFogEffect -->|"call"| RenderBufferedOneXLUSprite_Rotate_Aspect_callee
    ProcessVerticalLineUsingCache_callee["ProcessVerticalLineUsingCache"]
    RenderFogEffect -->|"call"| ProcessVerticalLineUsingCache_callee
    CalcScreenCoors_callee["CalcScreenCoors"]
    RenderFogEffect -->|"call"| CalcScreenCoors_callee
    RenderBufferedOneXLUSprite_Rotate_Aspect_callee["RenderBufferedOneXLUSprite_Rotate_Aspect"]
    RenderFogEffect -->|"call"| RenderBufferedOneXLUSprite_Rotate_Aspect_callee
    FlushSpriteBuffer_callee["FlushSpriteBuffer"]
    RenderFogEffect -->|"call"| FlushSpriteBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderFogEffect` | `CPointLights` | `0x321150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60b4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60c0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60cc` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60d8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60e4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d60f0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x7d6108` | No | Yes | RwRenderStateSet |
| `InitSpriteBuffer` | `CSprite` | `0x326f80` | `0x7d610c` | No | Yes | InitSpriteBuffer |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d6220` | No | No |  |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x7d6388` | No | Yes | ProcessVerticalLine |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7d6424` | No | Yes | CalcScreenCoors |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x32bfd0` | `0x7d64e0` | No | Yes | RenderBufferedOneXLUSprite_Rotate_Aspect |
| `ProcessVerticalLineUsingCache` | `CPointLights` | `0x7d67a0` | `0x7d6524` | No | No |  |
| `CalcScreenCoors` | `CSprite` | `0x32db40` | `0x7d668c` | No | Yes | CalcScreenCoors |
| `RenderBufferedOneXLUSprite_Rotate_Aspect` | `CSprite` | `0x32bfd0` | `0x7d6730` | No | Yes | RenderBufferedOneXLUSprite_Rotate_Aspect |
| `FlushSpriteBuffer` | `CSprite` | `0x320ba0` | `0x7d676c` | No | Yes | FlushSpriteBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941958` | — | — | DATA | No | Yes |
| `0x32115c` | CPointLights::RenderFogEffect | CPointLights | COMPUTED_CALL | Yes | Yes |
| `0x8866e0` | — | — | INDIRECTION | No | Yes |
| `0x90ab98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPointLights::RenderFogEffect | CPointLights | DATA | Yes | Yes |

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

